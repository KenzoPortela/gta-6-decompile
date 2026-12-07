#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140db6880.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"

void *sub_140db6880(uint32_t a1)
{
    struct s_140db6880_32 *v1;
    uint32_t v2, v6, v8, v10, v11, v14, v16, v17, v18, v20;
    struct s_140db6880_33 *v3;
    uint64_t v4, v19;
    void *v5, *v7, *v12, *v15;
    uint128_t v9, v13;

    v1 = *(ptr_u *)&g_14927f7a8;
    v2 = v1->f0x19c_32;
    if (v2 != 0) {
        v3 = (struct s_140db6880_33 *)v1->f0x1a0_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v5 = (void *)sub_143b57700(v3->f0x0_32, v3->f0x8_64, a1);
            if (v5 != NULL) {
                return v5;
            }
            v3 = (void *)v3 + 16;
        } while ((uint64_t)v3 != v4);
    }
    v6 = v1->f0x118_32;
    if (v6 == 0) {
        return NULL;
    }
    v7 = (void *)v1->f0x120_64;
    v8 = v6 - 1;
    v9 = (uint8_t)a1 & 0x7f;
    v10 = a1 >> 7;
    for (;;) {
        v11 = v10 & v8;
        v12 = v7 + (uint64_t)v11 * 1808;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v15 + (uint64_t)v17 * 112) != a1) goto continue_140db692f;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    return NULL;
                }
                v19 = (uint64_t)(v17 & 0xf) * 112 + ((uint64_t)v7 + (uint64_t)(v18 >> 4) * 1808);
                if (*(uint8_t *)(v19 + 88) != 0 || (*(uint8_t *)(v19 + 120) & 1) != 0) {
                    return NULL;
                }
                return (void *)(v19 + 24);
            continue_140db692f:
                v20 = (v16 - 1) & v16;
                v16 = v20;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return NULL;
}

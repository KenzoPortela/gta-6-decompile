#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141741e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_142000ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141741e60(struct s_141741e60_0 *a1)
{
    struct s_141741e60_0 *v1;
    uint32_t v2, v7, v10, v11;
    uint64_t v3, v4, v5, v8, v18, v19;
    void *v6, *v12, *v17, *v20;
    struct s_141741e60_32 *v9;
    int32_t v13, v15;
    bool v14;
    uint16_t v16;

    if (a1->f0x10_16 != 0) {
        v1 = a1;
        v2 = 0;
        do {
            v3 = v2;
            v4 = v3 * 5;
            v5 = v1->f0x8_64 + v3 * 40 + 16;
            v6 = *(ptr_u *)v5;
            if (v6 == NULL) goto continue_b10;
            v7 = a1->f0x1c_32;
            if (v7 == 0x1ffff) {
                v8 = 0;
            } else {
                v9 = *(ptr_u *)&g_14abb6918;
                v10 = v7 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v9->f0x30_32) != 0) {
                    v8 = 0;
                } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                    v8 = 0;
                } else {
                    v8 = v10 * v9->f0x8_32 + v9->f0x0_64;
                }
            }
            VCALL(v6, 3)(v6, v8, v4);
            v12 = *(ptr_u *)v5;
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
            }
        continue_b10:
            v13 = v2 + 1;
            v14 = v13 >= v1->f0x10_16;
            v15 = v14 ? 0 : v13;
            v1 = v14 ? NULL : v1;
            v2 = v15;
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v16 = a1->f0x12_16;
    v17 = (void *)a1->f0x8_64;
    if (v16 != 0) {
        v18 = (uint64_t)((uint32_t)v16 << 3) * 5;
        v19 = 0;
        do {
            v20 = v17 + v19;
            sub_142000ed0(*(uint64_u *)(v20 + 24), *(uint32_u *)(v20 + 32));
            v19 = v19 + 40;
        } while (v18 != v19);
    }
    if (v17 != NULL) {
        sub_144d9c130(v17);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return;
}

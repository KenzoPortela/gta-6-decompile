#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a57c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

void *sub_140a57c20(uint32_t a1)
{
    struct s_140a57c20_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19;
    uint64_t v3;
    void *v9, *v13;
    uint128_t v10, v14;

    v1 = (struct s_140a57c20_32 *)sub_144fe37f0(a1);
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        v3 = 0;
        return (void *)(v3 == 0 ? v3 : v3 + 8);
    }
    v4 = v2 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v1->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = v9 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_140a57cb4;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    v3 = 0;
                    return (void *)(v3 == 0 ? v3 : v3 + 8);
                }
                v3 = *(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                return (void *)(v3 == 0 ? v3 : v3 + 8);
            continue_140a57cb4:
                v19 = (v16 - 1) & v16;
                v16 = v19;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
            v3 = 0;
            return (void *)(v3 == 0 ? v3 : v3 + 8);
        }
        v11 = v12 + 1;
    }
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a820.h"

void class_1461f8a30::vf3()
{
    struct s_140aa5470_32 *v1;
    struct s_140aa5470_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v23;
    void *v9, *v13;
    uint128_t v10, v14, v21, v22;
    struct s_140aa5470_35 *v19;
    float v20;

    v1 = (struct s_140aa5470_32 *)this->f0x10_64;
    v2 = (struct s_140aa5470_33 *)sub_144fe37f0(v1->f0x9c_32);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_140aa551f;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = ((struct s_140004550_0 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                if (v19 == NULL) {
                    return;
                }
                v20 = v19->f0xc_f32;
                if (!(v20 * v20 > 0.0f)) {
                    return;
                }
                v21 = (uint128_t)as_u32(v20 * this->f0x18_f32);
                v22 = (uint128_t)as_u32(v20 * this->f0x1c_f32);
                sub_14528a820(((struct s_1400016d0_33 *)(v1)), 320, 3, v21, 1, 0, 0);
                sub_14528a820(((struct s_1400016d0_33 *)(this->f0x10_64)), 321, 3, v21, 1, 0, 0);
                sub_14528a820(((struct s_1400016d0_33 *)(this->f0x10_64)), 322, 3, v22, 1, 0, 0);
                sub_14528a820(((struct s_1400016d0_33 *)(this->f0x10_64)), 323, 3, v22, 1, 0, 0);
                return;
            continue_140aa551f:
                v23 = (v16 - 1) & v16;
                v16 = v23;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}

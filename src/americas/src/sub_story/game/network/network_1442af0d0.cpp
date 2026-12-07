#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1442af0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aabd0.h"
#include "americas/src/sub_story/game/network/network_1442aef50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void class_1465d0c00::vf4()
{
    struct s_1442af0d0_32 *v1;
    struct s_1442af0d0_34 *v2;
    uint32_t v3, v10, v12, v13;
    void *v4, *v16, *v17;
    uint64_t v5, v6, v11, v14, v18;
    struct s_1442af0d0_35 *v7;
    struct s_1442af0d0_36 *v8;
    struct s_1442af0d0_37 *v9;
    uint16_t v15;

    v1 = (struct s_1442af0d0_32 *)this->f0x8_64;
    if (v1->f0x14_32 == 0) {
        return;
    }
    v2 = ((struct s_1442af0d0_34 *)(*(ptr_u *)(this->f0x10_64 + 32)));
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_14020e2e0_33 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   == 0) goto continue_b6;
            v8 = (struct s_1442af0d0_36 *)sub_144e6ea00(((struct s_14004dc20_0 *)(v7->f0x20_64)), v1->f0x10_32);
            if (v8 == NULL) {
                return;
            }
            v9 = (struct s_1442af0d0_37 *)sub_144eda700(v8->f0x9c_32);
            if (v9 == NULL) {
                return;
            }
            v10 = *(uint32_u *)&g_14a943768;
            this->f0x28_32 = v10 + (v10 == 0);
            v11 = *(uint64_u *)&g_146df5b88;
            v12 = v1->f0x18_32;
            v13 = v1->f0x14_32 - v12;
            v14 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            *(uint64_u *)&g_146df5b88 = v14;
            this->f0x20_32 = v13 + f32_to_i32_trunc((float)(int32_t)(v12 << 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v14 & 0x7fff));
            if (v1->f0x39_8 == 0) {
                v9->f0x631_8 = v9->f0x631_8 | 0x20;
            }
            v15 = v1->f0x30_16;
            if (v15 != 0) {
                v16 = ((char *)((void *)v1)) + 36;
                v17 = (void *)v1->f0x28_64;
                v18 = (uint32_t)v15 << 2;
                do {
                    sub_1419aabd0(v9, v17, v16);
                    v17 = ((char *)(v17)) + 4;
                    v18 = v18 - 4;
                } while (v18 != 0);
            }
            this->f0x18_64 = (uint64_t)v8;
            this->f0x24_8 = v1->f0x38_8;
            this->f0x25_8 = 1;
            return;
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_1442af0d0_34 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142e8fc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_140865e00.h"
#include "americas/src/sub_story/game/script/script_14196bb80.h"
#include "americas/src/sub_story/game/scene/scene_14277c560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void class_1462ea3d0::vf1()
{
    struct s_142e8fc30_32 *v1;
    uint64_t v2, v6, v7, v8, v10, v15, v16;
    void *v3, *v5, *v17;
    uint32_t v4, v9, v12, v13, v14;
    struct s_142e8fc30_33 *v11;
    uint8_t local_158[16];
    uint8_t local_148[264];

    if (this->f0x10_64 == 0) {
        return;
    }
    sub_14196bb80(((struct s_14196bb80_0 *)(local_148)), 0);
    sub_140865e00(((struct s_1407c2e40_1 *)(local_158)), this->f0x8_32);
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_158[8]));
    if (v1 == NULL) {
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = v1->f0x4_32;
        if (v4 == 0) {
            v2 = 0;
            v3 = NULL;
        } else {
            v5 = (void *)v1->f0x8_64;
            v6 = (uint64_t)v4 << 2;
            v3 = (void *)sub_144d9c140(4, v6);
            if (v3 == NULL) {
                __trap("bp");
            }
            memcpy(v3, v5, v6);
            v2 = v4;
        }
    }
    if (*(uint8_t *)local_158 == 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab565a8)));
    }
    if (v2 != 0) {
        v7 = v2 << 2;
        v8 = 0;
        do {
            v9 = *(uint32_u *)(((char *)(v3)) + v8);
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 == 0x1ffff) goto continue_b17;
            v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) goto continue_b17;
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            v13 = (v12 >> 17) & 0x3ff;
            if (v13 != v9 >> 22) goto continue_b17;
            v14 = v11->f0x30_32;
            if ((v12 & v14) != v14) goto continue_b17;
            v15 = v11->f0x0_64;
            if (v15 != 0) {
                v16 = v15 + (uint32_t)v10 * v11->f0x8_32;
                sub_144ed0120(local_148, 0, ((void *)(v16)));
                v17 = (void *)this->f0x10_64;
                VCALL(v17, 1)(v17, local_148, v16, v13);
            }
        continue_b17:
            v8 = v8 + 4;
        } while (v7 != v8);
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return;
}

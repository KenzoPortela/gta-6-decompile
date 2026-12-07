#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443f56a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/animation/animation_142b8e820.h"
#include "americas/src/sub_story/game/peds/peds_1443f5640.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/scene/scene_14537e320.h"

int8_t class_14661a410::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f56a0_32 *v1;
    uint32_t v2, v3, v6, v8, v13, v15, v16, v17, v19, v23, v24;
    struct s_1443f56a0_33 *v4;
    uint64_t v5, v7, v9, v21, v22, v26, v27;
    struct s_1443f56a0_34 *v10;
    void *v11, *v20, *v25;
    struct s_1443f56a0_35 *v12;
    struct s_1443f56a0_36 *v14;
    struct s_1443f56a0_37 *v18;
    bool v28;
    uint8_t local_41;

    v1 = (struct s_1443f56a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x20_32;
    v3 = this->f0x24_32;
    if ((v2 | v3) == 0) {
        return 0;
    }
    v4 = (struct s_1443f56a0_33 *)sub_1450a16e0(v1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_14537e320(v4->f0x154_32, ((void *)(v4->f0x158_64)));
    v6 = v4->f0x160_32;
    local_41 = v5;
    if (v6 == 0) {
        return 0;
    }
    v7 = 0;
    do {
        v8 = (uint32_t)sub_144da2350(((void *)(v7)));
        v9 = *(uint64_u *)(((char *)((void *)v4)) + ((uint64_t)(v8 / 3) << 3) + 360) + (uint64_t)(v8 % 3) * 40;
        v10 = ((struct s_140036d30_32 *)(*(ptr_u *)v9));
        if (v10 == NULL) goto continue_b15;
        v11 = *(ptr_u *)(v9 + 8);
        if (v11 == NULL) goto continue_b15;
        if (*(uint64_u *)(v9 + 24) == 0) goto continue_b15;
        v12 = ((struct s_140014c20_0 *)(*(ptr_u *)(v9 + 32)));
        if (v12 == NULL || v12->f0x8_32 == 0) goto continue_b15;
        v13 = *(uint32_u *)v11;
        if (v3 != 0 && v3 != v13) goto continue_b15;
        v14 = (struct s_1443f56a0_36 *)sub_140065fb0((uint8_t)v5, v13);
        if (v14 == NULL || (v2 != 0 && v14->f0x18_32 != v2)) goto continue_b15;
        v15 = this->f0x14_32;
        if (v15 != 0 && v15 != v10->f0x3c_32) break;
        v16 = this->f0x18_32;
        if (v16 != 0 && v16 == v10->f0x3c_32) break;
        v17 = this->f0x1c_32;
        v18 = (struct s_1443f56a0_37 *)(((uint64_t)v14 & 0xffffffffffffff00) | 1);
        if (v17 == 0) {
            return (uint64_t)v18;
        }
        v19 = v14->f0xc_32;
        if (v19 != 0) {
            v20 = (void *)v14->f0x10_64;
            v21 = (uint64_t)v19 * 184;
            v22 = 0;
            do {
                if (v17 != *(uint32_u *)(((char *)(v20)) + v22)) {
                    return (uint64_t)v18;
                }
                v22 = v22 + 184;
            } while (v21 != v22);
        }
        v23 = v14->f0x4_32;
        if (v23 == 0) break;
        v18 = (struct s_1443f56a0_37 *)sub_140065fb0((uint8_t)v5, v23);
        if (v18 == NULL) break;
        v24 = v18->f0xc_32;
        if (v24 == 0) break;
        v25 = (void *)v18->f0x10_64;
        v26 = (uint64_t)v24 * 184 - 184;
        v27 = 0;
        for (;;) {
            v28 = v17 != *(uint32_u *)(((char *)(v25)) + v27);
            v18 = (struct s_1443f56a0_37 *)(((uint64_t)v18 & 0xffffffffffffff00) | (uint8_t)v28);
            if (v28) {
                return (uint64_t)v18;
            }
            if (v26 != v27) {
                v27 = v27 + 184;
            } else {
                break;
            }
        }
        return (uint64_t)v18;
    continue_b15:
        v7 = v7 + 1;
    } while (v6 != v7);
    return 0;
}

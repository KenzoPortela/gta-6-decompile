#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145907690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_143a27fc0.h"
#include "americas/src/sub_story/game/peds/peds_143a27ff0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

int8_t sub_145907690(struct class_146522430 *a1, struct s_145907690_1 *a2, void *a3)
{
    struct s_145907690_32 *v1, *v7;
    uint128_t v2, v3, v4;
    v256_t v5;
    void *v6;
    uint32_t v8, v12;
    struct s_145907690_33 *v9;
    struct s_145907690_34 *v10;
    struct s_145907690_35 *v11;
    struct s_143a27ff0_2 *v13;
    uint8_t local_d8[92];

    v1 = (struct s_145907690_32 *)a1->f0x828_64;
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    v5 = *(v256_u *)(((char *)((void *)v1)) + 64);
    a2->f0x20_64 = v1->f0x60_64;
    a2->f0x28_64 = v1->f0x68_64;
    *(v256_u *)a2 = v5;
    v6 = ((char *)((void *)a2)) + 48;
    *(uint128_t *)v6 = v4;
    v7 = (struct s_145907690_32 *)a1->f0x828_64;
    v8 = v7->f0x9c_32;
    v9 = (struct s_145907690_33 *)sub_144dd79f0(v8);
    if (v9 != NULL) {
        v10 = (struct s_145907690_34 *)v9->f0x11e8_64;
        if (v10 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
            if ((uint8_t)sub_145156580(v10->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v10->f0x2760_8, *(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]) != 0) {
                return v1 != NULL;
            }
        }
    }
    v11 = (struct s_145907690_35 *)sub_144e63d10(v8);
    if (v11 != NULL) {
        if ((v11->f0x234_8 & 0x40) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 81))(v7, v4)   != 0) {
                sub_14006e840(((struct class_146699e40 *)(VCALL(v7, 21)(v7))), ((struct s_14002cac0_1 *)(local_d8)), 0x34c53e77);
                if (*(uint8_t *)local_d8 != 0) {
                    v12 = *(uint32_u *)&local_d8[4];
                    if (v12 != -1) {
                        sub_144fb4f10(((struct class_146699e40 *)(class_1462e6510__vf21((struct class_1462e6510 *)a1->f0x828_64))), local_d8, v12);
                        *(uint128_t *)v6 = *(uint128_t *)local_d8;
                    }
                }
            }
        }
    }
    v13 = (struct s_143a27ff0_2 *)sub_143a27fc0(((struct s_1400016d0_33 *)(a1->f0x828_64)));
    if (v13 != NULL) {
        sub_143a27ff0(a1, a2, v13, ((uint64_t)(a3)));
    }
    return v1 != NULL;
}

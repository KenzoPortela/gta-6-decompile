#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418fb380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14082a330.h"
#include "americas/src/sub_story/game/control/control_141398f20.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/peds/peds_1427c54d0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/peds/peds_14430b1a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1418fb380(struct class_1465c7620 *a1)
{
    struct s_1418fb380_33 *v1;
    struct s_1418fb380_34 *v2;
    struct s_1418fb380_35 *v3;
    struct s_1418fb380_36 *v4;
    uint32_t v5, v7, v9, v10, v11, v12, v13, v14;
    struct s_1418fb380_37 *v6;
    struct s_1418fb380_38 *v8;
    uint64_t v15;
    struct s_1418fb380_41 *v16;
    int64_t v17;
    uint8_t local_58[32];
    uint8_t local_34[12];

    v1 = (struct s_1418fb380_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1418fb380_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    if (v2->f0x30_8 != 3) {
        return (uint64_t)v1;
    }
    v3 = (struct s_1418fb380_35 *)a1->f0x48_64;
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1418fb380_33 *)sub_144f1bf10(v3->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v4 = (struct s_1418fb380_36 *)sub_144dd7540(v2->f0x9c_32);
    if (v4 != NULL) {
        *(uint32_u *)local_58 = 0xffffffff;
        sub_1414399c0(a1->f0x8_64, v2, local_58);
        v5 = v4->f0x4e0_32;
        if (v5 == 0x8451f94f || v5 == 0xec314641 || v5 == 0x47cf6400 || *(uint32_u *)local_58 != a1->f0x50_32) {
            sub_14384e390(v2, v3, a1->f0x50_32);
        }
    }
    v6 = *(ptr_u *)&g_14abb6918;
    v7 = a1->f0x50_32;
    v8 = *(ptr_u *)&g_14abbe8c8;
    v9 = (uint32_t)(((uint64_t)v2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    v10 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000;
    v11 = (uint32_t)(((uint64_t)v3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v12 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = v12 | v11;
    v14 = v10 | v9;
    v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v16 = *(ptr_u *)v15;
    if (v16 == NULL) {
        v17 = 4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(4);
            v16 = *(ptr_u *)v15;
        }
        if (v16->f0x88_64 == 0) {
            v17 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v17 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
        }
    }
    *(ptr_u *)local_58 = local_34;
    *(ptr_u *)&local_58[8] = (void *)sub_14430b1a0;
    *(uint32_u *)local_34 = v14;
    *(uint32_u *)&local_34[4] = v13;
    *(ptr_u *)&local_58[16] = (void *)sub_1427c6090;
    *(uint32_u *)&local_34[8] = v7;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    v1 = (struct s_1418fb380_33 *)sub_1402e5b80(v17, local_58);
    return (uint64_t)v1;
}

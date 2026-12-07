#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/peds/peds_1446bbb40.h"
#include "americas/src/sub_story/game/peds/peds_1446bbb50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_1452ae150.h"

void sub_141d82ad0(struct class_14666aab0 *a1)
{
    struct s_141d82ad0_32 *v1;
    uint128_t v2, v12, v13;
    uint32_t v3, v7;
    struct s_14158c8d0_0 *v4;
    struct s_141d82ad0_33 *v5;
    uint16_t v6;
    uint64_t v8, v9, v10, v11;
    uint128_t local_b8;
    uint8_t local_a8[24];
    uint64_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_141d82ad0_32 *)a1->f0x10_64;
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v2 = sub_144dc3790(&local_78, &local_b8);
    v3 = v1->f0x9c_32;
    v4 = (struct s_14158c8d0_0 *)sub_144e58980(v3);
    v5 = (struct s_141d82ad0_33 *)sub_144dd7540(v3);
    if (v5 != NULL) {
        v6 = v5->f0x10_32;
        if (((uint8_t)v6 & 0x20) == 0 || v5->f0x898_64 == 0) {
            if (!((v6 >> 11) & 1) || v5->f0x8e8_64 == 0) goto L_b8;
            v7 = a1->f0x100_64;
            local_88 = (uint64_t)v5;
            *(ptr_u *)local_a8 = &local_88;
            *(ptr_u *)&local_a8[8] = (void *)sub_1446bbb50;
            *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
            v8 = v7 & 0x400000;
            v9 = (uint64_t)&local_88;
            v10 = (uint64_t)sub_140004380;
            v11 = (uint64_t)local_a8;
        } else {
            v8 = a1->f0x100_64;
            local_88 = (uint64_t)v5;
            *(ptr_u *)local_a8 = &local_88;
            *(ptr_u *)&local_a8[8] = (void *)sub_1446bbb40;
            *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
            v9 = (uint64_t)&local_88;
            v10 = (uint64_t)sub_140004380;
            v11 = (uint64_t)local_a8;
        }
        *(uint64_u *)(v9 + 8) = v8;
        *(uint64_u *)(v11 + 24) = v10;
        ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, v11,   &v2);
    }
L_b8:
    if ((a1->f0x102_8 & 8) != 0) {
        v12 = local_b8;
        v13 = v_fadd32x4(v12, v_shuffle32x4(v2, (uint128_t)*(uint32_u *)&g_149e41cb0, -1, -1, 4, -1));
        *(uint128_t *)local_a8 = 0;
        local_58 = v13;
        if ((uint8_t)sub_14158c8d0(v4, ((struct class_1462f7170 *)(v1)), &local_58, 2.5f, ((uint64_t)(local_a8)), 0, 0) != 0) {
            v12 = v_shuffle32x4(v13, (uint128_t)*(uint32_u *)&local_a8[8], 0, 1, 4, 3);
        }
        local_68 = v12;
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf47(&local_68, 0, 1, 0);
    }
    return;
}

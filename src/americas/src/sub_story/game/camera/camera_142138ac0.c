#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142138ac0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/animation/animation_14521c9b0.h"
#include "americas/src/sub_story/game/camera/camera_1453d3ca0.h"

int8_t sub_142138ac0(struct class_14655f2f0 *a1)
{
    struct s_142138ac0_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6, v7, v15, v16, v22, v23, v26;
    float v4, v9, v14;
    void *v8;
    struct s_142138ac0_33 *v10;
    int32_t v11, v12, v20, v21;
    uint8_t v13;
    int64_t v17, v18, v24, v25;
    struct s_142138ac0_34 *v19;
    uint8_t local_a1;
    uint8_t local_a0[49];

    v1 = (struct s_142138ac0_32 *)a1->f0x40_64;
    local_a1 = 0;
    v2 = v1->f0x1c_32;
    if ((v2 & 0x7fffffff) != 0) {
        v3 = 0;
        v4 = 3.4028235e38f;
        v5 = v2;
        v6 = 0;
        do {
            v7 = v1->f0x20_64;
            v8 = (void *)((v7 != 1 ? v7 + (uint64_t)&v1->f0x20_64 : 0) + v3);
            if (*(uint32_u *)(v8 + 64) != 0xb82e430b) goto continue_b3;
            v9 = *(float_u *)(v8 + 72);
            if (v4 > v9) {
                sub_144debac0(local_a0, sub_144d9e2f0(v8, 0xb8ccc339));
                sub_1453d3ca0(*(uint64_u *)local_a0, &local_a1);
                v5 = v1->f0x1c_32;
                v4 = v9;
            }
        continue_b3:
            v6 = v6 + 1;
            v3 = v3 + 80;
        } while (v6 < (v5 & 0x7fffffff));
        if (3.4028235e38f > v4) {
            return local_a1;
        }
        if (a1 == NULL) {
            return 0;
        }
        v1 = (struct s_142138ac0_32 *)a1->f0x40_64;
    }
    *(ptr_u *)local_a0 = v1;
    *(uint64_u *)&local_a0[8] = 0xffffffff;
    *(uint64_u *)&local_a0[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_a0[24] = 0;
    *(uint64_u *)&local_a0[32] = 0x3f80000000000000;
    *(uint64_u *)&local_a0[40] = 0x464db2f770727506;
    *(uint8_t *)&local_a0[48] = 0;
    sub_14521c9b0(local_a0);
    sub_14521c9b0(local_a0);
    v10 = *(ptr_u *)local_a0;
    v11 = *(uint32_u *)&local_a0[8];
    v12 = v10->f0x1c_32 & 0x7fffffff;
    if (((v11 >= *(int32_u *)&local_a0[16]) & (v11 < v12)) == 0) {
        v13 = 0;
        v14 = 0.0f;
    } else {
        v15 = v10->f0x20_64;
        v16 = (uint64_t)&v10->f0x20_64 + v15;
        if (((v16 == 0) | (v15 == 1)) == 0) {
            v17 = (int32_t)(v11 + *(uint32_u *)&local_a0[12]);
            v18 = v17 / (uint32_t)v12;
            if ((int32_t)v18 != v18) __trap("de");
            v14 = *(float_u *)(v16 + (uint64_t)(uint32_t)(v17 % (uint32_t)v12) * 80 + 72);
            v13 = 1;
        } else {
            v13 = 0;
            v14 = 0.0f;
        }
    }
    *(uint64_u *)local_a0 = a1->f0x40_64;
    *(uint64_u *)&local_a0[8] = 0xffffffff;
    *(uint64_u *)&local_a0[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_a0[24] = 0;
    *(uint64_u *)&local_a0[32] = 0x3f80000000000000;
    *(uint64_u *)&local_a0[40] = 0x464db2f758f8e7eb;
    *(uint8_t *)&local_a0[48] = 0;
    sub_14521c9b0(local_a0);
    sub_14521c9b0(local_a0);
    v19 = *(ptr_u *)local_a0;
    v20 = *(uint32_u *)&local_a0[8];
    v21 = v19->f0x1c_32 & 0x7fffffff;
    if (((v20 >= *(int32_u *)&local_a0[16]) & (v20 < v21)) == 0) {
        return 0;
    }
    v22 = v19->f0x20_64;
    v23 = v22 != 1 ? v22 + (uint64_t)v19 + 32 : 0;
    if (((v13 ^ 1) | (v23 == 0)) != 0) {
        return 0;
    }
    v24 = (int32_t)(v20 + *(uint32_u *)&local_a0[12]);
    v25 = v24 / (uint32_t)v21;
    if ((int32_t)v25 != v25) __trap("de");
    v26 = (uint64_t)(uint32_t)(v24 % (uint32_t)v21) * 80;
    return v14 > *(float_u *)(v23 + v26 + 72);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142628b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f4560.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a0a00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142628b70(struct s_142628b70_0 *a1)
{
    uint64_t v1, v3, v5, v7, v9, v16, v20, v23;
    uint32_t v2, v12, v13, v15, v17, v18, v19;
    uint8_t v4, v11, v14;
    void *v6, *v22;
    struct s_142628b70_38 *v8;
    struct s_142628b70_39 *v10;
    struct s_142628b70_41 *v21;
    struct s_142628b70_42 *v24;
    uint8_t local_7e[6];
    uint8_t local_78[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
        v4 = v2;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) != 0) {
            v3 = 92;
        } else {
            v3 = 88;
        }
    }
    v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(176);
        v4 = *(uint32_u *)v1;
    }
    v6 = (void *)g_14a94bbb0 + v5;
    if ((v4 & 6) != 0) {
        v7 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(176);
            v4 = *(uint32_u *)v1;
        }
        if ((v4 & 0x20) == 0) {
            v7 = 88;
        } else {
            v7 = 92;
        }
    }
    sub_1452a0a00(g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v7) * 1840, a1);
    sub_145003f30(v6, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    sub_145004200(0);
    sub_145215520();
    v8 = *(ptr_u *)&g_148770170;
    v9 = *(uint64_u *)&g_1487701c0;
    v10 = (struct s_142628b70_39 *)v8->f0x8_64;
    v11 = v8->f0x12_8;
    v12 = v10->f0x38_16;
    v13 = v10->f0x3a_16;
    *(v256_u *)&local_78[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
    v14 = (v11 >> 1) & 0xf;
    v15 = lshr32(v12, v14);
    v16 = *(uint16_u *)&g_1487701bc;
    v17 = lshr32(v13, v14);
    v18 = v15 + (v15 == 0);
    v19 = v17 + (v17 == 0);
    *(uint32_u *)local_78 = *(uint32_u *)&g_1487701d4;
    *(float_u *)&local_78[4] = *(float_u *)&g_1487701d0 * 0.0001f;
    *(uint64_u *)&local_78[8] = v9;
    VCALL(a1, 23)(a1, v16, local_78, 80);
    v20 = *(uint64_u *)(*(uint64_u *)&g_149188c58 + 8);
    *(uint32_u *)local_7e = 0xffffffff;
    *(uint16_u *)&local_7e[4] = 0xffff;
    VCALL(a1, 85)(a1, v20, local_7e);
    VCALL(a1, 40)(a1, *(uint16_u *)&g_1487701b6, v20);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_148770178);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_148770180, *(uint64_u *)&g_148770178);
    v21 = *(ptr_u *)&g_148770150;
    v22 = (void *)v21->f0xc68_64;
    v23 = *(uint8_t *)(v21->f0xc70_64 + (uint64_t)((*(uint32_u *)(v22 + ((uint64_t)*(uint8_t *)&g_148770158 << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v21->f0xc60_64 + (v23 << 3)), v22, 2319);
    VCALL(a1, 44)(a1, v18, v19, 1);
    v24 = (struct s_142628b70_42 *)a1->f0x8_64;
    if ((uint8_t)(v24->f0x12295_8 - 1) <= 1) {
        v24->f0x12748_64 = 0;
    }
    return;
}

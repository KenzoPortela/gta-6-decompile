#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f53a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/network/network_144f53f40.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cb650.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144f53a20(struct s_144f53a20_0 *a1, uint128_t a2)
{
    struct s_144e68240_0 *v1;
    float v2, v3, v5, v6, v24, v25;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v22;
    int32_t v18, v20;
    uint32_t v19;
    struct s_144f53a20_35 *v21, *v23, *v26;
    uint8_t local_d0[40];

    v1 = (struct s_144e68240_0 *)sub_144e68150(*(uint32_u *)(a1->f0x1160_64 + 156));
    if (v1 == NULL) {
        v2 = 100000.0f;
        v3 = 250.0f;
        v4 = 0x3db851ec;
        v5 = 20.0f;
        v6 = 800.0f;
        v7 = 0x3de147ae;
    } else {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_d0))->ctor_88();
        if ((uint8_t)sub_144e68240(v1, ((struct s_144e68240_1 *)(local_d0))) == 0) {
            v2 = 100000.0f;
            v3 = 250.0f;
            v4 = 0x3db851ec;
            v5 = 20.0f;
            v6 = 800.0f;
            v7 = 0x3de147ae;
        } else {
            ((void (*)(FD_ANYARGS))sub_144f53e50)(*(uint64_u *)&local_d0[32],   &v8);
            if (!(as_f32((uint32_t)v8) >= 0.0f)) {
                v3 = 250.0f;
            } else {
                ((void (*)(FD_ANYARGS))sub_144f53e50)(*(uint64_u *)&local_d0[32],   &v9);
                v3 = as_f32((uint32_t)v9);
            }
            ((void (*)(FD_ANYARGS))sub_144f53ec0)(*(uint64_u *)&local_d0[32],   &v10);
            if (!(as_f32((uint32_t)v10) >= 0.0f)) {
                v6 = 800.0f;
            } else {
                ((void (*)(FD_ANYARGS))sub_144f53ec0)(*(uint64_u *)&local_d0[32],   &v11);
                v6 = as_f32((uint32_t)v11);
            }
            ((void (*)(FD_ANYARGS))sub_144f53f20)(*(uint64_u *)&local_d0[32],   &v12);
            if (!(as_f32((uint32_t)v12) >= 0.0f)) {
                v4 = 0x3db851ec;
            } else {
                ((void (*)(FD_ANYARGS))sub_144f53f20)(*(uint64_u *)&local_d0[32],   &v4);
            }
            ((void (*)(FD_ANYARGS))sub_144f53ee0)(*(uint64_u *)&local_d0[32],   &v13);
            if (!(as_f32((uint32_t)v13) >= 0.0f)) {
                v7 = 0x3de147ae;
            } else {
                ((void (*)(FD_ANYARGS))sub_144f53ee0)(*(uint64_u *)&local_d0[32],   &v7);
            }
            ((void (*)(FD_ANYARGS))sub_144f53f00)(*(uint64_u *)&local_d0[32],   &v14);
            if (!(as_f32((uint32_t)v14) >= 0.0f)) {
                v5 = 20.0f;
            } else {
                ((void (*)(FD_ANYARGS))sub_144f53f00)(*(uint64_u *)&local_d0[32],   &v15);
                v5 = as_f32((uint32_t)v15);
            }
            ((void (*)(FD_ANYARGS))sub_144f53e70)(*(uint64_u *)&local_d0[32],   &v16);
            if (!(as_f32((uint32_t)v16) >= 0.0f)) {
                v2 = 100000.0f;
            } else {
                ((void (*)(FD_ANYARGS))sub_144f53e70)(*(uint64_u *)&local_d0[32],   &v17);
                v2 = as_f32((uint32_t)v17);
            }
        }
    }
    v18 = *(uint32_u *)&g_14a01fe48;
    if (v18 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a01fe48);
        v19 = *(uint32_u *)&g_14a01fe48;
        if (v19 != -1) {
            v20 = v19;
        } else {
            sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
            sub_1455db934(&g_14a01fe48);
            v20 = *(uint32_u *)&g_14a01fe48;
        }
    } else {
        v20 = v18;
    }
    v21 = (struct s_144f53a20_35 *)a1->f0x1188_64;
    if (v21 == NULL) {
        v21 = ((struct s_140040580_32 *)(*(ptr_u *)&g_14a01fe40));
    }
    v22 = v21->f0x14_32;
    if (v20 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a01fe48);
        if (*(uint32_u *)&g_14a01fe48 == -1) {
            sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
            sub_1455db934(&g_14a01fe48);
        }
    }
    v23 = (struct s_144f53a20_35 *)a1->f0x1188_64;
    if (v23 == NULL) {
        v23 = ((struct s_140040580_32 *)(*(ptr_u *)&g_14a01fe40));
    }
    v24 = a1->f0x13dc_f32;
    if (as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))) * v23->f0x10_f32 >= v2) {
        if (!(v3 > v24)) {
            if (!(v6 > v24)) {
                return;
            }
            v25 = f32_min_x86(f32_fma(as_f32((uint32_t)v7), *(float_u *)(((char *)(sub_1454cb650(((struct s_1404edde0_33 *)(a1))))) + 20), v24), v6);
        } else {
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v26 = (struct s_144f53a20_35 *)a1->f0x1188_64;
            if (v26 == NULL) {
                v26 = ((struct s_140040580_32 *)(*(ptr_u *)&g_14a01fe40));
            }
            v25 = f32_min_x86(f32_fma(as_f32((uint32_t)v4), v26->f0x14_f32, v24), v6);
        }
    } else {
        v25 = f32_max_x86(f32_fma(-v5, as_f32((uint32_t)a2), v24), 0.0f);
    }
    a1->f0x13dc_f32 = v25;
    return;
}

void sub_144f53e50(void *a1)
{
    sub_144f53e90(a1);
    return;
}

void sub_144f53e70(void *a1)
{
    sub_144f53e90(a1);
    return;
}

void *sub_144f53e90(void *a1)
{
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x22c394e)   == 0), 0)) {
        a1 = NULL;
    }
    return a1;
}

void sub_144f53ec0(void *a1)
{
    sub_144f53e90(a1);
    return;
}

void sub_144f53ee0(void *a1)
{
    sub_144f53e90(a1);
    return;
}

void sub_144f53f00(void *a1)
{
    sub_144f53e90(a1);
    return;
}

void sub_144f53f20(void *a1)
{
    sub_144f53e90(a1);
    return;
}

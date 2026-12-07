#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451dcc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"
#include "americas/src/sub_story/game/audio/audio_1403228d0.h"
#include "americas/src/sub_story/game/audio/audio_140322b60.h"
#include "americas/src/sub_story/game/audio/audio_140322d70.h"
#include "americas/src/sub_story/game/audio/audio_140323250.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145f35b50.h"
#include "americas/src/sub_story/game/peds/peds_145f35b60.h"
#include "americas/src/sub_story/game/audio/audio_145f35b70.h"

void sub_1451dcc20(struct s_1451dcc30_0 *a1)
{
    sub_1451dcc30(a1, 0); return;
}

void sub_1451dcc30(struct s_1451dcc30_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v22;
    struct s_1451dcc30_36 *v2;
    uint64_t v3, v4, v7, v8, v10, v12, v13, v14, v15, v24, v25;
    struct s_1451dcc30_37 *v6;
    uint8_t v9, v17, v19;
    struct s_140322b60_1 *v11;
    uint32_t v16;
    bool v18, v20;
    struct s_1451dcc30_38 *v21;
    struct s_1451dcc30_39 *v23;
    uint64_t local_50;
    uint64_t local_48;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = *(uint64_u *)v1 + 4976;
        *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
        if (v2->f0x8_8 != 0) {
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
        } else {
            sub_1455db994();
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = *(ptr_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v4 = *(uint64_u *)v5 + 4840;
            *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
            if (v6->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
        *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
    }
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994;
    *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
    if (*(uint8_t *)&g_14a95dea8 != 1) {
        v9 = 1;
    } else {
        v9 = (a1->f0x20bac_8 & 2) >> 1;
    }
    local_50 = 0;
    if ((uint8_t)sub_1403228d0(a1, &local_50, &local_48, a2) != 0) {
        for (;;) {
            v10 = local_50;
            v11 = (struct s_140322b60_1 *)local_48;
            if (__builtin_expect(!!(v10 == (uint64_t)sub_145f35b50), 1)) {
                v12 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                v13 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                sub_140322d70(a1, v11, v12, v13);
            } else if (v10 != (uint64_t)sub_145f35b60) {
                if (v10 != (uint64_t)sub_145f35b70) {
                    ((fn_t)v10)(a1, v11);
                } else {
                    sub_1451dcf50(a1, v11);
                }
            } else {
                v14 = 0;
                v15 = 0;
                sub_140322d70(a1, v11, v14, v15);
            }
            if ((uint8_t)sub_1403228d0(a1, &local_50, &local_48, a2) == 0) break;
        }
    }
    v16 = a1->f0x125c_32;
    if ((v9 | (uint8_t)a2) == 0 && v16 == a1->f0x1254_32 - a1->f0x2a94_32) {
        v17 = atomic_cas8((uint64_t)&a1->f0x20b43_8, 0, 1);
        v18 = v17 == 0;
        if (((uint8_t)(v18 ? 0 : (uint64_t)v17) & 1) == 0) {
            if ((uint8_t)sub_1451dcfd0(a1) == 0) {
                sub_140323250((void *)a1 + 0x20bab, (void *)a1 + 0x20ba8);
            }
            sub_1406cc030();
            do {
                v19 = atomic_cas8((uint64_t)&a1->f0x20b44_8, 0, 1);
                v20 = v19 == 0;
            } while (((uint8_t)(v20 ? 0 : (uint64_t)v19) & 1) != 0);
            if ((uint8_t)sub_1403228d0(a1, &local_50, &local_48, 0) != 0) {
                for (;;) {
                    ((fn_t)local_50)(a1, local_48);
                    if ((uint8_t)sub_1403228d0(a1, &local_50, &local_48, 0) == 0) break;
                }
            }
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint16_u *)v8 = *(uint16_u *)v8 - 1;
        if (v21->f0x8_8 == 0) {
            sub_1455db994();
            v22 = (void *)*(uint64_t __seg_gs *)0x58;
            v23 = *(ptr_u *)(v22 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v24 = *(uint64_u *)v22 + 4976;
            *(uint16_u *)v24 = *(uint16_u *)v24 - 1;
            if (v23->f0x8_8 != 0) {
                *(uint16_u *)v4 = *(uint16_u *)v4 - 1;
                return;
            }
            sub_1455db994();
            *(uint16_u *)v4 = *(uint16_u *)v4 - 1;
            return;
        }
    } else {
        *(uint16_u *)v8 = *(uint16_u *)v8 - 1;
    }
    v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    *(uint16_u *)v25 = *(uint16_u *)v25 - 1;
    *(uint16_u *)v4 = *(uint16_u *)v4 - 1;
    return;
}

void sub_1451dcf50(struct s_140322b60_0 *a1, struct s_140322b60_1 *a2)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4996;
    *(uint8_t *)v2 = 1;
    sub_140322b60(a1, a2);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = 0;
    return;
}

int8_t sub_1451dcfd0(struct s_1451dcfd0_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x20b48_16;
    return (v1 >= a1->f0x20b46_16) & (v1 != 0xffff);
}

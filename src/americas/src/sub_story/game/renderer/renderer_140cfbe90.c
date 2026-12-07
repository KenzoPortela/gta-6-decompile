#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfbe90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"
#include "americas/src/sub_story/game/network/network_140bc6410.h"
#include "americas/src/sub_story/game/renderer/renderer_1432dff90.h"
#include "americas/src/sub_story/game/task/ai_1438a08f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450385b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/system/system_14523c810.h"

int8_t sub_140cfbe90(uint64_t a1, struct s_140cfbf70_0 *a2)
{
    void *v1, *v2;
    struct s_140cfbe90_32 *v3;
    uint64_t v4;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(ptr_u *)(v1 + 40);
    if (v2 != NULL) {
        v3 = (struct s_140cfbe90_32 *)sub_144f56f90(v2);
        local_24 = v3->f0x468_32;
        local_28 = v3->f0x46c_32;
        local_20 = v3->f0x470_64;
        local_2c = v3->f0x460_32;
        v4 = sub_140cfbf70(a2, v1, &local_24, &local_28, &local_20, &local_2c);
        if ((uint8_t)v4 != 0) {
            ((void (*)(FD_ANYARGS))sub_140cfbf40)(v3, local_24, local_28, local_20, local_2c,   &v4);
        }
        return 1;
    }
    return 0;
}

void sub_140cfbf40(struct s_140cfbf40_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x468_32 = a2;
    a1->f0x46c_32 = a3;
    a1->f0x470_64 = a4;
    a1->f0x460_32 = v1;
    sub_1450b6bd0(a1); return;
}

int8_t sub_140cfbf70(struct s_140cfbf70_0 *a1, struct s_140cfc0f0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_140cfc2f0_2 *v1;
    void *v2;
    uint64_t v3, v4, v10;
    float v5, v6, v8;
    uint8_t v7, v9;
    uint32_t v11;

    v1 = (struct s_140cfc2f0_2 *)a5;
    v2 = (void *)a6;
    if (a1->f0x14_32 == 0) {
        return 0;
    }
    v3 = sub_140cfc0f0(a1, a2, v2);
    if (__builtin_expect(!!(a1->f0x50_8 == 1 && a1->f0x4_32 != 0 && a1->f0x34_32 != 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() != 0), 0)) {
            return 0;
        }
        if ((uint8_t)sub_14523c910() != 0) {
            return 0;
        }
        v4 = sub_14523c900();
        if ((uint8_t)v4 != 0) {
            return 0;
        }
        v5 = a1->f0x4c_f32 - *(float_u *)&g_14abbef4c;
        v6 = f32_max_x86(v5, 0.0f);
        a1->f0x4c_f32 = v6;
        if (v5 > 0.0f) {
            v7 = a1->f0x40_8;
            if (__builtin_expect(!!((v7 & 0xfd) == 0), 1)) {
                return 0;
            }
            v4 = v7;
        }
        if (__builtin_expect(!!(v6 != 0.0f), 0)) {
            v8 = v6;
        } else {
            v9 = a1->f0x40_8;
            if (v9 > 3) {
                v8 = v6;
                v4 = v9;
            } else {
                v10 = *(int32_u *)(g_1467590d4 + ((uint64_t)v9 << 2)) + (uint64_t)g_1467590d4;
                switch ((uint64_t)v9) {
                case 0:
                    a1->f0x40_8 = 1;
                    a1->f0x4c_32 = a1->f0x20_32;
                    sub_140cfc390(a1);
                    sub_140cfc260(a1, v2);
                    break;
                case 1:
                    a1->f0x40_8 = 2;
                    a1->f0x4c_32 = a1->f0x24_32;
                    return 0;
                case 2:
                    a1->f0x40_8 = 3;
                    a1->f0x4c_32 = a1->f0x20_32;
                    break;
                case 3:
                    a1->f0x40_8 = 0;
                    a1->f0x4c_32 = 0x3f000000;
                    *(uint32_u *)a4 = 100;
                    return (v10 & 0xffffffffffffff00) | 1;
                default:
                    __unreachable();
                }
                sub_140cfc2f0(a1, a3, v1);
                v8 = a1->f0x4c_f32;
                v4 = __clobbered_rax;
            }
        }
        v3 = (v4 & 0xffffffffffffff00) | 1;
        v11 = f32_to_i64_trunc(v8 * 100.0f / a1->f0x20_f32);
        *(uint32_u *)a4 = v11;
        if (a1->f0x40_8 != 3) {
            return v3;
        }
        *(uint32_u *)a4 = 100 - v11;
        return v3;
    }
    if ((*(uint32_u *)a4 | *(uint32_u *)a3) == 0) {
        return v3;
    }
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    v10 = 0;
    return (v10 & 0xffffffffffffff00) | 1;
}

int8_t sub_140cfc0f0(struct s_140cfc0f0_0 *a1, struct s_140cfc0f0_1 *a2, void *a3)
{
    uint64_t r15;
    struct s_140cfc0f0_32 *v1;
    uint64_t v2, v5, v6, v8, v13;
    uint32_t v3, v4, v7, v10, v11;
    void *v9, *v12;
    uint64_t local_48;

    if (a1->f0x4_32 != 0) {
        return 0;
    }
    v1 = (struct s_140cfc0f0_32 *)sub_144e34680(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450385b0(v1->f0x10_64) == 0) {
        return 0;
    }
    v2 = sub_140bc6410(v1->f0x10_64);
    v3 = *(uint32_u *)v2;
    if ((v3 & 0x1fffffff) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e3ee00(v3) == 0) {
        return 0;
    }
    v4 = a1->f0x14_32;
    if (v4 == 0) {
        return a1->f0x4_32 != 0;
    }
    v5 = (r15 & 0xffffffffffff0000) | 1;
    for (;;) {
        v6 = sub_1402e7220(*(uint32_u *)v2, *(uint64_u *)(a1->f0x18_64 + ((uint64_t)(uint16_t)(v5 - 1) << 3)));
        if (v6 == 0) goto continue_b15;
        v7 = a1->f0x4_32;
        if (v7 != a1->f0x0_32) {
            v8 = v7;
            v9 = (void *)a1->f0x8_64;
        } else {
            v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
            v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = a1->f0x4_32;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = (void *)a1->f0x8_64;
                local_48 = (uint64_t)v9;
                memcpy(v9, v12, (uint64_t)v11 << 3);
            }
            v13 = a1->f0x8_64;
            if (v13 != 0) {
                local_48 = (uint64_t)v9;
                sub_144d9c130(v13);
            }
            a1->f0x8_64 = (uint64_t)v9;
            a1->f0x0_32 = v10;
            v8 = a1->f0x4_32;
        }
        a1->f0x4_32 = v8 + 1;
        *(uint64_u *)(v9 + ((uint64_t)(uint32_t)v8 << 3)) = v6;
        ((void (*)(FD_ANYARGS))sub_140cfc260)(a1, a3, __noarg);
    continue_b15:
        if (v4 > (uint16_t)v5) {
            v5 = (uint32_t)v5 + 1;
        } else {
            break;
        }
    }
    return a1->f0x4_32 != 0;
}

void sub_140cfc260(struct s_140cfc260_0 *a1, void *a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(a1->f0x29_8 == 1), 0)) {
            v3 = *(uint64_u *)&g_146df5b88;
            v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
            *(uint64_u *)&g_146df5b88 = v4;
            v5 = f32_to_i32_trunc((float)(int32_t)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff));
        } else {
            v5 = (a1->f0x48_32 + 1) % v1;
        }
        a1->f0x48_32 = v5;
        v2 = (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)v5 << 3)) + 40) + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_140cfc2f0(struct s_140cfc2f0_0 *a1, void *a2, struct s_140cfc2f0_2 *a3)
{
    uint64_t v1;
    uint8_t v2, v3;
    float v4;
    uint128_t v5;

    sub_140cfc400(a1);
    v1 = a1->f0x38_64 + ((uint64_t)a1->f0x44_32 << 4);
    v2 = *(uint8_t *)v1;
    v3 = *(uint8_t *)(v1 + 8);
    v4 = *(float_u *)(v1 + ((uint64_t)(a1->f0x40_8 != 1) << 3) + 4) * 0.017453292f;
    v5 = sinf(v4);
    a3->f0x0_32 = (uint32_t)as_u128(cosf(v4));
    a3->f0x4_32 = v5;
    *(uint32_u *)a2 = a1->f0x40_8 == 1 ? (uint32_t)v2 : (uint32_t)v3;
    return;
}

void sub_140cfc390(struct s_140cfc390_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    sub_140cfc400(a1);
    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(a1->f0x28_8 == 1), 0)) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        a1->f0x44_32 = f32_to_i32_trunc((float)(int32_t)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff));
    } else {
        a1->f0x44_32 = (a1->f0x44_32 + 1) % v1;
    }
    return;
}

void sub_140cfc400(struct s_140cfc400_0 *a1)
{
    uint64_t rbx;
    struct s_1438a08f0_0 *v1;
    uint64_t local_168;
    uint8_t local_160[16];
    uint8_t local_150[16];
    uint8_t local_140[16];
    uint8_t local_130[16];
    uint8_t local_120[16];
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint64_t local_40;

    local_40 = rbx;
    if (__builtin_expect(!!(a1->f0x34_32 == 0), 0)) {
        local_168 = (uint64_t)a1 + 48;
        sub_1432dff90(local_160);
        *(uint8_t *)local_160 = 1;
        *(uint32_u *)&local_160[4] = 0x43870000;
        *(uint8_t *)&local_160[8] = 1;
        *(uint32_u *)&local_160[12] = 0x42b40000;
        sub_1432dff90(local_150);
        *(uint8_t *)local_150 = 1;
        *(uint8_t *)&local_150[8] = 1;
        *(uint32_u *)&local_150[4] = 0x42b40000;
        *(uint32_u *)&local_150[12] = 0x43870000;
        sub_1432dff90(local_140);
        *(uint8_t *)local_140 = 1;
        *(uint32_u *)&local_140[4] = 0;
        *(uint8_t *)&local_140[8] = 1;
        *(uint32_u *)&local_140[12] = 0x43340000;
        sub_1432dff90(local_130);
        *(uint8_t *)local_130 = 1;
        *(uint32_u *)&local_130[4] = 0x43340000;
        *(uint8_t *)&local_130[8] = 1;
        *(uint32_u *)&local_130[12] = 0;
        sub_1432dff90(local_120);
        *(uint8_t *)local_120 = 1;
        *(uint32_u *)&local_120[4] = 0x42340000;
        *(uint8_t *)&local_120[8] = 1;
        *(uint32_u *)&local_120[12] = 0x43610000;
        sub_1432dff90(local_110);
        *(uint8_t *)local_110 = 1;
        *(uint32_u *)&local_110[4] = 0x43070000;
        *(uint8_t *)&local_110[8] = 1;
        *(uint32_u *)&local_110[12] = 0x439d8000;
        sub_1432dff90(local_100);
        *(uint32_u *)&local_100[4] = 0x42b40000;
        *(uint8_t *)&local_100[8] = 3;
        *(uint8_t *)local_100 = 2;
        *(uint32_u *)&local_100[12] = 0x43870000;
        sub_1432dff90(local_f0);
        *(uint8_t *)local_f0 = 3;
        *(uint32_u *)&local_f0[4] = 0x42b40000;
        *(uint8_t *)&local_f0[8] = 2;
        *(uint32_u *)&local_f0[12] = 0x43870000;
        sub_1432dff90(local_e0);
        *(uint8_t *)local_e0 = 2;
        *(uint32_u *)&local_e0[4] = 0;
        *(uint8_t *)&local_e0[8] = 3;
        *(uint32_u *)&local_e0[12] = 0x43340000;
        sub_1432dff90(local_d0);
        *(uint8_t *)local_d0 = 3;
        *(uint32_u *)&local_d0[4] = 0;
        *(uint8_t *)&local_d0[8] = 2;
        *(uint32_u *)&local_d0[12] = 0x43340000;
        sub_1432dff90(local_c0);
        *(uint8_t *)local_c0 = 2;
        *(uint32_u *)&local_c0[4] = 0x43070000;
        *(uint8_t *)&local_c0[8] = 3;
        *(uint32_u *)&local_c0[12] = 0x439d8000;
        sub_1432dff90(local_b0);
        *(uint8_t *)local_b0 = 3;
        *(uint32_u *)&local_b0[4] = 0x43070000;
        *(uint8_t *)&local_b0[8] = 2;
        *(uint32_u *)&local_b0[12] = 0x439d8000;
        sub_1432dff90(local_a0);
        *(uint8_t *)local_a0 = 2;
        *(uint32_u *)&local_a0[4] = 0x42340000;
        *(uint8_t *)&local_a0[8] = 3;
        *(uint32_u *)&local_a0[12] = 0x43070000;
        sub_1432dff90(local_90);
        *(uint8_t *)local_90 = 3;
        *(uint32_u *)&local_90[4] = 0x42340000;
        *(uint8_t *)&local_90[8] = 2;
        *(uint32_u *)&local_90[12] = 0x43070000;
        sub_1432dff90(local_80);
        *(uint8_t *)local_80 = 4;
        *(uint32_u *)&local_80[4] = 0;
        *(uint8_t *)&local_80[8] = 4;
        *(uint32_u *)&local_80[12] = 0x43340000;
        sub_1432dff90(local_70);
        *(uint8_t *)local_70 = 4;
        *(uint32_u *)&local_70[4] = 0x43340000;
        *(uint8_t *)&local_70[8] = 4;
        *(uint32_u *)&local_70[12] = 0;
        sub_1432dff90(local_60);
        *(uint8_t *)local_60 = 4;
        *(uint32_u *)&local_60[4] = 0x43870000;
        *(uint8_t *)&local_60[8] = 4;
        *(uint32_u *)&local_60[12] = 0x42b40000;
        sub_1432dff90(local_50);
        v1 = (struct s_1438a08f0_0 *)local_168;
        *(uint8_t *)local_50 = 4;
        *(uint32_u *)&local_50[4] = 0x42b40000;
        *(uint8_t *)&local_50[8] = 4;
        *(uint32_u *)&local_50[12] = 0x43870000;
        sub_1438a08f0(v1, local_160, &local_40);
    }
    return;
}

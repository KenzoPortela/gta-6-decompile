#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14286d910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/peds/peds_14025cec0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/renderer/renderer_140661230.h"
#include "americas/src/sub_story/game/frontend/frontend_1407e09f0.h"
#include "americas/src/sub_story/game/task/ai_14092e9a0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e8710.h"
#include "americas/src/sub_story/game/control/control_14232a690.h"
#include "americas/src/sub_story/game/task/ai_143af9fa0.h"
#include "americas/src/sub_story/game/stats/stats_143d9a3c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_14286d910(struct s_14286d910_0 *a1, void *a2, void *a3)
{
    struct s_14286d910_32 *v1;
    bool v2;
    struct s_14286d910_33 *v3;
    void *v4, *v19;
    struct s_14286d910_34 *v5, *v6;
    uint32_t v7, v8, v9, v11, v14, v15, v17;
    struct s_14286dad0_2 *v10;
    uint64_t v12, v16, v20;
    uint8_t v13;
    struct s_14286d910_35 *v18;
    uint32_t local_54;
    uint8_t local_50[16];
    uint8_t local_40[16];

    *(uint32_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    v1 = (struct s_14286d910_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x0_8 != 0;
    v3 = (struct s_14286d910_33 *)sub_140417e10(v2 ? (uint32_t)0x86618858 : 0x7741f176);
    if (v3 != NULL) {
        if (!v2) {
            if ((uint8_t)sub_1413e9260(v1, 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) {
                *(uint32_u *)a2 = 0x7b091535;
            }
            if ((uint8_t)sub_1413e8ff0(a1->f0x8_64) != 0) {
                *(uint32_u *)a2 = 0x83059355;
            }
        }
        v4 = (void *)v3->f0x58_64;
        if (v4 != NULL) {
            *(uint32_u *)a2 = *(uint32_u *)v4;
        }
    }
    v5 = (struct s_14286d910_34 *)sub_140661230();
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        sub_1413e9d10(v5, &local_54, a1->f0x8_64);
        v7 = local_54;
        if (v7 == 0) {
            v6 = NULL;
        } else {
            v6 = (struct s_14286d910_34 *)sub_1413e9020(v7);
        }
    }
    if (a1->f0x0_8 != 0) {
        v8 = 0x5b807b42;
    } else {
        v9 = (uint8_t)sub_1413e9260(a1->f0x8_64, 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0 ? (uint32_t)0x7b091535 : 0x30aa7311;
        v8 = (uint8_t)sub_1413e8ff0(a1->f0x8_64) == 0 ? v9 : 0x81790fe;
    }
    if (v6 != NULL) {
        v10 = (struct s_14286dad0_2 *)v6->f0x20_64;
        if (v10 != NULL) {
            v11 = v6->f0x18_32;
            v12 = sub_14286dad0(a1, v11 != 0 ? v11 : v8, v10);
            *(uint64_u *)a3 = v12;
            return;
        }
        v13 = v6->f0x35_8;
        v14 = v6->f0x18_32;
        if (v14 == 0) {
            if (v13 != 0) {
                return;
            }
        } else {
            *(uint32_u *)a2 = v14;
            if (v13 != 0) {
                return;
            }
            v15 = v6->f0x18_32;
            if (v15 != 0) {
                sub_14059ed00(local_40, v15);
                v16 = (uint64_t)local_40;
                v12 = sub_14059ee90(v8, 1, v16);
                *(uint64_u *)a3 = v12;
                return;
            }
        }
    }
    v17 = *(uint32_u *)(a1->f0x8_64 + 96);
    if (v17 == 0 || a1->f0x0_8 != 0) {
        return;
    }
    v18 = (struct s_14286d910_35 *)sub_14092ea70(v17);
    if (v18 != NULL) {
        v19 = (void *)sub_14232b930(v18->f0xc0_64, v18->f0xc8_32);
        if (v19 != NULL) {
            sub_1407e09f0(local_50, sub_1413e5fa0(v19));
            v20 = (uint64_t)local_50;
            v12 = sub_14059ee90(v8, 1, v20);
            *(uint64_u *)a3 = v12;
        }
    }
    return;
}

void *sub_14286dad0(struct s_14286dad0_0 *a1, uint32_t a2, struct s_14286dad0_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_190[16];
    uint8_t local_180[16];
    uint8_t local_170[16];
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

    v1 = a3->f0x4_32;
    if (v1 > 6) {
        v2 = (void *)sub_14059ee90(a2, 0);
        return v2;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (void *)sub_14059ee90(a2, 0);
        return v2;
    case 1:
        sub_14286dea0(local_50, a1->f0x8_64, (uint8_t)a1->f0x20_16, *(uint32_u *)a3->f0x8_64);
        v2 = (void *)sub_14059ee90(a2, 1, local_50);
        return v2;
    case 2:
        sub_14286dea0(local_60, a1->f0x8_64, (uint8_t)a1->f0x20_16, *(uint32_u *)(a3->f0x8_64 + 4));
        sub_14286dea0(local_70, a1->f0x8_64, (uint8_t)a1->f0x20_16, *(uint32_u *)a3->f0x8_64);
        v3 = a2;
        v4 = 2;
        v5 = (uint64_t)local_70;
        v6 = (uint64_t)local_60;
        break;
    case 3:
        sub_14286dea0(local_80, a1->f0x8_64, (uint8_t)a1->f0x20_16, *(uint32_u *)(a3->f0x8_64 + 8));
        sub_14286dea0(local_90, a1->f0x8_64, (uint8_t)a1->f0x20_16, *(uint32_u *)(a3->f0x8_64 + 4));
        sub_14286dea0(local_a0, a1->f0x8_64, (uint8_t)a1->f0x20_16, *(uint32_u *)a3->f0x8_64);
        local_1b8 = (uint64_t)local_80;
        v3 = a2;
        v4 = 3;
        v5 = (uint64_t)local_a0;
        v6 = (uint64_t)local_90;
        break;
    case 4:
        sub_14286dea0(local_b0, a1->f0x8_64, (uint8_t)a1->f0x20_16, *(uint32_u *)(a3->f0x8_64 + 12));
        sub_14286dea0(local_c0, a1->f0x8_64, (uint8_t)a1->f0x20_16, *(uint32_u *)(a3->f0x8_64 + 8));
        sub_14286dea0(local_d0, a1->f0x8_64, (uint8_t)a1->f0x20_16, *(uint32_u *)(a3->f0x8_64 + 4));
        sub_14286dea0(local_e0, a1->f0x8_64, (uint8_t)a1->f0x20_16, *(uint32_u *)a3->f0x8_64);
        local_1b0 = (uint64_t)local_b0;
        local_1b8 = (uint64_t)local_c0;
        v3 = a2;
        v4 = 4;
        v5 = (uint64_t)local_e0;
        v6 = (uint64_t)local_d0;
        break;
    case 5:
        sub_14286dea0(local_f0, a1->f0x8_64, (uint8_t)a1->f0x20_16, *(uint32_u *)(a3->f0x8_64 + 16));
        sub_14286dea0(local_100, a1->f0x8_64, (uint8_t)a1->f0x20_16, *(uint32_u *)(a3->f0x8_64 + 12));
        sub_14286dea0(local_110, a1->f0x8_64, (uint8_t)a1->f0x20_16, *(uint32_u *)(a3->f0x8_64 + 8));
        sub_14286dea0(local_120, a1->f0x8_64, (uint8_t)a1->f0x20_16, *(uint32_u *)(a3->f0x8_64 + 4));
        sub_14286dea0(local_130, a1->f0x8_64, (uint8_t)a1->f0x20_16, *(uint32_u *)a3->f0x8_64);
        local_1a8 = (uint64_t)local_f0;
        local_1b0 = (uint64_t)local_100;
        local_1b8 = (uint64_t)local_110;
        v3 = a2;
        v4 = 5;
        v5 = (uint64_t)local_130;
        v6 = (uint64_t)local_120;
        break;
    case 6:
        sub_14286dea0(local_140, a1->f0x8_64, (uint8_t)a1->f0x20_16, *(uint32_u *)(a3->f0x8_64 + 20));
        sub_14286dea0(local_150, a1->f0x8_64, (uint8_t)a1->f0x20_16, *(uint32_u *)(a3->f0x8_64 + 16));
        sub_14286dea0(local_160, a1->f0x8_64, (uint8_t)a1->f0x20_16, *(uint32_u *)(a3->f0x8_64 + 12));
        sub_14286dea0(local_170, a1->f0x8_64, (uint8_t)a1->f0x20_16, *(uint32_u *)(a3->f0x8_64 + 8));
        sub_14286dea0(local_180, a1->f0x8_64, (uint8_t)a1->f0x20_16, *(uint32_u *)(a3->f0x8_64 + 4));
        sub_14286dea0(local_190, a1->f0x8_64, (uint8_t)a1->f0x20_16, *(uint32_u *)a3->f0x8_64);
        local_1a0 = (uint64_t)local_140;
        local_1a8 = (uint64_t)local_150;
        local_1b0 = (uint64_t)local_160;
        local_1b8 = (uint64_t)local_170;
        v3 = a2;
        v4 = 6;
        v5 = (uint64_t)local_190;
        v6 = (uint64_t)local_180;
        break;
    default:
        __unreachable();
    }
    v2 = (void *)sub_14059ee90(v3, v4, v5, v6);
    return v2;
}

uint64_t sub_14286dea0(struct s_143d9a3c0_0 *a1, struct class_146625d80 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6, v9;
    struct s_14286dea0_32 *v4;
    void *v7;
    struct s_143af9fa0_0 *v8;
    uint32_t local_14;

    if (a4 == 0xc3e6dd60) {
        v1 = 0xcec36651;
    } else if (a4 != 0x8af659) {
        v1 = a4;
    } else {
        if (a2 == NULL) {
            v1 = 0xcb10ae38;
            return ((uint64_t (*)(FD_ANYARGS))sub_14059ed00)(a1, v1);
        }
        v2 = a2->f0x48_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v1 = 0xcb10ae38;
            return ((uint64_t (*)(FD_ANYARGS))sub_14059ed00)(a1, v1);
        }
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v1 = 0xcb10ae38;
            return ((uint64_t (*)(FD_ANYARGS))sub_14059ed00)(a1, v1);
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
            v1 = 0xcb10ae38;
            return ((uint64_t (*)(FD_ANYARGS))sub_14059ed00)(a1, v1);
        }
        v6 = v4->f0x30_32;
        if ((v5 & v6) == v6) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                v8 = (struct s_143af9fa0_0 *)sub_144fa4a90(*(uint32_u *)(v7 + (uint32_t)v3 * v4->f0x8_32 + 156));
                if (v8 != NULL) {
                    sub_143af9fa0(v8, &local_14);
                    v9 = local_14;
                    if (v9 != 0) {
                        v1 = v9;
                        return ((uint64_t (*)(FD_ANYARGS))sub_14059ed00)(a1, v1);
                    }
                }
            }
        }
        v1 = 0xcb10ae38;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14059ed00)(a1, v1);
}

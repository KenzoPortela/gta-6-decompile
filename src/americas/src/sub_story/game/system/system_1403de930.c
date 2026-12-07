#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1403de930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_14013e340.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ecc0.h"
#include "americas/src/sub_story/game/peds/peds_14038fcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/physics/physics_144e30830.h"
#include "americas/src/sub_story/game/system/system_144e39ed0.h"
#include "americas/src/sub_story/game/audio/audio_144e96580.h"
#include "americas/src/sub_story/game/audio/audio_144f25d00.h"
#include "americas/src/sub_story/game/renderer/renderer_14511f150.h"
#include "americas/src/sub_story/game/renderer/renderer_14522dd70.h"
#include "americas/src/sub_story/game/task/ai_145250410.h"
#include "americas/src/sub_story/game/renderer/renderer_145464120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1456a4940.h"

void sub_1403de930(struct s_1403de930_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t v4;

    if (a1->f0x20_32 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)(g_14646d510 + ((uint64_t)a1->f0x4_32 << 2));
        a1->f0x48_64 = sub_144e319c0(v2 << 4, 5, 4);
        v1 = v2;
    }
    a1->f0x40_32 = v1;
    a1->f0x8_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    v3 = sub_14522dd70();
    v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)v3 == 0) {
        if (v4 == 0) {
            sub_1455db994();
        }
        sub_1435b76c0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), a1, __noarg); return;
    }
    if (v4 == 0) {
        sub_1455db994();
    }
    sub_1403dea00(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360), a1, __noarg); return;
}

void sub_1403dea00(struct s_1403dea00_0 *a1, struct s_1403dea00_1 *a2, uint64_t a3)
{
    uint8_t v1;
    struct s_1403dea00_1 *v2;
    uint64_t v3, v4;
    struct s_1403dea00_32 *v5;
    uint8_t local_1e[6];

    if (a2->f0x50_64 == 0) {
        return;
    }
    v1 = 1;
    if (a2->f0x40_32 == 0 || a2->f0x48_64 == 0) {
        v2 = a2;
    } else {
        a1->f0x121a4_8 = 1;
        sub_144e3a600(a1, ((uint64_t)a2 & 0xffffffffffff0000) | 2, (a3 & 0xffffffffffff0000) | 5);
        v1 = a2->f0x50_64 != 0;
        v2 = (struct s_1403dea00_1 *)__clobbered_rdx;
        a3 = __clobbered_r8;
    }
    if (a2->f0x60_32 != 0 && v1 != 0) {
        a1->f0x121a4_8 = 1;
        sub_144e3a600(a1, ((uint64_t)v2 & 0xffffffffffff0000) | 5, (a3 & 0xffffffffffff0000) | 5);
        v2 = (struct s_1403dea00_1 *)__clobbered_rdx;
        a3 = __clobbered_r8;
    }
    if (a2->f0x58_64 != 0) {
        a1->f0x121a4_8 = 1;
        sub_144e3a600(a1, ((uint64_t)v2 & 0xffffffffffff0000) | 6, (a3 & 0xffffffffffff0000) | 5);
    }
    v3 = *(uint64_u *)(g_14876fd50 + ((uint64_t)a2->f0x4_32 << 3));
    if ((a2->f0x0_8 & 2) != 0) {
        v4 = ((uint64_t (*)(FD_ANYARGS))sub_145250410)(80);
    } else {
        v4 = 0;
    }
    sub_1403deb80(a1, a2->f0x50_64, a2->f0x60_32, a2->f0x30_32 >> 4, v4, v3);
    if (a2->f0x60_32 != 0 && a2->f0x50_64 != 0) {
        a1->f0x121a4_8 = 1;
        sub_144e3a600(a1, (__clobbered_rdx & 0xffffffffffff0000) | 5, (__clobbered_r8 & 0xffffffffffff0000) | 5);
    }
    sub_14038ff60(a1, a2->f0x58_64);
    if (a2->f0x58_64 != 0) {
        a1->f0x121a4_8 = 1;
        sub_144e3a600(a1, (__clobbered_rdx & 0xffffffffffff0000) | 5, (__clobbered_r8 & 0xffffffffffff0000) | 5);
    }
    v5 = *(ptr_u *)(g_14876fd10 + ((uint64_t)a2->f0x4_32 << 3));
    if (v5 != NULL) {
        if ((uint16_t)((uint32_t)v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a1->f0x121a4_8 = 1;
            *(uint32_u *)local_1e = 0xffffffff;
            *(uint16_u *)&local_1e[4] = 0xffff;
            sub_145464120(a1, 1, v5, local_1e, 69);
        }
    }
    return;
}

void sub_1403deb80(struct s_1403deb80_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint16_t v1, v20;
    struct s_1403deb80_32 *v2;
    uint64_t v3, v6, v8, v15, v21, v22, v23;
    struct s_1403deb80_33 *v4, *v5;
    void *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v16, *v18;
    struct s_1403deb80_34 *v17;
    struct s_1403deb80_35 *v19;
    uint32_t local_2c;
    uint8_t local_28[6];

    v1 = *(uint16_u *)&g_148406330;
    if (v1 != 0) {
        sub_14511f150(a1, v1, a2, a3, 0, 42);
    }
    v2 = *(ptr_u *)&g_1484062b8;
    v3 = v2->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146adb3b7 << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v3 + 264;
    v4 = *(ptr_u *)(v2->f0xc60_64 + ((uint64_t)*(uint8_t *)(v3 + 269) << 3));
    v5 = (struct s_1403deb80_33 *)a1->f0x10_64;
    if (v5 != v4) {
        if (v4 == NULL || v5 == NULL) {
            v6 = 0x700002f0ff;
        } else {
            v7 = (void *)v5->f0xe8_64;
            if (v7 == NULL) {
                v8 = 4113;
            } else {
                v9 = (void *)v4->f0xe8_64;
                if (v9 == NULL) {
                    v8 = 4113;
                } else if (*(uint64_u *)v7 != *(uint64_u *)v9) {
                    v8 = 4113;
                } else if (v4->f0x108_8 != v5->f0x108_8) {
                    v8 = 4113;
                } else {
                    v8 = 0;
                }
            }
            v10 = (void *)v5->f0xf0_64;
            if (v10 == NULL) {
                v8 = v8 | 0x2022;
            } else {
                v11 = (void *)v4->f0xf0_64;
                if (v11 == NULL) {
                    v8 = v8 | 0x2022;
                } else if (*(uint64_u *)v10 != *(uint64_u *)v11) {
                    v8 = v8 | 0x2022;
                } else if (v4->f0x109_8 != v5->f0x109_8) {
                    v8 = v8 | 0x2022;
                }
            }
            v12 = (void *)v5->f0xf8_64;
            if (v12 == NULL) {
                v8 = v8 | 0x4044;
            } else {
                v13 = (void *)v4->f0xf8_64;
                if (v13 == NULL) {
                    v8 = v8 | 0x4044;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v13) {
                    v8 = v8 | 0x4044;
                } else if (v4->f0x10a_8 != v5->f0x10a_8) {
                    v8 = v8 | 0x4044;
                }
            }
            v14 = (void *)v5->f0x100_64;
            if (v14 == NULL) {
                v15 = v8 | 0x8088;
                v6 = v15 | 0x20000;
            } else {
                v16 = (void *)v4->f0x100_64;
                if (v16 == NULL) {
                    v8 = v8 | 0x8088;
                } else if (*(uint64_u *)v14 != *(uint64_u *)v16) {
                    v8 = v8 | 0x8088;
                } else if (v4->f0x10b_8 != v5->f0x10b_8) {
                    v8 = v8 | 0x8088;
                }
                v6 = v8 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v4;
        a1->f0x20_64 = a1->f0x20_64 | v6;
    }
    v17 = (struct s_1403deb80_34 *)a6;
    local_2c = a4;
    sub_144e96580(a1, &local_2c, 1, 0);
    a1->f0x121a4_8 = 1;
    sub_14013e340(a1, (a4 + 63) >> 6, 1, 1);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144f25d00(a1) != 0) {
            v18 = (void *)a1->f0x12198_64;
            while ((*(uint32_u *)v18 & 0xe000000) != 0x2000000) {
                sub_140037a50(v18, 0, 1);
            }
            sub_1456a4940(a1, __noarg, __noarg);
        }
    }
    if (v17 != NULL) {
        v19 = (struct s_1403deb80_35 *)v17->f0x8_64;
        if ((uint16_t)((uint32_t)v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v17->f0x16_16;
            *(uint32_u *)local_28 = v17->f0x12_32;
            a1->f0x121a4_8 = 1;
            sub_145464120(a1, 1, v19, local_28, 69);
        }
    }
    v20 = *(uint16_u *)&g_14840632c;
    if (v20 != 0) {
        v21 = a5;
        v22 = (uint32_t)v20 >> 2;
        v23 = (uint64_t)a1 + (v22 << 3) + 64;
        if (*(uint64_u *)v23 != v21) {
            *(uint64_u *)v23 = v21;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
            sub_144e2f870(a1, v20, 0);
            *(uint16_u *)((void *)a1 + (v22 << 1) + 0x6200) = 0;
        }
    }
    return;
}

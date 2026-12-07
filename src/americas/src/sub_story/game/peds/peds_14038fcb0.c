#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14038fcb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14013e340.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ecc0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/system/system_144e39ed0.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"
#include "americas/src/sub_story/game/audio/audio_144e96580.h"
#include "americas/src/sub_story/game/audio/audio_144f25d00.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff02c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14511f150.h"
#include "americas/src/sub_story/game/renderer/renderer_14522dd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1456a4940.h"

void sub_14038fcb0(struct s_14038fd30_1 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14522dd70();
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)v1 == 0) {
        if (v2 == 0) {
            sub_1455db994();
        }
        sub_1435b7830(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), a1, __noarg); return;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
    }
    sub_14038fd30(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360), a1, __noarg); return;
}

void sub_14038fd30(struct s_14038fda0_0 *a1, struct s_14038fd30_1 *a2, uint32_t a3)
{
    uint64_t v1;

    sub_14038fda0(a1, a2, a3);
    if (a2->f0x50_64 != 0) {
        v1 = a2->f0x68_64;
        if (v1 != 0) {
            sub_144e4b670(v1, (uint64_t)a2->f0x14_32 << 2);
            sub_140390170(a1, a2->f0x38_64, a2->f0x30_32, a2->f0x50_64, a2->f0x60_32, a2->f0x68_64, a2->f0x70_32);
        }
    }
    return;
}

void sub_14038fda0(struct s_14038fda0_0 *a1, struct s_14038fda0_1 *a2, uint64_t a3)
{
    uint32_t v1, v5;
    struct s_14038fda0_1 *v2;
    uint64_t v3, v4, v6, v7;

    if (a2->f0x8_32 != 0) {
        v1 = a2->f0x40_32 << 4;
        if (__builtin_expect(!!(a2->f0x48_64 == 0 || v1 == 0), 0)) {
            v2 = a2;
        } else {
            a1->f0x121a4_8 = 1;
            sub_144e3a600(a1, ((uint64_t)a2 & 0xffffffffffff0000) | 5, (a3 & 0xffffffffffff0000) | 2);
            v2 = (struct s_14038fda0_1 *)__clobbered_rdx;
            a3 = __clobbered_r8;
        }
        if (__builtin_expect(!!(a2->f0x58_64 == 0), 0)) {
            v3 = 0;
        } else {
            a1->f0x121a4_8 = 1;
            sub_144e3a600(a1, ((uint64_t)v2 & 0xffffffffffff0000) | 5, (a3 & 0xffffffffffff0000) | 6);
            v3 = a2->f0x58_64;
        }
        v4 = a2->f0x4_32;
        v5 = a2->f0xc_32;
        v6 = v4 << 3;
        sub_1403904a0(a1, a2->f0x48_64, v1, *(uint64_u *)(g_14876fdf0 + v6), *(uint32_u *)(g_14646d870 + (v4 << 2)), a2->f0x38_64, a2->f0x30_32, v5, a2->f0x10_32 - v5, a2->f0x50_64, a2->f0x60_32, v3, *(uint64_u *)(g_14876fd50 + v6));
        if (a2->f0x58_64 == 0) {
            v7 = 0;
        } else {
            a1->f0x121a4_8 = 1;
            sub_144e3a600(a1, (__clobbered_rdx & 0xffffffffffff0000) | 6, (__clobbered_r8 & 0xffffffffffff0000) | 5);
            v7 = a2->f0x58_64;
        }
        sub_14038ff60(a1, v7);
        if (v1 != 0 && a2->f0x48_64 != 0) {
            a1->f0x121a4_8 = 1;
            sub_144e3a600(a1, (__clobbered_rdx & 0xffffffffffff0000) | 2, (__clobbered_r8 & 0xffffffffffff0000) | 5);
        }
        if (a2->f0x60_32 != 0 && a2->f0x50_64 != 0) {
            a1->f0x121a4_8 = 1;
            sub_144e3a600(a1, (__clobbered_rdx & 0xffffffffffff0000) | 2, (__clobbered_r8 & 0xffffffffffff0000) | 5);
        }
        if (a2->f0x58_64 != 0) {
            a1->f0x121a4_8 = 1;
            sub_144e3a600(a1, (__clobbered_rdx & 0xffffffffffff0000) | 5, (__clobbered_r8 & 0xffffffffffff0000) | 5);
        }
    }
    a2->f0x8_64 = 0xffffffff00000000;
    a2->f0x10_32 = 0;
    return;
}

void sub_14038ff60(struct s_14038ff60_0 *a1, uint64_t a2)
{
    uint16_t v1;
    struct s_14038ff60_32 *v2;
    uint64_t v3, v6, v8, v15;
    struct s_14038ff60_33 *v4, *v5;
    void *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v16, *v17;

    v1 = *(uint16_u *)&g_1484062c0;
    if (v1 != 0) {
        sub_14511f150(a1, v1, a2, 32, 32, 0);
    }
    v2 = *(ptr_u *)&g_1484062b8;
    v3 = v2->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146adb3b7 << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v3 + 240;
    v4 = *(ptr_u *)(v2->f0xc60_64 + ((uint64_t)*(uint8_t *)(v3 + 245) << 3));
    v5 = (struct s_14038ff60_33 *)a1->f0x10_64;
    if (v5 != v4) {
        if (__builtin_expect(!!(v4 == NULL || v5 == NULL), 0)) {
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
    a1->f0x121a4_8 = 1;
    sub_14013e340(a1, 1, 1, 1);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f25d00(a1) == 0), 1)) {
        return;
    }
    v17 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v17 & 0xe000000) != 0x2000000) {
        sub_140037a50(v17, 0, 1);
    }
    sub_1456a4940(a1, __noarg, __noarg); return;
}

void sub_140390170(struct s_140390170_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v2, v10;
    uint64_t v3, v4, v6, v11, v14, v16, v23;
    uint16_t v5, v7, v8;
    struct s_140390170_32 *v9;
    struct s_140390170_33 *v12, *v13;
    void *v15, *v17, *v18, *v19, *v20, *v21, *v22, *v24, *v25;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = a7;
    local_50 = a6;
    v2 = a5;
    if ((((uint32_t)a3 == 0) | (a2 == 0)) != 0) {
        v3 = a2;
        v4 = a3;
    } else {
        a1->f0x121a4_8 = 1;
        sub_144e3a600(a1, (a2 & 0xffffffffffff0000) | 5, (a3 & 0xffffffffffff0000) | 5);
        v3 = __clobbered_rdx;
        v4 = __clobbered_r8;
    }
    if (((v2 == 0) | (a4 == 0)) == 0) {
        a1->f0x121a4_8 = 1;
        sub_144e3a600(a1, (v3 & 0xffffffffffff0000) | 5, (v4 & 0xffffffffffff0000) | 5);
    }
    v5 = *(uint16_u *)&g_148406336;
    if (v5 != 0) {
        v6 = (uint32_t)v5 >> 2;
        sub_144ff02c0(a1, v5, local_50, v1, 0, 42);
        sub_144e2f870(a1, v5, 0);
        *(uint16_u *)((void *)a1 + (v6 << 1) + 0x6200) = 0;
    }
    v7 = *(uint16_u *)&g_1484062c0;
    if (v7 != 0) {
        sub_14511f150(a1, v7, a2, (uint32_t)a3, 0, 39);
    }
    v8 = *(uint16_u *)&g_148406330;
    if (v8 != 0) {
        sub_14511f150(a1, v8, a4, v2, 0, 42);
    }
    v9 = *(ptr_u *)&g_1484062b8;
    v10 = v1 >> 2;
    v11 = v9->f0xc70_64 + (uint64_t)((*(uint32_u *)(v9->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146adb3b7 << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v11 + 456;
    v12 = *(ptr_u *)(v9->f0xc60_64 + ((uint64_t)*(uint8_t *)(v11 + 461) << 3));
    v13 = (struct s_140390170_33 *)a1->f0x10_64;
    if (v13 != v12) {
        if (__builtin_expect(!!(v12 == NULL || v13 == NULL), 0)) {
            v14 = 0x700002f0ff;
        } else {
            v15 = (void *)v13->f0xe8_64;
            if (v15 == NULL) {
                v16 = 4113;
            } else {
                v17 = (void *)v12->f0xe8_64;
                if (v17 == NULL) {
                    v16 = 4113;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v17) {
                    v16 = 4113;
                } else if (v12->f0x108_8 != v13->f0x108_8) {
                    v16 = 4113;
                } else {
                    v16 = 0;
                }
            }
            v18 = (void *)v13->f0xf0_64;
            if (v18 == NULL) {
                v16 = v16 | 0x2022;
            } else {
                v19 = (void *)v12->f0xf0_64;
                if (v19 == NULL) {
                    v16 = v16 | 0x2022;
                } else if (*(uint64_u *)v18 != *(uint64_u *)v19) {
                    v16 = v16 | 0x2022;
                } else if (v12->f0x109_8 != v13->f0x109_8) {
                    v16 = v16 | 0x2022;
                }
            }
            v20 = (void *)v13->f0xf8_64;
            if (v20 == NULL) {
                v16 = v16 | 0x4044;
            } else {
                v21 = (void *)v12->f0xf8_64;
                if (v21 == NULL) {
                    v16 = v16 | 0x4044;
                } else if (*(uint64_u *)v20 != *(uint64_u *)v21) {
                    v16 = v16 | 0x4044;
                } else if (v12->f0x10a_8 != v13->f0x10a_8) {
                    v16 = v16 | 0x4044;
                }
            }
            v22 = (void *)v13->f0x100_64;
            if (v22 == NULL) {
                v23 = v16 | 0x8088;
                v14 = v23 | 0x20000;
            } else {
                v24 = (void *)v12->f0x100_64;
                if (v24 == NULL) {
                    v16 = v16 | 0x8088;
                } else if (*(uint64_u *)v22 != *(uint64_u *)v24) {
                    v16 = v16 | 0x8088;
                } else if (v12->f0x10b_8 != v13->f0x10b_8) {
                    v16 = v16 | 0x8088;
                }
                v14 = v16 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v12;
        a1->f0x20_64 = a1->f0x20_64 | v14;
    }
    *(uint32_u *)local_48 = v10;
    *(uint32_u *)&local_48[4] = 16;
    sub_144e96580(a1, local_48, 2, 0);
    a1->f0x121a4_8 = 1;
    sub_14013e340(a1, (v10 + 63) >> 6, 1, 1);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f25d00(a1) == 0), 1)) {
        return;
    }
    v25 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v25 & 0xe000000) != 0x2000000) {
        sub_140037a50(v25, 0, 1);
    }
    sub_1456a4940(a1, __noarg, __noarg); return;
}

void sub_1403904a0(struct s_1403904a0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint64_t a12, uint64_t a13)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2, v3, v9, v12, v15, v17, v24, v28, v31, v32, v34, v37, v40, v42, v49, v51;
    uint8_t v6, v36;
    uint16_t v8, v10, v27, v29, v30, v33;
    struct s_1403904a0_33 *v11;
    struct s_1403904a0_34 *v13, *v14, *v38, *v39;
    void *v16, *v18, *v19, *v20, *v21, *v22, *v23, *v25, *v26, *v41, *v43, *v44, *v45, *v46, *v47, *v48,
        *v50, *v52;
    struct s_1403904a0_36 *v35;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    local_70 = a4;
    local_7c = a3;
    local_68 = a2;
    v1 = a11;
    v2 = a13;
    local_60 = a12;
    v3 = a10;
    v4 = a9;
    v5 = a8;
    local_80 = a7;
    v6 = (v3 != 0) & (v1 != 0);
    local_78 = a6;
    v7 = a5;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        a1->f0x121a4_8 = 1;
        sub_144e3a600(a1, (a2 & 0xffffffffffff0000) | 5, (a3 & 0xffffffffffff0000) | 5);
    }
    v8 = *(uint16_u *)&g_14840632e;
    if (v8 != 0) {
        v9 = (uint64_t)a1 + ((uint64_t)((uint32_t)v8 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v9 != v2) {
            *(uint64_u *)v9 = v2;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v8 & 3));
        }
    }
    v10 = *(uint16_u *)&g_148406330;
    if (v10 != 0) {
        sub_14511f150(a1, v10, v3, v1, 0, 42);
    }
    v11 = *(ptr_u *)&g_1484062b8;
    v12 = v11->f0xc70_64 + (uint64_t)((*(uint32_u *)(v11->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146adb3b7 << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v12 + 288;
    v13 = *(ptr_u *)(v11->f0xc60_64 + ((uint64_t)*(uint8_t *)(v12 + 293) << 3));
    v14 = (struct s_1403904a0_34 *)a1->f0x10_64;
    if (v14 != v13) {
        if (__builtin_expect(!!(v13 == NULL || v14 == NULL), 0)) {
            v15 = 0x700002f0ff;
        } else {
            v16 = (void *)v14->f0xe8_64;
            if (v16 == NULL) {
                v17 = 4113;
            } else {
                v18 = (void *)v13->f0xe8_64;
                if (v18 == NULL) {
                    v17 = 4113;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v18) {
                    v17 = 4113;
                } else if (v13->f0x108_8 != v14->f0x108_8) {
                    v17 = 4113;
                } else {
                    v17 = 0;
                }
            }
            v19 = (void *)v14->f0xf0_64;
            if (v19 == NULL) {
                v17 = v17 | 0x2022;
            } else {
                v20 = (void *)v13->f0xf0_64;
                if (v20 == NULL) {
                    v17 = v17 | 0x2022;
                } else if (*(uint64_u *)v19 != *(uint64_u *)v20) {
                    v17 = v17 | 0x2022;
                } else if (v13->f0x109_8 != v14->f0x109_8) {
                    v17 = v17 | 0x2022;
                }
            }
            v21 = (void *)v14->f0xf8_64;
            if (v21 == NULL) {
                v17 = v17 | 0x4044;
            } else {
                v22 = (void *)v13->f0xf8_64;
                if (v22 == NULL) {
                    v17 = v17 | 0x4044;
                } else if (*(uint64_u *)v21 != *(uint64_u *)v22) {
                    v17 = v17 | 0x4044;
                } else if (v13->f0x10a_8 != v14->f0x10a_8) {
                    v17 = v17 | 0x4044;
                }
            }
            v23 = (void *)v14->f0x100_64;
            if (v23 == NULL) {
                v24 = v17 | 0x8088;
                v15 = v24 | 0x20000;
            } else {
                v25 = (void *)v13->f0x100_64;
                if (v25 == NULL) {
                    v17 = v17 | 0x8088;
                } else if (*(uint64_u *)v23 != *(uint64_u *)v25) {
                    v17 = v17 | 0x8088;
                } else if (v13->f0x10b_8 != v14->f0x10b_8) {
                    v17 = v17 | 0x8088;
                }
                v15 = v17 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v13;
        a1->f0x20_64 = a1->f0x20_64 | v15;
    }
    *(uint32_u *)local_58 = 0;
    *(uint32_u *)&local_58[4] = v5;
    *(uint32_u *)&local_58[8] = v4;
    *(uint32_u *)&local_58[12] = v7;
    sub_144e96580(a1, local_58, 4, 0);
    a1->f0x121a4_8 = 1;
    sub_14013e340(a1, (v4 + 63) >> 6, 1, 1);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144f25d00(a1) != 0), 0)) {
            v26 = (void *)a1->f0x12198_64;
            while ((*(uint32_u *)v26 & 0xe000000) != 0x2000000) {
                sub_140037a50(v26, 0, 1);
            }
            sub_1456a4940(a1, __noarg, __noarg);
        }
    }
    if (v6 != 0) {
        a1->f0x121a4_8 = 1;
        sub_144e3a600(a1, (__clobbered_rdx & 0xffffffffffff0000) | 5, (__clobbered_r8 & 0xffffffffffff0000) | 2);
    }
    v27 = *(uint16_u *)&g_148406332;
    if (v27 != 0) {
        v28 = (uint32_t)v27 >> 2;
        sub_144ff02c0(a1, v27, v3, v1, 0, 42);
        sub_144e2f870(a1, v27, 0);
        *(uint16_u *)((void *)a1 + (v28 << 1) + 0x6200) = 0;
    }
    v29 = *(uint16_u *)&g_1484062c0;
    if (v29 != 0) {
        sub_14511f150(a1, v29, local_78, local_80, 0, 39);
    }
    v30 = *(uint16_u *)&g_148406328;
    v31 = local_70;
    if (v30 != 0) {
        v32 = (uint64_t)a1 + ((uint64_t)((uint32_t)v30 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v32 != v31) {
            *(uint64_u *)v32 = v31;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v30 & 3));
        }
    }
    v33 = *(uint16_u *)&g_148406334;
    if (v33 != 0) {
        v34 = (uint32_t)v33 >> 2;
        sub_144ff02c0(a1, v33, local_68, local_7c, 16, 0);
        sub_144e2f870(a1, v33, 0);
        *(uint16_u *)((void *)a1 + (v34 << 1) + 0x6200) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = *(ptr_u *)&g_1484062b8;
    v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 1812);
    v37 = v35->f0xc70_64 + (uint64_t)((*(uint32_u *)(v35->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146adb3b7 << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v37 + 312;
    v38 = *(ptr_u *)(v35->f0xc60_64 + ((uint64_t)*(uint8_t *)(v37 + 317) << 3));
    v39 = (struct s_1403904a0_34 *)a1->f0x10_64;
    if (v39 != v38) {
        if (__builtin_expect(!!(v38 == NULL || v39 == NULL), 0)) {
            v40 = 0x700002f0ff;
        } else {
            v41 = (void *)v39->f0xe8_64;
            if (v41 == NULL) {
                v42 = 4113;
            } else {
                v43 = (void *)v38->f0xe8_64;
                if (v43 == NULL) {
                    v42 = 4113;
                } else if (*(uint64_u *)v41 != *(uint64_u *)v43) {
                    v42 = 4113;
                } else if (v38->f0x108_8 != v39->f0x108_8) {
                    v42 = 4113;
                } else {
                    v42 = 0;
                }
            }
            v44 = (void *)v39->f0xf0_64;
            if (v44 == NULL) {
                v42 = v42 | 0x2022;
            } else {
                v45 = (void *)v38->f0xf0_64;
                if (v45 == NULL) {
                    v42 = v42 | 0x2022;
                } else if (*(uint64_u *)v44 != *(uint64_u *)v45) {
                    v42 = v42 | 0x2022;
                } else if (v38->f0x109_8 != v39->f0x109_8) {
                    v42 = v42 | 0x2022;
                }
            }
            v46 = (void *)v39->f0xf8_64;
            if (v46 == NULL) {
                v42 = v42 | 0x4044;
            } else {
                v47 = (void *)v38->f0xf8_64;
                if (v47 == NULL) {
                    v42 = v42 | 0x4044;
                } else if (*(uint64_u *)v46 != *(uint64_u *)v47) {
                    v42 = v42 | 0x4044;
                } else if (v38->f0x10a_8 != v39->f0x10a_8) {
                    v42 = v42 | 0x4044;
                }
            }
            v48 = (void *)v39->f0x100_64;
            if (v48 == NULL) {
                v49 = v42 | 0x8088;
                v40 = v49 | 0x20000;
            } else {
                v50 = (void *)v38->f0x100_64;
                if (v50 == NULL) {
                    v42 = v42 | 0x8088;
                } else if (*(uint64_u *)v48 != *(uint64_u *)v50) {
                    v42 = v42 | 0x8088;
                } else if (v38->f0x10b_8 != v39->f0x10b_8) {
                    v42 = v42 | 0x8088;
                }
                v40 = v42 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v38;
        a1->f0x20_64 = a1->f0x20_64 | v40;
    }
    *(uint32_u *)local_58 = 0;
    *(uint32_u *)&local_58[4] = ((uint32_t)(v36 ^ 1) << 26) | 0x10;
    *(uint32_u *)&local_58[8] = 0;
    sub_144e96580(a1, local_58, 3, 0);
    v51 = local_60;
    a1->f0x121a4_8 = 1;
    sub_14248cd20(a1, v51);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f25d00(a1) == 0), 1)) {
        return;
    }
    v52 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v52 & 0xe000000) != 0x2000000) {
        sub_140037a50(v52, 0, 1);
    }
    sub_1456a4940(a1, __noarg, __noarg); return;
}

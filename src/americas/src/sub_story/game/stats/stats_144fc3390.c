#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144fc3390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a8f0.h"
#include "americas/src/sub_story/game/camera/camera_140116a30.h"
#include "americas/src/sub_story/game/camera/camera_140116df0.h"
#include "americas/src/sub_story/game/scene/scene_1404a9b80.h"
#include "americas/src/sub_story/game/system/system_1406b9e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4aa0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/system/system_1443c5570.h"
#include "americas/src/sub_story/game/audio/audio_144e73f50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144fc3390(struct s_144fc3390_0 *a1, struct class_1466d1840 *a2, struct s_144fc3390_2 *a3)
{
    struct s_144fc36f0_0 *v1;
    uint64_t v2, v3, v4, v6, v7;
    struct s_144fc3390_35 *v5;
    uint8_t local_38[23];

    v1 = (struct s_144fc36f0_0 *)a3->f0x380_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_144fc3560(v1) != 0) {
        *(uint32_u *)&local_38[16] = 0;
        *(uint128_t *)local_38 = 0;
        if (__builtin_expect(!!((uint8_t)sub_144e73f50(a3->f0x370_64, a3->f0x378_16) != 0), 0)) {
            *(uint64_u *)&local_38[12] = 0x800000008;
            v2 = *(uint64_u *)&g_14a92d870;
            *(uint64_u *)local_38 = v2;
            *(uint32_u *)&local_38[8] = 24;
            *(uint16_u *)&local_38[20] = 261;
            *(uint8_t *)&local_38[22] = 0;
        } else if (a2->f0x3a_8 != 1) {
            v3 = *(uint64_u *)&g_14a92d860;
            *(uint64_u *)&local_38[12] = 0x1000000004;
            *(uint64_u *)local_38 = v3;
            *(uint32_u *)&local_38[8] = 6;
            *(uint8_t *)&local_38[20] = 4;
            *(uint16_u *)&local_38[21] = 0;
        } else {
            *(uint64_u *)&local_38[12] = 0x700000009;
            v4 = *(uint64_u *)&g_14a92d868;
            *(uint64_u *)local_38 = v4;
            *(uint32_u *)&local_38[8] = 24;
            *(uint16_u *)&local_38[20] = 4;
            *(uint8_t *)&local_38[22] = 1;
        }
        if (a1->f0x380_32 != 1) {
            sub_140116df0(a1, local_38);
        } else {
            sub_140116a30(a1, local_38, __noarg, __noarg);
        }
        sub_144fc3550(a3->f0x380_64);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v5->f0x1237d_8 == 4) {
        return;
    }
    v5->f0x1237d_8 = 4;
    v6 = v5->f0x12520_64;
    if (__builtin_expect(!!(v5->f0x123fd_8 == 4), 0)) {
        v7 = v6 & 0xfffffffffffbffff;
    } else {
        v7 = v6 | 0x40000;
    }
    v5->f0x12520_64 = v7;
    return;
}

void sub_144fc3550(uint64_t a1)
{
    if (a1 != 0) {
        sub_144fc3570(); return;
    }
    return;
}

int32_t sub_144fc3560(struct s_144fc36f0_0 *a1)
{
    if (a1 != NULL) {
        return sub_144fc36f0(a1);
    }
    return 0;
}

void sub_144fc3570(void)
{
    struct s_144fc3570_35 *v1;
    struct s_144fc3570_36 *v2;
    uint8_t v3, v4;
    uint64_t v5, v6, v8, v9, v11, v12;
    uint16_t v7, v13;
    uint32_t v10;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = (struct s_144fc3570_36 *)v1->f0x12748_64;
    if (v2 == NULL) {
        v1->f0x12748_64 = 0;
        return;
    }
    v3 = v2->f0xa_8;
    if (__builtin_expect(!!((v3 & 0xf) == 0), 1)) {
        v1->f0x12748_64 = 0;
        return;
    }
    if ((v3 & 1) != 0) {
        v4 = v1->f0x12750_8;
        if (__builtin_expect(!!(v1->f0x1236c_8 != v4), 0)) {
            v1->f0x1236c_8 = v4;
            v5 = v1->f0x12520_64;
            if (__builtin_expect(!!(v1->f0x123ec_8 == v4), 0)) {
                v6 = v5 & 0xfffffffffff7ffff;
            } else {
                v6 = v5 | 0x80000;
            }
            v1->f0x12520_64 = v6;
        }
    }
    if (__builtin_expect(!!((v3 & 2) != 0), 0)) {
        v7 = v1->f0x12752_16;
        if (__builtin_expect(!!(v1->f0x1236e_16 != v7), 0)) {
            v1->f0x1236e_16 = v7;
            v8 = v1->f0x12520_64;
            if (__builtin_expect(!!(v1->f0x123ee_16 == v7), 0)) {
                v9 = v8 & 0xffffffffffefffff;
            } else {
                v9 = v8 | 0x100000;
            }
            v1->f0x12520_64 = v9;
        }
    }
    if (__builtin_expect(!!((v3 & 8) != 0), 0)) {
        v10 = v1->f0x12758_32;
        if (v1->f0x12368_32 != v10) {
            v1->f0x12368_32 = v10;
            v11 = v1->f0x12520_64;
            if (__builtin_expect(!!(v1->f0x123e8_32 == v10), 0)) {
                v12 = v11 & 0xfffffffffdffffff;
            } else {
                v12 = v11 | 0x2000000;
            }
            v1->f0x12520_64 = v12;
        }
    }
    if ((v3 & 4) != 0) {
        v13 = v1->f0x12754_16;
        if (v1->f0x12378_16 != v13) {
            v1->f0x12378_16 = v13;
            v1->f0x12522_8 = v1->f0x12522_8 | 0x20;
        }
    }
    v1->f0x12748_64 = 0;
    return;
}

int8_t sub_144fc36f0(struct s_144fc36f0_0 *a1)
{
    uint64_t v1, v3, v7, v9, v16, v18, v22, v23;
    struct s_144fc36f0_33 *v2;
    struct s_144fc36f0_36 *v4;
    struct s_144fc36f0_37 *v5, *v6;
    void *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v17;
    uint8_t v19, v20, v21;
    uint16_t v24, v25, v28, v29;
    uint32_t v26, v27;

    v1 = sub_144fc3a00(a1->f0x38_64, a1->f0x40_16);
    if (__builtin_expect(!!((uint8_t)v1 == 255), 0)) {
        return (uint8_t)v1 != 255;
    }
    v2 = (struct s_144fc36f0_33 *)a1->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (uint32_t)v1;
    }
    v3 = (*(uint32_u *)(v2->f0xc68_64 + ((uint64_t)(uint8_t)v1 << 2)) >> 15) & 0x1ff;
    v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v5 = *(ptr_u *)(v2->f0xc78_64 + (v3 << 3));
    v6 = (struct s_144fc36f0_37 *)v4->f0x12328_64;
    if (v6 != v5) {
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v7 = 0x700001f0ff;
        } else {
            v8 = (void *)v6->f0x30_64;
            if (v8 == NULL) {
                v9 = 4113;
            } else {
                v10 = (void *)v5->f0x30_64;
                if (v10 == NULL) {
                    v9 = 4113;
                } else if (*(uint64_u *)v8 != *(uint64_u *)v10) {
                    v9 = 4113;
                } else if (v5->f0x50_8 != v6->f0x50_8) {
                    v9 = 4113;
                } else {
                    v9 = 0;
                }
            }
            v11 = (void *)v6->f0x38_64;
            if (v11 == NULL) {
                v9 = v9 | 0x2022;
            } else {
                v12 = (void *)v5->f0x38_64;
                if (v12 == NULL) {
                    v9 = v9 | 0x2022;
                } else if (*(uint64_u *)v11 != *(uint64_u *)v12) {
                    v9 = v9 | 0x2022;
                } else if (v5->f0x51_8 != v6->f0x51_8) {
                    v9 = v9 | 0x2022;
                }
            }
            v13 = (void *)v6->f0x40_64;
            if (v13 == NULL) {
                v9 = v9 | 0x4044;
            } else {
                v14 = (void *)v5->f0x40_64;
                if (v14 == NULL) {
                    v9 = v9 | 0x4044;
                } else if (*(uint64_u *)v13 != *(uint64_u *)v14) {
                    v9 = v9 | 0x4044;
                } else if (v5->f0x52_8 != v6->f0x52_8) {
                    v9 = v9 | 0x4044;
                }
            }
            v15 = (void *)v6->f0x48_64;
            if (v15 == NULL) {
                v16 = v9 | 0x8088;
                v7 = v16 | 0x10000;
            } else {
                v17 = (void *)v5->f0x48_64;
                if (v17 == NULL) {
                    v9 = v9 | 0x8088;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v17) {
                    v9 = v9 | 0x8088;
                } else if (v5->f0x53_8 != v6->f0x53_8) {
                    v9 = v9 | 0x8088;
                }
                v7 = v9 | 0x10000;
            }
        }
        v4->f0x12328_64 = (uint64_t)v5;
        v4->f0x12520_64 = v4->f0x12520_64 | v7;
    }
    v18 = v2->f0xc70_64 + v3 * 24;
    v4->f0x12748_64 = v18;
    v19 = *(uint8_t *)(v18 + 10);
    if ((v19 & 0xf) == 0) {
        return (uint8_t)v1 != 255;
    }
    if (__builtin_expect(!!((v19 & 1) != 0), 0)) {
        v20 = *(uint8_t *)(v18 + 6);
        v21 = v4->f0x1236c_8;
        if (__builtin_expect(!!(v21 != v20), 0)) {
            v4->f0x1236c_8 = v20;
            v22 = v4->f0x12520_64;
            if (__builtin_expect(!!(v4->f0x123ec_8 == v20), 0)) {
                v23 = v22 & 0xfffffffffff7ffff;
            } else {
                v23 = v22 | 0x80000;
            }
            v4->f0x12520_64 = v23;
        }
        v4->f0x12750_8 = v21;
    }
    if ((v19 & 2) != 0) {
        v24 = v4->f0x1236e_16;
        v25 = *(uint8_t *)(v18 + 7) + ((uint64_t)((uint32_t)v19 & 0x40) << 2);
        if (v24 != v25) {
            v4->f0x1236e_16 = v25;
            v4->f0x12520_64 = ((uint32_t)(v4->f0x123ee_16 != v25) << 20) | (v4->f0x12520_64 & 0xffffffffffefffff);
        }
        v4->f0x12752_16 = v24;
    }
    if ((v19 & 8) != 0) {
        v26 = *(uint8_t *)(v18 + 9);
        v27 = v4->f0x12368_32;
        if (v27 != v26) {
            v4->f0x12368_32 = v26;
            v4->f0x12520_64 = ((uint32_t)(v4->f0x123e8_32 != v26) << 25) | (v4->f0x12520_64 & 0xfffffffffdffffff);
        }
        v4->f0x12758_32 = v27;
    }
    if ((v19 & 4) != 0) {
        v28 = v4->f0x12378_16;
        v29 = *(uint8_t *)(v18 + 8) + ((uint64_t)((uint32_t)v19 & 0xffffff80) << 1);
        if (v28 != v29) {
            v4->f0x12378_16 = v29;
            v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
        }
        v4->f0x12754_16 = v28;
    }
    return (uint8_t)v1 != 255;
}

int8_t sub_144fc3a00(struct s_144fc3a00_0 *a1, uint16_t a2)
{
    uint8_t v1;
    uint64_t v2, v4, v6;
    uint32_t v3;
    struct s_144fc3a00_0 *v5;
    void *v7;
    bool v8;

    v1 = 255;
    if (a2 == 0) {
        return v1;
    }
    v2 = a2;
    v3 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4752);
    v4 = v2;
    v5 = a1;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 3);
        v8 = *(uint32_u *)v7 >= v3;
        v4 = v8 ? v6 : ~v6 + v4;
        v5 = (struct s_144fc3a00_0 *)(v8 ? (uint64_t)v5 : (uint64_t)v7 + 8);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)a1 + (v2 << 3) && v5->f0x0_32 == v3) {
        v1 = v5->f0x4_8;
    }
    return v1;
}

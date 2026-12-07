#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_1400158e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/system/system_1401efa40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/scene/scene_1404a5720.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/network/network_1407dd600.h"
#include "americas/src/sub_story/game/peds/peds_142788440.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/camera/camera_144dd7700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_1453808f0.h"

int8_t sub_144dd7160(struct s_144dd7160_0 *a1, struct s_144dd7160_1 *a2, void *a3, void *a4)
{
    uint8_t v1, v3, v9, v11, v14, v22, v30;
    uint32_t v2, v5, v6, v15, v17;
    struct s_144dd7160_32 *v4, *v25;
    struct s_144dd7160_34 *v7;
    struct s_144dd7160_35 *v8;
    struct s_144dd7160_36 *v10;
    float v12;
    uint16_t v13, v23;
    struct s_144dd7160_33 *v16;
    int32_t v18;
    void *v19, *v21, *v24;
    uint64_t v20, v26, v27, v28, v29, v31;

    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    if (a2 == NULL) {
        v1 = 1;
    } else {
        v1 = a1->f0xc_32 == 256;
    }
    if (v1 != 0) {
        return 0;
    }
    if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
        v2 = a2->f0xa0_32;
        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0), 0)) {
            return 0;
        }
    }
    v3 = a2->f0x30_8;
    if (__builtin_expect(!!(v3 != 2), 0)) {
        if (__builtin_expect(!!(v3 != 3), 0)) {
            if (v3 != 4) {
                v4 = (struct s_144dd7160_32 *)(uint64_t)v3;
            } else {
                v4 = (struct s_144dd7160_32 *)a2->f0x20_64;
                if (v4 != NULL && (v4->f0x54_8 & 4) != 0) {
                    v5 = a2->f0xb4_32;
                    *(uint8_t *)a3 = v5 >> 31;
                    if ((int32_t)v5 < 0) {
                        v4 = (struct s_144dd7160_32 *)(uint64_t)v5;
                    } else {
                        v4 = (struct s_144dd7160_32 *)sub_142788440(a2->f0x9c_32);
                        if ((uint8_t)(uint64_t)v4 != 0) {
                            v4 = (struct s_144dd7160_32 *)sub_144dd7610(sub_1404e8550(*(uint64_u *)(sub_144dd11e0(a2->f0x9c_32) + 624)));
                            if ((uint8_t)(uint64_t)v4 != 0) {
                                *(uint8_t *)a3 = 1;
                            }
                        }
                    }
                }
            }
        } else {
            v6 = a2->f0x9c_32;
            v7 = (struct s_144dd7160_34 *)sub_144e63d10(v6);
            if (__builtin_expect(!!(v7 == NULL), 1)) {
                return 0;
            }
            v8 = (struct s_144dd7160_35 *)sub_144e63d60(a2->f0x20_64, v7);
            v9 = v8->f0xc_8;
            if (__builtin_expect(!!(v9 == 2), 1)) {
                v10 = (struct s_144dd7160_36 *)sub_144d9f7c0(v6);
                if (v10 != NULL) {
                    if ((uint8_t)sub_144eada70(v10->f0x14_32, v10->f0x40_8, 4) != 0) {
                        return 0;
                    }
                }
            } else if (v9 == 3) {
                if (v8->f0x8_32 != 0x4cd03748) {
                    return 0;
                }
            }
            if ((uint8_t)sub_144dd7700(v6) != 0) {
                return 0;
            }
            v4 = (struct s_144dd7160_32 *)sub_144dd1230(v6);
            if (v4 != NULL) {
                v11 = v4->f0x10_8 & 1;
                *(uint8_t *)a3 = v11;
                v4 = (struct s_144dd7160_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | v11);
            }
            v12 = v7->f0x648_f32;
            if (v12 != -1000000.0f && (v7->f0x234_8 & 0x20) != 0) {
                v13 = v7->f0x680_16;
                v14 = 1;
                if (*(uint8_t *)a3 == 0) {
                    if ((uint8_t)sub_144dd7610(v13) == 0) {
                        v14 = (uint8_t)sub_144dd74f0(v13);
                    }
                }
                *(uint8_t *)a3 = v14;
                v4 = (struct s_144dd7160_32 *)sub_144dd7500(v13);
                *(uint8_t *)a4 = (uint8_t)(uint64_t)v4;
            }
        }
    } else {
        v15 = a2->f0x9c_32;
        v16 = (struct s_144dd7160_33 *)sub_144dd1230(v15);
        if (v16 == NULL) {
            v17 = v15;
        } else {
            *(uint8_t *)a3 = v16->f0x10_8 & 1;
            v17 = a2->f0x9c_32;
        }
        v4 = (struct s_144dd7160_32 *)sub_14515d910(v17);
        if (v4 != NULL) {
            v18 = v4->f0x94_32;
            if (v18 != 0) {
                if (v18 < 1) goto L_b18;
                v19 = (void *)v4->f0x98_64;
                v20 = 0;
                for (;;) {
                    v4 = *(ptr_u *)(v19 + (v20 << 3));
                    if (v4 == NULL) goto continue_b17;
                    v21 = (void *)v4->f0x128_64;
                    v4 = v21 - 1;
                    if ((uint64_t)v4 > 0xfffffffffffffffd) goto continue_b17;
                    if (__builtin_expect(!!((uint8_t)sub_144dd7610(v21) != 0), 1)) {
                        *(uint8_t *)a3 = 1;
                    } else if ((uint8_t)sub_144dd74f0(v21) != 0) {
                        *(uint8_t *)a3 = 1;
                    }
                    v4 = (struct s_144dd7160_32 *)sub_144dd7500(v21);
                    if ((uint8_t)(uint64_t)v4 != 0) {
                        *(uint8_t *)a4 = 1;
                    }
                    if (*(uint8_t *)a3 != 1) goto continue_b17;
                    if (*(uint8_t *)a4 != 0) goto L_b18;
                continue_b17:
                    v20 = v20 + 1;
                    if ((uint32_t)v18 == v20) goto L_b18;
                }
            }
        }
        v22 = a2->f0xfa_8 & 0xfe;
        if (__builtin_expect(!!(v22 == 12), 1)) {
            v4 = (struct s_144dd7160_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | v22);
        } else {
            *(uint8_t *)a3 = 1;
            *(uint8_t *)a4 = 1;
            v4 = (struct s_144dd7160_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
        }
    L_b18:
        if (__builtin_expect(!!(*(uint8_t *)a3 == 0 && *(uint8_t *)a4 == 0), 0)) {
            v4 = *(ptr_u *)&g_14ab56e38;
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                v4 = (struct s_144dd7160_32 *)sub_144dd7510(v4->f0x9c_32);
                if ((void *)v4 == a2) {
                    v4 = (struct s_144dd7160_32 *)sub_1453808f0(1);
                    *(uint8_t *)a4 = (uint32_t)(uint64_t)v4 != 0;
                    *(uint8_t *)a3 = 1;
                }
            }
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)a3 == 0 && *(uint8_t *)a4 != 1), 1)) {
        return 0;
    }
    v23 = a1->f0x23368_16;
    if (__builtin_expect(!!(v23 == 0), 0)) {
        return 1;
    }
    v24 = (void *)a1->f0x23360_64;
    v25 = (struct s_144dd7160_32 *)a2->f0x20_64;
    v26 = ((uint64_t)v23 << 2) - 4;
    v27 = 0;
    for (;;) {
        if (v25 == NULL) {
            v28 = 0;
        } else {
            v28 = v25->f0x60_64;
        }
        v29 = *(uint32_u *)(v24 + v27);
        v30 = v28 != v29;
        if (v28 == v29) {
            return v30;
        }
        v31 = v27 + 4;
        if (v26 == v27) {
            return v30;
        }
        v27 = v31;
    }
}

int8_t sub_144dd74f0(int32_t a1)
{
    return sub_144dd75b0((uint32_t)a1);
}

int8_t sub_144dd7500(int32_t a1)
{
    return sub_144dd7590((uint32_t)a1);
}

uint64_t sub_144dd7510(uint32_t a1)
{
    struct s_144dd7510_32 *v1;
    uint64_t v2;

    v1 = (struct s_144dd7510_32 *)sub_144dd7540(a1);
    if (v1 == NULL || (v1->f0x10_8 & 0x20) == 0) {
        v2 = 0;
    } else {
        v2 = v1->f0x898_64;
    }
    return v2;
}

uint64_t sub_144dd7540(uint32_t a1)
{
    uint16_t v1;
    struct s_144dd7540_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 71) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return v1 * v2->f0x478_64 + v2->f0x470_64;
        }
    }
    return 0;
}

int8_t sub_144dd7590(int32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_144dd75e0((uint32_t)a1) != 15;
    return v1;
}

int8_t sub_144dd75b0(int32_t a1)
{
    struct s_144dd75b0_32 *v1;
    int32_t v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_1491884f8;
    v2 = (uint32_t)v1->f0xe0_16 - 1;
    if (__builtin_expect(!!(a1 < 0), 0)) {
        v3 = 0;
    } else {
        v3 = a1 < v2 ? a1 : v2;
    }
    return *(uint8_t *)(v1->f0xd8_64 + v3) >> 7;
}

int32_t sub_144dd75e0(int32_t a1)
{
    struct s_144dd75e0_32 *v1;
    int32_t v2;
    int32_t v3;

    v1 = *(ptr_u *)&g_1491884f8;
    v2 = (uint32_t)v1->f0xe0_16 - 1;
    if (a1 < 0) {
        v3 = 0;
    } else {
        v3 = a1 < v2 ? a1 : v2;
    }
    return (uint32_t)*(uint8_t *)(v1->f0xd8_64 + v3) & 0xf;
}

int32_t sub_144dd7610(uint64_t a1)
{
    struct s_144dd7610_32 *v1;
    uint64_t v2;

    if (a1 == -1 || a1 == 0xffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14a9b33c0;
    v2 = a1 & v1->f0x10_64;
    if (__builtin_expect(!!(v2 >= v1->f0x18_32), 0)) {
        v2 = 0;
    }
    return sub_144dd7660(*(uint32_u *)(v1->f0x20_64 + v1->f0x1c_32 * v2 + 64), 21);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140dccb30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_14042b6f0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/script/script_1406c97c0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/control/control_140dcd720.h"
#include "americas/src/sub_story/game/peds/peds_140e4a2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414a5530.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/audio/audio_1445319d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4560.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/task/ai_145320c60.h"
#include "americas/src/sub_story/game/control/control_1457178f0.h"

void sub_140dccb30(struct s_140dccb30_0 *a1)
{
    struct s_1445319d0_0 *v1;
    int32_t v2, v8, v11, v17, v18, v24;
    uint64_t v3, v4, v6, v12, v13, v14, v16, v28, v32, v33, v34, v35, v36;
    struct s_1414ea9b0_0 *v5, *v7;
    struct s_140dcd1d0_0 *v9;
    struct s_1406c98a0_0 *v10;
    struct s_1414ea9b0_0 *v15, *v20;
    struct s_140dccb30_34 *v19;
    struct s_140dccb30_32 *v21;
    uint128_t v22;
    struct s_140dccb30_33 *v23, *v30;
    struct s_1414ea9b0_0 *v25;
    struct s_140dccb30_35 *v26;
    uint16_t v27;
    void *v29;
    struct s_140dccb30_37 *v31;
    uint8_t local_88[21];
    uint8_t local_70[21];
    uint8_t local_58[16];

    if (__builtin_expect(!!((uint8_t)sub_140dcd060(a1) != 0), 0)) {
        v1 = (struct s_1445319d0_0 *)sub_140dcd1d0(*(uint64_u *)&g_14ab73228, 1);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1445319d0(v1, local_88);
            v2 = *(uint32_u *)local_88;
        } else {
            v2 = 0xffffffff;
        }
        if ((uint32_t)sub_144e66270(v2) == 0) {
            v2 = a1->f0xfb8_32;
        }
        if (a1->f0xf80_64 != 0) {
            v3 = sub_144e66270(v2);
            v4 = sub_144e66270(a1->f0xfbc_32);
            v5 = (struct s_1414ea9b0_0 *)a1->f0xf80_64;
            if ((uint32_t)v3 != (uint32_t)v4) {
                sub_1414ea9b0(v5, 0);
                a1->f0xf80_64 = 0;
            } else if (v5 != NULL) goto L_b2;
        }
        *(uint128_t *)local_88 = 0;
        sub_1414a5530(v2, (void *)a1 + 3968, local_88, 0xffffffff);
        sub_1407b0760(local_88);
        v6 = *(uint64_u *)&local_88[8];
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_144d9c130(v6);
            a1->f0xfbc_32 = v2;
        } else {
            a1->f0xfbc_32 = v2;
        }
    } else {
        v7 = (struct s_1414ea9b0_0 *)a1->f0xf80_64;
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            sub_1414ea9b0(v7, 0);
            a1->f0xf80_64 = 0;
            v8 = 0xffffffff;
            a1->f0xfbc_32 = v8;
        }
    }
L_b2:
    a1->f0x1004_8 = 0;
    if (__builtin_expect(!!(a1->f0x1001_8 == 1), 1)) {
        v9 = *(ptr_u *)&g_14ab73228;
        *(uint32_u *)local_70 = 0xffffffff;
        v10 = (struct s_1406c98a0_0 *)sub_140dcd1d0(v9, 1);
        if (v10 != NULL) {
            sub_1406c98a0(v10, local_70, local_88);
        }
        if (__builtin_expect(!!((uint32_t)sub_144e66270(*(uint32_u *)local_70) == 0), 0)) {
            v11 = a1->f0xfb0_32;
            *(uint32_u *)local_70 = v11;
            v12 = v11;
        } else {
            v12 = *(uint32_u *)local_70;
        }
        if (a1->f0xf78_64 != 0) {
            v13 = sub_144e66270(v12);
            v14 = sub_144e66270(a1->f0xfb4_32);
            v15 = (struct s_1414ea9b0_0 *)a1->f0xf78_64;
            if (__builtin_expect(!!((uint32_t)v13 != (uint32_t)v14), 0)) {
                sub_1414ea9b0(v15, 0);
                a1->f0xf78_64 = 0;
                v12 = *(uint32_u *)local_70;
            } else {
                v12 = *(uint32_u *)local_70;
                if (v15 != NULL) goto L_b16;
            }
        }
        *(uint128_t *)local_88 = 0;
        sub_1414a5530(v12, (void *)a1 + 3960, local_88, 0xffffffff);
        sub_1407b0760(local_88);
        v16 = *(uint64_u *)&local_88[8];
        if (v16 != 0) {
            sub_144d9c130(v16);
            v17 = *(uint32_u *)local_70;
            a1->f0xfb4_32 = v17;
            v12 = v17;
        } else {
            v18 = *(uint32_u *)local_70;
            a1->f0xfb4_32 = v18;
            v12 = v18;
        }
    L_b16:
        v19 = (struct s_140dccb30_34 *)sub_145086440(v12, local_88, 3);
        if (v19 != NULL) {
            a1->f0x1004_8 = (v19->f0x1_32 & 0xc000) == 0x4000;
        }
    } else {
        v20 = (struct s_1414ea9b0_0 *)a1->f0xf78_64;
        if (v20 != NULL) {
            sub_1414ea9b0(v20, a1->f0x1002_8);
            a1->f0xf78_64 = 0;
            a1->f0xfb4_32 = 0xffffffff;
        }
    }
    v21 = (struct s_140dccb30_32 *)sub_144fd4560(*(uint64_u *)&g_14ab5cdf8);
    if (v21 != NULL && (v21->f0x38c_32 & 0xfffffffb) != 0) {
        v22 = (uint128_t)as_u32(v21->f0x3b8_f32 * a1->f0xfcc_f32);
    } else {
        v22 = 0;
    }
    v23 = (struct s_140dccb30_33 *)a1->f0x958_64;
    if (v23 != NULL) {
        v24 = v23->f0x54_32;
        if (v24 == 5) {
            v22 = insert128(v22, as_u32(f32_max_x86(as_f32((uint32_t)v22), 1.0f - a1->f0xfe8_f32)), 0, 32);
        } else if (v24 == 4) {
            if ((uint8_t)sub_1451cca70(v23->f0x50_16) != 0) {
                v22 = insert128(v22, as_u32(f32_max_x86(as_f32((uint32_t)v22), 1.0f - a1->f0xfe8_f32)), 0, 32);
            }
        }
    }
    v25 = (struct s_1414ea9b0_0 *)a1->f0xf88_64;
    if (__builtin_expect(!!(as_f32((uint32_t)v22) > 0.0f), 0)) {
        if (__builtin_expect(!!(v25 != NULL), 0)) {
            sub_145320c60(v25, 0xe865cde8, v22);
            return;
        }
        *(uint128_t *)local_58 = 0;
        v26 = (struct s_140dccb30_35 *)sub_145717910(local_58, 0xd91e90c9);
        v27 = v26->f0x8_16;
        if (!(v27 != v26->f0xa_16)) {
            sub_140dcd720(v26, (uint64_t)v27 + 16, v27);
            v28 = v26->f0x8_16;
        } else {
            v28 = v27;
        }
        v26->f0x8_16 = v28 + 1;
        v29 = (void *)(((uint32_t)(uint16_t)v28 << 6) + v26->f0x0_64);
        v30 = (struct s_140dccb30_33 *)a1->f0x958_64;
        if (__builtin_expect(!!(v30 != NULL), 0)) {
            *(uint64_u *)local_88 = 0;
            *(uint32_u *)&local_88[8] = 0;
            *(uint32_u *)&local_88[16] = 0;
            *(uint8_t *)&local_88[20] = 255;
            v31 = *(ptr_u *)(*(uint64_u *)v30->f0x78_64 + 864);
            if (v31 == NULL) {
                v32 = 0;
            } else {
                v32 = v31->f0x8_32;
            }
            sub_1457179a0(local_88, v32);
            sub_1457178f0(v29, local_88);
            if (*(uint16_u *)&local_88[10] != 0) {
                v33 = *(uint64_u *)local_88;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
            }
        }
        *(uint64_u *)local_88 = 0;
        *(uint32_u *)&local_88[8] = 0;
        *(uint32_u *)&local_88[16] = 1;
        *(uint8_t *)&local_88[20] = 0;
        sub_1457179a0(local_88, 0xe747e1e0);
        sub_1457178f0(v29, local_88);
        *(uint64_u *)local_70 = 0;
        *(uint32_u *)&local_70[8] = 0;
        *(uint32_u *)&local_70[16] = 1;
        *(uint8_t *)&local_70[20] = 0;
        sub_140e4a910(local_70, 0x52ba33d4);
        sub_145717900(v29, local_70);
        sub_1414a5530(a1->f0xfc0_32, (void *)a1 + 3976, local_58, 0xffffffff);
        if (*(uint16_u *)&local_70[10] != 0) {
            v34 = *(uint64_u *)local_70;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
        }
        if (*(uint16_u *)&local_88[10] != 0) {
            v35 = *(uint64_u *)local_88;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
        }
        sub_1407b0760(local_58);
        v36 = *(uint64_u *)&local_58[8];
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
        v25 = (struct s_1414ea9b0_0 *)a1->f0xf88_64;
        if (v25 == NULL) {
            return;
        }
        sub_145320c60(v25, 0xe865cde8, v22);
    } else if (v25 != NULL) {
        sub_1414ea9b0(v25, 0);
        a1->f0xf88_64 = 0;
    }
    return;
}

int32_t sub_140dcd060(struct s_140dcd060_0 *a1)
{
    struct s_140dcd060_32 *v1;
    struct s_140dcd060_33 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_140dcd060_34 *v5;

    if (__builtin_expect(!!(*(int32_u *)&g_14aaf2fb4 > 0 || a1->f0x958_64 != 0), 0)) {
        return 0;
    }
    v1 = (struct s_140dcd060_32 *)sub_140dcd1d0(*(uint64_u *)&g_14ab73228, 1);
    if (v1 == NULL || v1->f0x5c9_8 == 0) {
        if (*(uint8_t *)&g_1475962a9 != 0) {
            return 0;
        }
        v2 = (struct s_140dcd060_33 *)sub_144fd4560(a1);
        if (v2 != NULL && v2->f0x3dd_8 == 1 && v2->f0x3de_8 == 1) {
            if (v2->f0x3d7_8 != 1 || v2->f0x38c_32 == 4) {
                v3 = 0;
            } else {
                if ((uint8_t)sub_140dcd170(v2->f0x3b8_32) == 0) {
                    return 1;
                }
                v3 = 1;
            }
        } else if ((uint8_t)sub_140dcd180(a1->f0xf90_64, a1->f0xfc8_32) != 0) {
            if (a1->f0x1000_8 != 0) {
                return 1;
            }
            v3 = 1;
        } else {
            v3 = 0;
        }
        if (__builtin_expect(!!(a1->f0x1000_8 != 1), 1)) {
            return 0;
        }
        v4 = (v3 & 0xffffffffffffff00) | 1;
        if (a1->f0x1003_8 != 0) {
            return v4;
        }
        v5 = *(ptr_u *)&g_14ab56e38;
        if (v5 != NULL) {
            if ((uint8_t)sub_144db7b20(v5->f0x9c_32) != 0) {
                return v4;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)&g_14ab73228 + 0x31ac) != 0) {
            return v4;
        }
    }
    return 0;
}

int8_t sub_140dcd170(float a1)
{
    return 1e-5f >= a1;
}

int8_t sub_140dcd180(struct s_140dcd180_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_140dcd2f0(a2) != 0) {
        v1 = sub_144ec34b0(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = sub_144ec34a0(v1 + 48, 23);
            v3 = 1;
            if ((uint32_t)v2 == 1) {
                return v3;
            }
        }
    }
    return 0;
}

void *sub_140dcd1d0(struct class_146627820 *a1, uint8_t a2)
{
    void *v1, *v7;
    uint32_t v2, v4, v6, v10, v11;
    uint64_t v3, v8;
    struct s_140dcd1d0_33 *v5;
    struct s_140dcd1d0_32 *v9;

    v1 = (void *)a1 + 0x30d8;
    sub_140004b40(v1);
    v2 = a1->f0x274c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (a2 == 0) {
            v3 = 0;
            v4 = v2;
            for (;;) {
                v5 = *(ptr_u *)(a1->f0x2750_64 + (v3 << 3));
                v6 = v5->f0x54_32;
                if (__builtin_expect(!!(v6 == 5), 1)) {
                    v7 = *(ptr_u *)(a1->f0x2750_64 + (v3 << 3));
                    sub_144d9dab0(v1);
                    return v7;
                }
                if (__builtin_expect(!!(v6 == 4), 0)) {
                    if ((uint8_t)sub_1451cca70(v5->f0x50_16) != 0) {
                        v7 = *(ptr_u *)(a1->f0x2750_64 + (v3 << 3));
                        sub_144d9dab0(v1);
                        return v7;
                    }
                    v4 = a1->f0x274c_32;
                }
                v3 = v3 + 1;
                if (v3 >= v4) {
                    v7 = NULL;
                    sub_144d9dab0(v1);
                    return v7;
                }
            }
        } else {
            v3 = 0;
        }
        for (;;) {
            v8 = v3 << 3;
            v9 = *(ptr_u *)(a1->f0x2750_64 + v8);
            v10 = v9->f0x54_32;
            if (v10 == 5) {
                v7 = *(ptr_u *)(a1->f0x2750_64 + (v3 << 3));
                sub_144d9dab0(v1);
                return v7;
            }
            if (v10 == 4) {
                if ((uint8_t)sub_1451cca70(v9->f0x50_16) != 0) {
                    v7 = *(ptr_u *)(a1->f0x2750_64 + (v3 << 3));
                    sub_144d9dab0(v1);
                    return v7;
                }
                v9 = *(ptr_u *)(a1->f0x2750_64 + v8);
                v11 = v9->f0x54_32;
            } else {
                v11 = v10;
            }
            if (__builtin_expect(!!(v11 == 5), 1)) {
                v7 = *(ptr_u *)(a1->f0x2750_64 + (v3 << 3));
                sub_144d9dab0(v1);
                return v7;
            }
            if (v11 == 4) {
                if ((uint8_t)sub_1451cca70(v9->f0x50_16) != 0) {
                    v7 = *(ptr_u *)(a1->f0x2750_64 + (v3 << 3));
                    sub_144d9dab0(v1);
                    return v7;
                }
                v11 = v9->f0x54_32;
            }
            if (v11 - 2 <= 3 && v9->f0x62_8 != 0) {
                v7 = *(ptr_u *)(a1->f0x2750_64 + (v3 << 3));
                sub_144d9dab0(v1);
                return v7;
            }
            v3 = v3 + 1;
            if (v3 >= a1->f0x274c_32) {
                v7 = NULL;
                sub_144d9dab0(v1);
                return v7;
            }
        }
    }
    v7 = NULL;
    sub_144d9dab0(v1);
    return v7;
}

int8_t sub_140dcd2f0(uint32_t a1)
{
    return a1 > 1;
}

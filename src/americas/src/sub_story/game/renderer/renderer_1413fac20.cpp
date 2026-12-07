#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14037f2f0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68330.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/system/system_141093060.h"
#include "americas/src/sub_story/game/streaming/streaming_14112ff80.h"
#include "americas/src/sub_story/game/network/network_141221c90.h"
#include "americas/src/sub_story/game/task/ai_1412359e0.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/peds/peds_14143cf40.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141705aa0.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/network/network_1419e3a50.h"
#include "americas/src/sub_story/game/network/network_141a74660.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5f070.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3330.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3480.h"
#include "americas/src/sub_story/game/task/ai_142cf41d0.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8d580.h"
#include "americas/src/sub_story/game/renderer/renderer_1443bba10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3af40.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dac620.h"

void sub_1413fac20(struct s_1413fac20_0 *a1, struct s_1413fac20_1 *a2, struct s_1413fac20_2 *a3, struct s_1413fac20_3 *a4)
{
    uint32_t v1, v2, v7, v8, v12, v18, v19, v20;
    struct s_1413fac20_32 *v3;
    uint64_t v4, v23, v24, v25, v26;
    struct s_1413fac20_34 *v5, *v10;
    struct s_1413fac20_33 *v6;
    void *v9, *v16;
    struct s_1413fac20_35 *v11;
    uint8_t v13;
    bool v14;
    struct s_1413fbe30_3 *v15;
    struct s_1413fac20_36 *v17;
    struct s_1413fac20_38 *v21;
    struct s_1413fac20_39 *v22;
    int32_t v27;
    uint8_t local_64[28];
    uint32_t local_48;
    uint32_t local_44;

    v1 = a2->f0x28_32;
    v2 = a2->f0x9c_32;
    v3 = (struct s_1413fac20_32 *)a2->f0x80_64;
    v4 = (uint64_t)v1 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            if (((v7 >> 17) & 0x3ff) != v1 >> 22) {
                v5 = NULL;
            } else {
                v8 = v6->f0x30_32;
                if ((v7 & v8) != v8) {
                    v5 = NULL;
                } else {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 == NULL) {
                        v5 = NULL;
                    } else {
                        v10 = ((struct s_140001440_32 *)(((char *)(v9)) + (uint32_t)v4 * v6->f0x8_32));
                        v5 = *(uint8_t *)(((char *)((void *)v10)) + 48) == 3 ? v10 : NULL;
                    }
                }
            }
        }
    }
    *(ptr_u *)&local_64[4] = a1;
    v11 = (struct s_1413fac20_35 *)a2->f0x88_64;
    v12 = a2->f0x94_32;
    v13 = v2 == 19;
    v14 = v2 == 55;
    *(uint64_u *)&local_64[12] = a1->f0x58_64;
    if (v3 == NULL) {
        v15 = NULL;
    } else {
        v15 = (struct s_1413fbe30_3 *)sub_144f200a0(v3->f0x28_32);
        if (v15 != NULL) {
            if (v14 || v2 == 19) {
                v16 = *(ptr_u *)&local_64[4];
                *(ptr_u *)&local_64[20] = v15;
                sub_1419bac20(((struct s_1400ff690_0 *)(((char *)(v16)) + 104)), v15);
                v15 = ((struct s_140001440_32 *)(*(ptr_u *)&local_64[20]));
            }
        }
    }
    if (__builtin_expect(!!(v12 == 0x74aecfec), 0)) {
        sub_1413fbe30(((struct s_1400016d0_33 *)(*(uint64_u *)&local_64[12])), a3, v5, v15, v13 | v14);
    }
    v17 = ((struct s_1402112f0_0 *)(*(ptr_u *)&local_64[4]));
    if (__builtin_expect(!!(v2 == 3), 1)) {
        VCALL(a4, 69)(a4, local_64);
        v18 = *(uint32_u *)local_64;
        if (v18 != 0) {
            sub_1413fb1c0(a3, v18, 0);
        }
        VCALL(a4, 70)(a4, &local_44);
        v19 = local_44;
        if (v19 != 0) {
            sub_1413fb1b0(a3, v19);
        }
        VCALL(a4, 71)(a4, &local_48);
        v20 = local_48;
        if (v20 != 0) {
            sub_1413fb3a0(a3, v20);
        }
    } else if (v2 == 34) {
        sub_145302b30(local_64, 1);
        sub_142cf4ab0(a3, *(uint32_u *)&g_14abbef40);
        sub_140133500(*(uint8_t *)local_64, *(uint8_t *)&local_64[1]);
        if (v5 != NULL) {
            v21 = (struct s_1413fac20_38 *)sub_1450e1520(v5->f0x9c_32);
            if (v21 != NULL) {
                v22 = (struct s_1413fac20_39 *)v21->f0x88_64;
                if (__builtin_expect(!!(v22 == NULL), 0)) {
                    v23 = 0;
                } else {
                    v23 = v22->f0x20_64;
                }
                v17 = ((struct s_1402112f0_0 *)(*(ptr_u *)&local_64[4]));
                a3->f0x1010_64 = v23;
            }
        }
    }
    if ((uint8_t)sub_1413fafe0(v2) != 0) {
        v24 = sub_144f3aef0(*(uint32_u *)(*(uint64_u *)&local_64[12] + 156));
        if (v24 != 0) {
            sub_145478af0(((void *)(v24 + 16)), 220, *(uint32_u *)&g_14abbef40);
        }
    }
    if (v2 == 70 || v2 == 7) {
        if (a4->f0x10_32 == 271) {
            *(uint128_t *)(((char *)((void *)v17)) + 816) = *(uint128_t *)(((char *)((void *)a4)) + 224);
        }
    } else if (v2 == 78) {
        sub_145302b30(local_64, 1);
        sub_142cf4af0(a3, *(uint32_u *)&g_14abbef40);
        sub_140133500(*(uint8_t *)local_64, *(uint8_t *)&local_64[1]);
    }
    v25 = sub_1403e33b0(a4);
    if ((int32_t)v25 > (int32_t)sub_141130340(v17)) {
        v26 = sub_1403e33b0(a4);
        v27 = ((uint32_t (*)(FD_ANYARGS))VCALL(a4, 3))(a4);
        sub_1413fb020(a3, (int32_t)v26 < v27 ? (uint32_t)v26 : (uint32_t)v27);
        a3->f0x132c_32 = v26;
    }
    sub_1413fb120(((struct s_1400016d0_33 *)(v17->f0x58_64)), a3, a4);
    v17->f0x540_32 = a4->f0x10_32;
    if (v11 != NULL) {
        a3->f0xf78_64 = v11->f0x20_64;
        *(v256_u *)(((char *)((void *)a3)) + 3928) = *(v256_u *)v11;
        a3->f0xf80_32 = v11->f0x28_32;
    }
    sub_1413fafb0(a3);
    return;
}

void sub_1413fafb0(struct s_1413fb0d0_0 *a1)
{
    sub_1413fb0d0(a1);
    sub_1413fb280(a1);
    sub_1413fb3b0(a1);
    sub_1413fb5e0(a1); return;
}

int8_t sub_1413fafe0(uint32_t a1)
{
    struct s_1413fafe0_32 *v1;
    struct s_1413fafe0_33 *v2;

    if (a1 != 0) {
        v1 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14abb6910));
        v2 = (struct s_1413fafe0_33 *)sub_140132650(v1->f0x8_32, ((void *)(v1->f0x10_64)), a1);
        if (v2 != NULL) {
            return (v2->f0x2_8 & 0x20) >> 5;
        }
    }
    return 0;
}

uint64_t sub_1413fb020(struct s_1413fb020_0 *a1, uint32_t a2)
{
    struct s_1413fb020_32 *v1;
    struct s_1413fb070_0 *v2;

    a1->f0x1328_32 = a2;
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_1413fb070_0 *)sub_144fa1860(*(uint32_u *)(v1->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v1->f0x8_32 + 156));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return   (uint64_t)v2;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1413fb070)(v2, a2)));
}

void sub_1413fb070(struct s_1413fb070_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!((int32_t)a1->f0x14_32 < (int32_t)a2), 0)) {
        sub_1413fb0b0(a1, (uint32_t)a2, 2);
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!((int32_t)a1->f0x18_32 < (int32_t)a2), 0)) {
        a1->f0x18_32 = a2;
    }
    return;
}

void sub_1413fb0b0(struct s_1413fb0b0_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0x14_32 = a2;
    a1->f0x1c_32 = a3;
    if (a3 == 2) {
        a1->f0x18_32 = a2;
    }
    return;
}

void sub_1413fb0d0(struct s_1413fb0d0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a1->f0x12d8_64;
    if (((uint8_t)v1 & 0x40) == 0) {
        v2 = a1->f0x124c_32;
        if (v2 != 0) {
            sub_1413fb890(a1, v2, a1->f0x1258_32);
            v1 = a1->f0x12d8_64;
        }
        a1->f0x12d8_64 = v1 | 0x40;
    }
    return;
}

void sub_1413fb120(struct s_1413fb120_0 *a1, struct s_1413fb120_1 *a2, struct s_1413fb120_2 *a3)
{
    struct s_1413fb120_32 *v1;
    int32_t v2;
    uint32_t v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1413fb120_32 *)sub_144fdf400(a1->f0x9c_32);
    if (VCALL(a3, 64)(a3, a1, 1)   == 0) {
        v2 = a2->f0x1330_32;
    } else {
        v3 = *(uint32_u *)(sub_14037f2f0(a3->f0x10_32, a3->f0x38_32, ((struct s_140067900_33 *)(v1->f0xd40_64)), 1) + 24);
        a2->f0x1330_32 = v3;
        v2 = v3;
    }
    if (__builtin_expect(!!(v2 > 1), 0)) {
        if ((uint8_t)sub_140b68330(a1, ((struct class_14626b050 *)(a3)), 0) == 0) {
            a2->f0x1330_32 = 1;
        }
    }
    return;
}

void sub_1413fb1b0(struct s_1413fb1b0_0 *a1, uint32_t a2)
{
    a1->f0xf90_32 = a2;
    a1->f0x12db_8 = a1->f0x12db_8 | 8;
    return;
}

void sub_1413fb1c0(struct s_1413fb1c0_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a2 != 0) {
        a1->f0xf88_32 = a2;
        if (a3 != 0) {
            a1->f0xf90_32 = a3;
        }
        a1->f0x12db_8 = a1->f0x12db_8 | 8;
    }
    return;
}

int32_t class_14621d5c0::vf3()
{
    int32_t v1, v2;

    v1 = this->f0xe0_32;
    if (__builtin_expect(!!(v1 > -1), 0)) {
        return v1;
    }
    v2 = this->f0xc0_32;
    if (__builtin_expect(!!(v2 != 3), 0)) {
        if (__builtin_expect(!!(v2 > 18), 0)) {
            if (__builtin_expect(!!(v2 < 60), 0)) {
                if (v2 == 55 || v2 == 19) {
                    return 285;
                }
                if ((uint32_t)(v2 - 23) > 1) {
                    return 265;
                }
                return 44;
            }
            if (__builtin_expect(!!(v2 <= 74), 1)) {
                if (v2 == 60) {
                    return 287;
                }
                if (v2 != 63) {
                    return 265;
                }
                return 331;
            }
            if (v2 == 75 || v2 == 89) {
                return 286;
            }
            if (__builtin_expect(!!((uint32_t)(v2 - 101) > 3), 0)) {
                return 265;
            }
        } else if (v2 != 2) {
            if ((uint32_t)(v2 - 5) > 1) {
                return 265;
            }
            return 266;
        }
        return 132;
    }
    return 130;
}

void sub_1413fb280(struct s_1413fb280_0 *a1)
{
    struct s_1413fb280_32 *v1;
    uint64_t v2;
    uint32_t v3, v14;
    struct s_1413fb280_33 *v4;
    struct s_1413fb280_34 *v5;
    int32_t v6;
    void *v7;
    struct s_1413fb280_35 *v8;
    bool v9;
    uint8_t v10;
    struct s_1413fb280_36 *v11;
    struct s_1413fb280_38 *v12;
    struct s_1413fb280_37 *v13;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = v1->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v1->f0x8_32;
    local_48 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_48, &local_38);
    *(uint128_t *)(((char *)((void *)a1)) + 4624) = local_38;
    v3 = *(uint32_u *)(v2 + 156);
    v4 = (struct s_1413fb280_33 *)sub_144da10f0(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1413fb280_34 *)v4->f0x650_64;
    v6 = v5->f0x10_32;
    if (v6 < 0) {
        return;
    }
    v7 = *(ptr_u *)(((char *)((void *)v5)) + ((int64_t)v6 << 3) + 32);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1413fb280_35 *)sub_144e23bb0(v3);
    v9 = v8 == NULL;
    if (v9) {
        v10 = 0;
    } else {
        v10 = v8->f0x10_8 & 1;
    }
    v11 = (struct s_1413fb280_36 *)VCALL(v7, 67)(v7, 0);
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        return;
    }
    if ((int8_t)v11->f0x54_8 >= 0) {
        return;
    }
    if (__builtin_expect(!!(v10 == 0), 0)) {
        if (v9) {
            return;
        }
        v12 = (struct s_1413fb280_38 *)sub_140b908e0(v8->f0x170_32);
        if (v12 == NULL) {
            return;
        }
        if ((int8_t)v12->f0x54_8 > -1) {
            return;
        }
    }
    v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
    v14 = (uint32_t)(((uint64_t)v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
    a1->f0xf40_32 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    return;
}

void sub_1413fb3a0(struct s_1413fb3a0_0 *a1, uint32_t a2)
{
    a1->f0xf94_32 = a2;
    a1->f0x12db_8 = a1->f0x12db_8 | 8;
    return;
}

void sub_1413fb3b0(struct s_1413fb3b0_0 *a1)
{
    uint32_t v1, v5, v6, v7, v8, v10, v11;
    uint64_t v2, v13;
    uint8_t v3;
    struct s_1413fb3b0_32 *v4;
    struct s_1413fb3b0_33 *v9;
    void *v12, *v14;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];

    v1 = a1->f0x68_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v7 = ((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5);
            v3 = (v4->f0x0_64 != 0) & (v7 == 0);
        }
    }
    v8 = a1->f0x0_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) != 0) {
        return;
    }
    if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
        v12 = (void *)v9->f0x0_64;
        if (((v3 ^ 1) | (v12 == NULL)) == 0) {
            v13 = v10 * v9->f0x8_32;
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 64)), &local_b8);
            v14 = ((char *)(v12)) + v13;
            local_d8 = *(uint128_t *)(((char *)(v14)) + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v15 = v_shuffle32x4(v_fsub32x4(local_b8, local_c8), 0, 0, 1, 6, 3);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            sub_144ef49b0(((void *)(sub_144fa1020(*(uint32_u *)(((char *)(v14)) + 156)))), 1, local_a8);
            v19 = v_shuffle32x4(0, *(uint128_u *)&local_a8[16], 4, 5, 2, 7);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(rsqrtps(v18), v15), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22), v_fmul32x4(rsqrtps(v22), v19), 0x3f800000)), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(u128(0x3f5db22d3f5db22d, 0x3f5db22d3f5db22d), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                a1->f0x12d8_8 = a1->f0x12d8_8 | 2;
            }
        }
    }
    return;
}

void sub_1413fb5e0(struct s_1413fb5e0_0 *a1)
{
    uint32_t v1, v2, v5, v6, v7, v10, v11, v12, v13;
    struct s_1413fb5e0_33 *v3;
    struct s_1413fb5e0_32 *v4;
    uint64_t v8, v14, v20;
    struct s_1413fb5e0_34 *v9;
    uint128_t v15, v16, v18, v19, v21, v22, v25, v28, v29;
    float v17, v23, v24, v26, v27, v30, v31;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x1250_32;
    if (((v1 == 90) | (uint8_t)sub_141fd3330(v1)) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f3add0(a1, 25) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144f3add0(a1, 26) != 0) {
        return;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_1413fb5e0_33 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = a1->f0x68_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0x30_32;
    v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    v12 = (v11 >> 17) & 0x3ff;
    v13 = (v11 & v10) ^ v10;
    v14 = (((v7 >> 22) ^ v12) | v13) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
    if (v3 != NULL && v14 != 0) {
        local_98 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_98, &local_78);
        local_a8 = *(uint128_t *)(v14 + 112);
        sub_144dc3790(&local_a8, &local_88);
        v15 = local_88;
        v16 = local_78;
        v17 = *(float_u *)&g_149dc54c8;
        v18 = v_fsub32x4(v16, v15);
        v19 = v_fmul32x4(v18, v18);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > v17 * v17) {
            v20 = *(uint64_u *)atan2f;
            v21 = ((fn_t)v20)(&local_a8, &local_88, v13, v12);
            v22 = v_fsub32x4(v15, v16);
            v23 = as_f32((uint32_t)v21) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v20))(v18, v_shuffle32x4(v22, v22, 1, 1, 3, 3)));
            v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v25 = fmodf(v24 + v23, 6.2831855f);
            v26 = as_f32((uint32_t)v25) - v24;
            v27 = *(float_u *)&g_149dc54cc;
            v28 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v26 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v25, as_u32(v26 * 57.295776f), 0, 32));
            v29 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
            v30 = *(float_u *)&g_149dc54e4;
            v31 = (f32_max_x86(as_f32((uint32_t)v29), as_f32((uint32_t)v28)) - v30) / (*(float_u *)&g_149dc54e8 - v30);
            a1->f0x1244_f32 = f32_fma(as_f32((uint32_t)(~insert128(v29, (uint32_t)-(int32_t)(v31 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v31)), 0, 32))), *(float_u *)&g_149dc54d0 - v27, v27);
        }
    }
    return;
}

void sub_1413fb890(struct s_1413fb890_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v6, v22;
    uint32_t v2, v8, v11, v12, v13, v15, v18, v21, v24, v25, v27, v31, v32, v39;
    struct s_1413fb890_33 *v5;
    struct s_1413fb890_32 *v7, *v19, *v20;
    struct s_1413fb890_35 *v9;
    struct s_1413fb890_34 *v10;
    struct s_1413fb890_36 *v14;
    struct s_1413fb890_38 *v16;
    uint8_t v17;
    struct s_1413fb890_39 *v23;
    void *v26, *v28, *v38, *v42;
    struct s_1413fb890_41 *v29;
    struct s_1413fb890_40 *v30;
    uint128_t v33, v34, v35, v43;
    float v36, v37;
    struct s_144ef62d0_0 *v40;
    struct s_1413fb890_42 *v41;
    uint128_t local_c8;
    uint8_t local_b8;
    uint128_t local_78;
    uint128_t local_68;

    if ((uint8_t)sub_1405e4840(a1) != 0) {
        v1 = sub_1443bba10(a3);
        if ((uint8_t)sub_144f3ad40(a1) == 0 && (uint8_t)v1 != 0) {
            return;
        }
    }
    v2 = a1->f0x125c_32;
    a1->f0x1254_32 = a1->f0x1250_32;
    a1->f0x1260_32 = v2;
    a1->f0x125c_32 = 0;
    if ((uint8_t)sub_144f3add0(a1, 31) != 0) {
        sub_1402112f0(a1);
    }
    v3 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 4808;
    *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    if (a1->f0x124c_32 == 0) {
        a1->f0x124c_32 = a2;
        if ((uint8_t)sub_141fd3480(a2) != 0) {
            a1->f0x1258_32 = a3;
        }
    }
    if (a2 != 40) {
        if ((uint8_t)sub_141fd3330(a2) == 0) goto L_b17;
    } else {
        a1->f0x12ac_32 = *(uint32_u *)&g_14abbef40;
        if ((uint8_t)sub_141fd3330(40) == 0) goto L_b22;
    }
    v4 = a1->f0x12d8_64;
    if ((((uint8_t)v4 | (uint8_t)sub_140377170(v4)) & 1) == 0) {
        v5 = (struct s_1413fb890_33 *)sub_144f3af40(a1->f0x0_32, ((void *)(a1->f0x1018_64)), 0);
        if (v5 == NULL) {
            sub_140afc670(a1, 1);
        } else {
            v6 = ((uint64_t)(sub_144f01400(v5->f0x9c_32)));
            if (v6 == 0) {
                sub_140afc670(a1, 1);
            } else if ((uint8_t)sub_142cf62b0(((struct s_1402112f0_0 *)(v6 + 16))) == 0) {
                sub_140afc670(a1, 1);
            }
        }
    }
L_b17:
    if (a2 == 41) {
        a1->f0x12d9_8 = a1->f0x12d9_8 | 0x10;
    } else if (a2 == 2) {
        if (a3 == 0xc44a908a) {
            a1->f0x12d9_8 = a1->f0x12d9_8 | 0x10;
        } else if (a3 == 0xaea3e894) {
            a1->f0x12d9_8 = a1->f0x12d9_8 | 0x10;
        }
    }
L_b22:
    a1->f0x1250_32 = a2;
    if ((uint8_t)sub_141fd3480(a2) != 0) {
        a1->f0x125c_32 = a3;
        a1->f0x1264_32 = a3;
    }
    v7 = (struct s_1413fb890_32 *)a1->f0x1018_64;
    if (v7 != NULL) {
        if ((uint8_t)sub_14143d0e0(a2) != 0) {
            v8 = a1->f0x0_32;
            if (v8 == 0x1ffff) {
                v9 = NULL;
            } else {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v11 = v8 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v10->f0x30_32) != 0) {
                    v9 = NULL;
                } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                    v9 = NULL;
                } else {
                    v9 = (struct s_1413fb890_35 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
                }
            }
            sub_14546b690(((char *)((void *)v7)) + 16, v9);
            if (__builtin_expect(!!(a2 == 2), 0)) {
                v13 = a1->f0x68_32;
                v14 = (struct s_1413fb890_36 *)sub_144f200a0(v13);
                if (v14 != NULL) {
                    if ((uint8_t)sub_1452cbad0(v14->f0x9c_32) != 0) {
                        v15 = *(uint32_u *)(((char *)(sub_144f200a0(v13))) + 156);
                        sub_1453aaed0(&local_b8, v15);
                        v16 = (struct s_1413fb890_38 *)sub_144f3aef0(v9->f0x9c_32);
                        if (v16 != NULL) {
                            v17 = local_b8;
                            v18 = (uint32_t)sub_145dac620(v16, v17);
                            if (v18 != 0) {
                                if (v18 >= (uint32_t)sub_143c8d580(v16, v17)) {
                                    v19 = (struct s_1413fb890_32 *)a1->f0x1018_64;
                                    v19->f0x34_32 = (uint32_t)sub_1419e3b20(v16->f0xb04_32, ((void *)(v16->f0xb08_64)), v17);
                                    goto L_b35;
                                }
                            }
                            v20 = (struct s_1413fb890_32 *)a1->f0x1018_64;
                            v20->f0x30_32 = (uint32_t)sub_141b5f140(v16->f0xb04_32, ((void *)(v16->f0xb08_64)), v17);
                        }
                    }
                }
            }
        }
    }
L_b35:
    v21 = a1->f0x68_32;
    v22 = (uint64_t)v21 & 0x1ffff;
    if (v22 == 0x1ffff) {
        a1->f0x1238_32 = 0x4cbebc20;
        return;
    }
    v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
    if (v23 == NULL) {
        a1->f0x1238_32 = 0x4cbebc20;
        return;
    }
    v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
    if (((v24 >> 17) & 0x3ff) != v21 >> 22) {
        a1->f0x1238_32 = 0x4cbebc20;
        return;
    }
    v25 = v23->f0x30_32;
    if ((v24 & v25) != v25) {
        a1->f0x1238_32 = 0x4cbebc20;
        return;
    }
    v26 = (void *)v23->f0x0_64;
    if (v26 == NULL) {
        a1->f0x1238_32 = 0x4cbebc20;
        return;
    }
    v27 = a1->f0x0_32;
    v28 = ((char *)(v26)) + (uint32_t)v22 * v23->f0x8_32;
    if (v27 == 0x1ffff) {
        v29 = NULL;
    } else {
        v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v31 = v27 & 0x1ffff;
        v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
        if (__builtin_expect(!!((~v32 & v30->f0x30_32) != 0), 1)) {
            v29 = NULL;
        } else if ((v32 & 0x7fe0000) != (v27 & 0xfffe0000)) {
            v29 = NULL;
        } else {
            v29 = (struct s_1413fb890_41 *)(v31 * v30->f0x8_32 + v30->f0x0_64);
        }
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 64)), &local_68);
    local_c8 = *(uint128_t *)(((char *)((void *)v29)) + 112);
    sub_144dc3790(&local_c8, &local_78);
    v33 = v_fsub32x4(local_78, local_68);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
    v37 = as_f32(rsqrtss(as_u32(v36)));
    a1->f0x1238_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v36), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36), 0, 32);
    if (*(uint8_t *)(((char *)(v28)) + 48) != 3) {
        return;
    }
    v38 = ((char *)(v28)) + 156;
    v39 = *(uint32_u *)v38;
    if ((uint8_t)sub_1452cbad0(v39) == 0) {
        return;
    }
    if (a1->f0x125c_32 == 0xce2a853b) {
        sub_140733da0(v29->f0x9c_32, 23, v39, 0);
    }
    v40 = (struct s_144ef62d0_0 *)sub_144e59150(v29->f0x9c_32);
    if ((uint8_t)sub_144ef62d0(v40, 0) != 0 && a2 <= 31 && ((uint32_t)0x84200000 >> (a2 & 0x1f)) & 1) {
        sub_14156dcf0(((struct s_140a4e4b0_38 *)(v28)), 2, (__clobbered_r8 & 0xffffffffffffff00) | 1, v29, 0);
    }
    if ((uint8_t)sub_141a74660(a2) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1401325d0(a2, a3) == 0), 1)) {
            return;
        }
        sub_140733da0(v29->f0x9c_32, 15, *(uint32_u *)v38, 0); return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(&local_b8)));
    sub_145224ba0(((struct s_1401013c0_1 *)(&local_b8)), ((struct s_1400016d0_33 *)(v28)), 0);
    v41 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v42 = (void *)sub_1451585e0(*(uint32_u *)(v41->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v41->f0x8_32 + 156));
    if (v42 == NULL) {
        return;
    }
    v43 = sub_145158630(v42, 2, &local_b8);
    if (!(f32_max_x86(as_f32((uint32_t)v43), as_f32((uint32_t)sub_145158630(v42, 1, &local_b8))) > 0.0f)) {
        return;
    }
    sub_140733da0(v29->f0x9c_32, 15, *(uint32_u *)v38, 0);
    return;
}

void sub_1413fbe30(struct s_1413fbe30_0 *a1, struct s_1413fbe30_1 *a2, void *a3, struct s_1413fbe30_3 *a4, uint8_t a5)
{
    struct s_144ef62d0_0 *v1;
    struct s_1413fbe30_32 *v2;
    uint64_t v3, v7;
    struct s_1413fbe30_34 *v4, *v9, *v10, *v11;
    struct s_1413fbe30_35 *v5;
    struct s_1413fbe30_33 *v6;
    struct s_14532e230_0 *v8;
    uint8_t local_3a[2];

    if (a2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a5 != 0), 0)) {
        v1 = (struct s_144ef62d0_0 *)sub_144e59150(a1->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)sub_144ef62d0(v1, 0) != 0), 0)) {
            return;
        }
    }
    sub_145302b30(local_3a, 1);
    v2 = (struct s_1413fbe30_32 *)sub_144ef6110(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = ((uint64_t)(sub_144f81f90(v2->f0x128_32)));
        if (a4 != NULL) goto L_b5;
        if (v3 != 0) {
            sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
            return;
        }
    } else if (a4 != NULL) {
        v3 = 0;
        goto L_b5;
    }
    v4 = (struct s_1413fbe30_34 *)a2->f0x1018_64;
    v5 = NULL;
    goto L_b20;
L_b5:
    v6 = (struct s_1413fbe30_33 *)sub_144ef6110(a4->f0x9c_32);
    if (v6 != NULL) {
        v7 = ((uint64_t)(sub_144f81f90(v6->f0x128_32)));
    } else {
        v7 = 0;
    }
    if (__builtin_expect(!!(v3 != v7), 1)) {
        sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
        return;
    }
    v4 = (struct s_1413fbe30_34 *)a2->f0x1018_64;
    v8 = (struct s_14532e230_0 *)sub_144f013e0(a4->f0x9c_32);
    if (v8 == NULL) {
        v5 = NULL;
    } else {
        v9 = (struct s_1413fbe30_34 *)sub_1413fc000(v8);
        v5 = (struct s_1413fbe30_35 *)sub_14532e230(v8);
        if (v9 != NULL) {
            v10 = v9;
            goto L_b10;
        }
    }
L_b20:
    v11 = (struct s_1413fbe30_34 *)sub_1413fc6d0(a3, a1);
    v9 = v11 != NULL ? v11 : v4;
    if (v9 != NULL) {
        v10 = NULL;
    } else {
        v9 = (struct s_1413fbe30_34 *)sub_1413fc510();
        if (v5 != NULL) {
            sub_141705fc0(v5, a1);
        }
        if (v9 == NULL) {
            sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
            return;
        }
        v10 = NULL;
    }
L_b10:
    sub_1413fc020(a2, v9, 0, 0, 13);
    if (v5 != NULL && v10 != v9) {
        sub_1413fc020(v5, v9, 0, 0, 13);
        if ((v5->f0x12d9_8 & 0x40) != 0) {
            v9->f0x38_8 = 1;
        }
    }
    sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
    return;
}

void *sub_1413fc000(struct s_14532e230_0 *a1)
{
    struct s_1413fc000_32 *v1;
    void *v2;

    v1 = (struct s_1413fc000_32 *)sub_14532e230(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x1018_64;
    }
    return v2;
}

void sub_1413fc020(struct s_1413fc020_0 *a1, struct s_1413fc020_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1413fc020_1 *v1, *v9;
    uint32_t v2, v6, v7, v8, v14, v15, v16, v18, v20, v23, v29, v32, v33, v34, v37, v38;
    uint64_t v3, v17, v19, v21, v26, v30;
    struct s_141235c50_0 *v4;
    struct s_1413fc020_32 *v5;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_141235c50_1 *v12, *v24;
    struct s_1413fc020_35 *v13;
    bool v22;
    uint8_t v25;
    void *v27;
    struct s_1413fc020_33 *v28;
    struct s_1413fc020_34 *v31;
    struct s_1413fc470_1 *v35, *v39;
    struct s_1413fc020_36 *v36;
    uint8_t local_50[16];

    v1 = (struct s_1413fc020_1 *)a1->f0x1018_64;
    if (v1 == a2) {
        return;
    }
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        v3 = a4;
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v2 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        v8 = ~v7 & v5->f0x30_32;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v3 = v8;
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = v8;
            v4 = NULL;
        } else {
            v4 = (struct s_141235c50_0 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
            v3 = v8;
        }
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1413fc330(v1, v4);
        v9 = (struct s_1413fc020_1 *)a1->f0x1018_64;
        if (__builtin_expect(!!(v9->f0x28_32 == 0), 1)) {
            v10 = (struct s_1450cb0e0_0 *)v9->f0x10_64;
            if (v10 != NULL) {
                sub_1450cb0e0(v10, ((char *)((void *)v9)) + 16);
            }
            v9->f0x10_64 = 0;
            v11 = (struct s_1450cb0e0_0 *)v9->f0x8_64;
            if (v11 != NULL) {
                sub_1450cb0e0(v11, ((char *)((void *)v9)) + 8);
            }
            v9->f0x8_64 = 0;
            v12 = (struct s_141235c50_1 *)v9->f0x0_64;
            if (v12 != NULL) {
                sub_1450cb0e0(v12, v9);
            }
            v9->f0x0_64 = 0;
            v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fd2b0));
            v14 = ((uint64_t)v9 - v13->f0x0_64) / v13->f0x8_32;
            v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
            v16 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
            v17 = v13->f0x20_64;
            v18 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
            v19 = v16 & 0x1ffff;
            v20 = v16 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v13->f0x28_64 + (v19 << 2)) = ((uint32_t)v17 & 0x1ffff) | v20;
                v21 = atomic_cas64((uint64_t)&v13->f0x20_64, v17, ((v17 & 0xffffffff00000000) | v19) + 0x100000000);
                v22 = v17 == v21;
                if (v17 != v21) {
                    v17 = v22 ? v17 : v21;
                } else {
                    break;
                }
            }
            if (__builtin_expect(!!(v13->f0x18_64 != 0), 0)) {
                sub_140189080(v13, v9);
                v3 = __clobbered_r9;
            } else {
                v3 = 0xffffffff00000000;
            }
            a1->f0x1018_64 = 0;
        } else {
            v3 = __clobbered_r9;
        }
    }
    if (a2 == NULL) {
        a1->f0x1018_64 = 0;
    } else {
        v23 = a5;
        v24 = (struct s_141235c50_1 *)a2->f0x0_64;
        if (__builtin_expect(!!(v24 == NULL), 0)) {
            v25 = 0;
        } else {
            v26 = sub_141235c50(v4, v24, 0, v3);
            v25 = (uint8_t)v26 ^ 1;
        }
        a1->f0x12c5_8 = v25;
        a1->f0x1018_64 = (uint64_t)a2;
        sub_1413fc380(a2, v4, a3, (uint8_t)a4, v23);
        v27 = (void *)sub_144f200a0(a1->f0x68_32);
        if (__builtin_expect(!!(v27 == NULL), 1)) {
            return;
        }
        sub_145324580(((struct s_140d885d0_0 *)(local_50)), v27);
        v28 = (struct s_1413fc020_33 *)sub_14050b990(((struct s_140d885d0_0 *)(local_50)));
        if (v28 == NULL) {
            sub_145324a90(((struct s_140006c10_32 *)(local_50)));
            return;
        }
        v29 = v28->f0xc_32;
        if (v29 == 0x1ffff) {
            v30 = 0;
        } else {
            v31 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v32 = v29 & 0x1ffff;
            v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
            if ((~v33 & v31->f0x30_32) != 0) {
                v30 = 0;
            } else if ((v33 & 0x7fe0000) != (v29 & 0xfffe0000)) {
                v30 = 0;
            } else {
                v30 = v32 * v31->f0x8_32 + v31->f0x0_64;
            }
        }
        if (v30 != (uint64_t)v4) {
            sub_145324a90(((struct s_140006c10_32 *)(local_50)));
            return;
        }
        v34 = a1->f0x0_32;
        if (v34 == 0x1ffff) {
            v35 = NULL;
        } else {
            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v37 = v34 & 0x1ffff;
            v38 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2));
            if ((~v38 & v36->f0x30_32) != 0) {
                v35 = NULL;
            } else {
                if ((v38 & 0x7fe0000) == (v34 & 0xfffe0000)) {
                    v39 = (struct s_1413fc470_1 *)(v37 * v36->f0x8_32 + v36->f0x0_64);
                    sub_1413fc470(v28, v39);
                    sub_145324a90(((struct s_140006c10_32 *)(local_50)));
                    return;
                }
                v35 = NULL;
            }
        }
        sub_1413fc470(v28, v35);
        sub_145324a90(((struct s_140006c10_32 *)(local_50)));
    }
    return;
}

void sub_1413fc330(struct s_1413fc330_0 *a1, void *a2)
{
    struct s_1409928d0_0 *v1;

    a1->f0x28_32 = a1->f0x28_32 - 1;
    v1 = (struct s_1409928d0_0 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL && a1->f0x48_8 == 1), 0)) {
        sub_1409928d0(v1, a2, 0);
        if ((int32_t)sub_1454c6bf0(((struct class_1465ad8c0 *)(a1->f0x40_64 + 32))) <= 0) {
            a1->f0x40_64 = 0;
        }
    }
    return;
}

void sub_1413fc380(struct s_1413fc380_0 *a1, struct s_1413fc380_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3;
    struct s_1403e6780_0 *v4;
    struct s_1413fc380_32 *v5, *v6, *v7;

    v1 = a5;
    v2 = a1->f0x28_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_14546b690(a1, a2);
        sub_14546b690(((char *)((void *)a1)) + 16, a2);
        v3 = a1->f0x28_32;
        a4 = (uint32_t)a4;
    }
    a1->f0x28_32 = v3 + 1;
    if (__builtin_expect(!!((uint8_t)a4 == 0), 1)) {
        return;
    }
    v4 = (struct s_1403e6780_0 *)sub_1403e6730(a2->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = (struct s_1413fc380_32 *)a1->f0x40_64;
        if (v5 != NULL) {
            sub_143b6ba40(((struct class_1465ad820 *)(v5)), a2); return;
        }
    } else {
        v6 = (struct s_1413fc380_32 *)sub_1403e6780(v4, 0);
        v5 = (struct s_1413fc380_32 *)a1->f0x40_64;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            if (v5 == v6) {
                return;
            }
            if (v6 == NULL) {
                sub_143b6ba40(((struct class_1465ad820 *)(v5)), a2); return;
            }
            sub_1409928d0(v6, a2, 0);
            v5 = (struct s_1413fc380_32 *)a1->f0x40_64;
            sub_143b6ba40(((struct class_1465ad820 *)(v5)), a2); return;
        }
        if (v6 != NULL) {
            a1->f0x40_64 = (uint64_t)v6;
            a1->f0x48_8 = 0;
            return;
        }
    }
    if ((uint8_t)a3 != 0) {
        v7 = (struct s_1413fc380_32 *)sub_143b6b9d0(a2);
        if (v7 != NULL) {
            v7->f0x12e9_8 = v7->f0x12e9_8 & 0xfb;
            sub_14127f310(((struct class_1465ad820 *)(v7)), v1);
            a1->f0x40_64 = (uint64_t)v7;
            a1->f0x48_8 = 1;
        }
    }
    return;
}

void sub_1413fc470(struct s_1413fc470_0 *a1, struct s_1413fc470_1 *a2)
{
    uint32_t v1, v3, v7;
    struct s_1413fc470_32 *v2;
    struct s_144f01450_0 *v4;
    uint64_t v5;
    struct s_1413fc470_33 *v6;

    if (a2 == NULL) {
        a1->f0xc_32 = 0x1ffff;
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        a1->f0xc_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v4 = (struct s_144f01450_0 *)sub_144f013e0(a2->f0x9c_32);
        if (v4 == NULL) {
            v1 = 0x1ffff;
        } else {
            v5 = ((uint64_t)(sub_1410931b0(v4)));
            if (v5 == 0) {
                v1 = 0x1ffff;
            } else {
                v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499fd2b0));
                v7 = (uint32_t)((v5 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
                v1 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            }
        }
    }
    a1->f0x4_32 = v1;
    return;
}

void *sub_1413fc510(void)
{
    struct s_1413fc510_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fd2b0));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                sub_1413fc5b0(((struct s_1413fc5b0_0 *)(v10)));
                return v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return NULL;
}

struct s_1413fc5b0_0 *sub_1413fc5b0(struct s_1413fc5b0_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    sub_1413fc5e0(a1);
    return a1;
}

void sub_1413fc5e0(struct s_1413fc5e0_0 *a1)
{
    struct s_1452dfd90_0 *v1;
    struct s_1452dfd90_0 *v2;
    struct s_1452dfd90_0 *v3;

    if (a1->f0x0_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x0_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, a1);
        }
        a1->f0x0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (a1->f0x8_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)a1->f0x8_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 8);
        }
        a1->f0x8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (a1->f0x10_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_1452dfd90_0 *)a1->f0x10_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, ((char *)((void *)a1)) + 16);
        }
        a1->f0x10_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x40_64 = 0;
    a1->f0x48_8 = 0;
    a1->f0x38_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    return;
}

void *sub_1413fc6d0(void *a1, struct s_144fe0120_0 *a2)
{
    struct s_1413fc6d0_32 *v1;
    int32_t v2, v5, v6, v12, v13, v14, v15, v16, v20, v21, v22, v23;
    uint64_t v3, v11, v19;
    void *v4, *v7, *v8;
    struct s_1413fc6d0_34 *v9;
    struct s_144f01450_0 *v10;
    struct s_1413fc6d0_33 *v17;
    struct s_144f01450_0 *v18;
    uint8_t local_4a[10];

    *(ptr_u *)&local_4a[2] = a1;
    sub_145302b30(local_4a, 1);
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499fd2b0));
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                v7 = NULL;
                sub_140133500(*(uint8_t *)local_4a, *(uint8_t *)&local_4a[1]);
                return v7;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        v7 = NULL;
        sub_140133500(*(uint8_t *)local_4a, *(uint8_t *)&local_4a[1]);
        return v7;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v8 = (void *)v1->f0x0_64;
        do {
            v7 = ((char *)(v8)) + v1->f0x8_32 * (uint32_t)v3;
            v9 = ((struct s_140001440_32 *)(*(ptr_u *)v7));
            if (v9 != NULL) {
                v10 = (struct s_144f01450_0 *)sub_144f013e0(v9->f0x9c_32);
                if (v10 != NULL) {
                    v11 = sub_145456240(v10);
                    if (v11 == *(uint64_u *)&local_4a[2]) {
                        sub_140133500(*(uint8_t *)local_4a, *(uint8_t *)&local_4a[1]);
                        return v7;
                    }
                }
            }
            v12 = v3 + 1;
            v13 = v2 > v12 ? v2 : v12;
            v14 = v13 - 1;
            for (;;) {
                if (v14 == (uint32_t)v3) {
                    v3 = v13;
                    break;
                }
                v15 = (uint32_t)v3 + 1;
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                    v3 = v15;
                    break;
                }
                v3 = v15;
            }
        } while ((uint32_t)v3 != v2);
        v7 = NULL;
        sub_140133500(*(uint8_t *)local_4a, *(uint8_t *)&local_4a[1]);
        return v7;
    }
    v16 = v2;
    do {
        v7 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
        if (v17 != NULL) {
            v18 = (struct s_144f01450_0 *)sub_144f013e0(v17->f0x9c_32);
            if (v18 != NULL) {
                v19 = sub_145456240(v18);
                if (v19 == *(uint64_u *)&local_4a[2]) {
                    if ((uint8_t)sub_144fe0120(a2, v17, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                        sub_140133500(*(uint8_t *)local_4a, *(uint8_t *)&local_4a[1]);
                        return v7;
                    }
                    v16 = v1->f0xc_32;
                }
            }
        }
        v20 = v3 + 1;
        v21 = v16 > v20 ? v16 : v20;
        v22 = v21 - 1;
        for (;;) {
            if (v22 == (uint32_t)v3) {
                v3 = v21;
                break;
            }
            v23 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v23 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v23;
                break;
            }
            v3 = v23;
        }
    } while ((uint32_t)v3 != v2);
    v7 = NULL;
    sub_140133500(*(uint8_t *)local_4a, *(uint8_t *)&local_4a[1]);
    return v7;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/scene/scene_140fb8c20.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/renderer/renderer_141117a90.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/audio/audio_1419a9390.h"
#include "americas/src/sub_story/game/peds/peds_14347f1f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/network/network_145091b60.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/network_1452d9960.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/streaming/streaming_145418be0.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/audio/audio_1454640f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457c6630.h"

void sub_140d26e80(struct s_140d26e80_0 *a1, struct class_1462a8ca0 *a2)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_140d26e80_32 *v5;
    struct s_140d26e80_33 *v9;
    struct s_140d26e80_34 *v10;
    struct s_140d26e80_35 *v11;
    struct s_140d273d0_0 *v12;
    uint128_t v13, v15;
    struct s_140d26e80_36 *v14;
    struct s_1419a9390_0 *v16;
    uint8_t local_258[80];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;

    sub_141117a90(a1);
    sub_140d27180(a1);
    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 + 1;
        v3 = 0;
        do {
            v4 = *(uint64_u *)((void *)a1 + (v2 << 3) + 16);
            if (v4 != 0) {
                *(uint64_u *)(local_258 + ((int64_t)v3 << 3) + 240) = v4;
                v3 = v3 + 1;
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        while (v3 != 0) {
            v5 = *(ptr_u *)(local_258 + ((int64_t)v3 << 3) + 232);
            if ((v5->f0xd0_32 & 0x7ff) == 338) break;
            v6 = v5->f0x68_32;
            v3 = v3 - 1;
            if (v6 < 1) continue;
            v7 = (int64_t)v6 + 1;
            do {
                v8 = *(uint64_u *)((void *)v5 + (v7 << 3) + 16);
                if (v8 != 0) {
                    *(uint64_u *)(local_258 + ((int64_t)v3 << 3) + 240) = v8;
                    v3 = v3 + 1;
                }
                v7 = v7 - 1;
            } while (v7 > 1);
        }
    }
    v9 = (struct s_140d26e80_33 *)a1->f0x10_64;
    v10 = (struct s_140d26e80_34 *)a2->vt->vf58(a2);
    if (__builtin_expect(!!(v9 == NULL || v10 == NULL), 0)) {
        a1->f0x8ec_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144fe0120(v9, v10, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0), 0)) {
        if ((uint8_t)sub_140cad6d0(v9, v10, 1, 0, 0, 0, 1, 1, 1, 1) == 0) {
            a1->f0x8ec_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
    }
    v11 = (struct s_140d26e80_35 *)sub_144da10f0(v9->f0x9c_32);
    if (v11 != NULL) {
        v12 = (struct s_140d273d0_0 *)sub_1408b2870(v11->f0x660_64, 435);
        if (v12 != NULL) {
            local_178 = 0;
            local_1b8 = *(uint128_t *)((void *)v9 + 112);
            sub_144dc3790(&local_1b8, &local_188);
            v13 = local_188;
            local_1d8 = 0;
            local_1c8 = v13;
            sub_140fb96d0(a2, &local_1c8, &local_178, &local_1d8);
            sub_140d27260(v12, &local_178);
        }
        if (a1->f0x68_32 == 0) {
            v14 = NULL;
        } else {
            v14 = (struct s_140d26e80_36 *)a1->f0x20_64;
        }
        if (v14 != NULL) {
            if ((a1->f0xd0_32 & 0x1fc0000) == 0x500000 && (v14->f0xd0_32 & 0x7ff) == 434) {
                sub_140d27170(v14, v10);
            }
        }
    }
    if ((uint8_t)sub_144da28f0(v10->f0x9c_32) != 0) {
        local_168 = 0;
        local_1e8 = *(uint128_t *)((void *)v9 + 112);
        sub_144dc3790(&local_1e8, &local_198);
        v15 = local_198;
        local_208 = 0;
        local_1f8 = v15;
        sub_140fb96d0(a2, &local_1f8, &local_168, &local_208);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_168)) & 7) != 0) {
            v16 = (struct s_1419a9390_0 *)sub_144edb7b0(v9->f0x9c_32);
            if (v16 != NULL) {
                local_1a8 = local_168;
                sub_1419a9390(v16, &local_1a8);
            }
        }
    }
    a1->f0x8ec_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_140d27170(struct s_140d271c0_0 *a1, struct s_140d27a00_1 *a2)
{
    sub_140d271c0(a1, a2); return;
}

void sub_140d27180(struct s_140d27180_0 *a1)
{
    struct s_1452da260_0 *v1;
    uint64_t v2;

    sub_1407d3f70(a1, 0, 0);
    v1 = (struct s_1452da260_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_1452da260(v1);
        if (v2 != 0) {
            sub_1412f7050(v2 + 6016); return;
        }
    }
    return;
}

void sub_140d271c0(struct s_140d271c0_0 *a1, struct s_140d27a00_1 *a2)
{
    uint128_t v1;
    struct s_140d271c0_33 *v2;
    struct s_140d273d0_0 *v3;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!((uint8_t)sub_1405bb7f0(a1, 1) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        sub_140d27a00(&local_38, a2, a1->f0x10_64);
        v1 = local_38;
    }
    v2 = (struct s_140d271c0_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        v3 = (struct s_140d273d0_0 *)sub_1408b2870(v2->f0x660_64, 435);
        if (v3 != NULL) {
            local_48 = v1;
            sub_140d27310(v3, 4, &local_48, 0);
        }
    }
    return;
}

void sub_140d27260(struct s_140d273d0_0 *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_38[16];
    uint8_t local_28[24];

    if ((uint8_t)sub_140d272f0(a1, 3) != 0) {
        v1 = *(uint128_t *)a2;
        v2 = (uint64_t)local_28;
        v3 = 3;
        v4 = 0;
    } else {
        v1 = *(uint128_t *)a2;
        v2 = (uint64_t)local_38;
        v3 = 5;
        v4 = 1;
    }
    *(uint128_t *)v2 = v1;
    v5 = sub_140d27310(a1, v3, v2, v4);
    if (__builtin_expect(!!((uint8_t)sub_140d272e0((uint32_t)v5) != 0), 0)) {
        sub_14125c1c0(a1, 3); return;
    }
    return;
}

int8_t sub_140d272e0(uint32_t a1)
{
    return lshr8(3, (uint8_t)a1 & 0xf) & (a1 < 4);
}

int8_t sub_140d272f0(void *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144f982f0(*(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 1472)) ^ 1;
    return v1;
}

int32_t sub_140d27310(struct s_140d273d0_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    struct s_140d27310_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_140d27310_32 *)sub_140d273d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 3;
    } else {
        v2 = sub_140d27430(a1, v1, a2, a4);
        if ((uint32_t)v2 != 0) {
            if ((uint32_t)v2 != 1) {
                return v2;
            }
            sub_1454640f0(a1, 10, 1);
            sub_1454640f0(a1, 9, 1);
            v2 = (uint32_t)v2;
        }
        sub_1454640f0(a1, 11, 0);
        *(uint128_t *)((void *)a1 + 1456) = *(uint128_t *)a3;
        v3 = v1->f0xd0_32;
        if (!((v3 >> (a2 & 0x1f)) & 1)) {
            v1->f0xd0_32 = v3 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
        }
        v2 = (uint32_t)v2;
    }
    return v2;
}

void *sub_140d273d0(struct s_140d273d0_0 *a1)
{
    struct s_140d273d0_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    v1 = (struct s_140d273d0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145418be0(v2, (void *)a1 + 312);
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x70839abb)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}

int32_t sub_140d27430(struct s_140d27430_0 *a1, struct s_140d27430_1 *a2, int32_t a3, uint32_t a4)
{
    struct s_140d27430_35 *v1;
    uint32_t v2, v4, v6, v8, v17, v18;
    struct s_140d27430_36 *v3;
    uint64_t v5, v10, v12, v15, v16;
    bool v7;
    uint32_t v9, v11, v14;
    struct s_140d27430_37 *v13;
    uint8_t v19;
    struct s_14004d4a0_0 *v20;
    uint8_t local_168[40];
    uint8_t local_140[4];

    if ((uint8_t)sub_140d27700(a1) != 0) {
        return 3;
    }
    if (__builtin_expect(!!((*(uint32_u *)sub_140d27820(a1->f0x580_32) >> ((uint32_t)a3 & 0x1f)) & 1 || a1->f0x604_8 != 0), 0)) {
        return 2;
    }
    *(uint32_u *)local_140 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_140 = 0;
    }
    v1 = (struct s_140d27430_35 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1452d9960(v2, 7, local_140) != 0) {
        v3 = (struct s_140d27430_36 *)sub_144f3a1d0(v2);
        if (v3 != NULL) {
            if (v3->f0x880_32 == 0) {
                return 2;
            }
            if (v3->f0x790_32 != 0xd3146c26) {
                return 2;
            }
        }
    }
    if (a3 == 0) {
        v4 = v2;
    } else {
        if ((uint8_t)sub_144f3a020(v2, 1) != 0) {
            return 2;
        }
        v1 = (struct s_140d27430_35 *)a1->f0x10_64;
        v4 = v1->f0x9c_32;
    }
    v5 = sub_145451d40(v4, 182);
    if (__builtin_expect(!!((uint32_t)(a3 - 1) <= 1 && (uint8_t)v5 != 0), 1)) {
        return 2;
    }
    v6 = ror32((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 1);
    v7 = v6 == 2;
    if (__builtin_expect(!!(v6 <= 1), 1)) {
        v8 = a2->f0xd0_32;
        if (v8 != 0) {
            return (uint32_t)((int32_t)(31 - clz32(-v8 & v8)) <= a3) << 1;
        }
        return 0;
    }
    if (__builtin_expect(!!(v7), 1)) {
        v9 = a1->f0x68_32;
        if (v9 >= 1) {
            v10 = (int64_t)v9 + 1;
            v11 = 0;
            do {
                v12 = *(uint64_u *)((void *)a1 + (v10 << 3) + 16);
                if (v12 != 0) {
                    *(uint64_u *)(local_168 + ((int64_t)v11 << 3) + 40) = v12;
                    v11 = v11 + 1;
                }
                v10 = v10 - 1;
            } while (v10 > 1);
            if (v11 != 0) {
                for (;;) {
                    v13 = *(ptr_u *)(local_168 + ((int64_t)v11 << 3) + 32);
                    if ((v13->f0xd0_32 & 0x7ff) == 436) break;
                    v14 = v13->f0x68_32;
                    v11 = v11 - 1;
                    if (v14 <= 0) goto continue_b33;
                    v15 = (int64_t)v14 + 1;
                    for (;;) {
                        v16 = *(uint64_u *)((void *)v13 + (v15 << 3) + 16);
                        if (v16 != 0) {
                            *(uint64_u *)(local_168 + ((int64_t)v11 << 3) + 40) = v16;
                            v11 = v11 + 1;
                        }
                        v15 = v15 - 1;
                        if (v15 < 2) break;
                    }
                continue_b33:
                    if (v11 == 0) goto L_b36;
                }
                if (__builtin_expect(!!((uint8_t)sub_141259a20(v13->f0x1d4_8, 2) != 0), 0)) {
                    v8 = a2->f0xd0_32;
                    if (v8 != 0) {
                        return (uint32_t)((int32_t)(31 - clz32(-v8 & v8)) <= a3) << 1;
                    }
                    return 0;
                }
            }
        }
    L_b36:
        v17 = a2->f0xd0_32;
        if (__builtin_expect(!!(v17 != 0), 0)) {
            v18 = clz32(-v17 & v17);
            v19 = (int32_t)(31 - v18) <= a3;
        } else {
            v19 = 0;
        }
        if (a4 != 0 || a3 << 24 >= (int32_t)(a1->f0x488_32 << 24)) {
            return 2;
        }
        if (v19 != 0) {
            return 2;
        }
        v20 = (struct s_14004d4a0_0 *)sub_1452c44c0(v1);
        if (v20 == NULL) {
            return 2;
        }
        *(uint8_t *)local_140 = 0;
        sub_14004d4a0(v20, 0x1bf76e88f, local_140);
        return 2 - ((uint32_t)*(uint8_t *)local_140 & 1);
    }
    if (v6 != 7) {
        return 3;
    }
    v8 = a2->f0xd0_32;
    if (v8 != 0) {
        return (uint32_t)((int32_t)(31 - clz32(-v8 & v8)) <= a3) << 1;
    }
    return 0;
}

int32_t sub_140d27700(struct s_140d27700_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v5;
    uint32_t v2, v4;
    struct s_140d27700_32 *v3;
    struct s_140d27700_33 *v6;

    v1 = sub_140d27780(a1, 7);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    v3 = (struct s_140d27700_32 *)a1->f0x10_64;
    if (v3 != NULL) {
        v4 = v3->f0x9c_32;
        v5 = sub_144edb7b0(v4);
        if (v5 != 0) {
            v6 = (struct s_140d27700_33 *)sub_145451d80(v5);
            if (v6 != NULL && (v6->f0x38_8 & 0x10) != 0) {
                return v2;
            }
        }
        return sub_140066b50(sub_144e6e9f0(sub_144e6ea40(v4)), 0x1bc1e7b7d);
    }
    return 0;
}

int8_t sub_140d27780(struct s_140d277b0_0 *a1, uint32_t a2)
{
    struct s_140d27780_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_140d27780_32 *)sub_140d277b0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0xb8_32;
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}

void *sub_140d277b0(struct s_140d277b0_0 *a1)
{
    struct s_140d277b0_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) == 0) {
        return NULL;
    }
    v1 = (struct s_140d277b0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145091b60(v2, (void *)a1 + 312);
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x70839abb)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}

void *sub_140d27820(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v16, v17, v20, v22, v23, v24, v26;
    void *v2, *v7, *v10, *v18, *v21;
    uint128_t v4, v8, v19;
    uint64_t v14;
    bool v25;

    v1 = *(uint32_u *)&g_1487651f8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148765200;
        v3 = v1 - 1;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = a1 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = v2 + (uint64_t)v6 * 528;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = v7 + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v10 + (v12 << 5)) == a1) {
                        v13 = (v6 << 4) | v12;
                        if (v13 == -1) goto break_140d278a6;
                        v14 = v13 != -1 ? ((v12 & 0xf) << 5) + ((uint64_t)(v13 >> 4) * 528 + (uint64_t)v2) + 16 : 0;
                        return (void *)(v14 + 8);
                    }
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    break_140d278a6:
        v16 = 0x1c9be8d;
        for (;;) {
            v17 = v16 & v3;
            v18 = v2 + (uint64_t)v17 * 528;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_eq8x16(v19, u128(0x5555555555555555, 0x5555555555555555)));
            if (v20 != 0) {
                v21 = v18 + 16;
                v22 = (uint16_t)v20;
                do {
                    v23 = ctz32(v22);
                    if (*(uint32_u *)(v21 + (v23 << 5)) != 0xe4df46d5) goto continue_140d278f5;
                    v24 = (v17 << 4) | v23;
                    v25 = v24 != -1;
                    if (v25) {
                        v14 = v25 ? ((v23 & 0xf) << 5) + ((uint64_t)v2 + (uint64_t)(v24 >> 4) * 528) + 16 : 0;
                        return (void *)(v14 + 8);
                    }
                    goto break_b13;
                continue_140d278f5:
                    v26 = (v22 - 1) & v22;
                    v22 = v26;
                } while (v22 != 0);
            }
            if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
            v16 = v17 + 1;
        }
    }
break_b13:
    if (*(int32_u *)&g_148765280 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return (void *)&g_148765268;
    }
    sub_1455db8cc(&g_148765280);
    if (*(uint32_u *)&g_148765280 != -1) {
        return (void *)&g_148765268;
    }
    sub_1457c6630(&g_148765268);
    atexit(sub_143481e90);
    sub_1455db934(&g_148765280);
    return (void *)&g_148765268;
}

void sub_140d27a00(void *a1, struct s_140d27a00_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v7;
    struct s_140d27a00_32 *v3;
    struct s_140d27a00_33 *v4;
    void *v5;
    struct s_1401d89d0_1 *v6;
    v256_t v8;
    uint128_t v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    struct s_14103bc40_0 *v11;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    *(uint128_t *)a1 = 0;
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return;
    }
    v2 = sub_144f3a1d0(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140d27a00_32 *)sub_145097680(v2 + 5136, 0);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140d27a00_33 *)sub_1450976f0(v3->f0x20_64, v3->f0x70_64);
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v4->f0x10_64;
    if ((*(uint8_t *)(v5 + 840) & 0x10) != 0 || (*(uint8_t *)(v5 + 844) & 0x20) != 0) {
        v6 = (struct s_1401d89d0_1 *)v3->f0x0_64;
        if (v6 == NULL) {
            return;
        }
        v7 = sub_1401d89d0((void *)v3 + 128, v6);
        if (v7 != 0) {
            v8 = *(v256_u *)(v7 + 64);
            *(v256_u *)&local_88[16] = *(v256_u *)(v7 + 80);
            *(v256_u *)local_88 = v8;
            v9 = *(uint128_t *)(v7 + 112);
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
            v11 = (struct s_14103bc40_0 *)sub_1406c11e0(v3);
            if (v11 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_14103bc40(v11, a2, local_88, &local_98, &local_a8, 0, 0, 0, 0, 0, 0) != 0), 0)) {
                    v12 = *(uint128_t *)(a3 + 112);
                    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v14 = local_98;
                    v15 = v_fsub32x4(local_a8, v14);
                    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v18 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12), v14), v15), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v21 = rcpps(v20);
                    *(uint128_t *)a1 = v_fmuladd32x4(v15, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v20) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14);
                }
            }
        }
    }
    return;
}

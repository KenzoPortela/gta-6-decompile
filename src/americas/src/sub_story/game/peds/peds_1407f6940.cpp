#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_1401a19d0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/system/system_14027f860.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/text/text_1403dde50.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/stats/stats_14046a430.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_1407710a0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_1409e8380.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/audio/audio_140e614e0.h"
#include "americas/src/sub_story/game/audio/audio_140ed1aa0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a20d0.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/renderer/renderer_141254e70.h"
#include "americas/src/sub_story/game/camera/camera_14127d920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9f0.h"
#include "americas/src/sub_story/game/peds/peds_142006e40.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/system/system_142132fa0.h"
#include "americas/src/sub_story/game/audio/audio_142c7a610.h"
#include "americas/src/sub_story/game/renderer/renderer_14436af10.h"
#include "americas/src/sub_story/game/peds/peds_144984d10.h"
#include "americas/src/sub_story/game/network/network_144984e80.h"
#include "americas/src/sub_story/game/peds/peds_144992930.h"
#include "americas/src/sub_story/game/peds/peds_144993ba0.h"
#include "americas/src/sub_story/game/peds/peds_144993d90.h"
#include "americas/src/sub_story/game/peds/peds_144993de0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/peds/peds_14526ac60.h"
#include "americas/src/sub_story/game/peds/peds_14526aca0.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/physics/physics_1453e5d50.h"
#include "americas/src/sub_story/game/physics/physics_1453e5e70.h"
#include "americas/src/sub_story/game/audio/audio_145403d10.h"

int8_t sub_1407f6940(struct s_1407f6940_0 *a1)
{
    uint32_t v1, v5, v11, v12, v15, v16, v17, v27, v30, v32;
    struct s_144db7a60_0 *v2, *v26, *v37;
    struct s_1407f6940_32 *v3;
    bool v4, v9;
    struct s_1407f6940_40 *v6;
    uint128_t v7, v23;
    float v8, v10;
    struct s_1407f7380_1 *v13;
    struct s_1407f6940_34 *v14;
    uint64_t v18, v19, v20, v21, v33;
    uint8_t v22, v29, v34, v35, v41;
    struct s_1407f6940_35 *v24, *v39, *v42;
    struct s_1407f7fd0_1 *v25;
    struct s_1407f6940_38 *v28;
    struct s_1407f6940_39 *v31;
    struct s_1407f8050_2 *v36;
    struct s_1407f8050_1 *v38;
    struct s_1407f74d0_2 *v40;
    uint8_t local_c5;
    uint32_t local_c4;
    uint8_t local_c0[10];
    uint8_t local_b0[24];
    uint8_t local_98[10];
    uint8_t local_88[32];

    if (__builtin_expect(!!(a1->f0x198_32 == 0xd30a036b), 0)) {
        v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
        sub_1407f7930(v1);
    }
    *(uint16_u *)&local_c0[8] = 0;
    *(uint64_u *)local_c0 = 0;
    *(uint64_u *)local_b0 = 0x3f800000bf800000;
    *(uint64_u *)local_98 = 0x3f800000bf800000;
    *(uint16_u *)&local_b0[8] = 0;
    *(uint16_u *)&local_98[8] = 0;
    sub_1407f7160(a1, ((struct s_1407f7160_1 *)(local_c0)), ((uint64_t)(local_b0)), ((uint64_t)(local_98)));
    v2 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v3 = (struct s_1407f6940_32 *)sub_1453e5d50(v2, a1->f0x1a4_32, &local_c4);
    if (a1->f0x160_64 != 0) {
        v4 = v3 == NULL;
        if (!v4) {
            v5 = *(uint32_u *)(((char *)(sub_144db7a60(v2))) + 156);
            if (__builtin_expect(!!((uint8_t)sub_144e238f0(v5) != 0), 0)) {
                v6 = (struct s_1407f6940_40 *)sub_1407f7e50(a1);
                if (v6 != NULL) {
                    if ((uint8_t)sub_1450aae20(v6->f0xc4_32) != 0) {
                        v7 = sub_140fc8c60(v6);
                        if (__builtin_expect(!!(v3->f0xc_32 != 0), 0)) {
                            v8 = v3->f0x100_f32;
                            v9 = f32_unordered(v8, as_f32((uint32_t)v7));
                            if (f32_lessgreater(v8, as_f32((uint32_t)v7)) || v9) {
                                sub_142c7a8f0(((struct s_140001550_33 *)(((char *)((void *)v3)) + 8)), v7);
                            }
                        }
                        if (v3->f0x14c_32 != 0) {
                            v10 = v3->f0x240_f32;
                            if (f32_lessgreater(v10, as_f32((uint32_t)v7)) || f32_unordered(v10, as_f32((uint32_t)v7))) {
                                sub_142c7a8f0(((struct s_140001550_33 *)(((char *)((void *)v3)) + 328)), v7);
                            }
                        }
                    }
                }
            }
        }
        sub_1407f7240(a1, local_c0, ((struct s_140025f40_2 *)(local_b0)), ((struct s_140025f40_2 *)(local_98)));
        v11 = *(uint32_u *)(sub_14523f890(((void *)(a1->f0x10_64))) + 8);
        sub_140019da0(v11, local_88);
        if (*(uint32_u *)local_88 == 0xb9789adb) {
            v12 = a1->f0x1a8_32;
            if (v12 == 0x1ffff) {
                v13 = NULL;
            } else {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
                v15 = v12 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((v12 ^ v16) > 0x1ffff || (v17 = v14->f0x30_32, (v16 & v17) != v17)) {
                    v13 = NULL;
                } else {
                    v13 = (struct s_1407f7380_1 *)(v15 * v14->f0x8_32 + v14->f0x0_64);
                }
            }
            sub_1407f7380(((struct s_1407f7380_0 *)(a1->f0x160_64)), v13, ((struct s_140225b60_1 *)(local_b0)), ((struct s_140225b60_1 *)(local_98)), *(uint8_t *)&local_c0[8], *(uint8_t *)&local_c0[9]);
            if (v4) goto L_b20;
            if (__builtin_expect(!!(v3->f0x29a_8 == 1), 0)) {
                if (v3->f0x295_8 == 1) {
                    v18 = v3->f0x2b8_64;
                    if (v18 != 0) {
                        a1->f0x118_64 = v18;
                    } else {
                        a1->f0x110_64 = 0;
                    }
                }
            } else if (a1->f0x110_64 == 0 && v3->f0x295_8 == 1) {
                v19 = v3->f0x2b8_64;
                if (v19 != 0) {
                    a1->f0x118_64 = v19;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_1407f75a0(((struct s_1407f75a0_0 *)(a1->f0x118_64))) != 0), 0)) {
                sub_1407f8720(a1);
                v20 = a1->f0x118_64;
                a1->f0x110_64 = v20;
                a1->f0x118_64 = 0;
                sub_1408e5280(((struct s_140455620_36 *)(v3)), ((void *)(v20)));
            }
            *(v256_u *)local_88 = *(v256_t *)&g_146182d80;
            sub_1407f76c0(a1, v3, ((struct s_1407f76c0_2 *)(local_88)));
            v21 = a1->f0x110_64;
            v22 = v21 != 0;
            if (__builtin_expect(!!(a1->f0x1be_8 != v22 || v3->f0x295_8 == 1), 0)) {
                if (__builtin_expect(!!(v21 == 0), 0)) {
                    v23 = local_c4;
                    v24 = (struct s_1407f6940_35 *)a1->f0x160_64;
                    v25 = (struct s_1407f7fd0_1 *)sub_1403dde50(((void *)(a1->f0x10_64)));
                    sub_1407f7fd0(v24->f0x18_64, v25, v23);
                } else {
                    v26 = (struct s_144db7a60_0 *)a1->f0x10_64;
                    v27 = *(uint32_u *)(((char *)(sub_144db7a60(v26))) + 156);
                    v28 = (struct s_1407f6940_38 *)sub_144eda820(v27);
                    if (__builtin_expect(!!(v28 == NULL), 0)) {
                        v29 = 0;
                    } else {
                        v29 = (v28->f0x10_8 & 0x40) >> 6;
                    }
                    v30 = (uint8_t)(a1->f0x1a4_32 == 0x12110fe4) != v29 ? (uint32_t)0xb8ccc339 : 0x6fa34840;
                    v31 = (struct s_1407f6940_39 *)sub_1403dde50(v26);
                    if (v31 != NULL) {
                        sub_1402f0750(((struct class_14633aab0 *)(v31->f0x50_64)), 0x8d00640c);
                    }
                    v33 = a1->f0x160_64;
                    v32 = local_c4;
                    v34 = v3->f0x298_8;
                    v35 = v3->f0x291_8;
                    v36 = (struct s_1407f8050_2 *)a1->f0x110_64;
                    local_c5 = v3->f0x290_8;
                    v37 = (struct s_144db7a60_0 *)a1->f0x10_64;
                    *(uint64_u *)&local_b0[16] = v33;
                    v38 = (struct s_1407f8050_1 *)sub_1403dde50(v37);
                    sub_1407f8050(((struct s_1407f8050_0 *)(*(uint64_u *)&local_b0[16])), v38, v36, v30, v32, local_c5, v35, v34);
                }
                a1->f0x1be_8 = v22;
                v3->f0x295_8 = 0;
            }
            if (v21 == 0) goto L_b17;
            v39 = (struct s_1407f6940_35 *)a1->f0x160_64;
            v40 = (struct s_1407f74d0_2 *)sub_1403dde50(((void *)(a1->f0x10_64)));
            sub_1407f74d0(v39->f0x18_64, v39->f0xca_8, v40, ((struct s_14012ea30_0 *)(local_88)));
            goto L_b17;
        }
        v41 = *(uint8_t *)&local_c0[8];
        *(uint64_u *)local_88 = 0x3f800000bf800000;
        *(uint16_u *)&local_88[8] = 0;
        sub_144993170(((struct s_1407f6f70_0 *)(a1->f0x160_64)), ((struct s_140225b60_1 *)(local_b0)), ((struct s_140225b60_1 *)(local_88)), v41);
    }
    if (v3 == NULL) goto L_b20;
L_b17:
    if (__builtin_expect(!!(v3->f0x299_8 == 1), 0)) {
        sub_144993de0(a1);
        v3->f0x299_8 = 0;
    }
    if (__builtin_expect(!!(v3->f0x294_8 == 1 && a1->f0x1bc_8 == 1), 0)) {
        *(uint128_u *)&v3->f0x2b8_64 = 0;
        v3->f0x288_64 = 0xbf800000bf800000;
        v3->f0x290_16 = 0;
        v3->f0x0_64 = 0;
        *(uint128_u *)(((char *)((void *)v3)) + 264) = 0;
        *(uint128_u *)(((char *)((void *)v3)) + 276) = 0;
        *(uint128_u *)(((char *)((void *)v3)) + 672) = 0;
        v3->f0x2b0_64 = 0;
        v3->f0x295_32 = 0;
        *(uint64_u *)(((char *)((void *)v3)) + 292) = 0xbf800000bf800000;
        *(uint64_u *)(((char *)((void *)v3)) + 300) = 0xbf800000bf800000;
        v3->f0x134_64 = 0xbf800000bf800000;
        v3->f0x8_64 = 4;
        v3->f0x140_64 = 0;
        v3->f0xf0_64 = 0;
        v3->f0xf8_64 = 0xffffffff;
        v3->f0x100_32 = 0xbf800000;
        v3->f0x104_16 = 0;
        *(uint128_u *)(((char *)((void *)v3)) + 596) = 0;
        *(uint128_u *)(((char *)((void *)v3)) + 584) = 0;
        *(uint64_u *)(((char *)((void *)v3)) + 612) = 0xbf800000bf800000;
        *(uint64_u *)(((char *)((void *)v3)) + 620) = 0xbf800000bf800000;
        v3->f0x274_64 = 0xbf800000bf800000;
        v3->f0x14c_32 = 0;
        v3->f0x148_32 = 4;
        v3->f0x280_64 = 0;
        v3->f0x230_64 = 0;
        v3->f0x238_64 = 0xffffffff;
        v3->f0x240_32 = 0xbf800000;
        v3->f0x244_16 = 0;
        v3->f0x293_16 = 256;
        v3->f0x299_16 = 0;
        v3->f0x292_8 = 1;
    }
L_b20:
    v42 = (struct s_1407f6940_35 *)a1->f0x160_64;
    if (v42 != NULL) {
        sub_1407f6f70(((struct s_1407f6f70_0 *)(v42)));
    }
    return 1;
}

void sub_1407f6f70(struct s_1407f6f70_0 *a1)
{
    struct s_1407f6fc0_0 *v1;

    v1 = (struct s_1407f6fc0_0 *)a1->f0xe8_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1407f6fc0(v1, ((char *)((void *)a1)) + 220) != 0), 0)) {
        sub_141255030(a1);
    }
    sub_1407f7090(a1, 0);
    sub_1407f7000(a1, 0); return;
}

int8_t sub_1407f6fc0(struct s_1407f6fc0_0 *a1, void *a2)
{
    uint128_t v1;
    float v2;

    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0) {
        v1 = sub_14504fc60(a1);
        v2 = *(float_u *)a2;
        if (f32_lessgreater(as_f32((uint32_t)v1), v2) || f32_unordered(as_f32((uint32_t)v1), v2)) {
            *(uint32_u *)a2 = v1;
            return 1;
        }
    }
    return 0;
}

void sub_1407f7000(struct s_1407f7000_0 *a1, uint8_t a2)
{
    struct s_1410a20d0_3 *v1;
    struct s_1410a20d0_3 *v2;

    v1 = (struct s_1410a20d0_3 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1410a20d0(a1, ((struct s_1400196d0_0 *)(a1->f0x40_64)), ((struct class_14667eea0 *)(((char *)((void *)a1)) + 240)), v1, a2);
    }
    v2 = (struct s_1410a20d0_3 *)a1->f0x10_64;
    if (v2 != NULL) {
        sub_1410a20d0(a1, ((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 72)), ((struct class_14667eea0 *)(((char *)((void *)a1)) + 688)), v2, a2);
    }
    if (a1->f0xc5_8 != 0 || a1->f0xa8_32 != 0x4ba7c759) {
        return;
    }
    sub_140215090(((struct s_1402150f0_0 *)(a1->f0x0_64)), a1->f0xd0_32, a1->f0xd4_32); return;
}

void sub_1407f7090(struct s_1407f7090_0 *a1, uint8_t a2)
{
    struct s_1407f7090_32 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_1407f7990_3 *v4;
    struct s_1407f7990_3 *v7;

    v1 = (struct s_1407f7090_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
        v3 = v1->f0x0_32;
    } else {
        v2 = 0;
        v3 = 0;
    }
    v4 = (struct s_1407f7990_3 *)a1->f0x8_64;
    if (v4 != NULL && a1->f0xc8_8 == 0) {
        sub_1407f7990(((struct s_1407f7990_0 *)(a1)), ((struct s_1400196d0_0 *)(a1->f0x40_64)), ((struct class_14667eea0 *)(((char *)((void *)a1)) + 240)), v4, a2, v3, v2, a1->f0xd0_32);
        v1 = (struct s_1407f7090_32 *)a1->f0x28_64;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v5 = v1->f0xc_32;
        v6 = v1->f0x8_32;
    } else {
        v5 = 0;
        v6 = 0;
    }
    v7 = (struct s_1407f7990_3 *)a1->f0x10_64;
    if (__builtin_expect(!!(v7 != NULL && a1->f0xc9_8 == 0), 0)) {
        sub_1407f7990(((struct s_1407f7990_0 *)(a1)), ((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 72)), ((struct class_14667eea0 *)(((char *)((void *)a1)) + 688)), v7, a2, v6, v5, a1->f0xd4_32);
    }
    return;
}

void sub_1407f7160(struct s_1407f7160_0 *a1, struct s_1407f7160_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_144db7a60_0 *v1;
    uint32_t v2, v4, v6, v7;
    void *v3;
    uint64_t v5;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_2c[4];

    a2->f0x8_16 = 0;
    a2->f0x0_64 = 0;
    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_144db7a60(v1))) + 156);
    v3 = *(ptr_u *)(((char *)(sub_144d9f7c0(v2))) + 7856);
    v4 = a1->f0x1a4_32;
    if (v3 != NULL && *(uint8_t *)(((char *)(v3)) + ((uint64_t)(v4 != 0x12110fe4) << 1) + 1153) != 0) {
        return;
    }
    v5 = ((uint64_t)(sub_1453e5d50(v1, v4, local_2c)));
    if (v5 == 0) {
        return;
    }
    sub_144993ba0(a1, &local_30, ((struct s_1411c3870_0 *)(v5 + 8)), 0, a3);
    v6 = local_30;
    a2->f0x0_32 = v6;
    if (v6 != 0) {
        a2->f0x8_8 = 1;
    }
    sub_144993ba0(a1, &local_34, ((struct s_1411c3870_0 *)(v5 + 328)), 1, a4);
    v7 = local_34;
    a2->f0x4_32 = v7;
    if (v7 != 0) {
        a2->f0x9_8 = v7 != 0xd30a036b;
    }
    return;
}

void sub_1407f7240(struct s_1407f7240_0 *a1, void *a2, struct s_1407f7240_2 *a3, struct s_1407f7240_3 *a4)
{
    void *v1, *v8, *v10;
    uint8_t v2;
    struct s_144db7a60_0 *v3;
    struct s_1407f7240_32 *v4;
    struct s_1407f7240_33 *v5;
    float v6, v7, v11, v12;
    struct s_1407f7240_34 *v9;
    uint8_t local_34[4];

    v1 = ((char *)(a2)) + 8;
    v2 = *(uint8_t *)v1;
    if (v2 == 1 && *(uint8_t *)(((char *)(a2)) + 9) != 0) {
        return;
    }
    v3 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v4 = (struct s_1407f7240_32 *)sub_1453e5d50(v3, a1->f0x1a4_32, local_34);
    if (v4 == NULL) {
        return;
    }
    if (v2 == 0) {
        v5 = (struct s_1407f7240_33 *)v4->f0x140_64;
        if (v5 != NULL && v5->f0x0_64 != 0) {
            v6 = as_f32((uint32_t)sub_1407f7340(v3, v5->f0x24_32, v5->f0x30_32));
            v7 = a3->f0x4_f32;
            if (v6 != v7) {
                a3->f0x4_f32 = v6;
                *(uint8_t *)v1 = 1;
            }
        }
    }
    v8 = ((char *)(a2)) + 9;
    if (*(uint8_t *)v8 != 0) {
        return;
    }
    v9 = (struct s_1407f7240_34 *)v4->f0x280_64;
    if (__builtin_expect(!!(v9 == NULL), 1)) {
        return;
    }
    v10 = (void *)v9->f0x0_64;
    if (v10 == NULL || *(uint32_u *)v10 == 0xd30a036b) {
        return;
    }
    if (v9->f0x18_32 != 0 && v9->f0x14_32 != 0) {
        v11 = as_f32((uint32_t)sub_1407f7340(((struct s_140214df0_32 *)(a1->f0x10_64)), v9->f0x24_32, v9->f0x30_32));
        v12 = a4->f0x4_f32;
        if (v11 != v12) {
            a4->f0x4_f32 = v11;
            *(uint8_t *)v8 = 1;
        }
    }
    return;
}

float sub_1407f7340(struct s_144db7a60_0 *a1, float a2, float a3)
{
    uint32_t v1;
    float v2;
    uint128_t v3;

    if (0.0f >= a3) {
        v1 = 0x3f800000;
    } else {
        v2 = a2 / a3;
        v3 = sub_141256370(((struct s_1400016d0_33 *)(sub_144db7a60(a1))));
        v1 = as_u32(f32_min_x86(as_f32((uint32_t)v3), v2));
    }
    return as_f32(v1);
}

void sub_1407f7380(struct s_1407f7380_0 *a1, struct s_1407f7380_1 *a2, struct s_1407f7380_2 *a3, struct s_1407f7380_3 *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_1407f7380_32 *v2;
    struct s_140210930_0 *v3;
    float v4, v5;

    v1 = a6;
    if (a5 != 0) {
        v2 = (struct s_1407f7380_32 *)a1->f0x40_64;
        if (v2 != NULL) {
            v3 = (struct s_140210930_0 *)v2->f0x50_64;
            if (v3 != NULL) {
                sub_1407f7590(v3, 0x9e9b39a7, a3->f0x4_32);
                sub_1407f7480(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x40_64 + 80))), 0xa7101f6f, a3->f0x8_8);
                v4 = a3->f0x0_f32;
                if (v4 >= 0.0f) {
                    sub_1407f7590(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x40_64 + 80))), 0x8c51d3dd, v4);
                }
            }
        }
    }
    if (((v1 ^ 1) | (a2 == NULL)) == 0) {
        sub_1407f74b0(((struct class_14633ab50 *)(a2->f0xbb8_64)), a4->f0x8_8);
        sub_1407f7490(((struct class_14633ab50 *)(a2->f0xbb8_64)), a4->f0x4_32);
        v5 = a4->f0x0_f32;
        if (v5 >= 0.0f) {
            sub_14127de90(((struct class_14633ab50 *)(a2->f0xbb8_64)), v5); return;
        }
    }
    return;
}

void sub_1407f7480(struct s_140210930_0 *a1, uint32_t a2, uint8_t a3)
{
    sub_140210930(a1, a2, a3); return;
}

void sub_1407f7490(struct s_1407f7490_0 *a1, uint128_t a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x50_64)), 0x6a045254, a2); return;
}

void sub_1407f74b0(struct s_1407f74b0_0 *a1, uint8_t a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_140210930(((struct class_14633aab0 *)(a1->f0x50_64)), 0x78172511, a2); return;
}

void sub_1407f74d0(uint64_t a1, uint8_t a2, struct s_1407f74d0_2 *a3, struct s_1407f74d0_3 *a4)
{
    if (a1 == 0) {
        return;
    }
    if ((a2 & 1) != 0) {
        sub_1407f7590(((struct class_14633aab0 *)(a3->f0x50_64)), 0x2a74140f, a4->f0x18_32);
        sub_1407f7590(((struct class_14633aab0 *)(a3->f0x50_64)), 0x267fe53e, a4->f0x1c_32);
        sub_1407f7590(((struct class_14633aab0 *)(a3->f0x50_64)), 0x867ef044, a4->f0x8_32);
        sub_1407f7590(((struct class_14633aab0 *)(a3->f0x50_64)), 0xa4595734, a4->f0xc_32);
        sub_1407f7590(((struct class_14633aab0 *)(a3->f0x50_64)), 0x43c3e211, a4->f0x10_32);
        sub_1407f7590(((struct class_14633aab0 *)(a3->f0x50_64)), 0x6ae786ed, a4->f0x14_32);
    }
    sub_1407f7590(((struct class_14633aab0 *)(a3->f0x50_64)), 0xf7dc09ac, a4->f0x0_32);
    sub_1407f7590(((struct class_14633aab0 *)(a3->f0x50_64)), 0x8e279ecf, a4->f0x4_32); return;
}

void sub_1407f7590(struct s_14042fa70_0 *a1, uint32_t a2, uint128_t a3)
{
    sub_14042fa70(a1, a2, a3); return;
}

int8_t sub_1407f75a0(struct s_1407f75a0_0 *a1)
{
    struct s_1407f75a0_32 *v1;
    uint16_t v2, v8;
    uint8_t v3;
    void *v4, *v10;
    uint64_t v5, v6, v9, v11, v12;
    uint32_t v7, v13;
    uint8_t local_40[9];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_1407f75a0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 1;
    }
    v2 = v1->f0x28_16;
    if (v2 == 0) {
        v3 = 1;
    } else {
        v4 = (void *)v1->f0x20_64;
        v5 = (uint64_t)((uint32_t)v2 << 2) * 9;
        v6 = 0;
        v3 = 1;
        do {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            if (v7 == 0) goto continue_b9;
            if (__builtin_expect(!!((v3 & 1) == 0), 0)) {
                v3 = 0;
            } else {
                *(uint64_u *)local_40 = 0;
                *(uint8_t *)&local_40[8] = 0;
                sub_140741de0(((struct s_140018d40_0 *)(local_40)), v7);
                v3 = (uint8_t)sub_14526aca0(((struct s_140018d40_0 *)(local_40)));
                sub_140018d40(((struct s_140018d40_0 *)(local_40)));
            }
        continue_b9:
            v6 = v6 + 36;
        } while (v5 != v6);
    }
    v8 = v1->f0x18_16;
    if (v8 == 0) {
        v9 = v8;
        if ((v3 & 1) != 0) {
            return 1;
        }
        return 0;
    }
    v10 = (void *)v1->f0x10_64;
    v9 = (uint32_t)v8 << 2;
    v11 = v9 * 9;
    v12 = 0;
    for (;;) {
        v13 = *(uint32_u *)(((char *)(v10)) + v12);
        if (v13 != 0) {
            if ((v3 & 1) == 0) {
                v3 = 0;
            } else {
                *(uint64_u *)local_40 = 0;
                *(uint8_t *)&local_40[8] = 0;
                sub_14027f860(((struct s_140018d40_0 *)(local_40)), v13);
                v3 = (uint8_t)sub_14526ac60(((struct s_140018d40_0 *)(local_40)));
                ((void (*)(FD_ANYARGS))sub_144de8220)(local_40,   &v9);
            }
        }
        v12 = v12 + 36;
        if (v11 == v12) break;
    }
    if ((v3 & 1) != 0) {
        return 1;
    }
    return 0;
}

void sub_1407f76c0(struct s_1407f76c0_0 *a1, struct s_1407f76c0_1 *a2, struct s_1407f76c0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t local_e8[12];
    uint8_t local_d8[12];
    uint8_t local_c8[12];
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[48];
    uint8_t local_58[48];

    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_58[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_58 = 0x3f800000;
    *(uint32_u *)&local_58[20] = 0x3f800000;
    *(uint32_u *)&local_58[40] = 0x3f800000;
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_88 = 0x3f800000;
    *(uint32_u *)&local_88[20] = 0x3f800000;
    *(uint32_u *)&local_88[40] = 0x3f800000;
    sub_1407f7860(((struct s_1407f7860_0 *)(a1->f0x110_64)), local_58, local_88);
    v1 = *(uint128_t *)local_58;
    *(uint64_u *)local_98 = v1;
    *(uint32_u *)&local_98[8] = (uint32_t)(v1 >> 64);
    a3->f0x8_32 = (uint32_t)sub_1453e5e70(a1->f0xf0_32, ((struct s_14001b8c0_0 *)(local_98)));
    v2 = *(uint128_t *)&local_58[16];
    *(uint64_u *)local_a8 = v2;
    *(uint32_u *)&local_a8[8] = (uint32_t)(v2 >> 64);
    a3->f0x10_32 = (uint32_t)sub_1453e5e70(a1->f0xf4_32, ((struct s_14001b8c0_0 *)(local_a8)));
    v3 = *(uint128_t *)&local_58[32];
    *(uint64_u *)local_b8 = v3;
    *(uint32_u *)&local_b8[8] = (uint32_t)(v3 >> 64);
    a3->f0x18_32 = (uint32_t)sub_1453e5e70(a1->f0xf8_32, ((struct s_14001b8c0_0 *)(local_b8)));
    v4 = *(uint128_t *)local_88;
    *(uint64_u *)local_c8 = v4;
    *(uint32_u *)&local_c8[8] = (uint32_t)(v4 >> 64);
    a3->f0xc_32 = (uint32_t)sub_1453e5e70(a1->f0x100_32, ((struct s_14001b8c0_0 *)(local_c8)));
    v5 = *(uint128_t *)&local_88[16];
    *(uint64_u *)local_d8 = v5;
    *(uint32_u *)&local_d8[8] = (uint32_t)(v5 >> 64);
    a3->f0x14_32 = (uint32_t)sub_1453e5e70(a1->f0x104_32, ((struct s_14001b8c0_0 *)(local_d8)));
    v6 = *(uint128_t *)&local_88[32];
    *(uint64_u *)local_e8 = v6;
    *(uint32_u *)&local_e8[8] = (uint32_t)(v6 >> 64);
    a3->f0x1c_32 = (uint32_t)sub_1453e5e70(a1->f0x108_32, ((struct s_14001b8c0_0 *)(local_e8)));
    v7 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)a2->f0x288_64);
    a3->f0x0_64 = v_fcmp_uge32x4(v7, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7);
    return;
}

void sub_1407f7860(struct s_1407f7860_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    struct s_1407f7860_32 *v3;
    struct s_1407f7860_33 *v4;
    float v5, v6;

    if (a1 == NULL) {
        v1 = u128(0x3db851ec3f333333, 0x3e75c28f3db851ec);
        v2 = u128(0x3ebd70a43f75c28f, 0x3f028f5c3ebd70a4);
    } else {
        v3 = (struct s_1407f7860_32 *)a1->f0x10_64;
        if (v3 == NULL) {
            v1 = u128(0x3db851ec3f333333, 0x3e75c28f3db851ec);
            v2 = u128(0x3ebd70a43f75c28f, 0x3f028f5c3ebd70a4);
        } else {
            v4 = (struct s_1407f7860_33 *)v3->f0x8_64;
            if (v4 == NULL) {
                v1 = u128(0x3db851ec3f333333, 0x3e75c28f3db851ec);
                v2 = u128(0x3ebd70a43f75c28f, 0x3f028f5c3ebd70a4);
            } else {
                v5 = 0.7f - v4->f0x0_f32;
                v6 = 0.96f - v4->f0x4_f32;
                v1 = v_shuffle32x4(u128(0x3db851ec00000000, 0x3e75c28f3db851ec), v_select32x4(insert128(0x3f333333, (uint32_t)-(int32_t)(v5 < 0.24f), 0, 32), 0x3e75c28f, insert128(0x3f333333, as_u32(f32_min_x86(0.7f, v5)), 0, 32)), 0, 1, 4, 3);
                v2 = v_shuffle32x4(u128(0x3ebd70a400000000, 0x3f028f5c3ebd70a4), v_select32x4(insert128(0x3f75c28f, (uint32_t)-(int32_t)(v6 < 0.51f), 0, 32), 0x3f028f5c, insert128(0x3f75c28f, as_u32(f32_min_x86(0.96f, v6)), 0, 32)), 0, 1, 4, 3);
            }
        }
    }
    *(uint128_t *)a2 = v1;
    *(uint64_u *)(((char *)(a2)) + 16) = 0x3e2e147b3db851ec;
    *(uint64_u *)(((char *)(a2)) + 24) = 0x3db851ec3e851eb8;
    *(uint64_u *)(((char *)(a2)) + 32) = 0xbc23d70abf11eb85;
    *(uint64_u *)(((char *)(a2)) + 40) = 0xbf11eb853e9eb852;
    *(uint128_t *)a3 = v2;
    *(uint64_u *)(((char *)(a3)) + 16) = 0x3dcccccd3c23d70a;
    *(uint64_u *)(((char *)(a3)) + 24) = 0x3c23d70a3e3851ec;
    *(uint64_u *)(((char *)(a3)) + 32) = 0xbf000000;
    *(uint64_u *)(((char *)(a3)) + 40) = 0xbf0000003ea3d70a;
    return;
}

void sub_1407f7930(uint32_t a1)
{
    struct s_140392f60_0 *v1;
    v256_t v2;
    uint8_t local_48[52];

    v1 = (struct s_140392f60_0 *)sub_144f664d0(a1);
    if (v1 != NULL) {
        v2 = *(v256_u *)(((char *)((void *)v1)) + 36);
        *(v256_u *)&local_48[20] = *(v256_u *)(((char *)((void *)v1)) + 56);
        *(v256_u *)local_48 = v2;
        sub_14062fc50(((struct s_1400554e0_0 *)(local_48)), 0, 0);
        sub_14062fb00(v1, 0, 4, local_48);
    }
    return;
}

void sub_1407f7990(struct s_1407f7990_0 *a1, struct s_1407f7990_1 *a2, struct s_140e614e0_0 *a3, struct s_1407f7990_3 *a4, uint8_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint128_t v1, v2, v8, v10, v11, v15;
    uint32_t v3, v7;
    uint8_t v4, v9;
    struct s_1407f7990_33 *v5;
    struct s_1407f7990_34 *v6;
    float v12, v13, v14, v16;
    void *v17;
    struct s_1407f7990_35 *v18;
    uint128_t local_88;

    if (a2->f0x50_64 == 0) {
        return;
    }
    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    v5 = (struct s_1407f7990_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0xe8_64 + 156));
    v6 = (struct s_1407f7990_34 *)sub_144e71260(v5->f0x1ea8_32, v5->f0x1eb0_64);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        return;
    }
    v7 = v6->f0x3d0_32;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        a1->f0xd8_32 = v7;
        v8 = v7;
    } else {
        v8 = a1->f0xd8_32;
    }
    if (a4->f0x61_8 == 0) {
        v8 = v7;
    }
    if (a1->f0xc5_8 == 1) {
        v9 = a1->f0xcb_8;
        if (v9 != v6->f0x484_8) {
            v8 = sub_1401ec910(v8, v9, 0);
        }
    }
    if (__builtin_expect(!!((v3 & 0xfffffffe) == 4), 0)) {
        v10 = sub_1407f7db0(v8, 0.017453292f * a4->f0x58_f32, 0.017453292f * a4->f0x5c_f32);
        if (v3 != 5) {
            sub_1407f7d00(a2, a3, ((void *)(&g_1466a5ad0)), v10);
        } else {
            v11 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v10)), 0, 32);
            sub_1407f7d00(a2, a3, ((void *)(&g_1466a5ad0)), v11);
        }
    } else if (v3 == 3) {
        sub_1407f7d00(a2, a3, ((void *)(&g_1466a5ad0)), v2);
    }
    sub_1407f7d00(a2, a3, ((void *)(&g_1466a5ad4)), v1);
    if (__builtin_expect(!!(a4->f0x60_8 == 1), 0)) {
        v12 = a1->f0xcc_f32;
        if (v12 != 3.4028235e38f) {
            v13 = v6->f0x3a0_f32 - v12;
            v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v15 = fmodf(v14 + v13, 6.2831855f);
            v16 = as_f32((uint32_t)v15) - v14;
            v8 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
        }
    }
    sub_1407f7d00(a2, a3, ((void *)(&g_1466a5abc)), 0.0);
    sub_1407f7d00(a2, a3, ((void *)(&g_1466a5ab4)), v8);
    if (__builtin_expect(!!(a4->f0x62_8 == 1), 0)) {
        local_88 = *(uint128_t *)(((char *)((void *)v6)) + 592);
        sub_144984d10(a2, a3, ((void *)(&g_1466a57a8)), &local_88);
    }
    if (__builtin_expect(!!((uint8_t)sub_1407f7d60(*(uint32_u *)(a1->f0xe8_64 + 156)) != 0), 0)) {
        v17 = (void *)v5->f0x2f00_64;
        if (v17 != NULL) {
            sub_142006e40(((struct s_145268e20_0 *)(((char *)(v17)) + 448)), a2);
        }
    }
    sub_1407f7d00(a2, a3, ((void *)(&g_1466a5ab8)), v6->f0x3a8_32);
    v18 = (struct s_1407f7990_35 *)a4->f0x68_64;
    if (v18 != NULL && v18->f0x18_8 == 1) {
        sub_1407f7d00(a2, a3, ((void *)(&g_1466a5ac0)), v6->f0x3e4_32);
        sub_1407f7d00(a2, a3, ((void *)(&g_1466a5ac4)), v6->f0x3e8_32);
        sub_1407f7d00(a2, a3, ((void *)(&g_1466a5ac8)), v6->f0x3ec_32);
        sub_1407f7d00(a2, a3, ((void *)(&g_1466a5acc)), v6->f0x3f0_32); return;
    }
    return;
}

void sub_1407f7d00(struct s_1407f7d00_0 *a1, struct s_145403d10_0 *a2, void *a3, uint128_t a4)
{
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x50_64)), *(uint32_u *)a3, a4);
    sub_145403d10(a2, *(uint32_u *)a3, a4);
    sub_1407f7590(((struct class_14633aab0 *)(a1->f0x50_64)), *(uint32_u *)a3, a4); return;
}

int32_t sub_1407f7d60(uint32_t a1)
{
    void *v1;
    struct s_1407f7d60_32 *v2;
    struct s_1407f7d60_33 *v3;

    v1 = (void *)sub_144f3a1d0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1407f7d60_32 *)sub_144f3a100(v1, 0, 0);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1407f7d60_33 *)v2->f0x20_64;
        if (v3 != NULL) {
            return (uint32_t)((v3->f0xc_8 & 4) >> 2);
        }
    }
    return 0;
}

uint128_t sub_1407f7db0(uint128_t a1, float a2, float a3)
{
    uint128_t v1;

    if (!(6.2831855f > f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2))) {
        return 0;
    }
    if (!(6.2831855f > f32_max_x86(as_f32(as_u32(a3) ^ 0x80000000), a3))) {
        return 0;
    }
    if (!(6.2831855f > f32_max_x86(as_f32((uint32_t)a1 ^ 0x80000000), as_f32((uint32_t)a1)))) {
        return 0;
    }
    if (__builtin_expect(!!(!(a3 > a2)), 0)) {
        if (!(a2 > a3)) {
            return 0;
        }
        v1 = insert128(a1, as_u32((as_f32((uint32_t)a1) - a2) / (6.2831855f - a2 + a3)), 0, 32);
    } else {
        v1 = insert128(a1, as_u32((as_f32((uint32_t)a1) - a2) / (a3 - a2)), 0, 32);
    }
    return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
}

uint64_t sub_1407f7e50(struct s_1407f7e50_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    struct s_1407f7ed0_2 *v2;
    struct s_1407f7e50_32 *v3;

    v1 = a1->f0x1a8_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = NULL;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = NULL;
            } else {
                v2 = (struct s_1407f7ed0_2 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    }
    v7 = a1->f0x19c_32;
    return ((uint64_t)(sub_1407f7ed0(((struct s_140001440_32 *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))), v7, v2, 0)));
}

void *sub_1407f7ed0(struct s_1407f7ed0_0 *a1, uint32_t a2, struct s_1407f7ed0_2 *a3, uint8_t a4)
{
    struct s_1407f7ed0_32 *v1;
    void *v2, *v9;
    struct s_1407f7ed0_33 *v3;
    struct s_1407f7ed0_34 *v4;
    uint32_t v5, v7, v8;
    struct s_1407f7ed0_35 *v6;
    struct s_1407f7ed0_36 *v10;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (__builtin_expect(!!(a2 == 2), 0)) {
            v1 = (struct s_1407f7ed0_32 *)sub_1451cada0(a1->f0x9c_32);
            if (v1 != NULL) {
                return (void *)v1->f0x660_64;
            }
        } else if (a2 == 1) {
            v2 = (void *)sub_1451cada0(a1->f0x9c_32);
            if (v2 != NULL) {
                return ((void *)(sub_144f3a0f0(v2, 0, a4)));
            }
        }
    } else {
        if (__builtin_expect(!!(a3 != NULL), 1)) {
            return (void *)a3->f0x780_64;
        }
        v3 = (struct s_1407f7ed0_33 *)sub_1450e1520(a1->f0x9c_32);
        if (v3 == NULL) {
            return NULL;
        }
        v4 = (struct s_1407f7ed0_34 *)v3->f0x88_64;
        if (v4 == NULL) {
            return NULL;
        }
        v5 = v4->f0x18_32;
        if (v5 == 0x1ffff) {
            return NULL;
        }
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            return NULL;
        }
        if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
            v9 = (void *)v6->f0x0_64;
            if (v9 != NULL) {
                v10 = (struct s_1407f7ed0_36 *)sub_14523f870(*(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156));
                if (v10 != NULL) {
                    return (void *)v10->f0x780_64;
                }
            }
        }
    }
    return NULL;
}

void sub_1407f7fd0(uint64_t a1, struct s_1407f7fd0_1 *a2, uint128_t a3)
{
    if (__builtin_expect(!!(a1 != 0), 0)) {
        sub_1407f8040(((struct class_14633aab0 *)(a2->f0x50_64)), 0xa3c2ee70, 1);
        sub_1407f7590(((struct class_14633aab0 *)(a2->f0x50_64)), 0x8e5472d, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3)), a3, u128(0x3e0000003e000000, 0x3e0000003e000000))); return;
    }
    return;
}

void sub_1407f8040(struct s_14025cea0_0 *a1, uint32_t a2, uint8_t a3)
{
    sub_14025cea0(a1, a2, a3); return;
}

void sub_1407f8050(struct s_1407f8050_0 *a1, struct s_1407f8050_1 *a2, struct s_1407f8050_2 *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t r12;
    uint64_t rsi;
    float v1;
    int8_t v2, v4, v10, v30, v31, v79;
    uint64_t v3, v5, v12, v13, v18, v20, v22, v25, v26, v29, v33, v35, v49;
    struct s_1407f8050_32 *v6;
    uint16_t v7, v8;
    void *v9, *v11, *v16, *v19, *v24, *v27, *v32, *v37, *v38, *v39, *v40, *v41, *v46, *v47, *v52, *v53,
        *v59, *v60, *v61, *v62, *v64, *v65, *v66, *v67;
    uint32_t v14, v15, v23, v36, v51, v54, v56, v58, v63, v68, v70, v72, v74, v76;
    struct s_1403854c0_0 *v17;
    struct s_1403854c0_0 *v21;
    struct s_1403854c0_0 *v28;
    struct s_1403854c0_0 *v34;
    struct s_144e4e3b0_3 *v42;
    struct s_1453de340_3 *v43;
    struct s_14046a8c0_3 *v44;
    bool v45, v69, v75;
    struct s_1409e83a0_3 *v48, *v50, *v57;
    struct s_140c05810_0 *v55;
    struct s_1453de340_3 *v71;
    struct s_14046a8c0_3 *v73;
    struct s_1453de340_3 *v77;
    struct s_14046a8c0_3 *v78;
    uint8_t local_a1;
    uint8_t local_a0[72];

    local_a1 = a8;
    v1 = as_f32(a5);
    v2 = a7;
    v3 = (rsi & 0xffffffffffffff00) | v2;
    v4 = a6;
    v5 = (r12 & 0xffffffffffffff00) | v4;
    a1->f0x18_64 = (uint64_t)a3;
    v6 = (struct s_1407f8050_32 *)a3->f0x10_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x28_16;
    if (v7 == 0) {
        v8 = v6->f0x18_16;
        if (__builtin_expect(!!(v8 == 0), 0)) {
            sub_1407f8040(((struct class_14633aab0 *)(a2->f0x50_64)), 0xa3c2ee70, 0);
            sub_1407f7590(((struct class_14633aab0 *)(a2->f0x50_64)), 0x8e5472d, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), (uint128_t)as_u32(v1), u128(0x3e0000003e000000, 0x3e0000003e000000))); return;
        }
        v9 = (void *)v6->f0x10_64;
        *(ptr_u *)&local_a0[32] = a2;
        v10 = v4 & 0xfd;
        if ((uint8_t)(v5 - 6) > 253) {
            if (v10 != 1) {
                if (local_a1 == 0) {
                    v11 = ((char *)(v9)) + 4;
                    *(uint64_u *)&local_a0[8] = 0;
                    v12 = (uint64_t)((uint32_t)v8 << 2) * 9;
                    v13 = 0;
                    v14 = 0x9746f072;
                    v15 = 0;
                    do {
                        *(uint64_u *)local_a0 = 0;
                        v16 = ((char *)(v9)) + v13;
                        sub_140212360(local_a0, *(uint32_u *)v16);
                        v17 = ((struct s_140018d40_32 *)(*(ptr_u *)local_a0));
                        if (v17 != NULL && *(uint32_u *)(((char *)(v16)) + 8) == 0x9c688f9b) {
                            v18 = ((uint64_t)(sub_1403854c0(v17, ((char *)(v11)) + v13)));
                            v15 = *(uint32_u *)(((char *)(v16)) + 24);
                            *(uint64_u *)&local_a0[8] = v18;
                            v14 = 0;
                        }
                        v13 = v13 + 36;
                    } while (v12 != v13);
                } else {
                    *(uint64_u *)&local_a0[8] = 0;
                    v19 = ((char *)(v9)) + 16;
                    v14 = 0x9746f072;
                    v20 = (uint64_t)((uint32_t)v8 << 2) * 9;
                    v15 = 0;
                    do {
                        *(uint64_u *)local_a0 = 0;
                        sub_140212360(local_a0, *(uint32_u *)(((char *)(v19)) - 16));
                        v21 = ((struct s_140018d40_32 *)(*(ptr_u *)local_a0));
                        if (v21 != NULL && *(uint32_u *)(((char *)(v19)) - 8) == 0x9c688f9b) {
                            v22 = ((uint64_t)(sub_1403854c0(v21, ((char *)(v19)) - 12)));
                            v23 = *(uint32_u *)v19;
                            *(uint64_u *)&local_a0[8] = v22;
                            v14 = 0;
                            v15 = *(uint32_u *)(v23 != 0 ? (uint64_t)v19 : (uint64_t)v19 + 8);
                        }
                        v19 = ((char *)(v19)) + 36;
                        v20 = v20 - 36;
                    } while (v20 != 0);
                }
            } else {
                v24 = ((char *)(v9)) + 4;
                *(uint64_u *)&local_a0[8] = 0;
                v25 = (uint64_t)((uint32_t)v8 << 2) * 9;
                v26 = 0;
                v14 = 0x9746f072;
                v15 = 0;
                do {
                    *(uint64_u *)local_a0 = 0;
                    v27 = ((char *)(v9)) + v26;
                    sub_140212360(local_a0, *(uint32_u *)v27);
                    v28 = ((struct s_140018d40_32 *)(*(ptr_u *)local_a0));
                    if (v28 != NULL && *(uint32_u *)(((char *)(v27)) + 8) == 0x9c688f9b) {
                        v29 = ((uint64_t)(sub_1403854c0(v28, ((char *)(v24)) + v26)));
                        v15 = *(uint32_u *)(((char *)(v27)) + 32);
                        *(uint64_u *)&local_a0[8] = v29;
                        v14 = 0;
                    }
                    v26 = v26 + 36;
                } while (v25 != v26);
            }
        } else {
            v30 = v4 - 3;
            v31 = (v30 < 254) & local_a1;
            *(uint64_u *)&local_a0[24] = ((uint64_t)(v30 > 253) << 3) + 20;
            *(uint64_u *)&local_a0[8] = 0;
            v32 = ((char *)(v9)) + 32;
            v33 = (uint64_t)((uint32_t)v8 << 2) * 9;
            v14 = 0x9746f072;
            v15 = 0;
            do {
                *(uint64_u *)local_a0 = 0;
                sub_140212360(local_a0, *(uint32_u *)(((char *)(v32)) - 32));
                v34 = ((struct s_140018d40_32 *)(*(ptr_u *)local_a0));
                if (v34 == NULL || *(uint32_u *)(((char *)(v32)) - 24) != 0x9c688f9b) goto continue_b65;
                *(uint64_u *)&local_a0[8] = ((uint64_u)(sub_1403854c0(v34, ((char *)(v32)) - 28)));
                if (v31 == 0) {
                    v35 = *(uint64_u *)&local_a0[24];
                } else {
                    v36 = *(uint32_u *)(((char *)(v32)) - 20);
                    if (v36 != 0) {
                        if (v10 != 1) {
                            v14 = v36;
                            goto L_b61;
                        }
                        v37 = v32;
                        v14 = v36;
                        v15 = *(uint32_u *)v37;
                        goto continue_b65;
                    }
                    v35 = 20;
                }
                v14 = *(uint32_u *)(((char *)(v32)) + v35 - 32);
                if (v10 == 1) {
                    v38 = v32;
                    v15 = *(uint32_u *)v38;
                    goto continue_b65;
                }
                if (local_a1 == 0) {
                    v39 = ((char *)(v9)) + 24;
                    v15 = *(uint32_u *)v39;
                    goto continue_b65;
                }
            L_b61:
                if (*(uint32_u *)(((char *)(v32)) - 16) == 0) {
                    v40 = ((char *)(v9)) + 24;
                    v15 = *(uint32_u *)v40;
                } else {
                    v41 = ((char *)(v9)) + 16;
                    v15 = *(uint32_u *)v41;
                }
            continue_b65:
                v32 = ((char *)(v32)) + 36;
                v9 = ((char *)(v9)) + 36;
                v33 = v33 - 36;
            } while (v33 != 0);
        }
        v42 = ((struct class_14667eb80 *)(*(ptr_u *)&local_a0[8]));
        a2 = ((struct s_1402018a0_1 *)(*(ptr_u *)&local_a0[32]));
        if (v42 != NULL) {
            sub_140b9df60(((struct class_14633aab0 *)(a2->f0x50_64)), 0x9c688f9b, v42);
            v43 = (struct s_1453de340_3 *)sub_1402a23d0(v14, 0x6f0783f5);
            sub_140a0d870(((struct class_14633aab0 *)(a2->f0x50_64)), 0x57c40dec, v43);
            v44 = (struct s_14046a8c0_3 *)sub_140204b50(0x34d90761, v15);
            sub_140ed1ff0(((struct class_14633aab0 *)(a2->f0x50_64)), 0x43d006c4, v44);
        }
        v45 = v42 != NULL;
        sub_1407f8040(((struct class_14633aab0 *)(a2->f0x50_64)), 0xa1cc1444, 0);
        sub_1407f8040(((struct class_14633aab0 *)(a2->f0x50_64)), 0x16fc2f19, 0);
        sub_1407f8040(((struct class_14633aab0 *)(a2->f0x50_64)), 0x72838804, v45);
    } else {
        v46 = (void *)v6->f0x20_64;
        *(ptr_u *)&local_a0[64] = a1;
        *(uint32_u *)&local_a0[44] = a4;
        *(ptr_u *)&local_a0[32] = a2;
        *(uint32_u *)&local_a0[60] = v3 - 6;
        *(uint32_u *)&local_a0[52] = v3 - 1;
        *(uint32_u *)&local_a0[56] = v5 - 6;
        *(uint32_u *)&local_a0[48] = v5 - 1;
        *(uint32_u *)&local_a0[20] = 0x9746f072;
        *(uint32_u *)&local_a0[24] = 0x9746f072;
        *(uint32_u *)&local_a0[16] = 0;
        *(uint32_u *)&local_a0[8] = 0;
        v47 = ((char *)(v46)) + 24;
        v48 = NULL;
        v49 = (uint64_t)((uint32_t)v7 << 2) * 9;
        v50 = NULL;
        do {
            v51 = *(uint32_u *)(((char *)(v47)) - 24);
            if (v51 == 0) goto continue_b38;
            v52 = ((char *)(v47)) - 20;
            if (*(uint32_u *)v52 == 0) goto continue_b38;
            v53 = ((char *)(v47)) - 16;
            v54 = *(uint32_u *)v53;
            if (v54 != 0x4a2cedb3 && v54 != 0xd0de7aa2) goto continue_b38;
            *(uint64_u *)local_a0 = 0;
            sub_141255580(local_a0, v51);
            v55 = ((struct s_140c05810_0 *)(*(ptr_u *)local_a0));
            if (v55 != NULL) {
                v56 = *(uint32_u *)v53;
                v57 = (struct s_1409e83a0_3 *)sub_140c05810(v55, *(uint32_u *)v52, 1);
                if (v56 == 0x4a2cedb3) {
                    if (*(uint8_t *)&local_a0[56] > 253) {
                        v58 = 0;
                    } else {
                        if (*(uint8_t *)&local_a0[48] > 1) {
                            if (local_a1 == 0 || *(uint32_u *)(((char *)(v47)) - 12) == 0) {
                                v59 = ((char *)(v47)) - 4;
                            } else {
                                v59 = ((char *)(v46)) + 12;
                            }
                        } else {
                            v59 = ((char *)(v46)) + 28;
                        }
                        v58 = *(uint32_u *)v59;
                    }
                    *(uint32_u *)&local_a0[20] = v58;
                    if (v4 > 5 || !(((uint32_t)42 >> ((uint32_t)v4 & 0x1f)) & 1)) {
                        if (local_a1 == 0 || *(uint32_u *)(((char *)(v47)) - 8) == 0) {
                            v60 = v47;
                            *(uint32_u *)&local_a0[16] = *(uint32_u *)v60;
                        } else {
                            v61 = ((char *)(v46)) + 16;
                            *(uint32_u *)&local_a0[16] = *(uint32_u *)v61;
                        }
                    } else {
                        v62 = ((char *)(v46)) + 32;
                        *(uint32_u *)&local_a0[16] = *(uint32_u *)v62;
                    }
                    v48 = v57;
                    goto continue_b38;
                }
                if (*(uint8_t *)&local_a0[60] > 253) {
                    v63 = 0;
                } else {
                    if (*(uint8_t *)&local_a0[52] > 1) {
                        if (local_a1 == 0 || *(uint32_u *)(((char *)(v47)) - 12) == 0) {
                            v64 = ((char *)(v47)) - 4;
                        } else {
                            v64 = ((char *)(v46)) + 12;
                        }
                    } else {
                        v64 = ((char *)(v46)) + 28;
                    }
                    v63 = *(uint32_u *)v64;
                }
                *(uint32_u *)&local_a0[24] = v63;
                if (v2 <= 5) {
                    if (((uint32_t)42 >> ((uint32_t)v2 & 0x1f)) & 1) {
                        v65 = ((char *)(v46)) + 32;
                        *(uint32_u *)&local_a0[8] = *(uint32_u *)v65;
                        v50 = v57;
                        goto continue_b38;
                    }
                }
                if (local_a1 == 0) {
                    v66 = v47;
                } else {
                    if (*(uint32_u *)(((char *)(v47)) - 8) != 0) {
                        v67 = ((char *)(v46)) + 16;
                        *(uint32_u *)&local_a0[8] = *(uint32_u *)v67;
                        v50 = v57;
                        goto L_b36;
                    }
                    v66 = v47;
                }
                *(uint32_u *)&local_a0[8] = *(uint32_u *)v66;
                v50 = v57;
            }
        L_b36:
        continue_b38:
            v47 = ((char *)(v47)) + 36;
            v46 = ((char *)(v46)) + 36;
            v49 = v49 - 36;
        } while (v49 != 0);
        a2 = ((struct s_1402018a0_1 *)(*(ptr_u *)&local_a0[32]));
        v68 = *(uint32_u *)&local_a0[8];
        v69 = v48 == NULL;
        if (!v69) {
            sub_1411af230(((struct class_14633aab0 *)(a2->f0x50_64)), 0x4a2cedb3, v48);
            v70 = *(uint32_u *)&local_a0[20];
            if (v70 == 0) {
                v71 = NULL;
            } else {
                v71 = (struct s_1453de340_3 *)sub_1402a23d0(v70, 0x6f0783f5);
            }
            v72 = *(uint32_u *)&local_a0[16];
            sub_140a0d870(((struct class_14633aab0 *)(a2->f0x50_64)), 0x57c40dec, v71);
            if (v72 == 0) {
                v73 = NULL;
            } else {
                v73 = (struct s_14046a8c0_3 *)sub_140204b50(0x34d90761, v72);
            }
            sub_140ed1ff0(((struct class_14633aab0 *)(a2->f0x50_64)), 0x43d006c4, v73);
        }
        v74 = *(uint32_u *)&local_a0[44];
        v75 = v50 == NULL;
        if (!v75) {
            sub_1411af230(((struct class_14633aab0 *)(a2->f0x50_64)), 0xd0de7aa2, v50);
            v76 = *(uint32_u *)&local_a0[24];
            if (v76 == 0) {
                v77 = NULL;
            } else {
                v77 = (struct s_1453de340_3 *)sub_1402a23d0(v76, 0x6f0783f5);
            }
            sub_140a0d870(((struct class_14633aab0 *)(a2->f0x50_64)), 0xa9254703, v77);
            if (v68 == 0) {
                v78 = NULL;
            } else {
                v78 = (struct s_14046a8c0_3 *)sub_140204b50(0x34d90761, v68);
            }
            sub_140ed1ff0(((struct class_14633aab0 *)(a2->f0x50_64)), 0x6ea76ec7, v78);
        }
        if (!v69) {
            *(uint8_t *)(*(uint64_u *)&local_a0[64] + 202) = 1;
        }
        v79 = v48 != NULL;
        sub_1407f8040(((struct class_14633aab0 *)(a2->f0x50_64)), 0xa1cc1444, (v50 != NULL) & v79);
        sub_1407f8040(((struct class_14633aab0 *)(a2->f0x50_64)), 0x16fc2f19, v75 & v79);
        sub_1407f8040(((struct class_14633aab0 *)(a2->f0x50_64)), 0x72838804, 0);
        sub_144984e80(((struct class_14633aab0 *)(a2->f0x50_64)), 0xa114d27d, v74);
    }
    sub_1407f8040(((struct class_14633aab0 *)(a2->f0x50_64)), 0xa3c2ee70, 0);
    sub_1407f7590(((struct class_14633aab0 *)(a2->f0x50_64)), 0x8e5472d, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), (uint128_t)as_u32(v1), u128(0x3e0000003e000000, 0x3e0000003e000000))); return;
}

void sub_1407f8720(struct s_1407f8720_0 *a1)
{
    struct s_144db7a60_0 *v1;
    struct s_1407f8720_32 *v2;
    struct s_1400746e0_0 *v3;
    struct s_1407f8720_34 *v4;
    uint32_t v5, v6, v7, v8, v9, v12, v13, v15, v17, v18, v66;
    void *v10, *v14, *v16, *v32;
    uint128_t v11, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65;
    struct s_1407f8720_35 *v19;
    uint8_t local_c8[16];
    uint8_t local_b8[64];

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (struct s_1407f8720_32 *)sub_144db7a60(v1);
    v3 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v2);
    if (v3 != NULL) {
        v4 = ((struct s_1407f8720_34 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v2->f0x9c_32))) + 7856)));
        if (v4 != NULL) {
            v5 = a1->f0x1a4_32;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v6 = v4->f0x4f0_32 - 1;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (void *)v4->f0x4f8_64;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = ((char *)(v10)) + (uint64_t)v13 * 400;
                v15 = movemask8x16(v_eq8x16(v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v14));
                if (v15 == 0) goto continue_1407f8ae6;
                v16 = ((char *)(v14)) + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v16)) + (uint64_t)v18 * 24) != v5) goto continue_1407f8adb;
                    v19 = ((struct s_1401a19d0_32 *)(*(ptr_u *)(((char *)(v10)) + (uint64_t)(((v13 << 4) | v18) >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24 + 24)));
                    if (v19 == NULL || v19->f0x297_8 != 1) goto break_b8;
                    v20 = *(uint128_t *)(((char *)((void *)v4)) + 512);
                    v21 = v4->f0x20c_32;
                    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                    v23 = *(uint128_t *)(((char *)((void *)v4)) + 528);
                    v24 = v_fadd32x4(v20, v20);
                    v25 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
                    v26 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
                    v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
                    v28 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
                    v29 = v_fmuladd32x4(v26, v24, v_fmul32x4(v27, v22));
                    v30 = v_fmuladd32x4(v_fneg32x4(v22), v28, v_fmul32x4(v25, v24));
                    v31 = v_fmuladd32x4(v_fneg32x4(v28), v26, v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    *(uint128_t *)&a1->f0x30_32 = v_shuffle32x4(v30, v_shuffle32x4(v31, v29, 0, 5, 2, 3), 4, 5, 2, 3);
                    *(uint128_t *)&a1->f0x40_32 = v_shuffle32x4(v29, v_shuffle32x4(v30, v31, 0, 5, 2, 3), 4, 5, 2, 3);
                    *(uint128_t *)&a1->f0x50_32 = v_shuffle32x4(v31, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3);
                    v32 = ((char *)((void *)a1)) + 96;
                    *(uint128_t *)v32 = v23;
                    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_b8 = 0x3f800000;
                    *(uint32_u *)&local_b8[20] = 0x3f800000;
                    *(uint32_u *)&local_b8[40] = 0x3f800000;
                    sub_1407f8bd0(v1, v3, local_b8, local_c8);
                    v33 = *(uint128_t *)local_b8;
                    v34 = *(uint128_t *)&local_b8[16];
                    v35 = *(uint128_t *)&local_b8[32];
                    v36 = v_fsub32x4(*(uint128_t *)v32, *(uint128_u *)&local_b8[48]);
                    v37 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
                    v38 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
                    v39 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
                    v40 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
                    v41 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
                    v42 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
                    v43 = v_fmuladd32x4(v_fneg32x4(v40), v39, v_fmul32x4(v37, v38));
                    v44 = v_fmuladd32x4(v_fneg32x4(v37), v42, v_fmul32x4(v41, v39));
                    v45 = v_fmuladd32x4(v_fneg32x4(v41), v38, v_fmul32x4(v42, v40));
                    v46 = v_shuffle32x4(v_fmul32x4(v43, v35), 0, 0, 1, 2, 7);
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v49 = rcpps(v48);
                    v50 = a1->f0x58_32;
                    v51 = v_shuffle32x4(v45, v43, 0, 4, 1, 5);
                    v52 = a1->f0x48_32;
                    v53 = v_fcmp_une32x4(v48 ^ u128(0x8000000080000000, 0x8000000080000000), v48) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49);
                    v54 = v_shuffle32x4(v44, 0, 0, 4, 1, 5);
                    v55 = a1->f0x34_32;
                    v56 = a1->f0x38_32;
                    v57 = v_fmul32x4(v53, v_shuffle32x4(v51, v54, 0, 4, 1, 5));
                    v58 = v_fmul32x4(v53, v_shuffle32x4(v51, v54, 2, 6, 3, 7));
                    v59 = v_fmul32x4(v53, v_shuffle32x4(v_shuffle32x4(v45, v43, 2, 6, 3, 7), v_shuffle32x4(v44, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                    v60 = a1->f0x30_32;
                    v61 = a1->f0x40_32;
                    v62 = a1->f0x44_32;
                    v63 = a1->f0x50_32;
                    v64 = a1->f0x54_32;
                    *(uint128_t *)&a1->f0x30_32 = v_fmuladd32x4(v59, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v57, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
                    *(uint128_t *)&a1->f0x40_32 = v_fmuladd32x4(v59, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v57, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
                    v65 = (uint32_t)v36;
                    *(uint128_t *)&a1->f0x50_32 = v_fmuladd32x4(v59, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v57, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
                    *(uint128_t *)v32 = v_fmuladd32x4(v59, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v57, v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
                    goto break_b8;
                continue_1407f8adb:
                    v66 = (v17 - 1) & v17;
                    v17 = v66;
                } while (v17 != 0);
            continue_1407f8ae6:
                v12 = v13 + 1;
            }
        }
    }
break_b8:
    if ((uint8_t)sub_140668f60(v2, 1) == 0) {
        return;
    }
    sub_1407f8af0(((struct class_1462e6510 *)(v2))); return;
}

void sub_1407f8af0(struct class_1462e6510 *a1)
{
    struct s_1407f8af0_32 *v1;
    struct s_1420cad50_1 *v2;
    uint64_t v3;
    uint8_t v4;
    struct s_14436af10_0 *v5;
    void *v6;
    uint8_t local_a0[24];
    uint8_t local_78[88];

    v1 = (struct s_1407f8af0_32 *)sub_144993d90(a1);
    if (v1 != NULL) {
        sub_142132fa0(v1->f0x8_64, ((struct s_140118050_0 *)(((char *)((void *)a1)) + 64)));
        return;
    }
    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_78))->ctor_3();
    sub_14021d8c0(((struct s_14021d8c0_0 *)(local_a0)), 0, ((struct class_1466e2750 *)(local_78)), 1);
    v2 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_a0)));
    if (v2 == NULL) {
        v1 = NULL;
    } else {
        v3 = ((uint64_t)(class_1462e6510__vf36(a1)));
        if (v3 == 0) {
            v1 = NULL;
        } else {
            v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3b60 + 192);
            if (v4 == 255) {
                v1 = NULL;
            } else {
                v5 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16)));
                if (v5 == NULL) {
                    v1 = NULL;
                } else {
                    v1 = (struct s_1407f8af0_32 *)sub_1404b0710(v5, 0x2cc4ceb8, v2);
                }
            }
        }
    }
    v6 = *(ptr_u *)&local_a0[16];
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
    }
    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_78))->dtor();
    if (v1 == NULL) {
        return;
    }
    sub_142132fa0(v1->f0x8_64, ((struct s_140118050_0 *)(((char *)((void *)a1)) + 64)));
    return;
}

void sub_1407f8bd0(struct s_144db7a60_0 *a1, struct s_1400746e0_0 *a2, void *a3, void *a4)
{
    uint32_t v1;
    struct s_1407f8bd0_33 *v2;
    uint8_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    bool v14;
    uint64_t v15;
    uint32_t local_11c;
    uint8_t local_118[64];
    uint8_t local_d8[64];
    uint8_t local_98[64];

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(a1))) + 156);
    v2 = (struct s_1407f8bd0_33 *)sub_144eda820(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (v2->f0x10_8 & 0x40) >> 6;
    }
    local_11c = 0xffffffff;
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_118[40] = 0x3f800000;
    if ((uint8_t)sub_1400746e0(a2, 0x295d8f8, &local_11c) != 0) {
        sub_144ec0a70(a2, local_11c, local_98);
    }
    if ((uint8_t)sub_1400746e0(a2, 0x3363e579, &local_11c) != 0) {
        sub_144ec0a70(a2, local_11c, local_d8);
    }
    if ((uint8_t)sub_1400746e0(a2, 0x6686685c, &local_11c) == 0) {
        v4 = u128(0x3f8000003f800000, 0x0);
    } else {
        sub_144ec0a70(a2, local_11c, local_118);
        v4 = *(uint128_t *)&local_118[32];
    }
    v5 = *(uint128_t *)&local_98[48];
    v6 = *(uint128_t *)&local_d8[48];
    v7 = v_fsub32x4(v6, v5);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
    v13 = v_fmul32x4(v12, v7);
    v14 = v3 != 0;
    v15 = v14 ? (uint64_t)&local_d8[48] : (uint64_t)&local_98[48];
    if (v14) {
        v16 = v_fmuladd32x4(v_fneg32x4(v12), v7, u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v16 = v13;
    }
    *(uint128_t *)a3 = v16;
    v17 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v18 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v19 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v17, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
    *(uint128_t *)(((char *)(a3)) + 32) = v24;
    v25 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7), v18));
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    *(uint128_t *)(((char *)(a3)) + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
    *(uint128_t *)(((char *)(a3)) + 48) = v_fmul32x4(v_fadd32x4(v6, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)a4 = *(uint128_t *)v15;
    return;
}

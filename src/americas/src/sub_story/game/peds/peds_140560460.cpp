#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/audio/audio_140561680.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/audio/audio_141095b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf71f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141feddf0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/weapons/weapons_1442df6c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304d90.h"
#include "americas/src/sub_story/game/renderer/renderer_145304dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304df0.h"
#include "americas/src/sub_story/game/control/control_14548bea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

int32_t class_1465c77e0::vf13()
{
    uint64_t rsi;
    struct s_140560460_32 *v1;
    struct s_140560460_33 *v2;
    struct s_140561060_1 *v3;
    uint32_t v4;

    v1 = (struct s_140560460_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140560460_33 *)v1->f0x10_64;
    if (v2 != NULL && v2->f0x30_8 == 3) {
        v3 = (struct s_140561060_1 *)sub_144dd7510(v2->f0x9c_32);
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if (v3 == NULL) {
            return v4;
        }
        sub_1405608c0(this, v2, v3);
        return v4;
    }
    return 0;
}

int8_t sub_1405604c0(void *a1)
{
    uint64_t v1, v2;
    uint8_t local_79;
    uint8_t local_78[15];
    uint8_t local_69[89];

    local_79 = 0;
    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = &local_79;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_145304cb0;
    *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    VCALL(a1, 9)(a1, local_78, sub_1401167b0);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    return local_79;
}

int8_t class_1465c7fa0::vf13()
{
    struct s_140560530_33 *v1;
    struct s_140560530_34 *v2;
    uint32_t v3, v6, v7, v9, v11;
    uint8_t v4, v12;
    uint64_t v5;
    struct s_140560530_32 *v8;
    struct s_140560530_35 *v10;
    struct s_140560530_36 *v13;
    struct s_140560530_37 *v14;
    struct s_143852100_1 *v15;
    uint32_t local_3c;

    v1 = (struct s_140560530_33 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140560530_34 *)sub_1450f21c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf14)(this);
    local_3c = v3;
    if (v3 > 29) {
        v4 = 1;
    } else {
        v4 = *(uint8_t *)(g_1465d1be0 + v3);
    }
    v5 = this->vt->vf15(this, &local_3c);
    v6 = v2->f0x10_32;
    v7 = (v6 & 0xfffdffff) | (((uint32_t)(uint8_t)~v4 & 1) << 17);
    v2->f0x10_32 = v7;
    v8 = (struct s_140560530_32 *)this->f0x10_64;
    v9 = (uint32_t)(uint8_t)sub_1405606b0(((struct s_140214df0_32 *)(v8)), v4 ^ 1) << 18;
    v2->f0x10_32 = (v7 & 0xfffbffff) | v9;
    if (v4 != 1) {
        v10 = (struct s_140560530_35 *)(uint64_t)v9;
        return 1;
    }
    v11 = (v6 >> 17) & 1;
    v12 = (uint8_t)v11 | (uint8_t)v5;
    if (v12 == 0) {
        v10 = (struct s_140560530_35 *)(((uint64_t)v11 & 0xffffffffffffff00) | v12);
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)v5 != 0 && v8 != NULL), 0)) {
        v13 = (struct s_140560530_36 *)sub_141bf71f0(((struct s_140212fd0_33 *)(v8->f0x20_64)));
        v14 = (struct s_140560530_37 *)sub_144dd7540(v1->f0x9c_32);
        if (v13 != NULL) {
            v15 = (struct s_143852100_1 *)sub_1404e2c40(v13->f0x48_32);
            if (v14 != NULL && v15 != NULL) {
                sub_143852100(v1, v15, ((struct s_14018d460_32 *)(v14->f0x588_64)));
            }
        }
    }
    v10 = (struct s_140560530_35 *)sub_144e371c0(v1->f0x9c_32);
    v10->f0x62_8 = 1;
    return 1;
}

int8_t class_1465c7fa0::vf15(void *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = sub_145304d90(v1);
    return ~(uint8_t)v2 & (*(uint32_u *)a2 == 18);
}

int32_t sub_1405606b0(struct s_144db7a60_0 *a1, uint8_t a2)
{
    struct s_1405606b0_32 *v1;

    v1 = (struct s_1405606b0_32 *)sub_144db7a60(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v1 = (struct s_1405606b0_32 *)sub_144e58980(v1->f0x9c_32);
        if (((v1 == NULL) | a2) == 0) {
            return sub_140560b60(v1, sub_144db7a60(a1), 45);
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

int32_t class_1465c7fa0::vf14()
{
    struct s_140560710_32 *v1;
    uint32_t v2, v3, v8;
    struct s_140560710_33 *v4;
    uint64_t v5;
    bool v6, v7;
    uint8_t local_1c[4];

    v1 = (struct s_140560710_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_140560710_33 *)sub_144e58980(v3);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = sub_140560a20(((struct s_1400016d0_33 *)(v4)), v1, local_1c, 1);
            v6 = (uint8_t)sub_1405607d0(v1, (uint32_t)v5) != 0;
            v2 = v6 ? (uint32_t)3 : 18;
            if ((uint8_t)v5 != 0 || v6) {
                return v2;
            }
            if (__builtin_expect(!!(v4->f0x30_8 == 3), 0)) {
                return 12;
            }
            v7 = (uint8_t)sub_140560b60(((struct s_1400016d0_33 *)(v4)), v1, 36) == 0;
            v8 = 13;
        } else {
            v7 = (uint8_t)sub_145304d90(v3) == 0;
            v8 = 11;
        }
        v2 = v7 ? 0 : v8;
    }
    return v2;
}

int32_t sub_1405607d0(struct s_1405607d0_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_1405607d0_32 *v1;
    uint16_t v2;
    uint32_t v3, v4;
    uint64_t v5;
    uint8_t v6;
    struct s_1405607d0_33 *v7;

    v1 = (struct s_1405607d0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x10_32;
    if (((uint8_t)v2 & 0x20) == 0 || v1->f0x898_64 == 0) {
        if (!((v2 >> 11) & 1) || v1->f0x8e8_64 == 0) {
            return 0;
        }
        rsi = 0;
    }
    v3 = v1->f0xb08_32 & 7;
    if (__builtin_expect(!!(v3 == 4), 0)) {
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)a2 == 0) {
            return v4;
        }
    } else {
        if (v3 != 1) {
            return 0;
        }
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144f862f0() != 0) {
            return v4;
        }
        v5 = sub_144ef6280(a1->f0x9c_32);
        if (v5 == 0) {
            v6 = 1;
        } else if ((*(uint8_t *)(v5 + 154) & 8) != 0) {
            v6 = 0;
        } else {
            v6 = (*(uint8_t *)(v5 + 294) & 8) == 0;
        }
        if (__builtin_expect(!!((v1->f0x10_8 & 0x20) == 0), 1)) {
            v7 = NULL;
        } else {
            v7 = (struct s_1405607d0_33 *)v1->f0x898_64;
        }
        if (v6 == 0 || v7 == NULL) {
            return v4;
        }
        if (((uint8_t)sub_14073c470(((struct class_1463e5de0 *)(v7->f0x20_64)), v7->f0xfa_8) & (uint8_t)a2) == 0) {
            return v4;
        }
    }
    return 0;
}

void sub_1405608c0(struct class_1465c77e0 *a1, struct s_1405608c0_1 *a2, struct s_140561060_1 *a3)
{
    uint64_t v1;
    struct s_140066b50_0 *v2;
    struct s_1405608c0_32 *v3;
    uint32_t v4;
    uint8_t local_4d;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v1)));
    if ((uint8_t)sub_140066b50(v2, 0x95b8d9de) == 0) {
        *(uint128_t *)local_48 = 0;
        local_4c = 0;
        v3 = (struct s_1405608c0_32 *)a1->f0x8_64;
        v4 = (uint32_t)sub_140561060(a1, a3, a2, &local_4c, ((uint64_t)(local_48)), v3->f0x10_32);
        a1->f0x30_32 = v4;
        if (v4 <= 12) {
            if (__builtin_expect(!!(*(uint8_t *)(g_1465d1bd0 + v4) != 1), 1)) {
                return;
            }
        }
        local_4d = as_f32(local_4c) > v3->f0x14_f32;
        sub_140264ac0(v2, 0x579dc71b, &local_4d, 7);
        local_4d = 1;
        sub_140264ac0(v2, 0x8035d2e0, &local_4d, 7);
        local_4d = 1;
        sub_140264ac0(v2, 0x95b8d9de, &local_4d, 7);
        sub_14017c310(v2, 0xa0911163, local_48, 7);
        sub_14017c310(v2, 0xf5b7c690, &local_48[4], 7);
        *(uint8_t *)(((char *)(sub_144e371c0(a2->f0x9c_32))) + 98) = 1;
    }
    return;
}

int8_t sub_140560a20(struct s_140560b60_0 *a1, struct s_140560a20_1 *a2, void *a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;

    if (__builtin_expect(!!((uint8_t)sub_144e2dfb0(a2->f0x9c_32) == 0), 0)) {
        if (a4 != 0) {
            return 0;
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140560b60(a1, a2, 5) == 0), 1)) {
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_1405607d0(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0), 1)) {
            return 0;
        }
        if ((a2->f0xe8_32 & 0x380000) == 0x180000) {
            v1 = a2->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v1) == 0) {
                if ((uint8_t)sub_145226d60(v1) == 0) {
                    v2 = sub_144ef6280(v1);
                    if (v2 == 0) {
                        return 0;
                    }
                    if ((*(uint8_t *)(v2 + 20) & 0x20) == 0) {
                        if ((*(uint8_t *)(v2 + 160) & 0x20) == 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    v3 = sub_141095b50(a1);
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v4, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8)), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    *(float_u *)a3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) * 180.0f;
    return 1;
}

int32_t sub_140560b60(struct s_140560b60_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144eb3780(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_1450e1d70(v1, a2);
        if ((uint32_t)v2 != -1) {
            return sub_145304dc0(a1, (uint32_t)v2, a3);
        }
    }
    return 0;
}

int32_t class_1465c4620::vf13()
{
    struct s_140560bb0_32 *v1;
    struct s_140560bb0_33 *v2;
    uint64_t v3, v5;
    uint32_t v4;
    void *v6, *v7;
    struct s_140560bb0_35 *v8;

    v1 = (struct s_140560bb0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140560bb0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140560d50(v2->f0x8_64) != 0), 0)) {
        v3 = sub_144e63d10(v1->f0x9c_32) + 564;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_145304df0(v1, 0, 100) != 0), 0)) {
        v2->f0xe94_32 = *(uint32_u *)&g_14abbef40;
    }
    if ((uint8_t)sub_145304df0(v1, 0, 100) == 0) {
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        if (*(uint32_u *)&g_14abbef40 - v2->f0xe90_32 >= 100) {
            return v4;
        }
        v2 = (struct s_140560bb0_33 *)(uint64_t)v4;
    }
    v5 = sub_144e63d10(v1->f0x9c_32);
    v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return v4;
    }
    v6 = (void *)(v5 + 548);
    *(uint8_t *)v6 = *(uint8_t *)v6 | 0x80;
    if ((uint8_t)sub_141feddf0(((struct s_1400016d0_33 *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))), 0x61365ea7) != 0) {
        v7 = (void *)(v5 + 545);
        *(uint8_t *)v7 = *(uint8_t *)v7 | 8;
    }
    if ((*(uint8_t *)(v5 + 564) & 0x40) != 0) {
        return v4;
    }
    if ((uint8_t)sub_144eadc30(v1) != 0) {
        return v4;
    }
    v8 = (struct s_140560bb0_35 *)sub_144dd1230(v1->f0x9c_32);
    if (v8 == NULL || (v8->f0x10_8 & 1) == 0) {
        return v4;
    }
    if ((uint8_t)sub_140b76770(((struct s_140b73e00_0 *)(v5 + 576)), 0.0, 0, __noarg) == 0) {
        return v4;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        return v4;
    }
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
        return v4;
    }
    sub_1442e0970(v1, 5, 1, -1.0f);
    return v4;
}

uint64_t sub_140560d50(uint64_t a1)
{
    void *v1, *v2;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = (void *)sub_14501ee50(((struct s_14044cb70_0 *)(sub_144da10f0(*(uint32_u *)(((char *)(v1)) + 156)))));
    if (v2 == NULL) {
        return 0;
    }
    return VCALL(v2, 135)(v2, v1);
}

int32_t sub_140560da0(struct s_140560da0_0 *a1, struct s_140560e10_1 *a2)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x342fb499)   != 0) {
            return class_1463c1d50__vf135(((uint64_t)((struct class_1463c1d50 *)__noarg)), a2);
        }
    }
    return 0;
}

uint64_t class_1466508f0::vf135(uint64_t a2, uint64_t a3)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)this->f0x20_64;
    v2 = (v1 == NULL) | (this->f0x68_32 == 0);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return VCALL(v1, 135)(v1, a2, v2);
    }
    return 0;
}

int32_t class_1463c1d50__vf135(uint64_t a1, struct s_140560e10_1 *a2)
{
    uint32_t v1, v13, v15;
    uint64_t v2, v4, v5, v11, v14, v16;
    uint8_t v3;
    struct s_140560e10_34 *v6;
    uint128_t v7, v8, v9, v12;
    struct s_140560e10_35 *v10;
    uint64_t local_90;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_144d9f7c0(a2->f0x9c_32))) + 8144) + 156);
    v2 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(v1)))))), 0x6e2a4a53);
    v3 = 1;
    if ((int32_t)v2 >= 128) {
        if ((int32_t)v2 < 2048) {
            if ((int32_t)v2 > 511) {
                if ((uint32_t)v2 == 512 || (uint32_t)v2 == 1024) {
                    v4 = __clobbered_rcx;
                    v5 = (v4 & 0xffffffffffffff00) | 1;
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & v3);
                }
                v5 = __clobbered_rcx;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 0);
            }
            if (__builtin_expect(!!((uint32_t)v2 == 128), 0)) {
                v4 = __clobbered_rcx;
                v5 = (v4 & 0xffffffffffffff00) | 1;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & v3);
            }
            if ((uint32_t)v2 != 256) {
                v5 = __clobbered_rcx;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 0);
            }
        } else if ((int32_t)v2 < 8192) {
            if ((uint32_t)v2 == 2048) {
                v4 = __clobbered_rcx;
                v5 = (v4 & 0xffffffffffffff00) | 1;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & v3);
            }
            if (__builtin_expect(!!((uint32_t)v2 != 4096), 0)) {
                v5 = __clobbered_rcx;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 0);
            }
        } else if ((uint32_t)v2 != 8192 && (uint32_t)v2 != 0x4000 && (uint32_t)v2 != 0x8000) {
            v5 = __clobbered_rcx;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 0);
        }
        v6 = (struct s_140560e10_34 *)sub_144e63d10(a2->f0x9c_32);
        if (v6 == NULL) {
            v7 = 0;
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v5 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.0625f);
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & v3);
        }
        v10 = (struct s_140560e10_35 *)v6->f0x860_64;
        if (v10 != NULL) {
            if ((v10->f0x1d_8 & 2) != 0) {
                v11 = v6->f0x688_64;
                local_90 = 0xffffffff00000000;
                *(uint64_u *)local_88 = v11;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v12);
                v13 = (uint32_t)(uint16_t)v12 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v6))->vf47(local_88, &local_90, v13) != 0) {
                    sub_144e40a00(v6, local_88);
                    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_68, &local_58);
                    v14 = local_90;
                    local_78 = local_58;
                    sub_14551dd20(v14, &local_48, &local_78, v13);
                    v7 = v_fsub32x4(*(uint128_t *)local_88, local_48);
                    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                    v5 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.0625f);
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & v3);
                }
            }
        }
        sub_144e40a00(v6, local_88);
        v7 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)(((char *)((void *)v6)) + 2096));
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v5 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.0625f);
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & v3);
    }
    v15 = v2 - 4;
    if (__builtin_expect(!!(v15 <= 60), 1)) {
        v16 = (uint64_t)v15 & 0x3f;
        if (lshr64(0x1000000010001000, v16) & 1) {
            v4 = 0;
            v5 = (v4 & 0xffffffffffffff00) | 1;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & v3);
        }
        if (lshr64(17, v16) & 1) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & v3);
        }
    }
    if ((uint32_t)v2 < 3) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & v3);
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 0);
}

int32_t sub_140561060(struct class_1465c77e0 *a1, struct s_140561060_1 *a2, struct s_140561060_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v4, v8, v10;
    uint64_t v2, v3, v12;
    struct s_140561060_32 *v5;
    void *v6;
    uint8_t v7;
    struct s_140561060_33 *v9;
    struct s_14027f120_0 *v11;
    uint128_t local_6a8;
    uint8_t local_698[12];
    uint8_t local_688[296];
    uint8_t local_558[16];

    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_14527f5c0(a3, 1, 0, 1) != 0), 0)) {
            return 2;
        }
    }
    v2 = sub_144ef6280(v1);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if ((*(uint8_t *)(v2 + 33) & 0x40) != 0 || (*(uint8_t *)(v2 + 173) & 0x40) != 0) {
            return 3;
        }
        if ((*(uint8_t *)(v2 + 85) & 0x40) != 0) {
            return 4;
        }
        if ((*(uint8_t *)(v2 + 225) & 0x40) != 0) {
            return 4;
        }
    }
    v3 = sub_144fa7490();
    v4 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        if (__builtin_expect(!!(sub_14548bea0(v4) != 0), 0)) {
            return 5;
        }
    }
    v5 = (struct s_140561060_32 *)sub_140561350(((struct s_140007210_32 *)(sub_144eb3780(v4))), a3);
    if (__builtin_expect(!!(v5 != NULL && (v5->f0x1e_8 & 8) != 0), 0)) {
        return 6;
    }
    v6 = (void *)a5;
    if (__builtin_expect(!!(a2->f0x30_8 != 2), 1)) {
        sub_14027f120(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(v1)))))), 0xc822bf3b, local_688);
    } else {
        if ((uint8_t)(a2->f0xfa_8 - 9) < 3) {
            sub_144ee9d60(((struct s_144ee9d60_0 *)(local_558)), a2);
            if (__builtin_expect(!!(*(uint64_u *)local_558 == 0), 0)) {
                sub_1451f5530(((struct s_1404610f0_1 *)(local_688)));
            } else {
                sub_1404610f0(((struct s_1404610f0_0 *)(local_558)), ((struct s_1404610f0_1 *)(local_688)), 1);
            }
            v7 = 1;
            if (__builtin_expect(!!(*(uint32_u *)&local_688[272] != 0 && *(uint32_u *)&local_688[276] != 0), 0)) {
                v8 = *(uint32_u *)&local_688[292];
                local_6a8 = *(uint128_t *)&local_688[64];
                sub_140aa8120(&local_6a8, v8, local_698);
                v7 = !(*(float_u *)&local_698[8] > 0.8f);
            }
            v9 = (struct s_140561060_33 *)sub_144f80af0(a2->f0x9c_32);
            if (v9 != NULL) {
                if ((v7 | ((v9->f0x668_8 & 0x20) >> 5)) == 0) {
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 144))(a2, 1)   == 0), 1)) {
                        if ((uint8_t)sub_1406e4300(a2) != 0) {
                            return 10;
                        }
                    }
                }
            }
            sub_1451f5440(((struct s_1404610f0_1 *)(local_688)));
            v10 = a3->f0x9c_32;
        } else {
            v10 = v1;
        }
        v11 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v10))));
        *(uint32_u *)local_688 = 0;
        sub_14027f120(v11, 0xc822bf3b, local_688);
        if ((uint8_t)sub_140561390(a1, a2, *(uint32_u *)local_688) != 0) {
            sub_14056c020(local_558, a3, a2);
            *(uint128_t *)v6 = *(uint128_t *)local_558;
            *(uint32_u *)a4 = 0x40a00000;
            return 12;
        }
    }
    v12 = sub_140561480(a2, a3, a4, v6, a6);
    return v12;
}

void *sub_140561350(struct s_140561370_0 *a1, void *a2)
{
    struct s_140561350_32 *v1;
    void *v2;

    v1 = (struct s_140561350_32 *)sub_140561370(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}

uint64_t sub_140561370(struct s_140561370_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_1450e1d70(a1, a2);
    return sub_1451eddd0(a1->f0x8_64, (uint32_t)v1);
}

int8_t sub_140561390(struct class_1465c77e0 *a1, struct s_140561390_1 *a2, float a3)
{
    float v1;
    struct s_144e409c0_0 *v2;
    uint128_t v3, v4;
    uint32_t v5;
    uint64_t v6;
    uint128_t local_38;

    if (__builtin_expect(!!(a2->f0xfa_8 != 0), 1)) {
        a1->f0x34_64 = 0;
    } else {
        v1 = a3 - a1->f0x38_f32;
        a1->f0x38_f32 = a3;
        if (__builtin_expect(!!(!(a3 > 0.1f) || !(v1 > 0.01f)), 0)) {
            a1->f0x34_32 = 0;
        } else {
            v2 = (struct s_144e409c0_0 *)sub_144db7a10(a2->f0x9c_32);
            if (v2 != NULL) {
                sub_144e409c0(v2, &local_38);
                v3 = v_shuffle32x4(v_fmul32x4(local_38, *(uint128_u *)(((char *)((void *)a2)) + 80)), 0, 0, 1, 2, 7);
                v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
                if (7.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
                    return 0;
                }
            }
            v5 = a1->f0x34_32;
            if (v5 == 0) {
                a1->f0x34_32 = *(uint32_u *)&g_14abbef40;
            } else {
                v6 = sub_144dc06c0(v5);
                if ((uint32_t)v6 <= 1000) {
                    return !(0.3f > a3) & ((uint32_t)v6 > 199);
                }
            }
        }
    }
    return 0;
}

int32_t sub_140561480(struct s_140561480_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    struct s_140561480_32 *v1;
    uint32_t v2, v4;
    uint128_t v3, v6, v7;
    float v5, v8;
    struct s_140561480_33 *v9;
    uint64_t v10;
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint8_t local_6a8[296];
    uint64_t local_578;

    v1 = (struct s_140561480_32 *)sub_1450bb780(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
    } else {
        sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_578)), a1);
        if (local_578 == 0) {
            return 0;
        }
        if (1e-6f > as_f32((uint32_t)sub_140561680(((struct s_14033ded0_1 *)(&local_578))))) {
            return 0;
        }
        v3 = *(uint128_u *)(((char *)(a2)) + 80) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_140acc3f0(((struct s_140acc3f0_0 *)(&local_578)), ((struct s_1404610f0_1 *)(local_6a8)), 0);
        if (*(uint32_u *)&local_6a8[272] != 0 && *(uint32_u *)&local_6a8[276] != 0) {
            v4 = *(uint32_u *)&local_6a8[292];
            local_6b8 = *(uint128_t *)&local_6a8[64];
            sub_140aa8120(&local_6b8, v4, &local_6c8);
            v3 = local_6c8;
        }
        if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)) > 0.8f), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_14056b3f0(a1) != 0), 0)) {
                return 7;
            }
        }
        v5 = as_f32(a5);
        v6 = sub_140561680(((struct s_14033ded0_1 *)(&local_578)));
        ((void (*)(FD_ANYARGS))sub_14033c480)(v1->f0x8_64,   &v7);
        v8 = as_f32((uint32_t)v7) * as_f32((uint32_t)v6);
        *(float_u *)a3 = v8;
        v9 = (struct s_140561480_33 *)sub_1451f53e0(*(uint32_u *)&local_6a8[276]);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            if (v9->f0x30_8 == 3 && a1->f0x30_8 == 2) {
                if ((uint8_t)sub_14073c470(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0xfa_8) != 0) {
                    v10 = sub_1406e4300(a1);
                    v8 = *(float_u *)a3;
                    if ((uint8_t)v10 != 0) {
                        v8 = v8 * 10.0f;
                        *(float_u *)a3 = v8;
                    }
                }
            }
        }
        if (__builtin_expect(!!(!(v5 >= v8)), 1)) {
            sub_14056c020(&local_6c8, a2, a1);
            *(uint128_t *)a4 = local_6c8;
            v2 = 11;
        } else {
            v2 = (uint32_t)(v8 > 0.01f) << 3;
        }
    }
    return v2;
}

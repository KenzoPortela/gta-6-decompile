#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/camera/camera_1407f2530.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/scene/scene_140955bc0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/task/ai_1414f54d0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/audio/audio_141b9f370.h"
#include "americas/src/sub_story/game/renderer/renderer_141fea770.h"
#include "americas/src/sub_story/game/control/control_14270c890.h"
#include "americas/src/sub_story/game/peds/peds_142787660.h"
#include "americas/src/sub_story/game/peds/peds_142d55c10.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"
#include "americas/src/sub_story/game/peds/peds_144723030.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2760.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14666eb90::vf28()
{
    struct s_140bde490_32 *v1;
    uint32_t v2, v7, v10, v11, v14;
    struct s_140bde490_33 *v3;
    uint8_t v4;
    bool v5;
    struct s_140bde490_34 *v6;
    uint64_t v8, v12, v13;
    struct s_140bde490_35 *v9;
    struct s_140bde490_37 *v15;
    void *v16, *v17;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_140bde490_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140bde490_33 *)sub_144ef6310(v2);
    v4 = 1;
    v5 = v3 == NULL;
    if (v5) {
        v6 = NULL;
    } else {
        v6 = (struct s_140bde490_34 *)sub_144fce000(v3->f0x14_32);
        if (v6 != NULL) {
            if ((v6->f0xa7_8 & 1) != 0) {
                v7 = 0;
                sub_144ecf9b0();
                return v7;
            }
            v4 = 0;
        }
    }
    v8 = sub_140bde950(v2);
    if (v8 != 0) {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = (uint32_t)((v8 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        this->f0x4b0_32 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    if (__builtin_expect(!!((uint8_t)sub_140bde6b0(v1, (uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25)) == 0), 0)) {
        if (v4 == 0) {
            if ((uint8_t)sub_1403f15c0(v6->f0x58_32, v6->f0x88_32) != 0) goto L_140bde547;
        }
        if (__builtin_expect(!!((uint8_t)sub_144e72530(v1->f0x9c_32) == 0), 1)) {
            if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(this)), 114) != 0) {
                v7 = 1;
                sub_144ecf9b0();
                return v7;
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143b7f580)(this, 114)   != 0) {
                sub_144723030(this);
            }
        }
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
L_140bde547:
    sub_140bdf270(this);
    sub_140bde760(this);
    sub_140bdf040(this);
    sub_140bde6e0(this);
    sub_140bdeee0(this);
    sub_140bde8a0(this);
    sub_140bdf4b0(this);
    v11 = v1->f0x9c_32;
    v12 = sub_144fa1860(v11);
    v13 = ((uint64_t)(((char *)(sub_144e371c0(v11))) + 20));
    v14 = *(uint32_u *)v13 & 0xfffffff9;
    *(uint32_u *)v13 = v14;
    v15 = (struct s_140bde490_37 *)sub_144dd7510(v1->f0x9c_32);
    if (v15 != NULL) {
        if ((uint8_t)(v15->f0xfa_8 - 5) <= 1) {
            if (sub_144eb3750(v15->f0x9c_32) == (uint64_t)v1) {
                v16 = (void *)(v12 + 3686);
                *(uint8_t *)v16 = *(uint8_t *)v16 | 0x40;
            }
        }
    }
    *(uint32_u *)v13 = v14 | 0x10;
    if (!v5) {
        if (__builtin_expect(!!((uint8_t)sub_140bdead0(v3) != 0), 0)) {
            *(uint8_t *)v13 = *(uint8_t *)v13 & 0xf7;
        }
    }
    v17 = (void *)(v12 + 3683);
    *(uint8_t *)v17 = *(uint8_t *)v17 | 0x40;
    if (__builtin_expect(!!(this->f0x58c_8 != 1), 1)) {
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
    if ((uint8_t)sub_1414629f0(v1) != 0) {
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
    this->f0x58c_8 = 0;
    v7 = 0;
    sub_144ecf9b0();
    return v7;
}

int32_t sub_140bde6b0(struct s_140bdfaf0_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint32_t v1;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if ((uint32_t)(a2 - 17) <= 1) {
        return v1;
    }
    if (__builtin_expect(!!((int32_t)a2 > 10), 0)) {
        if (__builtin_expect(!!((uint32_t)a2 == 11), 1)) {
            return sub_140bdfaf0(a1);
        }
        if ((uint32_t)a2 == 33) {
            return v1;
        }
    } else {
        if ((uint32_t)a2 == 6) {
            return v1;
        }
        if ((uint32_t)a2 == 1) {
            return v1;
        }
    }
    return 0;
}

void sub_140bde6e0(struct class_14666eb90 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_140bdea10(*(uint32_u *)(a1->f0x10_64 + 156)) == 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        a1->f0x4d0_f32 = a1->f0x4d0_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    } else {
        a1->f0x4d0_32 = 0;
    }
    return;
}

void sub_140bde760(struct class_14666eb90 *a1)
{
    uint32_t v1, v8;
    uint16_t v2, v4;
    struct s_140bde760_32 *v3, *v5;
    struct s_140bde760_33 *v6;
    uint64_t v7;

    v1 = a1->f0x660_32;
    if (__builtin_expect(!!((v1 >> 8) & 1), 0)) {
        if ((v1 >> 12) & 1) {
            v2 = v1 & 0xefff;
            a1->f0x660_16 = v2;
        }
    } else {
        v3 = (struct s_140bde760_32 *)a1->f0x10_64;
        if (v3 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144e72530(v3->f0x9c_32) != 0 && !((v1 >> 12) & 1)), 0)) {
                v4 = v1 | 0x1000;
                a1->f0x660_16 = v4;
            }
        }
    }
    v5 = (struct s_140bde760_32 *)a1->f0x10_64;
    v6 = (struct s_140bde760_33 *)sub_140bde810(v5);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    v7 = ((uint64_t)(sub_1404e2c40(v6->f0x19e0_32)));
    if (v7 != 0) {
        if ((uint8_t)sub_14176ffd0(((struct s_14176ffd0_0 *)(v6)), v5, v7) != 0) {
            v8 = a1->f0x660_32;
            if (!((v8 >> 12) & 1)) {
                a1->f0x660_16 = v8 | 0x1000;
            }
        }
    }
    return;
}

void *sub_140bde810(void *a1)
{
    struct s_140bde810_32 *v1;
    int32_t v2, v12;
    void *v3, *v4, *v7, *v11;
    int32_t v5, v6, v8, v9, v16;
    uint64_t v10, v13, v14;
    struct s_140bde810_33 *v15;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1492dcda8));
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return NULL;
    }
    v3 = (void *)v1->f0x0_64;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (void *)v1->f0x28_64;
    v5 = v1->f0x30_32;
    v6 = v1->f0x8_32;
    v7 = ((char *)(v3)) + 24;
    v8 = 0;
    do {
        v9 = v8 & 0x1ffff;
        if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)v9 << 2)) & v5) != 0) goto continue_140bde854;
        v10 = v9 * v6;
        v11 = ((char *)(v3)) + v10;
        v12 = *(uint32_u *)(((char *)(v11)) + 20);
        if (v12 < 1) goto continue_140bde854;
        v13 = v10 + (uint64_t)v7;
        v14 = 0;
        do {
            v15 = ((struct s_140001830_35 *)(*(ptr_u *)(v13 + (v14 << 3))));
            if (v15 != NULL && v15->f0x10_64 == (uint64_t)a1) {
                return v11;
            }
            v14 = v14 + 1;
        } while ((uint32_t)v12 != v14);
    continue_140bde854:
        v16 = v8 + 1;
        v8 = v16;
    } while (v8 != (uint32_t)v2);
    return NULL;
}

void sub_140bde8a0(struct class_14666eb90 *a1)
{
    struct s_140bde8a0_32 *v1;
    struct s_140bdec50_1 *v2;
    void *v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140bde8a0_32 *)a1->f0x10_64;
    v2 = (struct s_140bdec50_1 *)sub_140bde950(v1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL), 0)) {
        return;
    }
    if ((uint8_t)sub_144ef6160(v1) != 0) {
        v3 = ((char *)((void *)a1)) + 1216;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) == 0), 0)) {
            local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_58, &local_38);
            *(uint128_t *)v3 = local_38;
        }
        local_48 = *(uint128_t *)v3;
        sub_140bdec50(v1, v2, ((char *)((void *)a1)) + 1421, &local_48);
    }
    return;
}

uint64_t sub_140bde950(uint32_t a1)
{
    return ((uint64_t)(sub_140bde960(a1)));
}

void *sub_140bde960(uint32_t a1)
{
    struct s_140bde960_32 *v1;
    void *v2, *v10;
    struct s_140bde960_33 *v3;
    struct s_140bde960_34 *v4;
    uint32_t v5, v8, v9;
    uint64_t v6;
    struct s_140bde960_35 *v7;

    v1 = (struct s_140bde960_32 *)sub_144ef6310(a1);
    if (v1 == NULL) {
        v2 = NULL;
    L_b5:
        return v2;
    }
    v3 = (struct s_140bde960_33 *)sub_144fce000(v1->f0x14_32);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (struct s_140bde960_34 *)sub_144fcdfb0(v3->f0x88_32);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return NULL;
    }
    v5 = v4->f0x2a78_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return NULL;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    if (v7 == NULL) {
        return NULL;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
        return NULL;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) == v9) {
        v10 = (void *)v7->f0x0_64;
        if (v10 != NULL) {
            v2 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
            if (*(uint8_t *)(((char *)(v2)) + 48) == 3) goto L_b5;
        }
    }
    return NULL;
}

int32_t sub_140bdea10(uint32_t a1)
{
    uint64_t rsi;
    struct s_140bdea10_32 *v1;
    uint32_t v2, v6;
    struct s_140bdea10_33 *v3, *v5;
    uint64_t v4;
    struct s_140bdea10_34 *v7;
    struct s_140bdea10_35 *v8;

    v1 = (struct s_140bdea10_32 *)sub_144dd7510(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v2;
    }
    v3 = (struct s_140bdea10_33 *)sub_1410eabc0(v1->f0x9c_32, 0, 0, 0);
    if (v3 == NULL) {
        v4 = sub_144eb3780(v1->f0x9c_32);
        if (v4 == 0) {
            return 0;
        }
        v5 = (struct s_140bdea10_33 *)sub_14503f360(((struct s_1404e0980_0 *)(v4 + 64)));
        if (v5 == NULL) {
            return 0;
        }
    } else {
        v5 = v3;
    }
    v6 = v5->f0x9c_32;
    if ((uint8_t)sub_144e3fa30(v6) != 0) {
        v2 = 0;
    } else {
        v7 = (struct s_140bdea10_34 *)sub_144ef6310(v6);
        if (v7 == NULL) {
            v2 = 0;
        } else {
            v8 = (struct s_140bdea10_35 *)sub_144fce000(v7->f0x14_32);
            if (v8 == NULL) {
                v2 = 0;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 3))(v8)   == 0) {
                v2 = 0;
            } else if (v3 == NULL) {
                if (__builtin_expect(!!((uint8_t)sub_140bdfad0(v8->f0x100_32) == 0), 0)) {
                    v2 = 0;
                }
            }
        }
    }
    return v2;
}

int8_t sub_140bdead0(struct s_140bdead0_0 *a1)
{
    struct s_140bdead0_32 *v1;
    uint8_t v2;
    struct s_140bdead0_33 *v3;
    void *v4, *v6;
    uint64_t v5;
    uint32_t v7, v11;
    struct s_140bdead0_34 *v8;
    struct s_140bdead0_35 *v9;
    struct s_140bdead0_36 *v10;
    uint128_t v12, v13, v14;
    struct s_144ffa120_0 *v15;
    struct s_140bdead0_37 *v16;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_140bdead0_32 *)sub_144fce000(a1->f0x14_32);
    if (v1 == NULL) {
        v2 = 0;
    L_b12:
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1)   != 0 && v1->f0x328_32 != 0) {
        return 0;
    }
    v3 = (struct s_140bdead0_33 *)sub_144fcdfb0(v1->f0x88_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)sub_1451ad2b0(v3->f0x2a78_32);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    v5 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v5 == 0 || *(uint8_t *)(v5 + 48) != 3) {
        return 0;
    }
    v6 = (void *)(v5 + 156);
    v7 = *(uint32_u *)v6;
    v8 = (struct s_140bdead0_34 *)sub_144dd7510(v7);
    if (v8 != NULL) {
        if (sub_144eb3750(v8->f0x9c_32) == v5) {
            return 0;
        }
        if ((uint8_t)sub_14505aa40(v8, 1) != 0) {
            return 0;
        }
    } else {
        v9 = (struct s_140bdead0_35 *)sub_144edb7b0(v7);
        if (v9 == NULL) {
            return 0;
        }
        v10 = (struct s_140bdead0_36 *)v9->f0x1b80_64;
        if (v10 == NULL || (v10->f0x18_8 & 1) == 0) {
            return 0;
        }
    }
    local_28 = *(uint128_t *)(v5 + 112);
    sub_144dc3790(&local_28, local_48);
    sub_144f2b0e0(&local_58);
    v11 = *(uint32_u *)local_48;
    local_38 = *(uint64_u *)&local_48[4];
    if ((uint8_t)sub_144e3bf50(v11, &local_38, 10.0f) != 0) {
        return 0;
    }
    v12 = v_fsub32x4(local_58, *(uint128_u *)local_48);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (!(1600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
        v15 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)v6);
        if (v15 != NULL) {
            v16 = (struct s_140bdead0_37 *)sub_144ffa120(v15, v4);
            if (v16 != NULL) {
                v2 = ((int32_t)v16->f0x208_32 > 2) | ((v16->f0x215_8 & 2) == 0);
                goto L_b12;
            }
        }
    }
    return 0;
}

void sub_140bdec50(struct s_140bdec50_0 *a1, struct s_140bdec50_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v2;
    struct s_1450cb0e0_0 *v3;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint8_t local_1b0[56];
    uint64_t local_178;
    uint64_t local_78;

    local_1c8 = *(uint128_t *)a4;
    local_1e8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_1e8, local_1d8);
    sub_140bded90(a2, local_1d8, &local_1c8);
    if (__builtin_expect(!!(*(uint8_t *)a3 == 1), 0)) {
        if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
            v1 = a2->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) != 0) {
                return;
            }
        }
        *(uint8_t *)a3 = 0;
    }
    v2 = a1->f0xa0_32;
    if ((uint8_t)sub_1408087c0(v2, a1->f0xa4_32, a2->f0xa0_32, a2->f0xa4_32, 1) == 0) {
        return;
    }
    ((struct class_146261810 *)((struct class_146261810 *)&local_178))->ctor_2(a1, (uint32_t)(int16_t)v2, a2);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_1b0)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_178)), ((struct s_140057960_0 *)(local_1b0)));
    sub_142d55c10(a1->f0x9c_32, a2);
    *(uint8_t *)a3 = 1;
    local_178 = (uint64_t)&g_1467149b0;
    v3 = (struct s_1450cb0e0_0 *)local_78;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, &local_78);
    }
    local_78 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_178))->dtor();
    return;
}

void sub_140bded90(void *a1, void *a2, void *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_140bded90_32 *v4;
    struct s_140bded90_33 *v5;
    uint32_t v6, v7, v8;
    uint8_t local_68[8];
    uint8_t local_60[32];

    v1 = *(uint32_u *)&g_14ab76970;
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_140bded90_32 *)(*(ptr_u *)(g_14ab767f0 + v3)));
        if ((uint32_t)sub_1401b0db0(v4, 5) != 0) goto continue_b8;
        if ((uint32_t)sub_1401b0db0(v4, 6) != 0) goto continue_b8;
        if ((uint8_t)sub_1406e5e60(((void *)(v4->f0xf0_64)), v4->f0xf8_16, a1, 0, 0) == 0) goto continue_b8;
        if ((uint8_t)sub_140fb21f0(((struct s_1401b13b0_0 *)(v4)), a3) != 0) goto continue_b8;
        if ((uint8_t)sub_140fb21f0(((struct s_1401b13b0_0 *)(v4)), a2) != 0) {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4->f0x184_32;
            v7 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v8 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2));
            *(ptr_u *)local_60 = local_68;
            *(ptr_u *)&local_60[8] = (void *)sub_142e035c0;
            *(uint32_u *)local_68 = (v8 & 0xfffe0000) | v7;
            *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            *(uint32_u *)&local_68[4] = v6;
            sub_1402e5b80(5, ((struct s_140007b80_0 *)(local_60)));
        }
    continue_b8:
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}

void sub_140bdeee0(struct class_14666eb90 *a1)
{
    struct s_140bdeee0_32 *v1;
    struct s_140bdeee0_34 *v2;
    uint32_t v3, v7, v8;
    uint8_t v4;
    struct s_1407e3090_0 *v5;
    struct s_140bdeee0_35 *v6;
    uint64_t v9, v10;
    uint8_t local_4c[12];
    uint8_t local_40[32];

    v1 = (struct s_140bdeee0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
        return;
    }
    v2 = (struct s_140bdeee0_34 *)sub_144fab120(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14062de20(*(uint32_u *)v2->f0x1a0_64) == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)sub_144f98300(a1->f0x4dc_32, v3) == 0) {
        v4 = v1->f0x30_8;
        v5 = (struct s_1407e3090_0 *)sub_1453df200(v4);
        if (v5 != NULL) {
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
            v7 = (uint32_t)(((uint64_t)v1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            *(ptr_u *)local_40 = local_4c;
            *(ptr_u *)&local_40[8] = (void *)sub_144723220;
            *(uint32_u *)&local_4c[4] = (((uint32_t)v4 & 0x1f) << 17) | v7 | ((v8 << 5) & 0xffc00000);
            *(ptr_u *)&local_40[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_4c[8] = 0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1407e3090(v5, v1, 0xe61709e7, local_40);
        }
        v9 = *(uint64_u *)&g_146df5b88;
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        a1->f0x4dc_32 = v3 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v10 & 0x7fff) * 0.045776367f) + 1000;
    }
    return;
}

void sub_140bdf040(struct class_14666eb90 *a1)
{
    uint32_t v1, v7, v9, v14, v16;
    struct s_140bdf040_32 *v2;
    struct s_140bdf040_33 *v3;
    struct s_140bdf040_34 *v4;
    struct s_140bdf040_35 *v5;
    struct s_140bdf040_36 *v6;
    uint8_t v8, v13;
    uint64_t v10, v12;
    uint16_t v11, v15;
    uint8_t local_78[24];
    uint8_t local_60[32];

    if ((uint8_t)sub_1407f2530(a1) == 0) {
        v1 = a1->f0x660_32;
        if ((v1 >> 9) & 1) {
            a1->f0x660_16 = v1 & 0xfdff;
        }
        v2 = (struct s_140bdf040_32 *)a1->f0x10_64;
        v3 = (struct s_140bdf040_33 *)sub_141460980(v2->f0x9c_32);
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_140bdf040_34 *)sub_144fce000(v3->f0x14_32);
        if (v4 == NULL) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4)   == 0) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4)   != 0) {
            return;
        }
        if (!((v1 >> 9) & 1)) {
            if ((uint16_t)((uint32_t)a1->f0x660_16 & 0x1100) != 256) {
                return;
            }
            v5 = (struct s_140bdf040_35 *)sub_140f371e0(v4->f0x88_32);
            if (v5 == NULL || v5->f0x2b58_32 != 1) {
                return;
            }
            v6 = (struct s_140bdf040_36 *)sub_1451ad2b0(v5->f0x2a78_32);
            if (v6 == NULL) {
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 17))(v5)   != 0) {
                return;
            }
            v7 = v6->f0x9c_32;
            if ((uint8_t)sub_144db7b40(v7) != 0) {
                return;
            }
            v8 = v5->f0xaca8_8 & 1;
            if (v8 == 0) {
                v9 = v7;
            } else {
                if ((uint8_t)sub_140263e20(v2, v6) != 0) {
                    v4->f0x100_32 = 7;
                    return;
                }
                v9 = v6->f0x9c_32;
            }
            if ((uint8_t)sub_1414f54d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v9) == 0) {
                v10 = sub_141b9f510(v2, v6, v5);
                v11 = a1->f0x660_16;
                v12 = sub_140005970(v11);
                v13 = 1;
                if ((uint8_t)v12 == 0) {
                    if ((uint8_t)sub_14050f8e0(v11) == 0) {
                        v13 = (uint8_t)sub_140f4e290(v5);
                    }
                }
                if (((uint8_t)v10 & v13) != 1) {
                    return;
                }
            }
            v4->f0x100_32 = 7;
            if (v8 != 0) {
                return;
            }
            *(ptr_u *)local_60 = local_78;
            *(ptr_u *)&local_60[8] = (void *)sub_144723310;
            *(ptr_u *)local_78 = v2;
            *(ptr_u *)&local_78[8] = v5;
            *(ptr_u *)&local_78[16] = v6;
            *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
            return;
        }
        v4->f0x100_32 = 7;
        v14 = a1->f0x660_32;
        if (!((v14 >> 12) & 1)) {
            return;
        }
        v15 = v14 & 0xefff;
    } else {
        if ((uint8_t)sub_144723300(a1->f0x618_32) != 0) {
            return;
        }
        v16 = a1->f0x660_32;
        if (!((v16 >> 9) & 1)) {
            return;
        }
        v15 = v16 & 0xfdff;
    }
    a1->f0x660_16 = v15;
    return;
}

void sub_140bdf270(struct class_14666eb90 *a1)
{
    uint32_t v1, v8, v20, v22, v23, v25, v27, v28, v30, v31, v33, v35, v37, v38;
    uint64_t v2, v9;
    uint8_t v3, v10, v11, v12, v13, v14, v17, v19, v32;
    struct s_144ffa120_0 *v4;
    struct s_141637680_0 *v5;
    struct s_140bdf270_35 *v6;
    struct s_140bdf270_33 *v7;
    struct s_140bdf270_34 *v15;
    struct s_140bdf270_36 *v16;
    uint16_t v18, v24, v26, v29, v34, v36;
    void *v21;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = sub_140bde950(v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = (struct s_144ffa120_0 *)sub_144f20050(v1);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = (struct s_141637680_0 *)sub_141460b70(v1);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v6 = (struct s_140bdf270_35 *)sub_141637680(v5);
                if (v6 == NULL) {
                    v3 = 0;
                } else {
                    v3 = (uint8_t)sub_144fd5390(v6->f0x50_32);
                }
            }
        } else {
            v7 = (struct s_140bdf270_33 *)sub_144ffa120(v4, ((void *)(v2)));
            if (__builtin_expect(!!(v7 != NULL), 1)) {
                v8 = v7->f0x50_32;
                v9 = sub_144fd5390(v8);
                v10 = v7->f0x215_8;
                v3 = v9;
                v11 = v10 & 0x10;
                v12 = ((int32_t)v7->f0x208_32 < 3) & (v10 >> 1);
                v13 = v12;
                v14 = (uint8_t)sub_1404221d0(v8, v7->f0xb0_32);
                v15 = (struct s_140bdf270_34 *)v7->f0x178_64;
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    v16 = (struct s_140bdf270_36 *)sub_144ed0b20(v15->f0xc_32);
                    if (v16 == NULL) {
                        v17 = 0;
                    } else if (sub_144ef4620(((struct class_1462ea990 *)(v16))) == 0) {
                        v17 = 0;
                    } else {
                        v17 = ((int32_t)v16->f0x208_32 < 3) & (v16->f0x215_8 >> 1);
                    }
                } else {
                    v17 = 0;
                }
                v18 = a1->f0x660_16;
                v19 = v11 >> 4;
                if (v12 == ((uint8_t)v18 & 1)) {
                    v20 = v18;
                    v21 = ((char *)((void *)a1)) + 1632;
                    goto L_b6;
                }
                v22 = v18;
                v21 = ((char *)((void *)a1)) + 1632;
                v23 = v13 | (v22 & 0xfffffffe);
                *(uint16_u *)v21 = v23;
                v20 = v23;
                goto L_b6;
            }
            v3 = 0;
        }
    }
    v24 = a1->f0x660_16;
    if (((uint8_t)v24 & 1) == 0) {
        if (__builtin_expect(!!(((uint8_t)v24 & 0x40) != 0), 1)) {
            v25 = v24;
            v26 = 0;
            v21 = ((char *)((void *)a1)) + 1632;
            v17 = 0;
            v14 = 0;
            v27 = v26 | (v25 & 0xffffffbf);
            *(uint16_u *)v21 = v27;
            v20 = v27;
            goto L_b7;
        }
        if ((int8_t)v24 > -1) {
            v20 = v24;
            v21 = ((char *)((void *)a1)) + 1632;
            v14 = 0;
            goto L_b8;
        }
        v28 = v24;
        v29 = 0;
        v21 = ((char *)((void *)a1)) + 1632;
        v14 = 0;
        v30 = v29 | (v28 & 0xffffff7f);
        *(uint16_u *)v21 = v30;
        v20 = v30;
        goto L_b8;
    }
    v31 = v24;
    v32 = 0;
    v21 = ((char *)((void *)a1)) + 1632;
    v19 = 0;
    v17 = 0;
    v14 = 0;
    v33 = v32 | (v31 & 0xfffffffe);
    *(uint16_u *)v21 = v33;
    v20 = v33;
L_b6:
    if ((v19 & 1) != (uint8_t)((v20 & 0x40) >> 6)) {
        v34 = ((uint32_t)v19 & 1) << 6;
        v35 = v34 | (v20 & 0xffffffbf);
        *(uint16_u *)v21 = v35;
        v20 = v35;
    }
L_b7:
    if ((v17 & 1) != (uint8_t)((int8_t)v20 < 0)) {
        v36 = ((uint32_t)v17 & 1) << 7;
        v37 = v36 | (v20 & 0xffffff7f);
        *(uint16_u *)v21 = v37;
        v20 = v37;
    }
L_b8:
    if (v3 != (uint8_t)((v20 >> 8) & 1)) {
        v38 = ((uint32_t)v3 << 8) | (v20 & 0xfffffeff);
        *(uint16_u *)v21 = v38;
        v20 = v38;
    }
    if (v14 != (uint8_t)((v20 >> 10) & 1)) {
        *(uint16_u *)v21 = ((uint32_t)v14 << 10) | (v20 & 0xfffffbff);
    }
    return;
}

void sub_140bdf4b0(struct class_14666eb90 *a1)
{
    struct s_140bdf4b0_33 *v1;
    struct s_1408b0940_2 *v2;
    struct s_140bdf4b0_34 *v3;
    struct s_140bdf4b0_37 *v4, *v20, *v32, *v43, *v53, *v55;
    struct s_140bdf4b0_38 *v5;
    uint32_t v6, v7, v8, v10, v12, v15, v18, v19, v28, v39, v50, v59, v60, v61, v63, v65;
    uint64_t v9, v11, v13, v21, v23, v24, v25, v26, v29, v34, v35, v36, v37, v40, v45, v46, v47, v48,
        v51, v57, v58, v62, v64, v66;
    bool v14, v27, v38, v49, v67;
    struct s_1408b0940_1 *v16;
    struct s_140bdf4b0_36 *v17;
    struct s_140bdf4b0_39 *v22;
    void *v30, *v31, *v41, *v42, *v52, *v54;
    struct s_140bdf4b0_42 *v33;
    struct s_140bdf4b0_44 *v44;
    struct s_140bdf4b0_46 *v56;
    uint8_t local_68[24];
    uint8_t local_50[32];

    v1 = (struct s_140bdf4b0_33 *)a1->f0x10_64;
    v2 = (struct s_1408b0940_2 *)sub_144f20050(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140bdf4b0_34 *)sub_140955bc0(v1);
    if (v3 != NULL) {
        if (v3->f0x2b58_32 == 1) {
            if ((uint8_t)sub_141fea770(v3, *(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
                v4 = (struct s_140bdf4b0_37 *)a1->f0x4a8_64;
                if (v4 == NULL) {
                    a1->f0x4a8_64 = 0;
                    return;
                }
                sub_14048aae0(v4);
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                v6 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
                v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
                v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
                v9 = v5->f0x20_64;
                v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v11 = v8 & 0x1ffff;
                v12 = v8 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
                    v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) + 0x100000000) | v11);
                    v14 = v9 == v13;
                    v9 = v14 ? v9 : v13;
                    if (v14) goto L_b11;
                }
            }
            v15 = v3->f0xac34_32;
            if (v15 == 0x1ffff) {
                v16 = NULL;
            } else {
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v18 = v15 & 0x1ffff;
                v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                if ((~v19 & v17->f0x30_32) != 0) {
                    v16 = NULL;
                } else if ((v19 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                    v16 = NULL;
                } else {
                    v16 = (struct s_1408b0940_1 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
                }
            }
            v20 = (struct s_140bdf4b0_37 *)a1->f0x4a8_64;
            if (v20 == NULL) {
                v21 = 0;
            } else {
                v21 = ((uint64_t)(sub_142787660(v20)));
            }
            if ((uint64_t)v16 == v21) {
                if (sub_144ffa120(((struct s_144ffa120_0 *)(v2)), v16) != 0) goto L_b66;
                v20 = (struct s_140bdf4b0_37 *)a1->f0x4a8_64;
            }
            if (v20 == NULL) {
                v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                v23 = v22->f0x20_64;
                for (;;) {
                    if ((uint32_t)v23 == 0x1fffe) break;
                    v24 = (uint64_t)(uint32_t)v23 << 2;
                    v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
                    v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
                    v27 = v23 == v26;
                    if (v23 == v26) {
                        v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
                        v29 = v22->f0x28_64 + v24;
                        *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
                        v30 = (void *)v22->f0x0_64;
                        if (v30 == NULL) break;
                        v20 = ((struct s_14011c6a0_32 *)(((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23));
                        if (v22->f0x18_64 != 0) {
                            sub_14004c030(v22, v20);
                        }
                        *(uint64_u *)v20 = 0xffffffffffffffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                            *(uint32_u *)(((char *)((void *)v20)) + 8) = 0;
                        }
                        *(uint64_u *)&v20->f0xc_32 = 0x1ffff0001ffff;
                        *(uint32_u *)(((char *)((void *)v20)) + 20) = 0x1ffff;
                        v31 = ((char *)((void *)v20)) + 24;
                        *(uint8_t *)v31 = *(uint8_t *)v31 & 0xfc;
                        a1->f0x4a8_64 = (uint64_t)v20;
                        goto L_b39;
                    }
                    v23 = v27 ? v23 : v26;
                }
                __trap("bp");
            }
        L_b39:
            sub_14062ea80(v20, 4);
            v32 = (struct s_140bdf4b0_37 *)a1->f0x4a8_64;
            if (v32 == NULL) {
                v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                v34 = v33->f0x20_64;
                for (;;) {
                    if ((uint32_t)v34 == 0x1fffe) break;
                    v35 = (uint64_t)(uint32_t)v34 << 2;
                    v36 = (*(uint32_u *)(v33->f0x28_64 + v35) & 0x1ffff) | (v34 & 0xffffffff00000000);
                    v37 = atomic_cas64((uint64_t)&v33->f0x20_64, v34, v36);
                    v38 = v34 == v37;
                    if (v34 == v37) {
                        v39 = atomic_add32((uint64_t)&v33->f0x10_32, 1);
                        v40 = v33->f0x28_64 + v35;
                        *(uint32_u *)v40 = *(uint32_u *)v40 | v33->f0x30_32;
                        v41 = (void *)v33->f0x0_64;
                        if (v41 == NULL) break;
                        v32 = ((struct s_14011c6a0_32 *)(((char *)(v41)) + v33->f0x8_32 * (uint32_t)v34));
                        if (v33->f0x18_64 != 0) {
                            sub_14004c030(v33, v32);
                        }
                        *(uint64_u *)v32 = 0xffffffffffffffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                            *(uint32_u *)(((char *)((void *)v32)) + 8) = 0;
                        }
                        *(uint64_u *)&v32->f0xc_32 = 0x1ffff0001ffff;
                        *(uint32_u *)(((char *)((void *)v32)) + 20) = 0x1ffff;
                        v42 = ((char *)((void *)v32)) + 24;
                        *(uint8_t *)v42 = *(uint8_t *)v42 & 0xfc;
                        a1->f0x4a8_64 = (uint64_t)v32;
                        goto L_b52;
                    }
                    v34 = v38 ? v34 : v37;
                }
                __trap("bp");
            }
        L_b52:
            sub_1408b0940(((struct s_14010fb80_33 *)(v32)), v16, v2, 6);
            v43 = (struct s_140bdf4b0_37 *)a1->f0x4a8_64;
            if (v43 == NULL) {
                v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                v45 = v44->f0x20_64;
                for (;;) {
                    if ((uint32_t)v45 == 0x1fffe) break;
                    v46 = (uint64_t)(uint32_t)v45 << 2;
                    v47 = (*(uint32_u *)(v44->f0x28_64 + v46) & 0x1ffff) | (v45 & 0xffffffff00000000);
                    v48 = atomic_cas64((uint64_t)&v44->f0x20_64, v45, v47);
                    v49 = v45 == v48;
                    if (v45 == v48) {
                        v50 = atomic_add32((uint64_t)&v44->f0x10_32, 1);
                        v51 = v44->f0x28_64 + v46;
                        *(uint32_u *)v51 = *(uint32_u *)v51 | v44->f0x30_32;
                        v52 = (void *)v44->f0x0_64;
                        if (v52 == NULL) break;
                        v53 = ((struct s_14011c6a0_32 *)(((char *)(v52)) + v44->f0x8_32 * (uint32_t)v45));
                        if (v44->f0x18_64 != 0) {
                            sub_14004c030(v44, v53);
                        }
                        *(uint64_u *)v53 = 0xffffffffffffffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                            *(uint32_u *)(((char *)((void *)v53)) + 8) = 0;
                        }
                        *(uint64_u *)&v53->f0xc_32 = 0x1ffff0001ffff;
                        *(uint32_u *)(((char *)((void *)v53)) + 20) = 0x1ffff;
                        v54 = ((char *)((void *)v53)) + 24;
                        *(uint8_t *)v54 = *(uint8_t *)v54 & 0xfc;
                        a1->f0x4a8_64 = (uint64_t)v53;
                        sub_1452a29d0(v53, 1);
                        goto L_b66;
                    }
                    v45 = v49 ? v45 : v48;
                }
                __trap("bp");
            }
            sub_1452a29d0(v43, 1);
        L_b66:
            v55 = (struct s_140bdf4b0_37 *)a1->f0x4a8_64;
            if (v55 == NULL) {
                return;
            }
            v56 = (struct s_140bdf4b0_46 *)sub_144ed0b20(v55->f0xc_32);
            if (v56 == NULL || (~v56->f0x215_8 & 0x42) != 0 || (int32_t)v56->f0x208_32 > 2) {
                return;
            }
            v57 = ((uint64_t)(sub_142787660(v55)));
            if (v57 == 0) {
                return;
            }
            v58 = a1->f0x10_64;
            *(ptr_u *)local_50 = local_68;
            *(uint64_u *)local_68 = v58;
            *(ptr_u *)&local_68[8] = v3;
            *(uint64_u *)&local_68[16] = v57;
            *(ptr_u *)&local_50[8] = (void *)sub_144723200;
            *(ptr_u *)&local_50[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
            return;
        }
    }
    v4 = (struct s_140bdf4b0_37 *)a1->f0x4a8_64;
    if (v4 == NULL) {
        a1->f0x4a8_64 = 0;
        return;
    }
    sub_14048aae0(v4);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
    v59 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
    v60 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v59 << 2)) & 0xfffe0000) | v59;
    v61 = v60 < 0xfffe0000 ? v60 + 0x20000 : (v59 & 0x1ffff) | 0x20000;
    v62 = v5->f0x20_64;
    v63 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v64 = v61 & 0x1ffff;
    v65 = v61 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v64 << 2)) = ((uint32_t)v62 & 0x1ffff) | v65;
        v66 = atomic_cas64((uint64_t)&v5->f0x20_64, v62, ((v62 & 0xffffffff00000000) + 0x100000000) | v64);
        v67 = v62 == v66;
        if (v62 != v66) {
            v62 = v67 ? v62 : v66;
        } else {
            break;
        }
    }
L_b11:
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, v4);
    }
    a1->f0x4a8_64 = 0;
    return;
}

uint64_t sub_140bdfad0(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x280524 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 22));
}

int32_t sub_140bdfaf0(struct s_140bdfaf0_0 *a1)
{
    struct s_140bdfaf0_32 *v1;
    uint32_t v2, v4, v6, v8, v12, v16, v17, v18;
    struct s_140d14d60_0 *v3;
    struct s_140bdfaf0_33 *v5;
    void *v7, *v19, *v20;
    struct s_140bdfaf0_34 *v9;
    struct s_140bdfaf0_35 *v10;
    uint64_t v11, v14;
    struct s_144f02e30_0 *v13;
    struct s_140bdfaf0_36 *v15;
    struct s_140bdfaf0_37 *v21;

    v1 = (struct s_140bdfaf0_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)(v1->f0xfa_8 - 5) > 1) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140d14d60_0 *)sub_14518cf60(v2);
    if (v3 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140d14d60(v3) != 0), 0)) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v4 = v1->f0x9c_32;
    } else {
        v4 = v2;
    }
    v5 = (struct s_140bdfaf0_33 *)sub_144eb3780(v4);
    v6 = (uint32_t)sub_144db6280(v5->f0x8_64);
    if (v6 >= 2) {
        v7 = ((char *)((void *)v5)) + 64;
        v8 = 1;
        do {
            v9 = (struct s_140bdfaf0_34 *)sub_144db6390(v7, v8);
            if (v9 == NULL) goto continue_140bdfb89;
            v10 = (struct s_140bdfaf0_35 *)sub_144fa1860(v9->f0x9c_32);
            if (v10 != NULL && (v10->f0xe5b_8 & 0x20) != 0) {
                v11 = v6;
                return (v11 & 0xffffffffffffff00) | 1;
            }
        continue_140bdfb89:
            v12 = v8 + 1;
            v8 = v12;
        } while (v6 != v8);
    }
    v13 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v13 == NULL) {
        return 0;
    }
    v14 = sub_144f02e30(v13, 0);
    if (v14 == 0) {
        return 0;
    }
    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v11 = 64;
    do {
        v16 = *(uint32_u *)(v14 + v11);
        if (v16 == 0x1ffff) goto continue_140bdfc0e;
        v17 = v16 & 0x1ffff;
        v18 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v17 << 2));
        if ((~v18 & v15->f0x30_32) != 0) goto continue_140bdfc0e;
        if ((v18 & 0x7fe0000) != (v16 & 0xfffe0000)) goto continue_140bdfc0e;
        v19 = (void *)v15->f0x0_64;
        if (v19 == NULL) goto continue_140bdfc0e;
        v20 = ((char *)(v19)) + v17 * v15->f0x8_32;
        if (v20 == a1) goto continue_140bdfc0e;
        v21 = (struct s_140bdfaf0_37 *)sub_144fa1860(*(uint32_u *)(((char *)(v20)) + 156));
        if (v21 != NULL && (v21->f0xe5b_8 & 0x20) != 0) {
            return (v11 & 0xffffffffffffff00) | 1;
        }
    continue_140bdfc0e:
        v11 = v11 + 192;
    } while (v11 != 3904);
    return 0;
}

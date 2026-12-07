#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417754e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1403e1500.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/peds/peds_14056d9a0.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_1408dbc10.h"
#include "americas/src/sub_story/game/peds/peds_1408dc300.h"
#include "americas/src/sub_story/game/camera/camera_140a0e6d0.h"
#include "americas/src/sub_story/game/task/ai_140fbb810.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/scene/scene_14208add0.h"
#include "americas/src/sub_story/game/animation/animation_1431a8980.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/task/ai_143be3870.h"
#include "americas/src/sub_story/game/weapons/weapons_144331760.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"
#include "americas/src/sub_story/game/audio/audio_145103010.h"
#include "americas/src/sub_story/game/audio/audio_145103080.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/physics/physics_1453e93c0.h"
#include "americas/src/sub_story/game/peds/peds_14546c4e0.h"

int32_t class_1465c4300::vf5()
{
    struct s_1417754e0_32 *v1;
    struct s_1417754e0_33 *v2;
    void *v3, *v7;
    struct s_14143b0f0_0 *v4;
    struct s_1417754e0_34 *v5;
    uint32_t v6;
    uint64_t v8, v9, v11;
    struct s_1417754e0_35 *v10;
    struct s_140264ac0_0 *v12;
    struct s_1417754e0_37 *v13;
    bool v14;
    struct s_1417754e0_38 *v15;
    uint128_t v16;
    struct s_1417754e0_36 *v17;
    struct s_1417754e0_39 *v18;
    struct s_1417760f0_2 *v19;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[44];

    v1 = (struct s_1417754e0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1417754e0_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x30_8 != 3) {
        return 0;
    }
    v3 = (void *)this->f0x8_64;
    if (*(uint8_t *)(((char *)(v3)) + 20) == 1) {
        v4 = (struct s_14143b0f0_0 *)sub_14531ddb0(v2->f0x9c_32);
        if (v4 != NULL) {
            sub_14143b0f0(v4, 3, 1, 0);
            v1 = (struct s_1417754e0_32 *)this->f0x10_64;
            if (v1 == NULL) {
                return 0;
            }
        }
    }
    v5 = (struct s_1417754e0_34 *)v1->f0x20_64;
    do {
        v6 = v5->f0xc_32;
        if (v6 == 0) goto continue_b23;
        v7 = (void *)v5->f0x10_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        do {
            v10 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v7)) + v9)));
            if (v10 == NULL) goto continue_b22;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x24e7293a)   == 0) goto continue_b22;
            v11 = sub_144e6ea40(v2->f0x9c_32);
            if (__builtin_expect(!!(v11 == 0), 0)) {
                return 0;
            }
            v12 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v11)));
            *(uint8_t *)(this->f0x30_64 + 96) = 0;
            v13 = (struct s_1417754e0_37 *)sub_1453e93c0(((struct s_140014c60_34 *)(this->f0x10_64)), v10);
            v14 = sub_14047ce60(((struct s_14004dc20_0 *)(v13)), 1) != 0;
            sub_1450e5730(((struct s_1450e5730_0 *)(local_a8)));
            *(ptr_u *)&local_a8[16] = v2;
            *(uint32_u *)&local_a8[24] = 0x41c80000;
            *(uint32_u *)&local_a8[40] = *(uint32_u *)&local_a8[40] | v14;
            v15 = (struct s_1417754e0_38 *)sub_141775ab0(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)), ((struct s_140219d90_2 *)(local_a8)));
            if (v15 == NULL) {
                return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
            }
            if ((uint8_t)sub_1408dc300(v15) == 0) {
                return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
            }
            local_ac = 0;
            local_b0 = 0;
            local_b4 = 0;
            if ((uint8_t)sub_1404aefe0(v15, &local_ac, &local_b0, &local_b4) == 0) {
                return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
            }
            v16 = VCALL(v15, 17)(v15, &local_ac, &local_b0, &local_b4);
            v17 = (struct s_1417754e0_36 *)this->f0x30_64;
            v17->f0x2c_32 = f64_to_i64_trunc(as_f64((uint64_t)v16) * 1000.0);
            v17->f0x4c_32 = local_b0;
            v17->f0x58_32 = local_ac;
            v17->f0x30_32 = local_b4;
            sub_141775730(this, v12, ((struct s_14004dc20_0 *)(v13)));
            v18 = (struct s_1417754e0_39 *)sub_144f96a30(v13->f0x80_64);
            if (v18 != NULL) {
                v19 = (struct s_1417760f0_2 *)sub_140656e00(((void *)(v18->f0x18_64)));
                if (v19 != NULL) {
                    sub_141775e10(this, v2, v19);
                }
            }
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v3)) + 21) == 1), 0)) {
                sub_144331760(this, ((struct s_14004dc20_0 *)(v13)));
            }
            *(uint8_t *)(this->f0x30_64 + 96) = 1;
            return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
        continue_b22:
            v9 = v9 + 8;
        } while (v8 != v9);
    continue_b23:
        v5 = (struct s_1417754e0_34 *)v5->f0x28_64;
    } while (v5 != NULL);
    return 0;
}

void sub_141775730(struct class_1465c4300 *a1, struct s_140264ac0_0 *a2, struct s_14004dc20_0 *a3)
{
    int32_t v1;
    uint64_t v2;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = *(uint32_u *)(a1->f0x30_64 + 44);
    if (v1 >= 0) {
        v2 = sub_1417758b0(a3, (uint32_t)v1);
        *(uint32_u *)(a1->f0x30_64 + 40) = v2;
        sub_1417757e0(a1, a2, a3);
        local_19 = *(uint32_u *)(a1->f0x30_64 + 32) == 0;
        sub_140264ac0(a2, 0xacb57d9, &local_19, 2);
        local_1a = *(uint32_u *)(a1->f0x30_64 + 32) == 1;
        sub_140264ac0(a2, 0x9e39e9b2, &local_1a, 2);
        local_1b = *(uint32_u *)(a1->f0x30_64 + 32) == 2;
        sub_140264ac0(a2, 0x2e7ff2fa, &local_1b, 2);
    }
    return;
}

void sub_1417757e0(struct class_1465c4300 *a1, struct s_140264ac0_0 *a2, void *a3)
{
    struct s_1417757e0_32 *v1, *v3;
    uint32_t v2;
    void *v4;
    uint8_t local_29;

    v1 = (struct s_1417757e0_32 *)a1->f0x30_64;
    v2 = v1->f0x28_32;
    if (__builtin_expect(!!(v2 == -1), 1)) {
        return;
    }
    if (v2 == v1->f0x24_32) {
        return;
    }
    if (v1->f0x44_32 == 0) {
        v1->f0x44_32 = *(uint32_u *)&g_14abbef40;
    }
    if ((uint8_t)sub_141775890(v1) == 0) {
        v1->f0x20_32 = v2;
        local_29 = 1;
        sub_140264ac0(a2, 0x32df92573, &local_29, 30);
        v3 = (struct s_1417757e0_32 *)a1->f0x30_64;
        v3->f0x24_32 = v3->f0x20_32;
        v3->f0x44_32 = 0;
        v4 = *(ptr_u *)(a1->f0x8_64 + 48);
        if (v4 != NULL) {
            VCALL(v4, 1)(v4, a3); return;
        }
    }
    return;
}

int8_t sub_141775890(struct s_141775890_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x48_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a1->f0x44_32;
        if (v2 != 0) {
            return *(uint32_u *)&g_14abbef40 < v2 + v1;
        }
    }
    return 0;
}

int32_t sub_1417758b0(struct s_14004dc20_0 *a1, int32_t a2)
{
    struct s_1417758b0_32 *v1;
    uint32_t v2, v5, v7;
    bool v3;
    struct s_141775b50_0 *v4;
    uint64_t v6, v12, v13;
    struct s_140140130_0 *v8;
    struct s_1417758b0_33 *v9;
    struct s_1417758b0_34 *v10;
    struct s_144d9e2f0_0 *v11;
    int32_t v14, v15, v16, v17, v18, v19, v20, v21;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[44];

    v1 = (struct s_1417758b0_32 *)sub_144e6ea00(a1, 0);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = sub_14047ce60(a1, 1) != 0;
        sub_1450e5730(((struct s_1450e5730_0 *)(local_98)));
        *(ptr_u *)&local_98[16] = v1;
        *(uint32_u *)&local_98[24] = 0x41c80000;
        *(uint32_u *)&local_98[40] = *(uint32_u *)&local_98[40] | v3;
        v4 = (struct s_141775b50_0 *)sub_141775ab0(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)), ((struct s_140219d90_2 *)(local_98)));
        if (__builtin_expect(!!(a2 < 0 || v4 == NULL), 0)) {
            return 0xffffffff;
        }
        v5 = v1->f0x9c_32;
        v6 = sub_144e6ea40(v5);
        if (v6 == 0) {
            v7 = v5;
        } else {
            v8 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v6)));
            local_ac = 0;
            if (__builtin_expect(!!((uint8_t)sub_140140130(v8, 0x9de80c50, &local_ac) != 0), 0)) {
                return local_ac;
            }
            v7 = v1->f0x9c_32;
        }
        v9 = (struct s_1417758b0_33 *)sub_144f3e9a0(v7, 0, 0xffffffff);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v10 = (struct s_1417758b0_34 *)v9->f0x3f0_64;
            if (v10 == NULL) {
                return 0;
            }
            if ((v10->f0x3b_8 & 1) == 0) {
                return 0;
            }
        }
        v11 = (struct s_144d9e2f0_0 *)sub_140a0e6d0(v7, 0x3653b4c);
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v12 = ((uint64_t)(sub_1431a8980(v11)));
            if (v12 == 0) {
                v13 = 0;
            } else {
                v13 = (uint32_t)sub_1431ad9d0(*(uint32_u *)v12);
            }
            v2 = (uint32_t)sub_141775df0(v13);
        } else {
            v14 = (uint32_t)sub_141775b50(v4, (uint32_t)a2);
            if (v14 == -1) {
                v2 = 0;
            } else {
                local_9c = 0xffffffff;
                sub_141775bd0(a1, &local_9c);
                v15 = local_9c;
                v16 = v15 == -1 ? v14 : (v15 < v14 ? v15 : v14);
                local_a0 = 0xffffffff;
                sub_141775d00(a1, &local_a0);
                v17 = local_a0;
                local_a4 = 0xffffffff;
                v18 = v17 == -1 ? v16 : (v17 < v16 ? v17 : v16);
                sub_141775ae0(a1, &local_a4);
                v19 = local_a4;
                local_a8 = 0xffffffff;
                v20 = v19 == -1 ? v18 : (v19 < v18 ? v19 : v18);
                sub_141775c60(a1, &local_a8);
                v21 = local_a8;
                v2 = v21 == -1 ? v20 : (v21 < v20 ? v21 : v20);
            }
        }
    }
    return v2;
}

uint64_t sub_141775ab0(struct s_140240e40_0 *a1, struct s_140240e40_1 *a2)
{
    struct s_145103080_0 *v1;

    v1 = (struct s_145103080_0 *)sub_145103010(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_145103000(v1);
}

void sub_141775ae0(struct s_14004dc20_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t local_3c;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = ((uint64_t)(sub_144e6ea00(a1, 0)));
    if (v1 == 0) {
        return;
    }
    local_3c = 0;
    local_38 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_38, local_28);
    if (__builtin_expect(!!((uint8_t)sub_1408dc0b0(local_28, &local_3c) == 0), 0)) {
        v2 = 2;
    } else {
        v2 = sub_141775df0(local_3c);
    }
    *(uint32_u *)a2 = v2;
    return;
}

int32_t sub_141775b50(struct s_141775b50_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    uint16_t v2;
    struct s_141775b50_32 *v3;

    v1 = a1->f0x54_32;
    if (__builtin_expect(!!(v1 != 5), 0)) {
        if (v1 != 4) {
            return 0xffffffff;
        }
        v2 = a1->f0x50_16;
        if ((uint8_t)sub_1451cca70(v2) == 0) {
            return 0xffffffff;
        }
    }
    v3 = (struct s_141775b50_32 *)sub_140317550(a1->f0xac_32, ((void *)(a1->f0xb0_64)), a2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x8_32;
    return v4 != 3 ? (uint32_t)(v4 == 2) : 2;
}

void sub_141775bd0(struct s_14004dc20_0 *a1, void *a2)
{
    struct s_141775bd0_32 *v1;
    uint32_t v2, v6;
    struct s_144f01450_0 *v3;
    struct s_141775bd0_33 *v4;
    struct s_141775bd0_34 *v5;

    v1 = (struct s_141775bd0_32 *)sub_144e6ea00(a1, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144f01450_0 *)sub_144f013e0(v2);
    if (v3 != NULL) {
        v4 = (struct s_141775bd0_33 *)sub_144f01450(v3);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            if (__builtin_expect(!!(sub_144f200a0(v4->f0x68_32) != 0), 0)) {
                *(uint32_u *)a2 = 0;
                return;
            }
        }
    }
    v5 = (struct s_141775bd0_34 *)sub_145009180(v2);
    if (v5 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1452ec100(v5, 1) != 0), 0)) {
        v6 = v5->f0x94_32;
        if (v6 != 0xaba711d3 && v6 != 0xe66a5622) {
            *(uint32_u *)a2 = 0;
        }
    }
    return;
}

void sub_141775c60(struct s_14004dc20_0 *a1, void *a2)
{
    struct s_141775c60_32 *v1;
    struct s_141775c60_33 *v2;
    uint64_t v3, v5;
    uint32_t v4, v6, v8;
    struct s_141775c60_34 *v7;
    void *v9;

    v1 = (struct s_141775c60_32 *)sub_144e6ea00(a1, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141775c60_33 *)sub_144e23bb0(v1->f0x9c_32);
    if (v2 == NULL || (v2->f0x10_8 & 1) == 0) {
        return;
    }
    v3 = sub_145130f70(v2, 0);
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v4 = *(uint32_u *)(v3 + 72);
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(v3 + (v5 << 2) + 40);
        if ((v6 & 0x3f8000) == 0x90000) break;
        v5 = v5 + 1;
        if (v4 == v5) {
            return;
        }
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f720));
    v8 = v6 & 0x7fff;
    if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
        v9 = (void *)v7->f0x0_64;
        if (v9 != NULL) {
            *(uint32_u *)a2 = (uint32_t)sub_141775df0(*(uint32_u *)(((char *)(v9)) + v8 * v7->f0x8_32));
        }
    }
    return;
}

void sub_141775d00(struct s_14004dc20_0 *a1, void *a2)
{
    struct s_141775d00_32 *v1;
    struct s_141775d00_33 *v2;
    uint8_t v3;
    struct s_140240e40_0 *v4;
    struct s_141775d00_34 *v5;
    struct s_141775d00_36 *v6;
    struct s_141775d00_37 *v7;
    uint64_t v8, v9, v10;
    uint8_t local_88[44];

    v1 = (struct s_141775d00_32 *)sub_144e6ea00(a1, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141775d00_33 *)sub_144dd7540(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (v2->f0x898_64 != 0) & (v2->f0x10_8 >> 5);
    } else {
        v3 = 0;
    }
    sub_1450e5730(((struct s_1450e5730_0 *)(local_88)));
    *(ptr_u *)&local_88[16] = v1;
    *(uint32_u *)&local_88[24] = 0x41c80000;
    v4 = ((struct s_140240e40_0 *)(*(ptr_u *)&g_14ab5cdf8));
    *(uint32_u *)&local_88[40] = *(uint32_u *)&local_88[40] | v3;
    v5 = (struct s_141775d00_34 *)sub_145103010(v4, ((struct s_140219d90_2 *)(local_88)));
    if (v5 == NULL) {
        return;
    }
    v6 = ((struct s_1403e1500_32 *)(*(ptr_u *)(sub_144e59150(v1->f0x9c_32) + 136)));
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_141775d00_37 *)v5->f0x380_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v8 = 0;
        } else {
            v8 = v7->f0x8_32;
        }
        v9 = sub_140fbbe70(v6->f0xcc_32, v8);
    } else {
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v10 = 0;
        } else {
            v10 = v7->f0x8_32;
        }
        v9 = sub_1408dc2d0(v6->f0xc8_32, v10);
    }
    *(uint32_u *)a2 = (uint32_t)sub_141775df0((uint32_t)v9);
    return;
}

int32_t sub_141775df0(uint64_t a1)
{
    return (uint32_t)(a1 - 1) < 3 ? (uint32_t)a1 - 2 : 2;
}

void sub_141775e10(struct class_1465c4300 *a1, struct s_141775e10_1 *a2, struct s_1417760f0_2 *a3)
{
    struct s_141775e10_32 *v1;
    float v2, v9, v12;
    struct s_141775e10_33 *v3;
    uint128_t v4, v10, v11, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_141775e10_34 *v5;
    struct s_141775e10_35 *v6;
    uint64_t v7;
    struct s_141775e10_36 *v8;
    void *v13, *v14, *v15;
    struct s_143be3870_0 *v27;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint128_t local_b8;

    if (__builtin_expect(!!((uint8_t)sub_1417760f0(a1, a2, a3) == 0), 1)) {
        return;
    }
    v1 = (struct s_141775e10_32 *)a1->f0x8_64;
    v2 = v1->f0x40_f32;
    if (0.0f >= v2) {
        return;
    }
    v3 = (struct s_141775e10_33 *)sub_144e63d10(a2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_14208add0)(v3->f0x8_64, v3->f0x928_64,   &v4);
    if (!(0.0f >= as_f32((uint32_t)v4))) {
        v5 = (struct s_141775e10_34 *)sub_145234a80(a2, 0, 0);
        v6 = (struct s_141775e10_35 *)sub_144eb3780(v5->f0x9c_32);
        v7 = sub_1411f9eb0(((struct s_1404e0980_0 *)(((char *)((void *)v6)) + 64)), 1, 0, 1, 0);
        v8 = (struct s_141775e10_36 *)sub_14546c4e0(v6->f0x8_64);
        if ((int32_t)v7 < 2) {
            v9 = 1.0f;
        } else {
            v9 = 2.0f - 1.0f / (float)(int32_t)v7;
        }
        v10 = v1->f0x38_32;
        v11 = v1->f0x3c_32;
        v12 = v2 * 15.0f * as_f32((uint32_t)v4) * v8->f0x64_f32 * v1->f0x44_f32 * v9;
        local_118 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_118, local_d8);
        v13 = ((char *)((void *)v5)) + 112;
        local_128 = *(uint128_t *)v13;
        sub_144dc3790(&local_128, &local_b8);
        v14 = ((char *)((void *)v5)) + 64;
        v15 = ((char *)((void *)v5)) + 80;
        v16 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)v15, v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)v14, v_fsub32x4(*(uint128_t *)local_d8, local_b8)));
        *(float_u *)(a1->f0x30_64 + 100) = v12 * *(float_u *)&g_14abbef4c;
        class_1462e6510__vf70((struct class_1462e6510 *)v5, local_d8);
        v17 = *(uint128_t *)v14;
        v18 = *(uint128_t *)(((char *)((void *)v5)) + 96);
        v19 = *(uint128_t *)v15;
        v20 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
        v21 = v_shuffle32x4(v17, v18, 0, 4, 1, 5);
        v22 = (uint32_t)v16;
        v23 = *(uint32_u *)(a1->f0x30_64 + 100);
        v24 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v21, v20, 2, 6, 3, 7), v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v20, 0, 4, 1, 5), v_shuffle32x4(v22, v22, 0, 0, 0, 0)))), *(uint128_u *)local_d8), *(uint128_u *)&local_d8[16]);
        v25 = (uint32_t)v24;
        v26 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v18 ^ u128(0x8000000080000000, 0x8000000080000000));
        v27 = (struct s_143be3870_0 *)sub_1450bb780(v5->f0x9c_32);
        local_138 = *(uint128_t *)v13;
        local_e8 = v26;
        sub_144dc3790(&local_138, &local_108);
        local_f8 = v_fmuladd32x4(v18, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmuladd32x4(v17, v_shuffle32x4(v25, v25, 0, 0, 0, 0), local_108)));
        sub_143be3870(v27, &local_f8, &local_e8);
        a1->f0x44_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

int32_t sub_1417760f0(struct class_1465c4300 *a1, struct s_145234a80_0 *a2, struct s_1417760f0_2 *a3)
{
    struct s_1417760f0_32 *v1;
    uint32_t v2, v10, v13, v14, v15;
    uint64_t v3, v11, v12;
    struct s_144e40a00_0 *v4;
    uint128_t v5, v7, v8;
    struct s_140380580_0 *v6;
    struct s_1417760f0_33 *v9;
    uint128_t local_38;

    v1 = (struct s_1417760f0_32 *)sub_145234a80(a2, 0, 0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144eb3780(v2);
    v4 = (struct s_144e40a00_0 *)sub_144db7a10(v2);
    if (((v4 == NULL) | (v3 == 0)) != 0) {
        return 0;
    }
    if ((uint32_t)sub_1411f9eb0(((struct s_1404e0980_0 *)(v3 + 64)), 1, 0, 1, 0) == 1) {
        return 0;
    }
    sub_144e40a00(v4, &local_38);
    v5 = local_38;
    v6 = (struct s_140380580_0 *)a3->f0x50_64;
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (((v6 != NULL) & !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 25.0f)) != 1) {
        return 0;
    }
    v9 = (struct s_1417760f0_33 *)a1->f0x30_64;
    if ((int32_t)v9->f0x20_32 <= 1) {
        return 0;
    }
    v10 = a1->f0x40_32;
    if (v10 == 0) {
        v11 = (uint64_t)&local_38;
    } else {
        v12 = sub_144dc06d0(v10, *(uint32_u *)&g_14abbef40);
        v11 = ((uint64_t)&local_38 & 0xffffffffffffff00) | 1;
        if ((uint32_t)v12 < 500) {
            return v11;
        }
    }
    if (sub_140380580(v6, 0x8e8bf4e2) != 0) {
        v13 = *(uint32_u *)&g_14abbef40;
        a1->f0x40_32 = v13;
        v14 = a1->f0x44_32;
        v15 = (uint32_t)sub_144dc06d0(v14, v13);
        v9->f0x68_32 = v15;
        return (v11 & 0xffffffffffffff00) | ((v15 > 1499) | (v14 == 0));
    }
    return 0;
}

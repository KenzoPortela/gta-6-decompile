#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_1402656b0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/peds/peds_1404242f0.h"
#include "americas/src/sub_story/game/peds/peds_140424360.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd5d0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/control/control_140785000.h"
#include "americas/src/sub_story/game/animation/animation_1407b21f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2610.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfc9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/task/ai_14353f980.h"
#include "americas/src/sub_story/game/task/ai_144b41d60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451c15c0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452654d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f7410.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/peds/peds_145406fa0.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_145419860.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"
#include "americas/src/sub_story/game/physics/physics_1454400d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3360.h"

int8_t class_1466d89c0::vf20(uint128_t a2)
{
    struct s_140efbab0_32 *v1;
    uint64_t v2, v10, v22;
    bool v3, v8, v16;
    struct s_140424360_1 *v4;
    uint32_t v5, v6, v7, v9, v11, v12, v13, v14;
    struct s_140efbab0_33 *v15;
    struct s_140904a20_0 *v17, *v23;
    struct s_144f02e30_0 *v18;
    struct s_140916320_1 *v19;
    struct s_140efbab0_34 *v20;
    uint8_t v21;
    uint8_t local_5c[4];
    uint8_t local_58[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_140efbab0_32 *)this->f0x10_64;
    v2 = ((uint64_t)(sub_144e371c0(v1->f0x9c_32)));
    v3 = v2 == 0;
    if (!v3 && (this->f0xd0_32 & 0x1fc0000) == 0x40000) {
        if (__builtin_expect(!!(this->f0xd4_f32 >= 0.2f), 0)) {
            *(uint8_t *)(v2 + 98) = 1;
        }
    }
    v4 = (struct s_140424360_1 *)this->f0x100_64;
    if (v4 != NULL) {
        v5 = (int32_t)(this->f0xd0_32 << 7) >> 25;
        if (v5 <= 5) {
            if (((uint32_t)44 >> (v5 & 0x1f)) & 1) {
                if ((uint8_t)sub_140efca30(this, v1) == 0) {
                    sub_140424360(v1, v4);
                }
            }
        }
    }
    if (__builtin_expect(!!(v3 || (*(uint8_t *)(v2 + 99) & 2) == 0), 1)) {
        v6 = this->f0xd0_32;
        v7 = (int32_t)(v6 << 7) >> 25;
        v8 = v7 != 2;
        if (!v8) {
            v9 = this->f0x36c_32;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                v10 = sub_144dc06c0(v9);
                if (__builtin_expect(!!((uint32_t)v10 >= this->f0x370_32), 0)) {
                    v11 = 20;
                    goto L_b14;
                }
            }
        }
        v12 = this->f0x344_32 - 1;
        if (v12 > 3) {
            v11 = 20;
        } else {
            v11 = *(uint32_u *)(g_1466e02bc + ((uint64_t)v12 << 2));
        }
    L_b14:
        if ((uint32_t)sub_144dc06c0(this->f0x178_32) < v11) {
            sub_144ecf9b0();
            return 1;
        }
        this->f0x178_32 = *(uint32_u *)&g_14abbef40;
        if ((v6 & 0x1f80000) == 0x80000 && this->f0x100_64 != 0) {
            if (v7 == 3) {
                if (!(this->f0xd4_f32 > 0.1f)) {
                    sub_144ecf9b0();
                    return 1;
                }
            }
            v13 = (uint32_t)sub_140efbdc0(this, v1);
            if (__builtin_expect(!!(((v13 == 0) | (v13 == v7)) == 0), 0)) {
                *(uint8_t *)(v2 + 98) = 1;
            }
        }
        if (v8 || this->f0x100_64 == 0) {
            sub_144ecf9b0();
            return 1;
        }
        v14 = v1->f0x9c_32;
        v15 = (struct s_140efbab0_33 *)sub_144dd79f0(v14);
        if ((uint8_t)sub_140efbed0(this, v14, v15) != 0) {
            *(uint8_t *)(v2 + 98) = 1;
        }
        v16 = v15 == NULL;
        if (__builtin_expect(!!(!v16), 1)) {
            v17 = (struct s_140904a20_0 *)v15->f0x11e8_64;
            if (v17 != NULL) {
                sub_140efc540(this, ((uint64_t)(local_58)), v1);
                sub_140904a20(v17, ((struct s_1409027d0_1 *)(local_58)), 1);
                sub_140efc290(v17, a2);
            }
        }
        v18 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
        if (__builtin_expect(!!(v18 == NULL), 0)) {
            v19 = NULL;
        } else {
            v19 = (struct s_140916320_1 *)sub_144f02e30(v18, 0);
        }
        v20 = (struct s_140efbab0_34 *)sub_140916320(v1, v19, 0);
        if (v20 != NULL) {
            if (__builtin_expect(!!(v20->f0x4cc_32 != 0 || v20->f0x9a9_8 == 0), 1)) {
                v21 = 0;
            } else {
                v21 = (uint8_t)sub_144b52330(this, v1);
            }
            v22 = sub_140efd010(this, ((struct s_140915cd0_34 *)(v20)));
            if (__builtin_expect(!!(v21 != 0 || (uint8_t)v22 != 0), 0)) {
                sub_1413bbe60(this, v1, v15);
                if (!v16) {
                    v23 = (struct s_140904a20_0 *)v15->f0x11e8_64;
                    if (v23 != NULL) {
                        sub_14160de30(this, v23);
                    }
                }
            }
        }
        if ((uint8_t)sub_140efd330(this, v1, local_58, local_5c) != 0) {
            *(uint8_t *)(v2 + 98) = 1;
        }
    } else {
        this->f0x178_32 = *(uint32_u *)&g_14abbef40;
    }
    sub_144ecf9b0();
    return 1;
}

int32_t sub_140efbdc0(struct class_1466d89c0 *a1, struct s_140efbfd0_1 *a2)
{
    int64_t v1;

    v1 = sub_140efbe30(a1, a2);
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        a1->f0x368_32 = 0;
    } else {
        v1 = sub_140efbfd0(a1, a2);
        if (__builtin_expect(!!((uint32_t)v1 == 0), 1)) {
            v1 = sub_140efbe50(a1, a2);
            if (__builtin_expect(!!((uint32_t)v1 == 0), 1)) {
                v1 = sub_140efc0b0(a1, a2);
            }
        }
    }
    return (uint32_t)v1 != (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25) ? (uint32_t)v1 : 0;
}

uint64_t sub_140efbe30(struct class_1466d89c0 *a1, struct s_140efd330_1 *a2)
{
    uint8_t local_1c[4];
    uint8_t local_18[24];

    return (uint64_t)(uint8_t)sub_140efd330(a1, a2, local_18, local_1c) * 5;
}

uint64_t sub_140efbe50(struct class_1466d89c0 *a1, struct s_140efc180_1 *a2)
{
    uint64_t v1, v3, v5;
    uint32_t v2, v4;

    v1 = sub_140efdf20(a1, a2);
    if (__builtin_expect(!!((uint32_t)v1 == 3), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140efc180(a1, a2) != 0), 0)) {
            v2 = a1->f0x394_32;
            if (!(v2 != 0)) {
                sub_140f00df0(a1, a2);
                v4 = *(uint32_u *)&g_14abbef40;
                a1->f0x394_32 = v4;
                v3 = v4;
            } else {
                v3 = v2;
            }
            v5 = sub_144dc06c0(v3);
            v1 = (uint64_t)((uint32_t)v5 < a1->f0x398_32) * 3 + 3;
        } else {
            a1->f0x394_32 = 0;
            v1 = 3;
        }
    } else {
        a1->f0x394_32 = 0;
    }
    return v1;
}

int8_t sub_140efbed0(struct class_1466d89c0 *a1, uint32_t a2, struct s_140efbed0_2 *a3)
{
    uint64_t v1, v5, v8;
    struct s_140efbed0_32 *v2;
    uint32_t v3, v4, v6, v7;
    uint8_t v9;

    if (__builtin_expect(!!((uint8_t)sub_140efbf70(((struct s_1400016d0_33 *)(a1->f0x100_64)), a2) != 0), 0)) {
        if (a3 == NULL) {
            v1 = 0;
        } else {
            v2 = (struct s_140efbed0_32 *)a3->f0x11e8_64;
            if (v2 == NULL) {
                v1 = 0;
            } else {
                v1 = sub_145419860(v2->f0x2769_8, v2->f0x2774_32);
            }
        }
        v3 = a1->f0x36c_32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v4 = *(uint32_u *)&g_14abbef40;
            a1->f0x36c_32 = v4;
            v5 = v4;
        } else {
            v5 = v3;
        }
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            v6 = a1->f0x370_32;
        } else {
            v7 = a1->f0x370_32;
            v6 = v7 < 50 ? v7 : 50;
        }
    } else {
        a1->f0x36c_32 = 0;
        v5 = 0;
        v6 = a1->f0x370_32;
    }
    if ((uint32_t)v5 != 0) {
        v8 = sub_144dc06c0(v5);
        v9 = 1;
        if ((uint32_t)v8 >= v6) {
            return v9;
        }
    }
    return 0;
}

int8_t sub_140efbf70(struct s_140efbf70_0 *a1, uint32_t a2)
{
    struct s_140efbf70_32 *v1;
    struct s_140efbf70_33 *v2;
    struct s_140efbf70_34 *v3;
    struct s_140efbf70_35 *v4;
    uint8_t v5;

    v1 = (struct s_140efbf70_32 *)sub_144dd79f0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140efbf70_33 *)v1->f0x13b0_64;
    v3 = (struct s_140efbf70_34 *)sub_144dd79f0(a1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_140efbf70_35 *)v3->f0x13b0_64;
        if (v4 != NULL) {
            v5 = 1;
            if (v2 == NULL || v2->f0x2034_32 != v4->f0x2034_32) {
                return v5;
            }
        }
    }
    return 0;
}

int32_t sub_140efbfd0(struct class_1466d89c0 *a1, struct s_140efbfd0_1 *a2)
{
    uint64_t v1, v6, v8;
    uint8_t v2, v3;
    uint32_t v4, v5, v7;
    uint8_t local_21;

    v1 = sub_140efebf0(a1, a2, &local_21);
    if (__builtin_expect(!!(((uint32_t)a1->f0xd2_16 & 0x1fc) == 0), 1)) {
        v2 = 0;
    } else {
        v3 = local_21;
        v2 = v3;
        if ((v3 & 1) != 0) {
            v4 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(a2->f0x9c_32)))))), 0x6e2a4a53);
            if (__builtin_expect(!!(v4 < 5), 0)) {
                v1 = (uint32_t)v1;
                if (__builtin_expect(!!(((uint32_t)22 >> (v4 & 0x1f)) & 1), 0)) {
                    v2 = 0;
                }
            } else {
                v1 = (uint32_t)v1;
            }
        }
    }
    if (__builtin_expect(!!(!((uint32_t)v1 == 6 && (v2 & 1) != 0)), 0)) {
        a1->f0x368_32 = 0;
    } else {
        v5 = a1->f0x368_32;
        if (v5 != 0) {
            v6 = v5;
        } else {
            sub_14160f190(a1);
            v7 = *(uint32_u *)&g_14abbef40;
            a1->f0x368_32 = v7;
            v6 = v7;
        }
        v8 = sub_144dc06c0(v6);
        if (__builtin_expect(!!((uint32_t)v8 >= a1->f0x364_32), 0)) {
            v1 = 6;
        } else {
            v1 = (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25);
        }
    }
    return v1;
}

uint64_t sub_140efc0b0(struct class_1466d89c0 *a1, struct s_140efc180_1 *a2)
{
    struct s_140efc0b0_32 *v1;
    uint32_t v2, v5, v7;
    uint64_t v3, v6, v8;
    uint128_t v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140efc0b0_32 *)a1->f0x100_64;
    v2 = v1->f0x9c_32;
    if (!((uint32_t)sub_140efc1e0(v2, a2) != 2)) {
        v4 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        local_38 = v4;
        if ((uint8_t)sub_140efc3b0(&local_38, v2, &local_48) != 0) {
            a1->f0x390_32 = 0;
            return 2;
        }
        if (__builtin_expect(!!((uint8_t)sub_140efc180(a1, a2) != 0), 0)) {
            v5 = a1->f0x390_32;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_140f00df0(a1, a2);
                v7 = *(uint32_u *)&g_14abbef40;
                a1->f0x390_32 = v7;
                v6 = v7;
            }
            v8 = sub_144dc06c0(v6);
            return ((uint64_t)((uint32_t)v8 < a1->f0x398_32) << 2) + 2;
        }
        a1->f0x390_32 = 0;
        v3 = 2;
    } else {
        a1->f0x390_32 = 0;
        v3 = 3;
    }
    return v3;
}

int32_t sub_140efc180(struct class_1466d89c0 *a1, struct s_140efc180_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint128_t v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v2 == 6), 1)) {
        return v1;
    }
    if (v2 == 0) {
        if ((uint8_t)sub_1401ef030(a2->f0x9c_32, 0, 0) != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a1->f0x100_64,   &v3);
            if (0.5f > as_f32((uint32_t)v3)) {
                return v1;
            }
        }
    }
    return 0;
}

int32_t sub_140efc1e0(uint32_t a1, struct s_140efc1e0_1 *a2)
{
    uint64_t rbp;
    struct s_140efc1e0_32 *v1;
    struct s_140efc1e0_33 *v2;
    uint8_t v3;
    uint8_t local_c0[92];

    v1 = (struct s_140efc1e0_32 *)sub_144dd79f0(a1);
    if (v1 == NULL) {
        return 3;
    }
    v2 = (struct s_140efc1e0_33 *)v1->f0x11e8_64;
    if (v2 == NULL) {
        return 3;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c0))->ctor_5();
    v3 = v2->f0x2760_8;
    if (__builtin_expect(!!((uint8_t)sub_145156580(v2->f0x26f0_32, (uint32_t)((rbp & 0xffffffffffffff00) | v3), *(uint32_u *)&local_c0[64], *(uint32_u *)&local_c0[88]) == 0), 0)) {
        if ((uint8_t)sub_140effd30(v2->f0x2744_32, v3, 30) == 0) {
            return 3;
        }
    }
    if (sub_144dd79f0(a2->f0x9c_32) != 0) {
        if (v1->f0x13b0_64 != 0) {
            return 2;
        }
    }
    return 3;
}

void sub_140efc290(struct s_140efc290_0 *a1, uint128_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t local_38;

    if ((uint8_t)sub_140902f00(((struct s_14047f840_33 *)(*(uint64_u *)(a1->f0x8_64 + 5040)))) != 0) {
        v1 = (int16_t)a1->f0x28f8_16;
        local_38 = *(uint128_u *)&g_14aaf3f98;
        sub_140903a00(a1, v1, ((struct s_140341340_1 *)(&local_38)), a2);
        if (a1->f0x278c_32 == 1) {
            sub_140903910(a1, ((struct s_140903910_1 *)(&local_38)));
            v2 = a1->f0x8_64 + 20;
            *(uint32_u *)v2 = *(uint32_u *)v2 | 2;
        }
        sub_140efc330(a1, ((struct s_140341340_1 *)(&local_38)));
        sub_140902f30(a1, ((struct s_1409027d0_1 *)(&local_38)));
    }
    return;
}

void sub_140efc330(struct s_140efc330_0 *a1, struct s_14353fe90_1 *a2)
{
    uint64_t v1;

    if ((uint64_t)a1 != 0x14a94d828) {
        a1->f0x2750_64 = *(uint64_u *)&g_14a94ff78;
        a1->f0x2758_64 = *(uint64_u *)&g_14a94ff80;
    }
    if (__builtin_expect(!!((uint8_t)sub_140efc3a0((uint8_t)*(uint32_u *)(a1->f0x8_64 + 20), ((uint64_t)&g_14a94ff78 & 0xffffffffffffff00) | a1->f0x2640_8) != 0), 0)) {
        sub_14353fe90(a1, a2);
        v1 = a1->f0x8_64 + 20;
        *(uint32_u *)v1 = *(uint32_u *)v1 | 2;
    }
    return;
}

int8_t sub_140efc3a0(uint8_t a1, uint64_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!((a1 & 2) == 0), 0)) {
        v1 = (uint8_t)a2 ^ 1;
    } else {
        v1 = 0;
    }
    return v1 & 1;
}

int8_t sub_140efc3b0(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11;
    struct s_140efc3b0_32 *v2;
    struct s_140efc3b0_33 *v3;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[92];

    local_e8 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a1;
    sub_144dc3790(&local_e8, &local_108);
    local_f8 = v1;
    sub_144dc3790(&local_f8, &local_118);
    v2 = (struct s_140efc3b0_32 *)sub_144dd79f0(a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140efc3b0_33 *)v2->f0x11e8_64;
    if (v3 == NULL) {
        return 0;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
    if (__builtin_expect(!!((uint8_t)sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_145419860(v3->f0x2769_8, v3->f0x2774_32) == 0) {
        return 0;
    }
    if (2.0f > v3->f0x2b70_f32) {
        v4 = v_fsub32x4(local_108, local_118);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
        if (2.25f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v7)), 0, 32)))) {
            sub_1406d8a30(local_d8, a2);
            v10 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v9, v4), *(uint128_u *)local_d8), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.5f), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_140efc540(struct class_1466d89c0 *a1, uint64_t a2, struct s_140efc540_2 *a3)
{
    struct s_140efc540_32 *v1;
    uint128_t v2, v7;
    uint32_t v3;
    struct s_144f02e30_0 *v4;
    struct s_140916320_1 *v5;
    struct s_140efc540_33 *v6;
    int8_t v8, v9;
    uint64_t v10;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = (struct s_140efc540_32 *)a1->f0x100_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v3 = v1->f0x9c_32;
    local_98 = *(uint128_t *)(((char *)((void *)a1)) + 896);
    local_88 = v2;
    sub_140f00040(&local_88, v3, &local_98, local_78);
    v4 = (struct s_144f02e30_0 *)sub_144f02de0(a3->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = NULL;
    } else {
        v5 = (struct s_140916320_1 *)sub_144f02e30(v4, 0);
    }
    v6 = (struct s_140efc540_33 *)sub_140916320(a3, v5, 0);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        ((float (*)(FD_ANYARGS))sub_140efd910)(a1, 0, 0,   &v7);
        a1->f0x128_32 = v7;
        v8 = 0;
        v9 = 0;
        v10 = 0;
    } else {
        ((float (*)(FD_ANYARGS))sub_140efd910)(a1, v6->f0x4cc_32, v6->f0x4d4_32,   &v7);
        a1->f0x128_32 = v7;
        v9 = v6->f0x9a9_8;
        v8 = v6->f0x4cc_32 == 2;
        v10 = *(uint128_t *)(((char *)((void *)v6)) + 2368);
    }
    sub_140efc6c0(a1, ((struct s_14045dc30_0 *)(local_68)), a3);
    sub_1409177d0(a2, a3, ((struct s_1400016d0_33 *)(a1->f0x100_64)), ((uint64_t)(local_68)), (uint32_t)v7, (uint32_t)(v10 >> 32), ((uint64_t)(local_78)), 0, v9, v8);
    return;
}

void sub_140efc6c0(struct class_1466d89c0 *a1, struct s_140efc6c0_1 *a2, struct s_140efc6c0_2 *a3)
{
    struct s_1405cd5d0_0 *v1;
    uint128_t v2;
    uint8_t local_28[16];

    sub_140efc750(a1, ((struct s_140efc750_1 *)(local_28)));
    v1 = (struct s_1405cd5d0_0 *)sub_1450b03f0(a3->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_1408a3cb0)(a3, v1, local_28,   &v2);
        a2->f0x0_32 = v2;
        a2->f0xc_32 = 5;
        a2->f0x4_64 = 0x23f000000;
    } else {
        sub_1451280a0(((struct s_140341340_1 *)(local_28)), ((struct s_140341340_1 *)(a2)), ((struct s_1400016d0_33 *)(a1->f0x100_64)), 2, 0);
    }
    return;
}

void sub_140efc750(struct class_1466d89c0 *a1, struct s_140efc750_1 *a2)
{
    uint32_t v1, v6, v7, v9, v12;
    struct s_140efc750_33 *v2;
    uint16_t v3;
    uint64_t v4, v10;
    struct s_140efc750_34 *v5;
    float v8;
    uint128_t v11;
    uint8_t local_a8[92];

    v1 = *(uint32_u *)(a1->f0x100_64 + 156);
    v2 = (struct s_140efc750_33 *)sub_144dd79f0(v1);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = v2->f0x10_32;
        if (__builtin_expect(!!(((uint8_t)v3 & 8) != 0), 1)) {
            if (__builtin_expect(!!((v3 >> 8) & 1), 0)) {
                if ((uint8_t)sub_1401ef030(v1, 0, 0) != 0) {
                    v4 = *(uint64_u *)&g_14a954e48;
                    a2->f0x0_64 = *(uint64_u *)&g_14a954e40;
                    a2->f0x8_64 = v4;
                    return;
                }
            } else {
                v5 = (struct s_140efc750_34 *)v2->f0x11e8_64;
                if (__builtin_expect(!!((uint8_t)sub_140efc950(a1, v2) == 0), 1)) {
                    v6 = a1->f0x35c_32;
                    if (__builtin_expect(!!(v6 != 0), 0)) {
                        if (v6 != 5) {
                            v7 = v6;
                            v8 = a1->f0x350_f32;
                            goto L_b25;
                        }
                        v8 = a1->f0x350_f32;
                        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8))) {
                            v7 = v6;
                            goto L_b25;
                        }
                    }
                    if (v5 == NULL) goto L_b11;
                    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a8))->ctor_5();
                    if (__builtin_expect(!!((uint8_t)sub_145156580(v5->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v5->f0x2760_8, *(uint32_u *)&local_a8[64], *(uint32_u *)&local_a8[88]) != 0), 0)) {
                        v9 = v5->f0x2b88_32;
                        if (v9 != 0) {
                            v10 = sub_144dc06c0(v9);
                            if ((uint32_t)v10 >= v5->f0x2b8c_32) {
                                a2->f0x0_64 = v5->f0x28b0_64;
                                v4 = v5->f0x28b8_64;
                                a2->f0x8_64 = v4;
                                return;
                            }
                        }
                    }
                    a2->f0x0_64 = v5->f0x28a0_64;
                    v4 = v5->f0x28a8_64;
                    a2->f0x8_64 = v4;
                    return;
                }
            }
            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a1->f0x100_64,   &v11);
            a2->f0x0_32 = v11;
            a2->f0xc_32 = 5;
            a2->f0x4_64 = 0x23f000000;
            return;
        }
    }
L_b11:
    v12 = a1->f0x35c_32;
    if (__builtin_expect(!!(v12 == 0), 1)) {
        sub_140f00d00(a1, ((struct s_140f00d00_1 *)(a2))); return;
    }
    if (v12 != 5) {
        v7 = v12;
        v8 = a1->f0x350_f32;
    } else {
        v8 = a1->f0x350_f32;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8)) {
            sub_140f00d00(a1, ((struct s_140f00d00_1 *)(a2))); return;
        }
        v7 = v12;
    }
L_b25:
    a2->f0x0_f32 = v8;
    a2->f0x4_32 = a1->f0x354_32;
    a2->f0x8_32 = a1->f0x358_32;
    a2->f0xc_32 = v7;
    return;
}

int32_t sub_140efc950(struct class_1466d89c0 *a1, struct s_140efc950_1 *a2)
{
    struct s_140efc950_33 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_140efc950_34 *v4;
    struct s_140efc950_35 *v5;
    uint8_t local_a8[92];

    if ((uint8_t)sub_1401ef030(*(uint32_u *)(a1->f0x100_64 + 156), 0, 0) != 0) {
        return 0;
    }
    v1 = (struct s_140efc950_33 *)a2->f0x11e8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a8))->ctor_5();
        if ((uint8_t)sub_145156580(v1->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v1->f0x2760_8, *(uint32_u *)&local_a8[64], *(uint32_u *)&local_a8[88]) == 0) {
            v2 = (uint64_t)local_a8;
        } else {
            if ((uint8_t)sub_1401781c0(v1->f0x2dc_32) != 0) {
                return ((uint64_t)local_a8 & 0xffffffffffffff00) | 1;
            }
            v2 = (uint64_t)local_a8;
        }
    }
    v3 = (v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_145406fa0(((struct s_1400016d0_33 *)(a1->f0x100_64)), 1) != 0) {
        return v3;
    }
    v4 = (struct s_140efc950_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x100_64 + 156));
    if (v4 != NULL && v4->f0x2678_64 != 0 && v4->f0x2680_64 != 0) {
        v5 = (struct s_140efc950_35 *)v4->f0x2688_64;
        if (v5 != NULL && v5->f0x30_32 == 512) {
            return v3;
        }
    }
    return 0;
}

int8_t sub_140efca30(struct class_1466d89c0 *a1, struct s_140efca30_1 *a2)
{
    struct s_140efca30_32 *v1;
    struct s_140efca30_33 *v2;
    struct s_140efca30_34 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24;
    struct s_140efca30_35 *v10;
    struct s_140efca30_36 *v11;
    float v18;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[92];

    v1 = (struct s_140efca30_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140efca30_33 *)v1->f0x11e8_64;
        if (v2 != NULL) {
            if (3.0f > v2->f0x2810_f32 && v1->f0x441_8 != 0) {
                return 0;
            }
        }
    }
    v3 = (struct s_140efca30_34 *)a1->f0x100_64;
    v4 = *(uint128_t *)(((char *)((void *)v3)) + 80);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v10 = (struct s_140efca30_35 *)sub_144dd79f0(v3->f0x9c_32);
    if (v10 != NULL) {
        v11 = (struct s_140efca30_36 *)v10->f0x11e8_64;
        if (v11 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_128))->ctor_5();
            v10 = (struct s_140efca30_35 *)sub_145156580(v11->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v11->f0x2760_8, *(uint32_u *)&local_128[64], *(uint32_u *)&local_128[88]);
            if ((uint8_t)(uint64_t)v10 != 0) {
                v12 = *(uint128_t *)(((char *)((void *)v11)) + 0x27a0);
                local_158 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                sub_144dc3790(&local_158, &local_138);
                v9 = v_fsub32x4(v12, local_138);
            }
        }
    }
    v13 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_168 = v13;
    sub_144dc3790(&local_168, local_128);
    v14 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    local_178 = v14;
    sub_144dc3790(&local_178, &local_148);
    v15 = v_fsub32x4(*(uint128_t *)local_128, local_148);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v9), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    if (0.0f > v18 && v18 > -1.0f) {
        v19 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v9);
        v20 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v9);
        v21 = v_shuffle32x4(v20, v20, 1, 0, 7, 7);
        v22 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v21, v19), v_fadd32x4(v19, v21), 0, 4, 1, 5), v9, 2, 1, 6, 7), v15), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if (__builtin_expect(!!(0.3f > f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v24))), 0)) {
            return 1;
        }
    }
    sub_140efcdc0(a1, a2);
    local_198 = v13;
    local_188 = v14;
    if (0.36f > as_f32((uint32_t)sub_1404242f0(&local_188, &local_198))) {
        v10 = (struct s_140efca30_35 *)__clobbered_rax;
        return 1;
    }
    return 0;
}

uint128_t sub_140efcdc0(struct class_1466d89c0 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_140efce20(((struct s_140efbdc0_0 *)(a1)), &local_28);
    local_48 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v1 = v_fsub32x4(local_28, local_38);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
}

void sub_140efce20(struct s_140efce20_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    float v4;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a1->f0x100_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 336);
        v4 = as_f32((uint32_t)sub_144f7b090(a1->f0x380_32, a1->f0x384_32));
        v5 = (uint128_t)as_u32(v4 * 0.63661975f);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
        v9 = v_sitof32x4(v8);
        v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0)));
        v11 = v_fmul32x4(v10, v10);
        v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
        v13 = v8 & u128(0x100000001, 0x100000001);
        v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
        v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
        v17 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v3);
        v18 = v_fmul32x4(v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), v3);
        v19 = v_shuffle32x4(v17, v17, 1, 0, 7, 7);
        v20 = v_fadd32x4(v18, v19);
        local_88 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_88, &local_78);
        v2 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v19, v18), v20, 0, 4, 1, 5), v_shuffle32x4(v3, v20, 2, 1, 5, 7), 2, 1, 4, 6), local_78);
    }
    *(uint128_t *)a2 = v2;
    return;
}

int8_t sub_140efd010(struct class_1466d89c0 *a1, struct s_140efd010_1 *a2)
{
    uint32_t v1, v2, v4, v5, v10, v11, v13, v24;
    float v3, v16, v18, v19, v20;
    uint8_t v6;
    uint128_t v7, v8, v15, v17, v21, v22;
    uint64_t v9;
    struct s_140efd010_34 *v12;
    void *v14;
    struct s_140efd010_33 *v23;
    uint8_t local_88[11];

    v1 = a2->f0x4e0_32;
    v2 = a2->f0x4e4_32;
    v3 = a2->f0x4e8_f32;
    v4 = a2->f0x4ec_32;
    v5 = a2->f0x4f0_32;
    v6 = a2->f0x4f4_8;
    *(uint32_u *)&local_88[7] = a2->f0x4fc_32;
    *(uint64_u *)local_88 = a2->f0x4f5_64;
    v7 = *(uint128_t *)(((char *)((void *)a2)) + 1280);
    v8 = *(uint128_t *)(((char *)((void *)a2)) + 1296);
    v10 = a2->f0x528_32;
    v9 = a2->f0x520_64;
    v11 = a1->f0x22c_32;
    if (__builtin_expect(!!(v11 == -1), 0)) {
        v12 = (struct s_140efd010_34 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            v12->f0x10_8 = v12->f0x10_8 | 1;
            a1->f0x160_32 = *(uint32_u *)&g_14abbef40;
        }
        a1->f0x220_32 = v1;
        a1->f0x224_32 = v2;
        a1->f0x228_f32 = v3;
        a1->f0x230_32 = v5;
        a1->f0x22c_32 = v4;
        a1->f0x234_8 = v6;
        a1->f0x235_64 = *(uint64_u *)local_88;
        v13 = *(uint32_u *)&local_88[7];
        a1->f0x23c_32 = v13;
        *(uint128_t *)(((char *)((void *)a1)) + 576) = v7;
        *(uint128_t *)(((char *)((void *)a1)) + 592) = v8;
        a1->f0x260_64 = v9;
        v14 = ((char *)((void *)a1)) + 616;
    } else {
        if (v4 == v11 && v1 == a1->f0x220_32 && v2 == a1->f0x224_32 && v5 == a1->f0x230_32 && v6 == a1->f0x234_8 && v10 == a1->f0x268_32) {
            v15 = v_fsub32x4(v7, *(uint128_u *)(((char *)((void *)a1)) + 576));
            if (!(f32_max_x86(as_f32((uint32_t)v15 ^ 0x80000000), as_f32((uint32_t)v15)) > 0.05f) && (v16 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)), !(f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16) > 0.05f))) {
                v17 = v_fsub32x4(v8, *(uint128_u *)(((char *)((void *)a1)) + 592));
                if (!(f32_max_x86(as_f32((uint32_t)v17 ^ 0x80000000), as_f32((uint32_t)v17)) > 0.05f) && (v18 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3)), !(f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18) > 0.05f))) {
                    v19 = a1->f0x228_f32;
                    v20 = v3 - v19;
                    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000))), v20) > 0.075f)) {
                        if (!(1.0f > v3) || !(v19 >= 1.0f)) {
                            if (!(v3 > 0.0f) || !(0.0f >= v19)) {
                                v21 = v_fsub32x4((uint128_t)v9, (uint128_t)a1->f0x260_64);
                                v22 = v_fmul32x4(v21, v21);
                                if (!(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) > 0.05f)) {
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        v23 = (struct s_140efd010_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (__builtin_expect(!!(v23 == NULL), 1)) {
            return 0;
        }
        v23->f0x10_8 = v23->f0x10_8 | 1;
        a1->f0x160_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x220_32 = v1;
        a1->f0x224_32 = v2;
        a1->f0x22c_32 = v4;
        a1->f0x228_f32 = v3;
        a1->f0x234_8 = v6;
        a1->f0x230_32 = v5;
        a1->f0x235_64 = *(uint64_u *)local_88;
        v24 = *(uint32_u *)&local_88[7];
        a1->f0x23c_32 = v24;
        *(uint128_t *)(((char *)((void *)a1)) + 576) = v7;
        *(uint128_t *)(((char *)((void *)a1)) + 592) = v8;
        a1->f0x260_64 = v9;
        v14 = ((char *)((void *)a1)) + 616;
    }
    *(uint32_u *)v14 = v10;
    return 1;
}

int8_t sub_140efd330(struct class_1466d89c0 *a1, struct s_140efd330_1 *a2, void *a3, void *a4)
{
    struct s_140efd330_32 *v1;
    void *v2, *v7;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v44, v47, v49;
    float v37, v39, v42, v43, v45, v46, v48, v50;
    uint64_t v38, v40;
    int32_t v41;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_140efd330_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        if (a1->f0x34b_8 != 0) {
            return (v1 != NULL) & 0;
        }
        if (__builtin_expect(!!(v1->f0x338_32 == -1 || v1->f0x358_32 == -1), 1)) {
            return (v1 != NULL) & 0;
        }
        if (v1->f0x2c4_32 != 5) {
            return (v1 != NULL) & 0;
        }
        v2 = ((char *)((void *)a1)) + 336;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0) {
            return (v1 != NULL) & 0;
        }
        if ((uint8_t)sub_140efde00(a1, &local_128) == 0) {
            return (v1 != NULL) & 0;
        }
        local_118 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_118, &local_e8);
        v3 = local_128;
        v4 = v_fsub32x4(v3, local_e8);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 36.0f) {
            return (v1 != NULL) & 0;
        }
        v7 = ((char *)((void *)v1)) + 864;
        if ((uint8_t)sub_1451c15c0(((struct s_1402b1050_0 *)(v7))) == 0) {
            return (v1 != NULL) & 0;
        }
        sub_140efd8e0(((struct s_1402b1050_0 *)(v7)), 0, &local_f8);
        sub_140efd8e0(((struct s_1402b1050_0 *)(v7)), 2, &local_108);
        v8 = v_fsub32x4(local_108, local_f8);
        v9 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v8);
        v10 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
        v11 = (uint32_t)v9;
        v12 = v_fsub32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10);
        v13 = atan2f(v_shuffle32x4(v12, v12, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), as_f32((uint32_t)v10) + as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3)));
        v14 = *(uint128_t *)v2;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18);
        if (__builtin_expect(!!(0.4f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)) & as_u32(as_f32((uint32_t)v19) * as_f32((uint32_t)v17)))), 0)) {
            v14 = v_fmul32x4(v_fmul32x4(v14, u128(0x3f0000003f000000, 0x3f0000003f000000)), v19);
        }
        v20 = (uint128_t)as_u32(as_f32((uint32_t)v13) * 0.63661975f);
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = (uint32_t)v13;
        v23 = v_ftosi_rtz32x4(v_fadd32x4(v21, (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v24 = v_sitof32x4(v23);
        v25 = v_fmuladd32x4(v24, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v24, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v22, v22, 0, 0, 0, 0)));
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = v_fmuladd32x4(v_fmul32x4(v25, v26), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
        v29 = v23 & u128(0x100000001, 0x100000001);
        v30 = v_select32x4(v_eq32x4(v29, 0), v28, v27);
        v31 = v_select32x4(v_sub32x4(0, v29), v28, v27);
        v32 = v_fmul32x4(v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), v14);
        v33 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v23, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), v14);
        v34 = v_shuffle32x4(v33, v33, 1, 0, 7, 7);
        v35 = v_fadd32x4(v32, v34);
        v36 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v34, v32), v35, 0, 4, 1, 5), v_shuffle32x4(v14, v35, 2, 1, 5, 7), 2, 1, 4, 6), v3);
        v37 = a1->f0x12c_f32;
        *(uint128_t *)a3 = v36;
        if (__builtin_expect(!!(0.0f >= v37), 0)) {
            v38 = *(uint64_u *)&g_146df5b88;
            v39 = a1->f0x110_f32;
            v40 = (uint64_t)(uint32_t)v38 * 0x5cdcfaa7 + (v38 >> 32);
            *(uint64_u *)&g_146df5b88 = v40;
            v41 = -(int32_t)(0.0f < v39);
            v42 = (float)(int32_t)((uint32_t)v40 & 0x7fff);
            if (v39 > 0.0f) {
                v43 = 7.629627e-6f;
            } else {
                v43 = 1.0681478e-5f;
            }
            v37 = f32_fma(v43, v42, as_f32(~v41 & 0x3e19999a));
            a1->f0x12c_f32 = v37;
            v36 = *(uint128_t *)a3;
        }
        v44 = v_fsub32x4(v3, v36);
        v45 = as_f32((uint32_t)as_u128(atan2f(v44 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v44, v44, 1, 1, 3, 3)))) - as_f32((uint32_t)v13);
        v46 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v45), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v47 = fmodf(v46 + v45, 6.2831855f);
        v48 = as_f32((uint32_t)v47) - v46;
        v49 = v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v48 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v47, as_u32(v48), 0, 32));
        v50 = f32_fma(v37, as_f32((uint32_t)v49), as_f32((uint32_t)v13));
        *(uint32_u *)a4 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v50 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v50), insert128(v49, as_u32(v50), 0, 32), insert128(v49, as_u32(v50 + 6.2831855f), 0, 32)), insert128(v49, as_u32(v50 + -6.2831855f), 0, 32));
        return (v1 != NULL) & 1;
    }
    return (v1 != NULL) & (uint8_t)__clobbered_rcx;
}

int8_t sub_140efd8e0(struct s_140efd8e0_0 *a1, uint32_t a2, void *a3)
{
    uint8_t v1;

    v1 = (a1->f0x48_8 > a2) & ((int32_t)a2 > -1);
    if (v1 == 1) {
        *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + ((uint64_t)a2 << 4));
    }
    return v1;
}

float sub_140efd910(struct class_1466d89c0 *a1, uint32_t a2, uint32_t a3)
{
    float v1, v5, v8, v9, v11, v16, v27;
    struct s_140efd910_32 *v2;
    uint64_t v3, v4, v6, v7, v13;
    uint128_t v10, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    uint32_t v12;
    int32_t v14;
    struct s_140efdda0_1 *v15;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x154_f32;
    v2 = (struct s_140efd910_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_140efdda0(((struct s_1401906a0_34 *)(v2)), ((struct s_1400016d0_33 *)(a1->f0x100_64)), a2, a3) != 0), 0)) {
        v3 = sub_144dc06c0(a1->f0x168_32);
        if (__builtin_expect(!!((uint32_t)v3 > a1->f0x16c_32), 0)) {
            v4 = sub_1407b2610(v2->f0x9c_32);
            sub_14160f410((uint32_t)v4, local_f8, &local_fc, &local_100, ((uint64_t)(&local_104)));
            v5 = as_f32(local_fc);
            v6 = *(uint64_u *)&g_146df5b88;
            v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            v8 = f32_max_x86(0.0f, v1 + *(float_u *)local_f8);
            v9 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), (v8 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v5 - v1), (uint128_t)as_u32(v5)))) * -3.051851e-5f, v8);
            if (__builtin_expect(!!((uint32_t)v4 != 2), 0)) {
                v10 = (uint128_t)as_u32(v9);
            } else {
                v11 = as_f32(as_u32(v9) ^ 0x80000000);
                v10 = insert128(0x3f19999a, as_u32(f32_max_x86(0.6f, f32_max_x86(v11, v9)) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v11), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v9 == v11) & 0x3f800000))), 0, 32);
            }
            a1->f0x124_32 = v10;
            v12 = local_100;
            v13 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
            v14 = local_104 - v12;
            *(uint64_u *)&g_146df5b88 = v13;
            a1->f0x16c_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v13 & 0x7fff) * 3.0517578e-5f * (float)v14) + v12;
            a1->f0x168_32 = *(uint32_u *)&g_14abbef40;
        } else {
            v10 = a1->f0x124_32;
        }
    } else {
        a1->f0x124_32 = 0;
        v10 = 0;
    }
    v15 = (struct s_140efdda0_1 *)a1->f0x100_64;
    v16 = as_f32((uint32_t)v10) - v1;
    v17 = insert128(v10, as_u32(v16), 0, 32);
    v18 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v19 = *(uint128_t *)(((char *)((void *)v15)) + 112);
    local_d8 = v18;
    local_c8 = v19;
    if (__builtin_expect(!!(1.0f > as_f32((uint32_t)sub_1404242f0(&local_c8, &local_d8))), 0)) {
        v20 = *(uint128_t *)(((char *)((void *)a1)) + 336);
        if (f32_max_x86(as_f32((uint32_t)v20 ^ 0x80000000), as_f32((uint32_t)v20)) > 0.25f) {
            v21 = *(uint128_t *)(((char *)((void *)v15)) + 80);
            local_e8 = v18;
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
            v27 = as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < 0.0f), 0, 32), 0xbfc90fdb, ~insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) == 0.0f), 0, 32) & 0x3fc90fdb));
            v28 = (uint128_t)as_u32(v27 * 0.63661975f);
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v30 = (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v31 = v_ftosi_rtz32x4(v_fadd32x4(v29, v30));
            v32 = v_sitof32x4(v31);
            v33 = v_fmuladd32x4(v32, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v32, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0)));
            v34 = v_fmul32x4(v33, v33);
            v35 = v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
            v36 = v31 & u128(0x100000001, 0x100000001);
            v37 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v38 = v_select32x4(v_eq32x4(v36, 0), v35, v37);
            v39 = v_select32x4(v_sub32x4(0, v36), v35, v37);
            v40 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v31, v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)), v26);
            v41 = v_fmul32x4(v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), v26);
            v42 = v_shuffle32x4(v40, v40, 1, 0, 7, 7);
            sub_144dc3790(&local_e8, local_f8);
            sub_140efce20(((struct s_140efbdc0_0 *)(a1)), &local_b8);
            v43 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v42, v41), v_fadd32x4(v41, v42), 0, 4, 1, 5), v26, 2, 1, 6, 7), v_fsub32x4(*(uint128_t *)local_f8, local_b8)), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v17 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))), 0, 32), insert128(v10, as_u32(v16 + 1.0f), 0, 32), v17);
        }
    }
    return as_f32((uint32_t)v17);
}

int32_t sub_140efdda0(struct s_140efdda0_0 *a1, struct s_140efdda0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_140efdda0_32 *v1;

    if (__builtin_expect(!!(a3 != 0 || a4 == 1), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1452654d0(((struct class_1463e5de0 *)(a1->f0x20_64))) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_145406fa0(a2, 0) != 0) {
        return 0;
    }
    v1 = (struct s_140efdda0_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x10_8 & 2) != 0), 0)) {
        return 1;
    }
    return 0;
}

int32_t sub_140efde00(struct class_1466d89c0 *a1, void *a2)
{
    uint64_t rbp;
    struct s_140efde00_32 *v1;
    uint32_t v2;
    struct s_140efde00_33 *v3;
    struct s_140efde00_34 *v4;
    uint8_t v5;
    uint64_t v6, v7;
    uint128_t local_e8;
    uint8_t local_d8[92];

    v1 = (struct s_140efde00_32 *)a1->f0x100_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140efde00_33 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140efde00_34 *)v3->f0x11e8_64;
    v5 = v3->f0x441_8;
    v6 = (rbp & 0xffffffffffffff00) | v5;
    if (v4 != NULL) {
        if (__builtin_expect(!!(v5 != 0), 1)) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
            if ((uint8_t)sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]) != 0) {
                if (3.5f > v4->f0x2810_f32) {
                    sub_14022bfc0(((char *)((void *)v4)) + 9104, local_d8);
                    v7 = (uint64_t)local_d8;
                    *(uint128_t *)a2 = *(uint128_t *)v7;
                    return (v6 & 0xffffffffffffff00) | 1;
                }
                return 0;
            }
        }
    }
    if (__builtin_expect(!!(v3->f0x446_8 == 0), 0)) {
        if (v5 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1401ef030(v2, 0, 0) == 0) {
            return 0;
        }
        v1 = (struct s_140efde00_32 *)a1->f0x100_64;
        v6 = 0;
    }
    local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_e8, local_d8);
    v7 = (uint64_t)local_d8;
    *(uint128_t *)a2 = *(uint128_t *)v7;
    return (v6 & 0xffffffffffffff00) | 1;
}

int32_t sub_140efdf20(struct class_1466d89c0 *a1, struct s_140efdf20_1 *a2)
{
    struct s_140efdf20_32 *v1;
    uint64_t v2, v5, v33;
    struct s_140efdf20_33 *v3;
    uint32_t v4, v7, v11, v14, v15, v19, v41, v52, v68;
    struct s_140efdf20_34 *v6, *v18;
    struct s_140efdf20_35 *v8;
    struct s_140efdf20_36 *v9;
    uint8_t v10, v53;
    struct s_140efdf20_48 *v12;
    struct s_140efdf20_49 *v13;
    struct s_140efdf20_37 *v16;
    struct s_140efdf20_38 *v17;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v34, v35, v36, v37, v38, v39, v40,
        v51, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65;
    float v31, v57;
    struct s_140efdf20_47 *v32;
    struct s_14529f360_0 *v42;
    struct s_140efdf20_41 *v43;
    struct s_140efdf20_42 *v44;
    struct s_140efdf20_43 *v45;
    struct s_140efdf20_44 *v46;
    int32_t v47;
    struct s_140efdf20_45 *v48;
    struct s_140efdf20_46 *v49;
    void *v50;
    struct s_140efdf20_39 *v66;
    struct s_140efdf20_40 *v67;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[92];

    v1 = (struct s_140efdf20_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (__builtin_expect(!!((uint32_t)sub_144dc06c0(v1->f0x1614_32) < 2000), 0)) {
        return 0;
    }
    v2 = sub_140effd80(a1, a2);
    v3 = (struct s_140efdf20_33 *)a1->f0x100_64;
    v4 = v3->f0x9c_32;
    v5 = sub_140efeb10(v4);
    if ((uint8_t)v2 == 0 && (uint8_t)v5 != 0) {
        return 3;
    }
    if ((uint32_t)sub_144dc06c0(a1->f0x374_32) < 2200) {
        return 3;
    }
    v6 = (struct s_140efdf20_34 *)v1->f0x11e8_64;
    if (v6 != NULL) {
        if (v6->f0x2a70_8 == 1 && ((int32_t)v6->f0x2a20_32 <= -1 || v6->f0x2a28_8 == 1)) {
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v6)) + 0x2a30))) & 7) != 0), 0)) {
                if ((int32_t)v6->f0x2a4c_32 >= 0 && (int32_t)v6->f0x2a44_32 >= 0 && v6->f0x2a50_8 != 1) goto L_b6;
            }
            if (__builtin_expect(!!(v6->f0x2a85_8 != 0), 1)) {
                return 0;
            }
        }
    }
L_b6:
    v7 = a2->f0x9c_32;
    v8 = (struct s_140efdf20_35 *)sub_144fdf400(v7);
    if (v8 != NULL) {
        if ((int32_t)sub_1406d87b0(v8->f0x6080_16) > 29) {
            return 3;
        }
    }
    if ((uint8_t)sub_140effee0(v3, a2) != 0) {
        return 3;
    }
    v9 = (struct s_140efdf20_36 *)sub_144fa1860(v7);
    if (__builtin_expect(!!(v9 == NULL), 1)) {
        v10 = 0;
    } else {
        v11 = (uint32_t)v9->f0xe58_64 & 0x1000;
        v10 = v11 >> 12;
        if (((uint8_t)v2 | (v11 == 0)) == 0) {
            v12 = (struct s_140efdf20_48 *)sub_144dd79f0(v4);
            if (v12 != NULL) {
                v13 = (struct s_140efdf20_49 *)v12->f0x11e8_64;
                if (v13 != NULL) {
                    if (v13->f0x2a70_8 == 1 && ((int32_t)v13->f0x2a20_32 < 0 || v13->f0x2a28_8 == 1)) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v13)) + 0x2a30))) & 7) == 0 || (int32_t)v13->f0x2a4c_32 < 0 || (int32_t)v13->f0x2a44_32 < 0) {
                            return 3;
                        }
                        if (__builtin_expect(!!(v13->f0x2a50_8 != 0), 0)) {
                            return 3;
                        }
                    }
                }
            }
        }
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        v14 = v4;
    } else {
        if ((uint8_t)sub_140effd50(a1, a2) != 0) {
            return 3;
        }
        v15 = *(uint32_u *)(a1->f0x100_64 + 156);
        v16 = (struct s_140efdf20_37 *)sub_144dd79f0(v15);
        if (v16 != NULL) {
            v17 = (struct s_140efdf20_38 *)v16->f0x11e8_64;
            if (v17 != NULL) {
                if (v17->f0x150_8 != 0) {
                    return 3;
                }
                *(uint32_u *)local_178 = 0;
                *(v256_u *)&local_178[16] = v256(0, 0, 0, 0);
                sub_1405293b0(((struct s_1405293b0_0 *)(((char *)((void *)v17)) + 32)), ((struct s_140005030_32 *)(local_178)));
                if (3.0f > *(float_u *)&local_178[16] && (*(uint8_t *)local_178 & 3) != 0) {
                    return 3;
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 392))) != 0), 1)) {
            return 3;
        }
        v18 = (struct s_140efdf20_34 *)v1->f0x11e8_64;
        if (v18 == NULL) {
            return 3;
        }
        v19 = v18->f0x2af0_32;
        if (__builtin_expect(!!(v19 == 0), 0)) {
            v20 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            local_1d8 = v20;
            sub_144dc3790(&local_1d8, local_178);
            v21 = v_fsub32x4(*(uint128_t *)local_178, *(uint128_u *)(((char *)((void *)v18)) + 0x27b0));
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > 12.25f), 0)) {
                return 3;
            }
            local_1e8 = v20;
            sub_144dc3790(&local_1e8, local_178);
            sub_140efce20(((struct s_140efbdc0_0 *)(a1)), &local_188);
            v24 = *(uint128_t *)(((char *)((void *)a1)) + 896);
            v25 = v_fmul32x4(v24, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
            v26 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v24);
            v27 = v_shuffle32x4(v25, v25, 1, 0, 7, 7);
            v28 = a1->f0x388_32;
            v29 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_178, local_188), v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v27, v26), v_fadd32x4(v26, v27), 0, 4, 1, 5), v_shuffle32x4(v28, v28, 0, 0, 0, 0), 2, 1, 4, 7)), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            if (f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31) > 1.2f) {
                return 3;
            }
            if (!(1.0f > a1->f0xd8_f32)) {
                v14 = v15;
            } else {
                v32 = (struct s_140efdf20_47 *)v1->f0x13b0_64;
                if (v32 == NULL || (int32_t)v32->f0x14_32 < 1) {
                    v14 = v15;
                } else {
                    v33 = (uint32_t)v32->f0x52_8 << 4;
                    v34 = *(uint128_t *)(g_1466dea90 + v33);
                    v35 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v34);
                    v36 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34);
                    v37 = v_shuffle32x4(v35, v35, 1, 0, 7, 7);
                    v38 = *(uint32_u *)(g_1466dea98 + v33);
                    local_1f8 = v20;
                    sub_144dc3790(&local_1f8, local_178);
                    v39 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v37, v36), v_fadd32x4(v36, v37), 0, 4, 1, 5), v_shuffle32x4(v38, v38, 0, 0, 0, 0), 2, 1, 4, 7), v_fsub32x4(*(uint128_t *)local_178, *(uint128_u *)(((char *)((void *)v32)) + 32))), 0, 0, 1, 2, 7);
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    if (-0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)))) {
                        return 3;
                    }
                    v14 = v15;
                }
            }
        } else {
            if (__builtin_expect(!!(v19 == 2), 0)) {
                return 3;
            }
            v14 = v15;
        }
    }
    v41 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v41 != 2), 1)) {
        if (v41 == 3) {
            v42 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
            if (v42 != NULL) {
                if ((uint8_t)sub_1407fb410(v42, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 392))) != 0) {
                    return 0;
                }
            }
            if ((uint8_t)sub_140efeb60(a1, a2) != 0) {
                return 3;
            }
            v43 = (struct s_140efdf20_41 *)sub_144dd79f0(*(uint32_u *)(a1->f0x100_64 + 156));
            if (v43 == NULL) {
                return 3;
            }
            v44 = (struct s_140efdf20_42 *)v43->f0x11e8_64;
            if (v44 != NULL) {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_178))->ctor_5();
                if ((uint8_t)sub_145156580(v44->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v44->f0x2760_8, *(uint32_u *)&local_178[64], *(uint32_u *)&local_178[88]) != 0) {
                    if ((uint8_t)sub_140effd80(a1, a2) != 0) {
                        if (__builtin_expect(!!(v44->f0x276b_8 != 0), 1)) {
                            return 0;
                        }
                        v45 = (struct s_140efdf20_43 *)sub_144da10f0(*(uint32_u *)(a1->f0x100_64 + 156));
                        if (v45 != NULL) {
                            v46 = (struct s_140efdf20_44 *)v45->f0x660_64;
                            v47 = v46->f0x10_32;
                            if (v47 >= 0) {
                                v48 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)v46)) + ((int64_t)v47 << 3) + 32)));
                                if (v48 != NULL && (v48->f0xd0_32 & 0x7ff) == 201) {
                                    return 0;
                                }
                            }
                        }
                    }
                    v49 = (struct s_140efdf20_46 *)v43->f0x13b0_64;
                    if (v49 == NULL) {
                        return 3;
                    }
                    v50 = ((char *)((void *)a2)) + 112;
                    v51 = *(uint128_t *)v50;
                    v52 = v49->f0x14_32 - 1;
                    local_208 = v51;
                    sub_144dc3790(&local_208, &local_198);
                    local_218 = local_198;
                    if ((uint32_t)sub_1454400d0(v49, &local_218, 0, v52, 0) == -1) {
                        return 3;
                    }
                    if (__builtin_expect(!!(v10 != 0), 0)) {
                        v53 = 1;
                    } else {
                        v54 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                        local_238 = v51;
                        local_228 = v54;
                        v53 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_140f00e90)(&local_228, &local_238, 0);
                        v51 = *(uint128_t *)v50;
                    }
                    local_248 = v51;
                    sub_144dc3790(&local_248, local_1a8);
                    ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v49, local_1a8,   &v55);
                    local_258 = *(uint128_t *)(a1->f0x100_64 + 112);
                    sub_144dc3790(&local_258, local_1b8);
                    ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v49, local_1b8,   &v56);
                    if (v53 == 0) {
                        if ((!(as_f32((uint32_t)v56) > as_f32((uint32_t)v55)) || !(3.0f > as_f32((uint32_t)v56) - as_f32((uint32_t)v55))) && (!(as_f32((uint32_t)v55) > as_f32((uint32_t)v56)) || (v57 = as_f32((uint32_t)v55) - as_f32((uint32_t)v56), !(3.0f > f32_max_x86(as_f32(as_u32(v57) ^ 0x80000000), v57))))) {
                            return 3;
                        }
                    }
                    if (!(as_f32((uint32_t)v56) + 2.0f > as_f32((uint32_t)v55))) {
                        return 0;
                    }
                    local_268 = v51;
                    sub_144dc3790(&local_268, local_178);
                    sub_140efce20(((struct s_140efbdc0_0 *)(a1)), &local_1c8);
                    v58 = *(uint128_t *)(((char *)((void *)a1)) + 896);
                    v59 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(__clobbered_xmm3, __clobbered_xmm3)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v58);
                    v60 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v58);
                    v61 = v_shuffle32x4(v59, v59, 1, 0, 7, 7);
                    v62 = a1->f0x388_32;
                    v63 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v61, v60), v_fadd32x4(v60, v61), 0, 4, 1, 5), v_shuffle32x4(v62, v62, 0, 0, 0, 0), 2, 1, 4, 7), v_fsub32x4(*(uint128_t *)local_178, local_1c8)), 0, 0, 1, 2, 7);
                    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                    if (!(1.2f > f32_max_x86(as_f32((uint32_t)(v65 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v65)))) {
                        return 3;
                    }
                    return 0;
                }
            }
            if ((uint8_t)sub_140effd80(a1, a2) != 0) {
                return 0;
            }
            return 3;
        }
        if (v41 != 6 && v41 != 0) {
            return 0;
        }
    }
    v66 = (struct s_140efdf20_39 *)sub_144dd79f0(v14);
    if (v66 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140efeb60(a1, a2) != 0) {
        return 3;
    }
    v67 = (struct s_140efdf20_40 *)v66->f0x11e8_64;
    if (v67 != NULL) {
        if ((uint8_t)sub_140effd30(v67->f0x2744_32, v67->f0x2760_8, 60) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140effd80(a1, a2) != 0) {
        return 0;
    }
    if (!(0.75f > a1->f0xd8_f32)) {
        return 3;
    }
    v68 = a1->f0xd0_32 & 0x1fc0000;
    return v68 != 0 ? (uint32_t)((uint64_t)(v68 == 0x180000) * 3 + 3) : 6;
}

int8_t sub_140efeb10(uint32_t a1)
{
    return sub_140efeb20(a1);
}

int8_t sub_140efeb20(uint32_t a1)
{
    struct s_140efeb20_32 *v1;
    uint8_t v2;

    if (__builtin_expect(!!((uint8_t)sub_144e52850(a1) != 0), 0)) {
        v1 = (struct s_140efeb20_32 *)sub_144d9f7c0(a1);
        if (v1 != NULL) {
            v2 = 1;
            if (v1->f0x1d14_8 != 0) {
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_140efeb60(struct class_1466d89c0 *a1, struct s_140f00810_0 *a2)
{
    uint128_t v1, v2, v3;
    uint8_t v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((uint8_t)sub_140f00810(a2) != 0), 0)) {
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_48, &local_28);
        sub_140efce20(((struct s_140efbdc0_0 *)(a1)), &local_38);
        v1 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_28, local_38), *(uint128_u *)(((char *)((void *)a1)) + 896)), 0, 0, 1, 2, 7);
        v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v3)) > 1.75f;
    } else {
        v4 = 0;
    }
    return v4;
}

int32_t sub_140efebf0(struct class_1466d89c0 *a1, struct s_140efebf0_1 *a2, void *a3)
{
    uint32_t v1, v5, v10, v20, v26, v29, v33, v50, v52, v57, v61, v67, v75, v89, v96, v109, v111, v112,
        v114, v116;
    uint64_t v2, v27, v43, v44, v60, v63, v106, v108, v113, v115;
    struct s_140efebf0_32 *v3, *v24, *v31, *v47, *v77, *v95;
    uint8_t v4, v18, v19, v22, v23, v28, v30, v45, v48, v51, v53, v54, v55, v65, v68, v69, v70, v72, v73,
        v74, v76, v88, v107;
    struct s_140efebf0_34 *v6;
    uint128_t v7, v9, v25, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v56, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v90, v91, v92, v97, v98, v99, v100, v101, v102, v103, v104;
    void *v8;
    struct s_140efebf0_35 *v11;
    struct s_140efebf0_36 *v12;
    int32_t v13, v66, v71;
    struct s_140efebf0_37 *v14;
    struct s_140efebf0_38 *v15;
    struct s_140efebf0_39 *v16;
    struct s_140efebf0_40 *v17;
    float v21, v58, v59, v62, v64, v93, v94, v105;
    bool v46;
    struct s_140efebf0_43 *v49;
    struct s_140efebf0_42 *v110;
    uint8_t local_2dc;
    uint8_t local_2db;
    uint8_t local_2da;
    uint8_t local_2d9;
    uint8_t local_2d8[4];
    uint32_t local_2d4;
    uint64_t local_2d0;
    uint8_t local_2c8[8];
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint8_t local_2b8[16];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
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
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[92];

    *(uint8_t *)a3 = 0;
    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_140effe50(v1) != 0), 1)) {
        return 0;
    }
    v2 = sub_144dd79f0(v1);
    *(uint64_u *)local_2c8 = v2;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 6;
    }
    v3 = (struct s_140efebf0_32 *)a1->f0x100_64;
    v4 = 1;
    v5 = v3->f0x9c_32;
    if ((uint8_t)sub_144f47580(v5, 1, 0) == 0) {
        v4 = (uint8_t)sub_144f474e0(v5, 1);
    }
    v6 = ((struct s_140efebf0_34 *)(*(ptr_u *)(*(uint64_u *)local_2c8 + 4584)));
    if (__builtin_expect(!!(v6 != NULL && v6->f0x2a70_8 == 1 && ((int32_t)v6->f0x2a20_32 <= -1 || v6->f0x2a28_8 == 1)), 1)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v6)) + 0x2a30))) & 7) != 0) {
            if ((int32_t)v6->f0x2a4c_32 >= 0 && (int32_t)v6->f0x2a44_32 >= 0 && v6->f0x2a50_8 != 1) goto L_140efecc0;
        }
        if (v6->f0x2a85_8 != 0) {
            return 0;
        }
    }
L_140efecc0:
    if (a1->f0x362_8 == 1) {
        if (v4 == 0) goto L_140efecd6;
        if ((uint8_t)sub_140f00f50(v5) != 0) goto L_140efecd6;
    } else if (v4 == 0) goto L_140efecd6;
    v7 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    local_1b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_1a8 = v7;
    if (__builtin_expect(!!(16.0f > as_f32((uint32_t)sub_1404242f0(&local_1a8, &local_1b8))), 0)) {
        return 6;
    }
L_140efecd6:
    v8 = ((char *)((void *)a2)) + 112;
    v9 = *(uint128_t *)v8;
    local_2dc = v4;
    v10 = a1->f0xd0_32;
    local_2d0 = (uint64_t)a3;
    local_1c8 = v9;
    if ((uint8_t)sub_140f00180(v10, v3, &local_1c8) != 0) {
        *(uint8_t *)local_2d0 = (v10 & 0x1fc0000) != 0x180000;
        return 6;
    }
    v11 = (struct s_140efebf0_35 *)sub_144da10f0(v5);
    if (v11 == NULL) {
        *(uint32_u *)local_2d8 = 0;
    } else {
        v12 = (struct s_140efebf0_36 *)v11->f0x660_64;
        v13 = v12->f0x10_32;
        if (v13 < 0) {
            *(uint32_u *)local_2d8 = 0;
        } else {
            v14 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)v12)) + ((int64_t)v13 << 3) + 32)));
            if (v14 == NULL) {
                *(uint32_u *)local_2d8 = 0;
            } else {
                *(uint32_u *)local_2d8 = ((uint64_t)v14 & 0xffffffffffffff00) | (uint8_t)((v14->f0xd0_32 & 0x7ff) == 201);
            }
        }
    }
    v15 = (struct s_140efebf0_38 *)sub_144dd79f0(v5);
    if (v15 == NULL) {
        return 6;
    }
    v16 = (struct s_140efebf0_39 *)v15->f0x11e8_64;
    if (__builtin_expect(!!(v16 == NULL), 1)) {
        return 6;
    }
    v17 = (struct s_140efebf0_40 *)sub_144fa1860(v1);
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v18 = (v17->f0xe59_8 & 0x10) >> 4;
    }
    v19 = (uint8_t)sub_140effd80(a1, a2);
    if (v19 != 0) {
    } else {
        v20 = v15->f0x10_32 & 0x100;
        if (v20 != 0) {
            return 0;
        }
    }
    v21 = a1->f0xd8_f32;
    local_2db = v19;
    if (__builtin_expect(!!(v21 > 3.0f), 0)) {
        v22 = local_2dc;
        v23 = v22;
        if (__builtin_expect(!!((v22 | v19 | (v18 ^ 1)) == 0 && v16->f0x2a70_8 == 1), 0)) {
            if ((int32_t)v16->f0x2a20_32 < 0 || v16->f0x2a28_8 == 1) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v16)) + 0x2a30))) & 7) == 0 || (int32_t)v16->f0x2a4c_32 < 0 || (int32_t)v16->f0x2a44_32 < 0) {
                    return 0;
                }
                if (v16->f0x2a50_8 != 0) {
                    return 0;
                }
                v23 = local_2dc;
            }
        }
        if (__builtin_expect(!!(v23 == 0), 0)) {
            v24 = (struct s_140efebf0_32 *)a1->f0x100_64;
            v25 = *(uint128_t *)(((char *)((void *)v24)) + 112);
            local_1e8 = *(uint128_t *)v8;
            v26 = v24->f0x9c_32;
            local_1d8 = v25;
            if ((uint8_t)sub_140efc3b0(&local_1d8, v26, &local_1e8) != 0) {
                return 0;
            }
        }
    }
    v27 = sub_1401781c0(v16->f0x2dc_32);
    v28 = v16->f0x2a70_8;
    local_2d9 = v27;
    if (__builtin_expect(!!(v28 == 1), 0)) {
        if ((int32_t)v16->f0x2a20_32 > -1 && v16->f0x2a28_8 != 1) {
            local_2d4 = 0;
        } else {
            v29 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v16)) + 0x2a30)));
            if ((~(uint8_t)v29 & 7) != 0) {
                if ((int32_t)v16->f0x2a4c_32 >= 0 && (int32_t)v16->f0x2a44_32 >= 0 && v16->f0x2a50_8 != 1) {
                    local_2d4 = 0;
                    goto L_140efee4c;
                }
            }
            v30 = v16->f0x2a80_8;
            local_2d4 = 0;
            if (__builtin_expect(!!(v30 == 1), 1)) {
                if (v16->f0x2a78_64 == (uint64_t)a2) {
                    return 0;
                }
                local_2d4 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
            }
        }
    } else {
        local_2d4 = 0;
    }
L_140efee4c:
    local_1f8 = *(uint128_t *)v8;
    sub_144dc3790(&local_1f8, &local_148);
    v31 = (struct s_140efebf0_32 *)a1->f0x100_64;
    v32 = *(uint128_t *)(((char *)((void *)v31)) + 112);
    local_208 = v32;
    sub_144dc3790(&local_208, &local_158);
    v33 = v31->f0x9c_32;
    local_228 = *(uint128_t *)(((char *)((void *)a1)) + 896);
    local_218 = v32;
    sub_140f00040(&local_218, v33, &local_228, &local_168);
    sub_1406d8a30(&local_178, *(uint32_u *)(a1->f0x100_64 + 156));
    v34 = local_158;
    v35 = v_fsub32x4(local_168, v34);
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v38), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35), local_178), v_fsub32x4(local_148, v34)), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    if (__builtin_expect(!!((local_2dc & (as_f32((uint32_t)v42) > 0.0f)) != 0), 0)) {
        return 6;
    }
    v43 = sub_140f00810(a2);
    v44 = sub_1450b03d0(a2->f0x9c_32);
    v45 = 1;
    if ((uint8_t)sub_145406fa0(((struct s_1400016d0_33 *)(a1->f0x100_64)), 1) == 0) {
        v45 = (uint32_t)sub_1454198e0(((struct s_140341340_1 *)(((char *)((void *)v16)) + 0x28a0)), a2) > 2;
    }
    v46 = (uint8_t)v43 != 0;
    if (__builtin_expect(!!(!v46), 0)) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_138))->ctor_5();
        if ((uint8_t)sub_145156580(v16->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v16->f0x2760_8, *(uint32_u *)&local_138[64], *(uint32_u *)&local_138[88]) != 0 && *(uint8_t *)(*(uint64_u *)local_2c8 + 1090) != 0) {
            return 0;
        }
    }
    *(uint8_t *)local_2c8 = v44;
    v47 = (struct s_140efebf0_32 *)a1->f0x100_64;
    if ((uint8_t)sub_140effee0(v47, a2) != 0) {
        return 0;
    }
    v48 = local_2db ^ 1;
    if (__builtin_expect(!!((((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) | v48) == 0), 0)) {
        v49 = (struct s_140efebf0_43 *)sub_144d9f7c0(v47->f0x9c_32);
        if (__builtin_expect(!!(v49 != NULL), 0)) {
            if (__builtin_expect(!!(v46), 0)) {
                if ((uint8_t)sub_144eea730(((struct s_14002fc40_0 *)(v49)), 1, 0) != 0) {
                    *(uint8_t *)local_2d0 = 0;
                    return 6;
                }
            } else if (v49->f0x1630_f32 > 0.5f) {
                *(uint8_t *)local_2d0 = 0;
                return 6;
            }
        }
        if (*(uint8_t *)local_2d8 != 0) {
            *(uint8_t *)local_2d0 = 0;
            return 6;
        }
    }
    v50 = v15->f0x10_32;
    v51 = v15->f0x440_8;
    v52 = local_2d4;
    v53 = *(uint8_t *)local_2c8;
    v54 = v53;
    v55 = local_2d9;
    local_2da = v48;
    v56 = sub_140f00a60(a1, a2, (uint8_t)v52, (uint8_t)((v50 & 2) >> 1), v51, v55, v53, (uint8_t)v43, v45);
    v57 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (!(v57 == 6 || v57 == 0)) {
        v58 = as_f32(a1->f0x128_32);
    } else {
        v58 = a1->f0x124_f32 - a1->f0x154_f32;
    }
    if ((uint8_t)sub_140f00810(a2) != 0) {
        v58 = f32_max_x86(0.0f, v58);
    }
    v59 = as_f32((uint32_t)v56) - v58;
    v60 = sub_140922190(a2, 3.0f);
    v61 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v61 == 6 || v61 == 0), 0)) {
        v62 = 0.0f;
    } else if ((v55 & (uint8_t)v60) != 0) {
        v62 = 1.55f;
    } else {
        if (v61 == 2) {
            v62 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < a1->f0xd8_f32), 0, 32), u128(0x4040000040400000, 0x4040000040400000), u128(0x3fa000003fa00000, 0x3fa000003fa00000)));
        } else {
            v62 = 1.25f;
        }
        if ((uint8_t)v60 == 0) {
            v62 = 0.0f;
        }
    }
    a1->f0x134_f32 = v59;
    a1->f0x138_f32 = v62;
    v63 = sub_140effd50(a1, a2);
    if ((uint8_t)v63 == 0) {
        v64 = as_f32((uint32_t)v42) - (v59 + v62);
        if ((v64 > 0.0f && 10.0f > v64) || a1->f0x363_8 != 0) {
            return 6;
        }
        v65 = v16->f0x2a70_8;
        if (__builtin_expect(!!(v65 == 1), 0)) {
            v66 = v16->f0x2a20_32;
            if (__builtin_expect(!!(v66 <= -1 || v16->f0x2a28_8 == 1), 0)) {
                v67 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v16)) + 0x2a30)));
                if (__builtin_expect(!!((~(uint8_t)v67 & 7) == 0 || (int32_t)v16->f0x2a4c_32 < 0 || (int32_t)v16->f0x2a44_32 <= -1), 1)) {
                    v68 = v16->f0x2a85_8;
                    v69 = 0;
                } else {
                    if (v16->f0x2a50_8 == 0) goto L_140eff1a5;
                    v68 = v16->f0x2a85_8;
                    v69 = v16->f0x2a51_8 ^ 1;
                }
                if ((uint8_t)v43 == 0) {
                    v70 = 0;
                    goto L_b54;
                }
                if (v16->f0x2a89_8 == 0) {
                    v71 = v66;
                    v72 = 1;
                    v73 = 1;
                    goto L_b106;
                }
                return 0;
            }
        }
    L_140eff1a5:
        if (v16->f0x276b_8 == 1) {
            v70 = v16->f0x108_8 & 1;
            v68 = 0;
            v69 = 0;
        } else {
            v70 = 0;
            v68 = 0;
            v69 = 0;
        }
    L_b54:
        v74 = (uint8_t)v43 | v53;
        v73 = v74;
        if (((uint8_t)v52 | v74) != 0 || (v68 & 1) != 0) {
            v72 = v73;
        } else if (v16->f0x2a82_8 != 0) {
            v72 = 1;
        } else {
            v75 = *(uint32_u *)local_2d8;
            v72 = (uint8_t)v75 | v69 | v70;
        }
        if (__builtin_expect(!!(v65 != 0), 0)) {
            v71 = v16->f0x2a20_32;
        L_b106:
            if (v71 <= -1 || v16->f0x2a28_8 == 1) {
                v76 = 1;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v16)) + 0x2a30))) & 7) != 0 && (int32_t)v16->f0x2a4c_32 >= 0 && (int32_t)v16->f0x2a44_32 >= 0) {
                    v76 = v16->f0x2a50_8;
                }
                if ((v76 & v72) == 1) {
                    if (v73 != 0) {
                        *(uint8_t *)local_2d0 = v43;
                        return 6;
                    }
                    if ((((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v42) & (uint32_t)v_fcmp_olt32x4(v42, 0x40200000)) | local_2db) & 1) != 0) {
                        v77 = (struct s_140efebf0_32 *)a1->f0x100_64;
                        v78 = *(uint128_t *)v8;
                        v79 = *(uint128_t *)(((char *)((void *)v77)) + 112);
                        local_288 = v78;
                        local_278 = v79;
                        if (2.25f > as_f32((uint32_t)sub_1404242f0(&local_278, &local_288))) {
                            sub_1406d8a30(local_138, v77->f0x9c_32);
                            v80 = *(uint128_t *)local_138;
                            v81 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(__clobbered_xmm2, __clobbered_xmm2)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v80);
                            v82 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v80);
                            v83 = v_shuffle32x4(v81, v81, 1, 0, 7, 7);
                            v84 = *(uint32_u *)&local_138[8];
                            local_298 = v78;
                            sub_144dc3790(&local_298, local_2b8);
                            local_2a8 = v79;
                            sub_144dc3790(&local_2a8, &local_188);
                            v85 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v83, v82), v_fadd32x4(v82, v83), 0, 4, 1, 5), v_shuffle32x4(v84, v84, 0, 0, 0, 0), 2, 1, 4, 7), v_fsub32x4(*(uint128_t *)local_2b8, local_188)), 0, 0, 1, 2, 7);
                            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                            if (0.5f > f32_max_x86(as_f32((uint32_t)(v87 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v87))) {
                                v88 = 0;
                                *(uint8_t *)local_2d0 = v88;
                                return 6;
                            }
                        }
                        v89 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
                        if (v89 == 6 || v89 == 3) {
                            v88 = 0;
                            *(uint8_t *)local_2d0 = v88;
                            return 6;
                        }
                        v88 = v16->f0x2a82_8 ^ 1;
                        *(uint8_t *)local_2d0 = v88;
                        return 6;
                    }
                    v72 = 1;
                }
            }
        }
        v90 = *(uint128_t *)(a1->f0x100_64 + 112);
        local_238 = v90;
        local_248 = *(uint128_t *)v8;
        v91 = sub_1404242f0(&local_238, &local_248);
        v92 = sub_140efcdc0(a1, a2);
        sub_140f00250(((struct s_140efbdc0_0 *)(a1)), a2, ((uint64_t)(&local_2bc)), ((uint64_t)(&local_2c0)));
        if (local_2db == 0 && (v93 = as_f32(local_2c0), !(v93 * v93 > as_f32((uint32_t)v92)))) {
            v94 = as_f32(local_2bc);
            if (!(v94 * v94 > as_f32((uint32_t)v91))) goto L_b65;
        }
        v95 = (struct s_140efebf0_32 *)a1->f0x100_64;
        v96 = v95->f0x9c_32;
        sub_1406d8a30(local_2b8, v96);
        v97 = *(uint128_t *)local_2b8;
        v98 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(__clobbered_xmm2, __clobbered_xmm2)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v97);
        v99 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v97);
        v100 = v_shuffle32x4(v98, v98, 1, 0, 7, 7);
        v101 = *(uint32_u *)&local_2b8[8];
        local_258 = *(uint128_t *)v8;
        sub_144dc3790(&local_258, local_138);
        local_268 = *(uint128_t *)(((char *)((void *)v95)) + 112);
        sub_144dc3790(&local_268, &local_198);
        v102 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v100, v99), v_fadd32x4(v99, v100), 0, 4, 1, 5), v_shuffle32x4(v101, v101, 0, 0, 0, 0), 2, 1, 4, 7), v_fsub32x4(*(uint128_t *)local_138, local_198)), 0, 0, 1, 2, 7);
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = f32_max_x86(as_f32((uint32_t)(v104 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v104));
        v106 = sub_1401ef030(v96, 0, 0);
        v107 = local_2dc | (uint8_t)v106;
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_138))->ctor_5();
        v108 = sub_145156580(v16->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v16->f0x2760_8, *(uint32_u *)&local_138[64], *(uint32_u *)&local_138[88]);
        if (v107 != 1 || (uint8_t)v108 != 0) {
            v109 = *(uint32_u *)(a1->f0x100_64 + 156);
            v110 = (struct s_140efebf0_42 *)sub_144e23bb0(v109);
            if (v110 != NULL && (v110->f0x10_8 & 5) != 0) {
                return 6;
            }
            v54 = *(uint8_t *)local_2c8;
            if ((v72 & 1) != 0) {
                if (v16->f0x2a70_8 == 1 && ((int32_t)v16->f0x2a20_32 < 0 || v16->f0x2a28_8 == 1)) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v16)) + 0x2a30))) & 7) == 0 || (int32_t)v16->f0x2a4c_32 < 0 || (int32_t)v16->f0x2a44_32 < 0 || v16->f0x2a50_8 == 1) {
                        if (0.5f > v105) {
                            v88 = 0;
                            *(uint8_t *)local_2d0 = v88;
                            return 6;
                        }
                        v111 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
                        if (v111 == 3 || v111 == 6) {
                            v88 = 0;
                            *(uint8_t *)local_2d0 = v88;
                            return 6;
                        }
                        v88 = v16->f0x2a82_8 ^ 1;
                        *(uint8_t *)local_2d0 = v88;
                        return 6;
                    }
                }
                if (v16->f0x276b_8 == 1) goto L_140eff5c9;
            }
            if ((uint8_t)sub_1453c37c0(v109) == 0) goto L_b65;
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_138))->ctor_5();
            if ((uint8_t)sub_145156580(v16->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v16->f0x2760_8, *(uint32_u *)&local_138[64], *(uint32_u *)&local_138[88]) != 0) goto L_b65;
            return 6;
        }
    L_140eff5c9:
        if (!(0.5f > v105)) {
            v112 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
            v88 = (v112 != 6) & (v112 != 3);
            *(uint8_t *)local_2d0 = v88;
            return 6;
        }
        v88 = 0;
        *(uint8_t *)local_2d0 = v88;
        return 6;
    }
L_b65:
    v113 = sub_140effd30(v16->f0x2744_32, v16->f0x2760_8, 90);
    if (((uint8_t)v113 | local_2da) != 1) {
        return 6;
    }
    if (v54 != 0) {
        v114 = *(uint32_u *)(a1->f0x100_64 + 156);
        if ((!(as_f32((uint32_t)v42) > 1.0f) | ((uint8_t)sub_1450b03d0(v114) ^ 1)) == 0) {
            if ((uint8_t)sub_1401ef030(v114, 0, 0) != 0) {
                return 6;
            }
        }
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x180000) {
        return 0;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_138))->ctor_5();
    if ((uint8_t)sub_145156580(v16->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v16->f0x2760_8, *(uint32_u *)&local_138[64], *(uint32_u *)&local_138[88]) == 0) {
        return 0;
    }
    v115 = sub_144e6ea40(*(uint32_u *)(a1->f0x100_64 + 156));
    if (v115 == 0) {
        return 0;
    }
    v116 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v115))))), 0x6e2a4a53) - 1;
    if (v116 > 3) {
        return 0;
    }
    return *(uint32_u *)(g_1466e02cc + ((uint64_t)v116 << 2));
}

int8_t sub_140effd30(uint32_t a1, uint8_t a2, uint32_t a3)
{
    return ((*(uint32_u *)&g_14abbef44 - a1 <= a3) | a2) & 1;
}

int8_t sub_140effd50(struct class_1466d89c0 *a1, struct s_140f00250_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((uint8_t)sub_140f00810(a2) != 0), 0)) {
        v1 = sub_140effd80(a1, a2);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_140effd80(struct class_1466d89c0 *a1, struct s_140f00250_1 *a2)
{
    uint128_t v1, v2, v3, v5;
    float v4, v6;
    uint8_t v7;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_48);
    local_68 = *(uint128_t *)(a1->f0x100_64 + 112);
    sub_144dc3790(&local_68, local_78);
    v1 = v_fsub32x4(*(uint128_t *)local_78, local_48);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    sub_140f00250(((struct s_140efbdc0_0 *)(a1)), a2, ((uint64_t)(local_78)), ((uint64_t)(&local_7c)));
    v4 = *(float_u *)local_78;
    if (__builtin_expect(!!(!(v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))), 0)) {
        v5 = sub_140efcdc0(a1, a2);
        v6 = as_f32(local_7c);
        v7 = v6 * v6 > as_f32((uint32_t)v5);
    } else {
        v7 = 1;
    }
    return v7;
}

int8_t sub_140effe50(uint32_t a1)
{
    struct s_140effe50_32 *v1;
    int32_t v2;
    uint8_t v3;

    v1 = (struct s_140effe50_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x16f0_32;
    v3 = 1;
    if (__builtin_expect(!!(v2 > -530525), 0)) {
        if (v2 > 834330131) {
            if (v2 == 834330132 || v2 == 898879241 || v2 == 1687431867) {
                return v3;
            }
        } else {
            if (v2 == -530524) {
                return v3;
            }
            if (v2 == 147004056) {
                return v3;
            }
        }
    } else if (v2 > -668482598) {
        if (v2 == -668482597) {
            return v3;
        }
        if (v2 == -590717633) {
            return v3;
        }
    } else {
        if (v2 == -1115154469) {
            return v3;
        }
        if (v2 == -762290521) {
            return v3;
        }
    }
    return 0;
}

int8_t sub_140effee0(struct s_140efffe0_0 *a1, struct s_140efffe0_0 *a2)
{
    uint64_t v1;
    uint128_t v2, v4, v5;
    float v3, v6, v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_140efffe0(a2);
    if ((uint8_t)v1 == 0) {
        v1 = sub_140efffe0(a1);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_48, &local_28);
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_38);
    v2 = v_fsub32x4(local_28, local_38);
    v3 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
    if (!(f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) > 1.0f)) {
        v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32))) > 2.25f)) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_140efffe0(struct s_140efffe0_0 *a1)
{
    uint32_t v1;
    struct s_140efffe0_32 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140efffe0_32 *)sub_145238d70(v1);
    if (v2 == NULL || v2->f0x58_32 == -1 || v2->f0x5c_32 == 0xffff || (v2->f0x77_8 & 4) == 0) {
        v3 = ((uint64_t)(sub_144d9f7c0(v1)));
        if (v3 == 0) {
            return 0;
        }
        v2 = (struct s_140efffe0_32 *)sub_1452f7410(((struct s_14002fb50_0 *)(v3 + 7536)));
        if (__builtin_expect(!!((uint8_t)(uint64_t)v2 == 0), 1)) {
            return 0;
        }
    }
    return 1;
}

void sub_140f00040(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint128_t v1, v4, v5, v6, v7, v8;
    struct s_140f00040_32 *v2;
    struct s_140f00040_33 *v3;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[92];

    local_e8 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a3;
    sub_144dc3790(&local_e8, &local_f8);
    v2 = (struct s_140f00040_32 *)sub_144dd79f0(a2);
    if (v2 != NULL) {
        v3 = (struct s_140f00040_33 *)v2->f0x11e8_64;
        if (v3 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
            if ((uint8_t)sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]) != 0) {
                v4 = *(uint128_t *)(((char *)((void *)v2)) + 5280);
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0), 0)) {
                    *(uint128_t *)a4 = *(uint128_t *)(((char *)((void *)v3)) + 0x27a0);
                    return;
                }
                v5 = v_fadd32x4(v4, local_f8);
                *(uint128_t *)a4 = v5;
                return;
            }
        }
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0), 0)) {
        v6 = sub_140a00000(a2);
        v7 = cosf(v6);
        v8 = as_u128(sinf(v6)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v4 = v_shuffle32x4(v_shuffle32x4(v8, v7, 0, 4, -1, -1), v8, 0, 1, -1, 4);
        v5 = v_fadd32x4(v4, local_f8);
        *(uint128_t *)a4 = v5;
        return;
    }
    v5 = v_fadd32x4(v1, local_f8);
    *(uint128_t *)a4 = v5;
    return;
}

int8_t sub_140f00180(uint32_t a1, struct s_140f00180_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    struct s_140f00180_32 *v5;
    uint64_t v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a3;
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = v1;
    sub_144dc3790(&local_78, &local_58);
    v2 = v_fsub32x4(local_48, local_58);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (*(float_u *)(g_1461846b0 + ((uint64_t)((a1 & 0x1fc0000) == 0x180000) << 2)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
        v5 = (struct s_140f00180_32 *)sub_144da10f0(a2->f0x9c_32);
        if (v5 != NULL) {
            v6 = sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), 346);
            if (__builtin_expect(!!(v6 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_140f00250(struct s_140f00250_0 *a1, struct s_140f00250_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v10, v30;
    void *v2, *v14, *v44;
    bool v3, v17, v35, v38;
    float v4, v21, v22, v23, v24, v32, v34;
    struct s_140f00250_32 *v5;
    uint8_t v6, v7, v8, v9, v15, v26, v36, v40;
    struct s_140f00250_33 *v11;
    struct s_140f00250_34 *v12;
    uint32_t v13, v16, v31, v37;
    uint128_t v18, v19, v20, v25, v33, v41, v42, v43;
    struct s_144f02e30_0 *v27;
    struct s_140916320_1 *v28;
    struct s_140551130_0 *v29;
    struct s_140f00250_35 *v39;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[92];

    v1 = a1->f0x100_64;
    local_100 = a4;
    local_108 = a3;
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140f00840(a2->f0x9c_32) != 0), 0)) {
        v2 = (void *)local_100;
        *(uint32_u *)local_108 = 0x41600000;
        *(uint32_u *)v2 = 0x40800000;
    } else {
        v3 = (uint8_t)sub_140f00810(a2) != 0;
        if (v3) {
            v4 = 1.0f;
        } else {
            v4 = 1.2f;
        }
        if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0xc0000), 0)) {
            if ((uint8_t)sub_140f009e0(a2->f0x9c_32) != 0) {
                v5 = (struct s_140f00250_32 *)a1->f0x100_64;
                v4 = 0.75f;
                v6 = 1;
                v7 = 0;
                v8 = 0;
                v9 = 1;
                goto L_b18;
            }
        }
        v5 = (struct s_140f00250_32 *)a1->f0x100_64;
        v10 = sub_144dd79f0(v5->f0x9c_32);
        if (v10 == 0) {
            v8 = 0;
            v6 = 0;
            v7 = 0;
            v9 = 0;
        } else {
            v11 = ((struct s_140f00250_33 *)(*(ptr_u *)(v10 + 4584)));
            if (v11 == NULL) {
                v8 = 0;
                v6 = 0;
                v7 = 0;
                v9 = 0;
            } else {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
                if (__builtin_expect(!!((uint8_t)sub_145156580(v11->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v11->f0x2760_8, *(uint32_u *)&local_e8[64], *(uint32_u *)&local_e8[88]) == 0), 1)) {
                    v8 = 0;
                } else if (v11->f0x2a70_8 == 1) {
                    if ((int32_t)v11->f0x2a20_32 > -1 && v11->f0x2a28_8 != 1) {
                        v8 = 0;
                    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v11)) + 0x2a30))) & 7) == 0 || (int32_t)v11->f0x2a4c_32 < 0 || (int32_t)v11->f0x2a44_32 <= -1 || v11->f0x2a50_8 == 1) {
                        v8 = v11->f0x2a80_8;
                    } else {
                        v8 = 0;
                    }
                } else {
                    v8 = 0;
                }
                v7 = 1;
                if (__builtin_expect(!!((*(uint8_t *)(v10 + 17) & 1) != 0), 0)) {
                    v4 = 1.0f;
                } else if (*(uint8_t *)(v10 + 1094) != 0) {
                    v4 = 1.25f;
                } else {
                    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
                    if (__builtin_expect(!!((uint8_t)sub_145156580(v11->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v11->f0x2760_8, *(uint32_u *)&local_e8[64], *(uint32_u *)&local_e8[88]) == 0), 0)) {
                        v6 = 0;
                        v7 = 0;
                        v9 = 0;
                        goto L_b18;
                    }
                    if (v3) {
                        v4 = *(float_u *)(g_14616e150 + ((uint64_t)((uint32_t)sub_1407b2610(a2->f0x9c_32) == 0) << 2));
                        v10 = (uint64_t)local_e8;
                    } else {
                        v10 = (uint64_t)local_e8;
                        v4 = 2.0f;
                    }
                }
                v6 = 0;
                v9 = 1;
            }
        }
    L_b18:
        v12 = (struct s_140f00250_34 *)sub_144e23bb0(v5->f0x9c_32);
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            v13 = v12->f0x10_32;
            v14 = (void *)local_100;
            if (__builtin_expect(!!(((uint8_t)v13 & 1) != 0), 1)) {
                v15 = 1;
            } else {
                v15 = (v13 & 4) >> 2;
            }
        } else {
            v15 = 0;
            v14 = (void *)local_100;
        }
        if (v15 != 0) {
            v16 = 0x40000000;
        } else {
            v16 = as_u32(v4);
        }
        v17 = v6 != 0;
        if (v17) {
            v16 = as_u32(v4);
        }
        if (__builtin_expect(!!(v7 == 0), 0)) {
            v4 = as_f32(v16);
        }
        *(float_u *)v14 = v4;
        v18 = *(uint128_t *)(((char *)((void *)a1)) + 336);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        v22 = as_f32(rsqrtss(as_u32(v21)));
        v23 = f32_max_x86(v4, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21)));
        v24 = v23;
        if (__builtin_expect(!!(1.0f > a1->f0xd8_f32 && v8 != 0), 0)) {
            *(float_u *)v14 = f32_min_x86(0.75f, v4);
            v24 = f32_min_x86(0.75f, v23);
        }
        *(float_u *)local_108 = v24;
        if (__builtin_expect(!!(v3), 0)) {
            if (__builtin_expect(!!(v9 == 0), 0)) {
                *(float_u *)local_108 = f32_max_x86(2.0f, v24);
            }
            if (v17) {
                v25 = 0x3e4ccccd;
            } else {
                v25 = 0x3ecccccd;
            }
            v26 = 1;
        } else {
            v27 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
            if (v27 == NULL) {
                v26 = 0;
            } else {
                v28 = (struct s_140916320_1 *)sub_144f02e30(v27, 0);
                if (v28 == NULL) {
                    v26 = 0;
                } else {
                    v29 = (struct s_140551130_0 *)sub_140916320(a2, v28, 0);
                    if (v29 == NULL) {
                        v26 = 0;
                    } else {
                        v30 = sub_140f00950(v29);
                        v31 = *(uint32_u *)local_108;
                        if (__builtin_expect(!!((uint8_t)sub_140f008b0(v29) != 0), 1)) {
                            *(uint32_u *)local_108 = 0;
                            v26 = v30;
                        } else {
                            if ((uint8_t)v30 == 0) {
                                *(uint32_u *)local_100 = v31;
                                return;
                            }
                            v26 = 1;
                        }
                    }
                }
            }
            if (__builtin_expect(!!(v17), 0)) {
                v25 = 0x3e4ccccd;
            } else {
                v25 = *(uint32_u *)(g_1461846a0 + ((uint64_t)((a1->f0xd0_32 & 0x1fc0000) == 0xc0000) << 2));
            }
            v14 = (void *)local_100;
        }
        v32 = as_f32((uint32_t)v25) + *(float_u *)v14;
        v33 = insert128(v25, as_u32(v32), 0, 32);
        v34 = *(float_u *)local_108;
        v35 = v26 == 0;
        if (v35 || 0.0f >= v34) {
            v36 = (uint32_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(v34)) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v34), v33);
        } else {
            v37 = a1->f0xd0_32 & 0x1fc0000;
            if (__builtin_expect(!!(v37 == 0xc0000), 0)) {
                v38 = !(v34 > v32);
            } else {
                v38 = !(v32 > v34);
            }
            v36 = !v38;
        }
        if ((v36 & 1) != 0) {
            v33 = (uint128_t)as_u32(v34);
        }
        *(uint32_u *)v14 = v33;
        if (__builtin_expect(!!(v35), 1)) {
            return;
        }
        v39 = (struct s_140f00250_35 *)sub_144fa1860(a2->f0x9c_32);
        if (__builtin_expect(!!(v39 == NULL), 0)) {
            v40 = 0;
        } else {
            v40 = (v39->f0xe59_8 & 0x10) >> 4;
        }
        if (((v15 | v40) & 1) != 0 || v7 != 1) {
            local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_f8, local_e8);
            v41 = v_fsub32x4(*(uint128_t *)local_e8, *(uint128_u *)(((char *)((void *)a1)) + 320));
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)))) {
                v44 = (void *)local_108;
                *(float_u *)v44 = *(float_u *)v44 + 1.5f + f32_max_x86(2.0f, a1->f0x130_f32);
            }
        }
    }
    return;
}

int8_t sub_140f00810(struct s_140f00810_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1452654d0(((struct class_1463e5de0 *)(a1->f0x20_64))) != 0), 0)) {
        return 1;
    }
    return sub_1454d3360(a1);
}

int8_t sub_140f00840(uint32_t a1)
{
    struct s_140f00840_32 *v1;
    uint64_t v2, v4;
    struct s_140066b50_0 *v3;
    uint8_t v5;

    v1 = (struct s_140f00840_32 *)sub_144fa1860(a1);
    if (v1 != NULL && (v1->f0xe59_8 & 0x10) != 0) {
        return 0;
    }
    v2 = sub_144e6ea40(a1);
    if (v2 != 0) {
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v2)));
        if (__builtin_expect(!!((uint8_t)sub_14044d3a0(v3, 0x627bad45) != 0), 0)) {
            v4 = sub_140066b50(v3, 0x627bad45);
            v5 = 1;
            if ((uint8_t)v4 != 0) {
                return v5;
            }
        }
    }
    return 0;
}

int8_t sub_140f008b0(struct s_140551130_0 *a1)
{
    uint32_t v1;
    uint16_t v2, v5, v7;
    struct s_140f008b0_32 *v3;
    uint64_t v4, v6, v8;
    uint32_t local_c;

    sub_140551130(a1, &local_c);
    v1 = local_c;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint16_u *)&g_1499fd228;
    if (v2 != 0) {
        v3 = ((struct s_140f008b0_32 *)(*(ptr_u *)&g_1499fd220));
        v4 = v2;
        do {
            if (v3->f0x0_32 == v1) {
                return v3->f0xc2_8;
            }
            v3 = ((struct s_140f008b0_32 *)(((char *)((void *)v3)) + 208));
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v5 = *(uint16_u *)&g_1499fd238;
    if (v5 != 0) {
        v3 = ((struct s_140f008b0_32 *)(*(ptr_u *)&g_1499fd230));
        v6 = v5;
        do {
            if (v3->f0x0_32 == v1) {
                return v3->f0xc2_8;
            }
            v3 = ((struct s_140f008b0_32 *)(((char *)((void *)v3)) + 208));
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    v7 = *(uint16_u *)&g_1499fd248;
    if (v7 != 0) {
        v3 = ((struct s_140f008b0_32 *)(*(ptr_u *)&g_1499fd240));
        v8 = v7;
        do {
            if (v3->f0x0_32 == v1) {
                return v3->f0xc2_8;
            }
            v3 = ((struct s_140f008b0_32 *)(((char *)((void *)v3)) + 208));
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    return 0;
}

int8_t sub_140f00950(struct s_1407b2540_0 *a1)
{
    uint32_t v1;
    uint16_t v2, v5, v7;
    struct s_140f00950_32 *v3;
    uint64_t v4, v6, v8;
    uint32_t local_c;

    sub_1407b2540(a1, &local_c);
    v1 = local_c;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint16_u *)&g_1499fd258;
    if (v2 != 0) {
        v3 = ((struct s_140f00950_32 *)(*(ptr_u *)&g_1499fd250));
        v4 = v2;
        do {
            if (v3->f0x0_32 == v1) {
                return v3->f0x2d_8;
            }
            v3 = ((struct s_140f00950_32 *)(((char *)((void *)v3)) + 64));
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v5 = *(uint16_u *)&g_1499fd268;
    if (v5 != 0) {
        v3 = ((struct s_140f00950_32 *)(*(ptr_u *)&g_1499fd260));
        v6 = v5;
        do {
            if (v3->f0x0_32 == v1) {
                return v3->f0x2d_8;
            }
            v3 = ((struct s_140f00950_32 *)(((char *)((void *)v3)) + 64));
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    v7 = *(uint16_u *)&g_1499fd278;
    if (v7 != 0) {
        v3 = ((struct s_140f00950_32 *)(*(ptr_u *)&g_1499fd270));
        v8 = v7;
        do {
            if (v3->f0x0_32 == v1) {
                return v3->f0x2d_8;
            }
            v3 = ((struct s_140f00950_32 *)(((char *)((void *)v3)) + 64));
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    return 0;
}

int32_t sub_140f009e0(uint32_t a1)
{
    struct s_140f009e0_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_140f009e0_33 *v3;

    v1 = (struct s_140f009e0_32 *)sub_14529f640(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x164_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        return 0;
    }
    v5 = v2 & 0xfffe0000;
    if ((v4 & 0x7fe0000) == v5 && v3->f0x0_64 != 0) {
        v6 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        if (v1->f0x149_8 != 0) {
            return v6;
        }
        if (v1->f0x146_8 != 0) {
            return v6;
        }
    }
    return 0;
}

float sub_140f00a60(struct class_1466d89c0 *a1, struct s_140f00a60_1 *a2, uint8_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9)
{
    uint8_t v1, v2, v3, v4, v5, v13, v18;
    uint32_t v6, v7, v12, v16, v19, v20;
    struct s_144f02e30_0 *v8;
    struct s_140916320_1 *v9;
    struct s_140f00a60_32 *v10;
    struct s_140f00a60_34 *v11;
    uint64_t v14;
    bool v15;
    struct s_140f00a60_35 *v17;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = a9;
    v5 = a8;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v6 = 0;
    } else {
        v7 = a2->f0x9c_32;
        v8 = (struct s_144f02e30_0 *)sub_144f02de0(v7);
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            v9 = NULL;
        } else {
            v9 = (struct s_140916320_1 *)sub_144f02e30(v8, 0);
        }
        v10 = (struct s_140f00a60_32 *)sub_140916320(a2, v9, 0);
        if (__builtin_expect(!!(v5 != 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_1401ef030(*(uint32_u *)(a1->f0x100_64 + 156), 0, 0) != 0), 0)) {
                if ((uint8_t)sub_1450b03d0(*(uint32_u *)(a1->f0x100_64 + 156)) == 0) {
                    return 0.5f;
                }
            }
            if (__builtin_expect(!!(v10 == NULL || v10->f0x4d4_32 != 1), 1)) {
                if (v4 != 0) {
                    v6 = 0x40400000;
                } else {
                    v6 = *(uint32_u *)(g_1461846b8 + ((uint64_t)((uint32_t)sub_1407b2610(a2->f0x9c_32) - 1 < 2) << 2));
                }
            } else if (v4 != 0) {
                v6 = 0x40100000;
            } else {
                v6 = 0x3fa00000;
            }
        } else {
            if (__builtin_expect(!!(v3 == 0), 0)) {
                v11 = (struct s_140f00a60_34 *)sub_144fa1860(*(uint32_u *)(a1->f0x100_64 + 156));
                if (v11 != NULL && (v11->f0xe4a_8 & 0x40) != 0) {
                    return 2.0f;
                }
            }
            if (v10 == NULL) {
                v12 = v7;
                v13 = 0;
            } else {
                v13 = (uint8_t)sub_140f008b0(((struct class_1465ad3a0 *)(v10)));
                v12 = a2->f0x9c_32;
            }
            v14 = sub_140f00840(v12);
            if (v13 != 0 || (uint8_t)v14 != 0) {
                return 10.0f;
            }
            v15 = ((uint8_t)a4 & v4) != 0;
            if (v15) {
                v6 = 0x40a00000;
            } else {
                v6 = 0x40800000;
            }
            if (v15 || v2 != 0) {
                return as_f32(v6);
            }
            v16 = a2->f0x9c_32;
            v17 = (struct s_140f00a60_35 *)sub_144fa1860(v16);
            if (v17 == NULL) {
                v18 = 0;
            } else {
                v18 = (v17->f0xe59_8 & 0x10) >> 4;
            }
            v19 = a1->f0xd0_32 & 0x1fc0000;
            if (__builtin_expect(!!(v19 == 0), 0)) {
                if ((uint8_t)sub_1401ef030(v16, 0, 0) != 0) goto L_b34;
                v20 = a1->f0xd0_32 & 0x1fc0000;
            } else {
                v20 = v19;
            }
            if (v20 != 0x180000) {
                if (v1 != 0) {
                    v6 = 0x3fa00000;
                } else {
                    v6 = 0x40200000;
                }
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    v6 = 0x40b00000;
                }
                if (__builtin_expect(!!(v3 == 0), 1)) {
                    return as_f32(v6);
                }
                return as_f32(v6) + as_f32(v6);
            }
        L_b34:
            if (v4 != 0) {
                v6 = 0x3f800000;
            } else {
                v6 = 0x3ee66666;
            }
            if (v18 == 0) {
                v6 = 0x3ee66666;
            }
            if (v3 != 0) {
                v6 = as_u32(as_f32(v6) + as_f32(v6));
            }
        }
    }
    return as_f32(v6);
}

void sub_140f00d00(struct class_1466d89c0 *a1, struct s_140f00d00_1 *a2)
{
    uint32_t v1;
    uint128_t v2;
    struct s_140f00d00_33 *v3;
    uint64_t v4;

    v1 = *(uint32_u *)(a1->f0x100_64 + 156);
    if (__builtin_expect(!!((uint8_t)sub_1453c37c0(v1) != 0), 0)) {
        if ((uint8_t)sub_1401ef030(v1, 0, 0) == 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a1->f0x100_64,   &v2);
            a2->f0x4_64 = 0x23f000000;
            a2->f0x0_32 = v2;
            a2->f0xc_32 = 5;
            return;
        }
    } else {
        v3 = (struct s_140f00d00_33 *)sub_144d9f7c0(v1);
        if (v3 != NULL) {
            if ((uint8_t)sub_144eea730(v3, 1, 0) == 0) {
                v4 = v3->f0x1498_64;
                a2->f0x0_64 = v3->f0x1490_64;
                a2->f0x8_64 = v4;
                return;
            }
        }
    }
    if (a1->f0x34c_8 == 1) {
        sub_141322380(((struct s_140341340_1 *)(a2)), ((struct s_1400016d0_33 *)(a1->f0x100_64)));
        if ((uint8_t)sub_141322ae0(a2->f0x0_32, a2->f0xc_32, *(uint32_u *)&g_14a954e40, *(uint32_u *)&g_14a954e4c) != 0) {
            return;
        }
    }
    v4 = *(uint64_u *)&g_14a954e48;
    a2->f0x0_64 = *(uint64_u *)&g_14a954e40;
    a2->f0x8_64 = v4;
    return;
}

void sub_140f00df0(struct class_1466d89c0 *a1, struct s_140f00df0_1 *a2)
{
    uint128_t xmm0;
    uint128_t xmm4;
    struct s_144f02e30_0 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    void *v4;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 50;
    } else {
        v3 = sub_144f02e30(v1, 0);
        if (v3 == 0) {
            v2 = 50;
        } else {
            v4 = (void *)(v3 + 32);
            v5 = sub_145264da0(v4, a2);
            v2 = f32_to_i32_trunc(as_f32((uint32_t)sub_14541e760(insert128(xmm4, as_u32((float)(int64_t)(uint64_t)(uint32_t)v5), 0, 32), 0.0f, insert128(xmm0, as_u32((float)(int32_t)sub_145264d00(((struct class_1465ad8c0 *)(v4))) + -1.0f), 0, 32), 50.0f, 0x44160000, 0)));
        }
    }
    a1->f0x398_32 = v2;
    return;
}

int8_t sub_140f00e90(void *a1, void *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7;
    void *v3;
    struct s_140f00e90_32 *v8;
    uint8_t v9;
    uint128_t local_48;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = *(ptr_u *)&g_14ab7f678;
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    local_28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v1);
    local_48 = v2;
    sub_144dc3790(&local_48, local_38);
    v8 = (struct s_140f00e90_32 *)sub_14032dad0(v3, local_38, &local_28, 30.0f, ((uint64_t)(&g_14a94ff30)), 0xbf800000, 0xbf800000, 0x3f800000);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v9 = 0;
    } else {
        v9 = (v8->f0xe_8 & 0x40) >> 6;
    }
    return v9;
}

int32_t sub_140f00f50(uint32_t a1)
{
    struct s_140f00f50_32 *v1;
    uint32_t v2;
    struct s_140f00f50_33 *v3;

    if (__builtin_expect(!!((uint8_t)sub_144f474e0(a1, 0) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_140f00f50_32 *)sub_144eda700(a1);
    if (v1 != NULL) {
        v2 = v1->f0xfaa0_32;
        if ((uint8_t)sub_1409c7c50(v1, (uint32_t)v2) != 0) {
            v3 = ((struct s_1403de100_0 *)(*(ptr_u *)(((char *)((void *)v1)) + (int64_t)v2 * 1744 + 0xfed8)));
            if (v3 != NULL) {
                return ((uint64_t)v1 & 0xffffffffffffff00) | (v3->f0xb6_8 >> 7);
            }
        }
    }
    return 0;
}

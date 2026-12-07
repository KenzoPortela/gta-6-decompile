#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141527e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_14023ca10.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcbb0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/camera/camera_140998ac0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/network/network_140d5cda0.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c9360.h"
#include "americas/src/sub_story/game/animation/animation_1419c13d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14297e780.h"
#include "americas/src/sub_story/game/renderer/renderer_14297e810.h"
#include "americas/src/sub_story/game/frontend/frontend_14354b140.h"
#include "americas/src/sub_story/game/frontend/frontend_14354b1a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354b3b0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/peds/peds_145406fa0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145767e10.h"
#include "americas/src/sub_story/game/task/ai_145767e30.h"
#include "americas/src/sub_story/game/task/ai_145767e40.h"
#include "americas/src/sub_story/game/task/ai_145767f90.h"
#include "americas/src/sub_story/game/task/ai_145768060.h"
#include "americas/src/sub_story/game/task/ai_145768150.h"

int32_t sub_141527e80(struct s_141527e80_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    v1 = (void *)a1 - 48;
    if (__builtin_expect(!!(a2 != 1), 0)) {
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_141528730(v1);
            }
            break;
        case 1:
            return 1;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_14354b780(v1);
            } else if (a3 == 1) {
                sub_14354b3b0(v1);
            } else if (a3 == 0) {
                sub_14354b1a0(v1);
            }
            break;
        case 3:
            if (a3 == 2) {
                sub_14354bbe0(v1);
            } else if (a3 == 1) {
                sub_14354b830(v1);
            } else if (a3 == 0) {
                sub_14354b790(v1);
            }
            break;
        case 4:
            break;
        default:
            __unreachable();
        }
    } else if (a3 != 1) {
        if (a3 != 0) {
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_14354b140(a1->f0x118_32);
            }
        } else {
            sub_141527f80(v1);
        }
    } else {
        sub_141527f50(v1);
    }
    return 0;
}

void sub_141527f50(struct s_141527f50_0 *a1)
{
    sub_141527fa0(a1);
    if (__builtin_expect(!!(a1->f0x78_32 == 2), 0)) {
        sub_141528eb0(a1); return;
    }
    return;
}

void sub_141527f80(struct s_141527f80_0 *a1)
{
    a1->f0x14c_32 = *(uint32_u *)&g_14abbef40 - 2001;
    return;
}

void sub_141527fa0(struct s_141527fa0_0 *a1)
{
    uint32_t v1, v5, v6, v7;
    uint64_t v2, v9;
    int32_t v3;
    bool v4;
    struct s_145309ff0_0 *v8;
    uint8_t local_34[4];
    uint8_t local_30[16];
    uint128_t local_20;

    if (a1->f0x140_8 != 1 || a1->f0x144_32 != 0) {
        if (__builtin_expect(!!((uint32_t)sub_144dc06c0(a1->f0x14c_32) <= 2000), 1)) {
            v1 = a1->f0x160_32;
            if (v1 == 0) goto L_b4;
            if ((uint8_t)sub_144f982f0(v1) == 0) goto L_b4;
        }
        a1->f0x14c_32 = *(uint32_u *)&g_14abbef40;
        sub_141528420(a1);
        v2 = sub_141528130(a1);
        v3 = a1->f0x78_32;
        if (__builtin_expect(!!((uint32_t)v2 > 1), 1)) {
            if (__builtin_expect(!!(v3 < 2), 0)) {
                sub_145767e10(a1, (uint32_t)v2);
                sub_145767e40(a1); return;
            }
            if ((uint32_t)v2 != (uint32_t)v3) {
                a1->f0x78_32 = v2;
            }
            *(uint64_u *)local_30 = 0x3f00000000000000;
            *(uint64_u *)&local_30[8] = 0;
            if ((uint8_t)sub_141528aa0(a1, local_30, local_34, (uint32_t)v2) == 0) {
                return;
            }
            v4 = a1->f0x78_32 != 2;
            local_20 = *(uint128_u *)local_30;
            sub_141528d10(a1, &local_20, v4);
            return;
        }
        if (__builtin_expect(!!(v3 > 1), 0)) {
            v5 = a1->f0x60_32;
            if (((uint8_t)v5 & 1) != 0) {
                a1->f0x60_32 = v5 & 0xfffffffe;
            }
            a1->f0x78_32 = v2;
            if (a1->f0x150_32 == 0) {
                return;
            }
            v6 = *(uint32_u *)&g_14abbef40;
            a1->f0x150_32 = (uint32_t)sub_141528c30(0, 1) + v6;
            return;
        }
        if ((uint32_t)v2 != (uint32_t)v3) {
            a1->f0x78_32 = v2;
        }
    L_b4:
        v7 = a1->f0x150_32;
        if (v7 == 0) {
            return;
        }
        if ((uint8_t)sub_144db7770(v7) == 0) {
            return;
        }
        a1->f0x150_32 = 0;
        if ((uint8_t)sub_14354bcf0(a1) == 0) {
            return;
        }
        v8 = (void *)a1 + 48;
        v9 = 3;
    } else {
        v8 = (void *)a1 + 48;
        v9 = 2;
    }
    sub_145309ff0(v8, v9); return;
}

int32_t sub_141528130(struct s_141528130_0 *a1)
{
    uint32_t v1, v2, v5, v6, v7, v10, v11, v12, v13;
    struct s_145406fa0_0 *v3;
    struct s_141528130_32 *v4;
    struct s_141528130_34 *v8;
    struct s_141528130_33 *v9;
    struct s_141528130_35 *v14;
    struct s_1405cc550_0 *v15;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = a1->f0x148_32;
    if ((uint8_t)sub_141528370(v1) == 0) {
        v2 = 1;
    } else {
        if (v1 == 0x1ffff) {
            v3 = NULL;
        } else {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = v1 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v3 = NULL;
            } else if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
                v3 = NULL;
            } else {
                v3 = (struct s_145406fa0_0 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_145406fa0(v3, 0) != 0), 0)) {
            *(uint64_u *)local_28 = 0x3f00000000000000;
            *(uint64_u *)&local_28[8] = 0;
            if ((uint8_t)sub_141528aa0(a1, local_28, &local_2c, 2) != 0) {
                if ((uint8_t)sub_141528a20(a1, local_28, local_2c) != 0) {
                    return 2;
                }
            }
        }
        v7 = a1->f0x148_32;
        if (v7 == 0x1ffff) {
            v8 = NULL;
        } else {
            v9 = *(ptr_u *)&g_14abb6918;
            v10 = v7 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) != 0) {
                v8 = NULL;
            } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                v8 = NULL;
            } else {
                v8 = (struct s_141528130_34 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
            }
        }
        if (__builtin_expect(!!((a1->f0x60_8 & 4) != 0 && (~v8->f0xa4_32 & 0x7ffe) != 0), 0)) {
            v12 = v8->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v12, v12 >> 16) != 0) {
                *(uint64_u *)local_28 = 0x3f00000000000000;
                *(uint64_u *)&local_28[8] = 0;
                if ((uint8_t)sub_141528aa0(a1, local_28, &local_2c, 3) != 0) {
                    if ((uint8_t)sub_141528a20(a1, local_28, local_2c) != 0) {
                        return 3;
                    }
                }
            }
        }
        v13 = v8->f0x9c_32;
        v14 = (struct s_141528130_35 *)sub_144fa1860(v13);
        if (v14 == NULL || (v14->f0xe4b_8 & 0x10) == 0) {
            return 0;
        }
        v15 = (struct s_1405cc550_0 *)sub_144f02de0(v13);
        if (v15 != NULL) {
            if (sub_144f02e30(v15, 0) != 0) {
                if ((uint8_t)sub_1405cc550(v15) == 0) {
                    return 0;
                }
            }
        }
        if (sub_144f3e9a0(v13, 0, 0xffffffff) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1415286d0(a1) != 0) {
            return 4;
        }
        v2 = 0;
    }
    return v2;
}

int8_t sub_141528370(uint32_t a1)
{
    struct s_141528370_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_141528370_33 *v4;
    struct s_141528370_34 *v5;
    struct s_141528370_35 *v6;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32;
    v3 = *(uint32_u *)(v2 + 156);
    v4 = (struct s_141528370_33 *)sub_144da10f0(v3);
    if (v4 != NULL) {
        if (sub_1452e3580(v4->f0x650_64) != 0) {
            return 0;
        }
        v5 = (struct s_141528370_34 *)sub_144f3ea40(v4->f0x660_64, 255);
        if (v5 != NULL && ((uint32_t)v5->f0xd2_16 & 0x1fc) != 0) {
            return 0;
        }
    }
    if ((*(uint32_u *)(v2 + 232) & 0x380000) == 0x180000) {
        return 0;
    }
    v6 = (struct s_141528370_35 *)sub_144dd7540(v3);
    if (v6 != NULL && (v6->f0x10_8 & 0x20) != 0 && v6->f0x898_64 != 0) {
        return 0;
    }
    return 1;
}

void sub_141528420(struct s_141528420_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v14, v17, v19;
    struct s_141528420_34 *v2;
    struct s_141528420_33 *v3;
    void *v8, *v16, *v20;
    uint64_t v9, v10;
    uint128_t v11, v12, v13;
    struct s_141528420_36 *v15;
    struct s_141528420_37 *v18;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[32];
    uint8_t local_228[72];

    v1 = a1->f0x148_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_141528420_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    if ((~v2->f0xa4_32 & 0x7ffe) != 0) {
        v6 = v2->f0xa0_32;
        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v6, v6 >> 16) != 0), 0)) {
            v7 = a1->f0x60_32;
            if (((uint8_t)v7 & 2) != 0) {
                return;
            }
            a1->f0x60_32 = v7 | 2;
            v8 = (void *)v2 + 112;
            local_278 = *(uint128_t *)v8;
            sub_144dc3790(&local_278, local_228);
            *(v256_u *)local_248 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_228[16] = 0x142480000;
            *(uint8_t *)&local_228[24] = 0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            *(uint64_u *)&local_228[56] = 0x20000006d;
            v9 = *(uint64_u *)&g_14ab76ea8;
            *(uint32_u *)&local_228[28] = 0x40000000;
            *(uint128_t *)&local_228[32] = 0;
            *(uint64_u *)&local_228[48] = 0;
            *(uint64_u *)&local_228[64] = v9;
            v10 = sub_1417c9d20(local_248);
            if (v10 == 0) {
                return;
            }
            local_288 = *(uint128_t *)v8;
            sub_144dc3790(&local_288, &local_258);
            local_298 = *(uint128_t *)v8;
            sub_144dc3790(&local_298, &local_268);
            v11 = *(uint128_t *)(v10 + 144);
            v12 = local_268;
            v13 = local_258;
            local_2b8 = *(uint128_t *)(v10 + 160);
            local_2a8 = v11;
            local_2c8 = v12;
            local_2d8 = v13;
            if ((uint8_t)sub_144ea88c0(&local_2a8, &local_2b8, &local_2c8, &local_2d8) == 0) {
                return;
            }
            v14 = a1->f0x60_32;
            if (((uint8_t)v14 & 4) == 0) {
                a1->f0x60_32 = v14 | 4;
            }
            v15 = (struct s_141528420_36 *)sub_144f99170(v2->f0x9c_32);
            if (v15 == NULL) {
                return;
            }
            v16 = (void *)v15->f0x1870_64;
            if (v16 == NULL || (*(uint8_t *)v16 & 2) != 0) {
                return;
            }
            sub_14297e780(v15, 0x442a04a5);
            sub_14297e810(v15, 0x442a04a5);
            return;
        }
    }
    v17 = a1->f0x60_32;
    if (((uint8_t)v17 & 2) == 0) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t)v17 & 4) != 0), 0)) {
        v18 = (struct s_141528420_37 *)sub_144f99170(v2->f0x9c_32);
        if (v18 == NULL) {
            v19 = v17;
        } else {
            v20 = (void *)v18->f0x1870_64;
            if (v20 == NULL || (*(uint8_t *)v20 & 2) != 0) {
                v19 = v17;
            } else {
                sub_140d5cda0(v18);
                sub_141fb8bc0(v18);
                v19 = a1->f0x60_32;
            }
        }
    } else {
        v19 = v17;
    }
    if (((uint8_t)v19 & 6) == 0) {
        return;
    }
    a1->f0x60_32 = v19 & 0xfffffff9;
    return;
}

int32_t sub_1415286d0(struct s_1415286d0_0 *a1)
{
    uint64_t v1;
    uint32_t local_1c;
    uint8_t local_18[16];

    *(uint64_u *)local_18 = 0x3f00000000000000;
    *(uint64_u *)&local_18[8] = 0;
    if (__builtin_expect(!!((uint8_t)sub_141528890(a1->f0x148_32, local_18, &local_1c) != 0), 0)) {
        v1 = sub_141528a20(a1, local_18, local_1c);
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_141528730(struct s_141528730_0 *a1)
{
    uint32_t v1, v3, v5;
    struct s_141528730_32 *v2;
    struct s_141528730_33 *v4;

    v1 = a1->f0x148_32;
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = *(uint32_u *)(v2->f0x0_64 + (v1 & 0x1ffff) * v2->f0x8_32 + 156);
    if ((uint8_t)sub_144e72530(v3) != 0) {
        sub_145309ff0((void *)a1 + 48, 4); return;
    }
    v4 = (struct s_141528730_33 *)sub_144eda820(v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((uint8_t)sub_141528810(v1) == 0) {
            v4->f0x12_8 = v4->f0x12_8 | 8;
        } else if ((uint8_t)sub_141528940(a1->f0x78_32, a1->f0x148_32) != 0) {
            v5 = (uint32_t)sub_141528c30(0, 0);
            a1->f0x150_32 = v5 == 0 ? v5 : *(uint32_u *)&g_14abbef40 + v5;
        }
    }
    sub_145309ff0((void *)a1 + 48, 1);
    a1->f0x14c_32 = *(uint32_u *)&g_14abbef40 - 2000;
    if (__builtin_expect(!!(a1->f0xa8_32 != 0), 0)) {
        a1->f0xa8_32 = 0;
    }
    return;
}

int32_t sub_141528810(uint32_t a1)
{
    uint32_t v1, v4, v5;
    struct s_1400825f0_0 *v2;
    struct s_141528810_32 *v3;
    uint64_t v6;

    if (__builtin_expect(!!(*(uint8_t *)&g_148767358 != 1), 0)) {
        v1 = 0;
    } else {
        if (a1 == 0x1ffff) {
            v2 = NULL;
        } else {
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = a1 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) != 0) {
                v2 = NULL;
            } else if ((v5 & 0x7fe0000) != (a1 & 0xfffe0000)) {
                v2 = NULL;
            } else {
                v2 = (struct s_1400825f0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
        if ((uint8_t)sub_145406fa0(v2, 0) != 0) {
            v1 = 0;
        } else {
            v6 = sub_1400825f0(v2);
            v1 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
        }
    }
    return v1;
}

int32_t sub_141528890(uint32_t a1, struct s_141529360_1 *a2, void *a3)
{
    struct s_141528890_32 *v1;
    void *v2;
    struct s_141528890_33 *v3;
    struct s_141528890_34 *v4;
    uint32_t v5;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (void *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32);
    v3 = (struct s_141528890_33 *)sub_144f3e9a0(*(uint32_u *)(v2 + 156), 0, 0xffffffff);
    if (v3 == NULL) {
        return 0;
    }
    if (sub_140a09cc0(v3->f0x138_64, v3->f0x140_16) != 0) {
        v4 = (struct s_141528890_34 *)sub_145440e00(v3->f0x1e0_64, v3->f0x3f0_64);
        if (v4 != NULL) {
            v5 = v4->f0x1d0_32;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                return sub_141529360(v2, a2, a3, v5);
            }
        }
    }
    return 0;
}

int32_t sub_141528940(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v5;
    struct s_141528940_32 *v2;
    uint64_t v3, v4, v9;
    struct s_141528940_33 *v6;
    struct s_141528940_34 *v7;
    struct s_144f02e30_0 *v8;

    v1 = a1 - 1;
    if (__builtin_expect(!!(v1 <= 5 && ((uint32_t)59 >> (v1 & 0x1f)) & 1), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (a2 & 0x1ffff) * v2->f0x8_32;
    v4 = v2->f0x0_64 + v3;
    v5 = *(uint32_u *)(v4 + 156);
    v6 = (struct s_141528940_33 *)sub_144eda820(v5);
    if (v6 != NULL && (v6->f0x12_8 & 8) != 0) {
        return 0;
    }
    v7 = (struct s_141528940_34 *)sub_144dd7540(v5);
    if ((v7 != NULL && (v7->f0x10_8 & 0x20) != 0 && v7->f0x898_64 != 0) || (*(uint32_u *)(v4 + 232) & 0x380000) == 0x180000) {
        return 0;
    }
    v8 = (struct s_144f02e30_0 *)sub_144f02de0(v5);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        if (sub_144f02e30(v8, 0) != 0) {
            return 0;
        }
        v3 = 0;
    }
    v9 = sub_144dd79f0(v5);
    if (v9 != 0) {
        if (*(uint8_t *)(v9 + 1094) != 0 || *(uint8_t *)(v9 + 1088) != 0) {
            return 0;
        }
    }
    return (v3 & 0xffffffffffffff00) | 1;
}

int8_t sub_141528a20(void *a1, struct s_141528a70_1 *a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a3 != 2), 0)) {
        if (!(a3 != 3)) {
            v1 = 0;
        } else {
            if (a3 == 1) {
                return sub_141528a70(a1 + 192, a2);
            }
            v1 = 1;
        }
    } else {
        v2 = sub_141528a70(a1 + 192, a2);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t sub_141528a70(struct s_141528a70_0 *a1, struct s_141528a70_1 *a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x8_32;
    if (v1 != a2->f0x8_32) {
        return 0;
    }
    if (v1 != 1) {
    } else {
        v2 = a1->f0xc_32;
        v3 = a2->f0xc_32;
        if (__builtin_expect(!!(v2 < v3), 0)) {
            return 1;
        }
        if (v2 > v3) {
            return 0;
        }
    }
    return a2->f0x0_f32 > a1->f0x0_f32;
}

int32_t sub_141528aa0(struct s_141528aa0_0 *a1, struct s_141528aa0_1 *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v3;
    struct s_141528aa0_33 *v2;
    struct s_141528aa0_32 *v4;
    uint8_t local_20[16];

    if (__builtin_expect(!!(a4 != 2), 0)) {
        if (a4 != 3) {
            if (a4 == 4) {
                return sub_141528890(a1->f0x148_32, a2, a3);
            }
            if (__builtin_expect(!!(a4 != 5), 0)) {
                return 0;
            }
            if ((void *)&a1->f0xf0_64 == a2) {
                v1 = (uint64_t)&a1->f0xf0_64;
            } else {
                a2->f0x0_64 = a1->f0xf0_64;
                v1 = a1->f0xf8_64;
                a2->f0x8_64 = v1;
            }
            *(uint32_u *)a3 = 0;
            return (v1 & 0xffffffffffffff00) | 1;
        }
        v2 = *(ptr_u *)&g_14abb6918;
        sub_141528e10(local_20, (a1->f0x148_32 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64, a3);
        v3 = (uint64_t)local_20;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        sub_141528b80(local_20, (a1->f0x148_32 & 0x1ffff) * v4->f0x8_32 + v4->f0x0_64, a3);
        v3 = (uint64_t)local_20;
    }
    a2->f0x0_64 = *(uint64_u *)v3;
    v1 = *(uint64_u *)(v3 + 8);
    a2->f0x8_64 = v1;
    return (v1 & 0xffffffffffffff00) | 1;
}

void sub_141528b80(struct s_141528b80_0 *a1, struct s_141528b80_1 *a2, void *a3)
{
    uint32_t v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    uint32_t local_24;

    sub_1408a17a0(&local_24, a2);
    v1 = local_24;
    if (v1 != 0) {
        v2 = *(uint16_u *)&g_147612c90;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_147612c88;
            v4 = v2;
            do {
                if (*(uint32_u *)v3 == v1) {
                    *(uint32_u *)a3 = *(uint32_u *)(v3 + 76);
                    sub_141528c20(v3, a1, a2->f0xf8_16); return;
                }
                v3 = v3 + 696;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    *(uint32_u *)a3 = 2;
    a1->f0x8_64 = 0x100000001;
    a1->f0x0_64 = 0x3f0000003f800000;
    return;
}

void sub_141528c20(void *a1, struct s_141322ba0_1 *a2, uint16_t a3)
{
    sub_141322ba0(a1 + 60, a2, a3); return;
}

uint32_t sub_141528c30(uint8_t a1, uint8_t a2)
{
    uint64_t v1, v2;
    bool v3;
    uint32_t v4, v5, v6, v7;

    v1 = *(uint64_u *)&g_146df5b88;
    if (a2 == 0) {
        v1 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)&g_146df5b88 = v1;
        if ((float)(int32_t)((uint32_t)v1 & 0x7fff) * 3.051851e-5f > *(float_u *)(g_14876735c + ((uint64_t)(a1 ^ 1) << 2))) {
            return 0;
        }
    }
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = a1 != 0;
    v4 = *(uint32_u *)(v3 ? (uint64_t)&g_148767374 : (uint64_t)&g_14876737c);
    v5 = *(uint32_u *)(v3 ? (uint64_t)&g_148767378 : (uint64_t)&g_148767380);
    *(uint64_u *)&g_146df5b88 = v2;
    v6 = f32_to_i32_trunc((float)(int32_t)(v5 - v4) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v2 & 0x7fff)) + v4;
    v7 = f32_to_i64_trunc(*(float_u *)&g_148767370 * 1000.0f);
    return v6 <= v7 ? v7 : v6;
}

void sub_141528d10(struct s_141528d10_0 *a1, struct s_141528d10_1 *a2, uint8_t a3)
{
    struct s_141528d10_32 *v1;
    void *v2;
    float v3, v4, v8, v9;
    bool v5;
    uint32_t v6, v7, v10, v11;
    uint8_t local_40[16];
    uint8_t local_30[16];

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = (void *)((a1->f0x148_32 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64);
        *(uint64_u *)local_40 = 0x3f00000000000000;
        *(uint64_u *)local_30 = 0x3f00000000000000;
        *(uint64_u *)&local_30[8] = 0;
        *(uint64_u *)&local_40[8] = 0;
        sub_1419c15e0(v2, local_30, local_40);
        sub_145767f90(a2, local_30, local_40);
    }
    v3 = a2->f0x0_f32;
    v4 = a1->f0xe0_f32;
    v5 = f32_unordered(v3, v4);
    if (!f32_lessgreater(v3, v4) && !v5) {
        v6 = a2->f0xc_32;
        if (v6 == a1->f0xec_32) {
            v7 = a2->f0x8_32;
            if (v7 == a1->f0xe8_32) {
                if ((void *)&a1->f0xe0_32 == a2) {
                    return;
                }
                v8 = a2->f0x4_f32;
                v9 = a1->f0xe4_f32;
                if (__builtin_expect(!!(f32_lessgreater(v8, v9)), 1)) {
                    v10 = v6;
                    v11 = v7;
                    goto L_b11;
                }
                if (!f32_unordered(v8, v9)) {
                    return;
                }
                v10 = v6;
                v11 = v7;
                goto L_b11;
            }
        }
    }
    if ((void *)&a1->f0xe0_32 == a2) {
        return;
    }
    v8 = a2->f0x4_f32;
    v10 = a2->f0xc_32;
    v11 = a2->f0x8_32;
L_b11:
    a1->f0xe0_f32 = v3;
    a1->f0xe4_f32 = v8;
    a1->f0xec_32 = v10;
    a1->f0xe8_32 = v11;
    return;
}

void sub_141528e10(struct s_141528e10_0 *a1, struct s_141528e10_1 *a2, void *a3)
{
    uint32_t v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    uint32_t local_24;

    sub_1408a17a0(&local_24, a2);
    v1 = local_24;
    if (v1 != 0) {
        v2 = *(uint16_u *)&g_147612c90;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_147612c88;
            v4 = v2;
            do {
                if (*(uint32_u *)v3 == v1) {
                    *(uint32_u *)a3 = *(uint32_u *)(v3 + 56);
                    sub_145767e30(v3, a1, a2->f0xf8_16); return;
                }
                v3 = v3 + 696;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    *(uint32_u *)a3 = 2;
    a1->f0x8_64 = 0x100000001;
    a1->f0x0_64 = 0x3f0000003f000000;
    return;
}

void sub_141528eb0(struct s_141528eb0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v13, v15, v16, v19, v20, v21, v25, v27, v29, v32, v36, v38, v40;
    struct s_141528eb0_33 *v2;
    struct s_141528eb0_32 *v3;
    struct s_141528eb0_34 *v7;
    int8_t v8;
    uint64_t v9, v14, v17, v26, v28, v31, v37, v41;
    bool v10;
    struct s_141528eb0_35 *v11;
    uint128_t v12;
    float v18;
    struct s_141528eb0_36 *v22;
    struct s_141528eb0_37 *v23, *v24;
    int32_t v30, v39;
    struct s_141528eb0_38 *v33;
    struct s_141528eb0_39 *v34, *v35;

    v1 = a1->f0x148_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_141528eb0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = v2->f0x9c_32;
    v7 = (struct s_141528eb0_34 *)sub_144f3e9a0(v6, 0, 0xffffffff);
    if (v7 != NULL) {
        v8 = (uint8_t)sub_1452fec40(v7->f0xd0_32, v7->f0x1e0_64, 0);
    } else {
        v8 = 0;
    }
    v9 = sub_1401ef030(v6, 0, 0);
    v10 = v8 != 0;
    if (!v10 && (uint8_t)v9 != 0) {
        v11 = (struct s_141528eb0_35 *)sub_144d9f7c0(v2->f0x9c_32);
        ((uint64_t (*)(FD_ANYARGS))sub_1410af1d0)(v2, 0,   &v12);
        if (__builtin_expect(!!(!(0.101f > as_f32((uint32_t)v12))), 0)) {
            if (v11 == NULL) goto L_141528fd8;
            if (!(v11->f0x1630_f32 > 0.75f)) goto L_141528fd8;
        }
        if (a1->f0x158_32 == 0) {
            return;
        }
        a1->f0x158_32 = 0;
        a1->f0x154_32 = *(uint32_u *)&g_14abbef40;
        v13 = a1->f0x60_32;
        if (((uint8_t)v13 & 1) == 0) {
            a1->f0x60_32 = v13 | 1;
        }
        if (a1->f0x90_32 == 1) {
            return;
        }
        a1->f0x90_32 = 1;
        return;
    }
L_141528fd8:
    v14 = sub_1405dcbb0(a1->f0x44_32);
    v15 = a1->f0x90_32;
    if (__builtin_expect(!!(((v15 == 1) | !(*(float_u *)&g_1487673c8 * 1000.0f > (float)(int64_t)(uint64_t)(uint32_t)v14)) != 1), 0)) {
        return;
    }
    v16 = a1->f0x158_32;
    if (v16 == 0) {
        v17 = sub_144dc06c0(a1->f0x154_32);
        v18 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_1487673a8;
        v19 = *(uint32_u *)&g_14abbef40 - (uint32_t)f32_to_i64_trunc(f32_fma(-v18, f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(uint32_t)v17 / v18), v18));
        a1->f0x158_32 = v19;
        a1->f0x154_32 = 0;
        v20 = v19;
    } else {
        v20 = v16;
    }
    if (__builtin_expect(!!(v15 <= 1), 1)) {
        v21 = v2->f0x9c_32;
        v22 = (struct s_141528eb0_36 *)sub_144dd79f0(v21);
        v23 = (struct s_141528eb0_37 *)sub_144da10f0(v21);
        if (v23 != NULL) {
            v24 = (struct s_141528eb0_37 *)sub_14023ca10(v23->f0x650_64);
            if (v24 != NULL) {
                if ((uint8_t)sub_141529330(v24->f0x20_64, v24->f0x68_32) != 0) goto L_b31;
            }
        }
        if (v22 == NULL || v22->f0x441_8 != 1) {
            if (!v10) goto L_b24;
        } else if (((v22->f0x2c4_32 == 5) | v8) == 0) goto L_b24;
    L_b31:
        v25 = a1->f0x60_32;
        if (((uint8_t)v25 & 1) == 0) {
            a1->f0x60_32 = v25 | 1;
        }
        a1->f0x90_32 = 2;
        goto L_b34;
    }
L_b24:
    if (v15 == 1) {
        v26 = sub_144dc06c0(v20);
        if ((float)(int64_t)(uint64_t)(uint32_t)v26 > *(float_u *)&g_1487673a4 * 1000.0f) goto L_b42;
        return;
    }
    if (v15 != 2) {
        if (v15 != 3) {
            return;
        }
        if ((uint8_t)sub_144db7770(a1->f0x15c_32) == 0) {
            return;
        }
        if ((uint8_t)sub_145768060(a1->f0x148_32) != 0) {
            return;
        }
        v27 = a1->f0x60_32;
        if (((uint8_t)v27 & 1) != 0) {
            a1->f0x60_32 = v27 & 0xfffffffe;
        }
        if (a1->f0x90_32 != 0) {
            a1->f0x90_32 = 0;
        }
        v28 = *(uint64_u *)&g_146df5b88;
        v29 = *(uint32_u *)&g_1487673b8;
        v30 = *(uint32_u *)&g_1487673bc - v29;
        v31 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
        *(uint64_u *)&g_146df5b88 = v31;
        a1->f0x15c_32 = ((f32_to_i32_trunc((float)v30 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v31 & 0x7fff)) + v29) << 1) + *(uint32_u *)&g_14abbef40;
        return;
    }
L_b34:
    v32 = v2->f0x9c_32;
    v33 = (struct s_141528eb0_38 *)sub_144dd79f0(v32);
    v34 = (struct s_141528eb0_39 *)sub_144da10f0(v32);
    if (v34 != NULL) {
        v35 = (struct s_141528eb0_39 *)sub_14023ca10(v34->f0x650_64);
        if (v35 != NULL) {
            if ((uint8_t)sub_141529330(v35->f0x20_64, v35->f0x68_32) != 0) {
                return;
            }
        }
    }
    if (v33 == NULL || v33->f0x441_8 != 1) {
        if (v10) {
            return;
        }
    } else if ((v8 | (v33->f0x2c4_32 == 5)) != 0) {
        return;
    }
L_b42:
    if ((uint8_t)sub_145768060(a1->f0x148_32) != 0) {
        return;
    }
    v36 = a1->f0x60_32;
    if (((uint8_t)v36 & 1) != 0) {
        a1->f0x60_32 = v36 & 0xfffffffe;
    }
    if (a1->f0x90_32 != 0) {
        a1->f0x90_32 = 0;
    }
    v37 = *(uint64_u *)&g_146df5b88;
    v38 = *(uint32_u *)&g_1487673b8;
    v39 = *(uint32_u *)&g_1487673bc - v38;
    v40 = v38 + *(uint32_u *)&g_14abbef40;
    v41 = (uint64_t)(uint32_t)v37 * 0x5cdcfaa7 + (v37 >> 32);
    *(uint64_u *)&g_146df5b88 = v41;
    a1->f0x15c_32 = v40 + f32_to_i32_trunc((float)v39 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v41 & 0x7fff));
    return;
}

int8_t sub_141529330(struct s_141529330_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 == 0 || a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0xd0_32 << 21;
        v1 = (v2 == 0xd400000) | (v2 == 0xe800000);
    }
    return v1;
}

int8_t sub_141529360(struct s_1408a17a0_1 *a1, struct s_141529360_1 *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v12, v13;
    uint16_t v2, v6;
    struct s_141529360_32 *v3;
    uint64_t v4, v8, v9, v10;
    struct s_141529360_33 *v5;
    void *v7, *v11;
    uint32_t local_24;

    sub_1408a17a0(&local_24, a1);
    v1 = local_24;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint16_u *)&g_147612c90;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_147612c88;
    v4 = v2;
    while (v3->f0x0_32 != v1) {
        if (v4 == 1) {
            return 0;
        }
        v3 = (void *)v3 + 696;
        v4 = v4 - 1;
    }
    v5 = (struct s_141529360_33 *)sub_145768150(v3->f0x2a8_64, v3->f0x2b0_16, a4);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v6 = *(uint16_u *)&g_147612ca8;
        if (v6 == 0) {
            return 0;
        }
        v7 = *(ptr_u *)&g_147612ca0;
        v8 = v6;
        v9 = (uint64_t)v7;
        do {
            v10 = v8 >> 1;
            v11 = (void *)(v9 + ((v10 + (v8 & 0xfffffffffffffffe)) << 3));
            v12 = *(uint32_u *)v11;
            v8 = v12 >= a4 ? v10 : ~v10 + v8;
            v9 = v12 < a4 ? (uint64_t)v11 + 24 : v9;
        } while ((int64_t)v8 > 0);
        if (v9 == (uint64_t)v7 + (uint64_t)v6 * 24 || *(uint32_u *)v9 != a4) {
            return 0;
        }
        v5 = (struct s_141529360_33 *)(v9 + 4);
    }
    if ((void *)v5 != a2) {
        a2->f0x0_64 = v5->f0x0_64;
        a2->f0x8_64 = v5->f0x8_64;
    }
    v13 = v5->f0x10_32;
    *(uint32_u *)a3 = v13;
    return 1;
}

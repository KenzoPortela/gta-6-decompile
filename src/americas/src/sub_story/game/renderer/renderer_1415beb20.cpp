#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415beb20.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_1407c6310.h"
#include "americas/src/sub_story/game/camera/camera_140a54c40.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/audio/audio_1411c53b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/animation/animation_1418dab20.h"
#include "americas/src/sub_story/game/animation/animation_1420bb610.h"
#include "americas/src/sub_story/game/audio/audio_143220350.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/weapons/weapons_144237ba0.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/network/network_145200680.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/task/ai_14535e340.h"
#include "americas/src/sub_story/game/script/script_1453d4780.h"
#include "americas/src/sub_story/game/renderer/renderer_1457745b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145774630.h"

uint64_t class_1465be260::vf8()
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(this->f0x45_8 != 0), 0)) {
        this->f0x45_8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1451cd980() != 0), 0)) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if (__builtin_expect(!!((uint8_t)v1 == 0 || v2 != 0), 0)) {
        if ((uint32_t)v3 != 2) {
            this->sub_1415bebd0();
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void class_1465be260::sub_1415bebd0()
{
    uint8_t v1;

    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 2) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1415bec90(this) == 0), 0)) {
            this->vf5();
        }
    }
    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   != 1) {
        sub_1415bed40(this); return;
    }
    if ((this->f0x2a0_8 & 0x10) == 0) {
        if ((uint8_t)sub_1415bf530(this) != 0) {
            v1 = this->f0x2a0_8;
            sub_1415bf650(this, 0, v1 & 1, (v1 & 2) >> 1);
            this->f0x2a0_8 = this->f0x2a0_8 | 0x10;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1415bec90(this) == 0), 1)) {
        sub_145200680();
        sub_1415bf4c0();
        this->f0x30_32 = 2;
    }
    return;
}

uint64_t sub_1415bec90(struct class_1465be260 *a1)
{
    uint64_t v1;

    v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 81, ((char *)((void *)a1)) + 496);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 88, ((char *)((void *)a1)) + 528);
    if ((uint8_t)v1 == 0) {
        v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 59, ((char *)((void *)a1)) + 560);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
            v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 134, ((char *)((void *)a1)) + 608);
            if ((uint8_t)v1 == 0) {
                return sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 135, ((char *)((void *)a1)) + 640);
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

void sub_1415bed40(struct class_1465be260 *a1)
{
    uint8_t v1, v2, v3, v4, v14;
    uint128_t v5, v6, v7, v8, v11, v15, v16, v18, v19, v20, v24, v25;
    struct s_1415bed40_35 *v9;
    float v10, v17, v22, v23;
    struct s_1415bed40_32 *v12;
    struct s_1415bed40_33 *v13;
    struct s_1415bed40_34 *v21;
    uint64_t v26;

    if (a1->f0x58_64 == 0) {
        return;
    }
    v1 = a1->f0x2a0_8;
    v2 = v1 & 2;
    sub_1415bf1b0(a1);
    v3 = a1->f0x2a0_8;
    v4 = v3;
    if (((v3 ^ v1) & 1) == 0) {
        if (((v3 >> 1) & 1) == v2 >> 1) goto L_b3;
    }
    sub_1415bf650(a1, 1, v1 & 1, v2 != 0);
    sub_1418dabb0(a1);
    v4 = a1->f0x2a0_8;
L_b3:
    if (__builtin_expect(!!((v4 & 2) != 0 || (v4 & 1) != 0), 0)) {
        if (__builtin_expect(!!((v4 & 4) != 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_14422cbd0)(  &v5);
            ((void (*)(FD_ANYARGS))sub_14422cc40)(  &v6);
            ((void (*)(FD_ANYARGS))sub_140348180)(  &v7);
            ((void (*)(FD_ANYARGS))sub_1403481a0)(  &v8);
            if (as_f32((uint32_t)v7) > -1e-6f && as_f32((uint32_t)v8) > -1e-6f) {
                v9 = (struct s_1415bed40_35 *)sub_145162240(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408)));
                v10 = v9->f0x10_f32;
                v5 = sub_144237ce0(v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v5) + 3.1415927f), v5, insert128(v5, as_u32(as_f32((uint32_t)v5) + 6.2831855f), 0, 32)), insert128(v5, as_u32(as_f32((uint32_t)v5) + -6.2831855f), 0, 32)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10 + 3.1415927f), (uint128_t)as_u32(v10), (uint128_t)as_u32(v10 + 6.2831855f)), (uint128_t)as_u32(v10 + -6.2831855f)), v7);
                v11 = sub_1452a1570(v9->f0x14_32);
                v6 = sub_144237ce0(sub_1452a1570(v6), v11, v8);
            }
            sub_1415bfab0(a1, v5, v6);
        } else {
            v12 = (struct s_1415bed40_32 *)a1->f0x58_64;
            v13 = (struct s_1415bed40_33 *)VCALL(v12, 4)(v12);
            if (__builtin_expect(!!(v13 == NULL), 0)) {
                v14 = a1->f0x2a0_8;
                sub_1415bf650(a1, 0, v14 & 1, (v14 & 2) >> 1);
                a1->f0x30_32 = 2;
            } else {
                ((void (*)(FD_ANYARGS))sub_1415bf3e0)(  &v15);
                ((void (*)(FD_ANYARGS))sub_1415bf400)(  &v16);
                v17 = v13->f0x58_f32;
                v18 = atan2f(*(uint128_u *)(((char *)((void *)v13)) + 80) ^ u128(0x8000000080000000, 0x8000000080000000), v13->f0x54_32);
                if (!(v17 > -1.0f)) {
                    v19 = 0xbfc90fdb;
                } else if (!(1.0f > v17)) {
                    v19 = 0x3fc90fdb;
                } else {
                    v19 = asinf(v17);
                }
                if (__builtin_expect(!!((uint8_t)sub_1453d4780(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))) == 0), 0)) {
                    v20 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17)) & v18;
                } else {
                    v21 = (struct s_1415bed40_34 *)sub_145162240(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408)));
                    if (__builtin_expect(!!((a1->f0x2a0_8 & 8) == 0), 0)) {
                        v20 = sub_140a54c40(((void *)(v21->f0x20_64)), v21->f0x1c94_32);
                    } else {
                        v20 = sub_1415bf990(v21);
                    }
                }
                v22 = as_f32((uint32_t)v20) + as_f32((uint32_t)v15);
                v23 = as_f32((uint32_t)v19) + as_f32((uint32_t)v16);
                v24 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v22 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22 + 3.1415927f), insert128(v20, as_u32(v22), 0, 32), insert128(v20, as_u32(v22 + 6.2831855f), 0, 32)), insert128(v20, as_u32(v22 + -6.2831855f), 0, 32));
                v25 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v23 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23 + 3.1415927f), insert128(v19, as_u32(v23), 0, 32), insert128(v19, as_u32(v23 + 6.2831855f), 0, 32)), insert128(v19, as_u32(v23 + -6.2831855f), 0, 32));
                sub_1415bfab0(a1, v24, v25);
            }
        }
    }
    if ((uint8_t)sub_1415bf100() == 0) {
        if ((a1->f0x2a0_8 & 8) != 0) {
            v26 = a1->f0x58_64 + 196;
            *(uint16_u *)v26 = *(uint16_u *)v26 | 8;
        }
    }
    return;
}

int32_t sub_1415bf100(void)
{
    sub_145200680();
    return sub_1415bf120();
}

int32_t sub_1415bf120(void)
{
    uint64_t rsi;
    uint8_t v1, v2;
    uint64_t local_10;

    sub_140347fd0(&local_10, ((struct s_1400716e0_0 *)(&g_149a62808)));
    if (__builtin_expect(!!(*(uint8_t *)&g_149a627a1 == 1), 0)) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (*(uint8_t *)&g_149a627a2 != 0) goto L_b3;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_149a627b5 == 1), 0)) {
        rsi = (rsi & 0xffffffffffffff00) | *(uint8_t *)&g_149a627b6;
    } else {
        rsi = 0;
    }
L_b3:
    if (__builtin_expect(!!(*(uint8_t *)&g_149a627f1 != 1 || *(uint8_t *)&g_149a627f2 == 0), 1)) {
        if (__builtin_expect(!!(*(uint8_t *)&g_149a62805 != 1), 1)) {
            v1 = 0;
        } else {
            v1 = *(uint8_t *)&g_149a62806;
        }
    } else {
        v1 = 1;
    }
    v2 = (uint8_t)rsi | v1;
    sub_1402c59f0(((struct s_140007c20_0 *)(local_10)));
    return (rsi & 0xffffffffffffff00) | (v2 & 1);
}

void sub_1415bf1b0(struct class_1465be260 *a1)
{
    uint128_t v1, v2, v3, v4, v8, v9;
    int8_t v5, v6, v7, v10, v11, v12, v13, v14, v15, v19, v20;
    uint32_t v16, v17;
    float v18, v21;

    ((void (*)(FD_ANYARGS))sub_140348140)(  &v1);
    ((void (*)(FD_ANYARGS))sub_140348160)(  &v2);
    ((void (*)(FD_ANYARGS))sub_140348180)(  &v3);
    ((void (*)(FD_ANYARGS))sub_1403481a0)(  &v4);
    v5 = (uint32_t)v_fcmp_ole32x4(0, v1) | (uint32_t)v_fcmp_ole32x4(0, v3);
    v6 = (uint32_t)v_fcmp_ole32x4(0, v2) | (uint32_t)v_fcmp_ole32x4(0, v4);
    v7 = (a1->f0x2a0_8 & 0xfb) | (((v5 | v6) & 1) << 2);
    a1->f0x2a0_8 = v7;
    ((void (*)(FD_ANYARGS))sub_140348120)(v7,   &v8);
    ((void (*)(FD_ANYARGS))sub_1403481c0)(  &v9);
    v10 = a1->f0x2a0_8;
    v11 = (as_f32((uint32_t)v8) >= 0.0f) | v5;
    v12 = (as_f32((uint32_t)v9) >= 0.0f) | v6;
    v13 = ((v12 & 1) << 1) | ((v10 & 0xfc) | (v11 & 1));
    if (__builtin_expect(!!((v10 & 4) != 0), 0)) {
        v14 = (uint8_t)((uint32_t)v_fcmp_olt32x4(v1, 0x358637bd) & (uint32_t)v_fcmp_olt32x4(v3, 0xb58637bd)) & v5;
        v15 = (uint8_t)((uint32_t)v_fcmp_olt32x4(v2, 0x358637bd) & (uint32_t)v_fcmp_olt32x4(v4, 0xb58637bd)) & v6;
        a1->f0x2a0_8 = (v13 & 0xf7) | (((v14 | v15) & 1) << 3);
        if (as_f32((uint32_t)v3) > -1e-6f || (v14 & 1) != 0) {
            v16 = 0;
        } else {
            v16 = f32_to_i64_trunc(f32_max_x86(as_f32((uint32_t)v1), 0.0f) * 1000.0f);
        }
        if ((((as_f32((uint32_t)v4) > -1e-6f) | v15) & 1) != 0) {
            v17 = 0;
        } else {
            v18 = f32_max_x86(as_f32((uint32_t)v2), 0.0f);
            v17 = f32_to_i64_trunc(v18 * 1000.0f);
        }
    } else {
        v19 = (1e-6f > as_f32((uint32_t)v8)) & v11;
        v20 = (1e-6f > as_f32((uint32_t)v9)) & v12;
        a1->f0x2a0_8 = (v13 & 0xf3) | ((v19 | v20) << 3);
        if (v19 != 0) {
            v16 = 0;
        } else {
            v16 = f32_to_i64_trunc(f32_max_x86(as_f32((uint32_t)v8), 0.0f) * 1000.0f);
        }
        if (v20 != 0) {
            v17 = 0;
        } else {
            v21 = f32_max_x86(as_f32((uint32_t)v9), 0.0f);
            v17 = f32_to_i64_trunc(v21 * 1000.0f);
        }
    }
    a1->f0xbc_32 = v16;
    a1->f0x15c_32 = v17;
    return;
}

void sub_1415bf3e0(void)
{
    sub_145200680();
    sub_1415bf420(); return;
}

void sub_1415bf400(void)
{
    sub_145200680();
    sub_1415bf470(); return;
}

void sub_1415bf420(void)
{
    uint64_t local_20;

    sub_140347fd0(&local_20, ((struct s_1400716e0_0 *)(&g_149a62808)));
    sub_1402c59f0(((struct s_140007c20_0 *)(local_20)));
    return;
}

void sub_1415bf470(void)
{
    uint64_t local_20;

    sub_140347fd0(&local_20, ((struct s_1400716e0_0 *)(&g_149a62808)));
    sub_1402c59f0(((struct s_140007c20_0 *)(local_20)));
    return;
}

void sub_1415bf4c0(void)
{
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149a62808)));
    *(uint64_u *)&g_149a627e8 = 0xbf800000;
    *(uint64_u *)&g_149a627e0 = 0xbf80000000000000;
    *(uint8_t *)&g_149a627f2 = 0;
    *(uint16_u *)&g_149a627f0 = 255;
    *(uint64_u *)&g_149a627f4 = 0xbf80000000000000;
    *(uint64_u *)&g_149a627fc = 0xbf800000;
    *(uint16_u *)&g_149a62804 = 255;
    *(uint8_t *)&g_149a62806 = 0;
    sub_140522430(((struct s_1400716e0_0 *)(&g_149a62808))); return;
}

int32_t sub_1415bf530(struct class_1465be260 *a1)
{
    uint64_t rbx;
    uint64_t v1;
    void *v2, *v3;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((a1->f0x2a0_8 & 1) != 0) {
        v2 = (void *)((struct class_1466c7160 *)(a1))->sub_1415bf5d0((uint64_t)(((char *)((void *)a1)) + 96));
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 11))(v2)   != 0) {
                v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 7))(v2)) > 0.999999f);
            }
        }
    }
    if ((a1->f0x2a0_8 & 2) != 0) {
        v3 = (void *)((struct class_1466c7160 *)(a1))->sub_1415bf5d0((uint64_t)(((char *)((void *)a1)) + 256));
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 11))(v3)   != 0) {
                v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 7))(v3)) > 0.999999f));
            }
        }
    }
    return v1;
}

void *class_1466c7160::sub_1415bf5d0(uint64_t x1)
{
    void *v1, *v4, *v6, *v7, *v8;
    uint32_t v2;
    uint64_t v3, v5;

    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 17))(v7)   != 0) break;
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = this->f0x14_32;
        v4 = v1;
        v1 = (void *)this->f0x18_64;
    }
    if ((uint64_t)v4 == (uint64_t)v1 + (v3 << 3)) {
        v8 = NULL;
    } else {
        v8 = *(ptr_u *)v4;
    }
    return v8;
}

void sub_1415bf650(struct class_1465be260 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a3 != 0) {
            sub_145774630(a1, 81, ((char *)((void *)a1)) + 496);
            sub_145774630(a1, 134, ((char *)((void *)a1)) + 608);
        }
        if (a4 == 0) {
            return;
        }
        sub_145774630(a1, 88, ((char *)((void *)a1)) + 528);
        sub_145774630(a1, 135, ((char *)((void *)a1)) + 640); return;
    }
    if ((a3 | a4) != 1) {
        ((void (*)(FD_ANYARGS))sub_1415bf780)(a1, 59, ((char *)((void *)a1)) + 560, ((char *)((void *)a1)) + 416); return;
    }
    if (a3 != 0) {
        sub_1415bf780(a1, 81, ((char *)((void *)a1)) + 496);
        sub_1415bf780(a1, 134, ((char *)((void *)a1)) + 608);
    }
    if (a4 != 0) {
        sub_1415bf780(a1, 88, ((char *)((void *)a1)) + 528);
        sub_1415bf780(a1, 135, ((char *)((void *)a1)) + 640);
    }
    ((void (*)(FD_ANYARGS))sub_1415bf780)(a1, 59, ((char *)((void *)a1)) + 560, ((char *)((void *)a1)) + 416); return;
}

void sub_1415bf780(struct class_1465be260 *a1, uint32_t a2, void *a3)
{
    struct s_1415bf780_32 *v1;
    void *v2;
    uint64_t local_20;

    ((struct class_1466c7160 *)(a1))->sub_1415bf7e0();
    v1 = (struct s_1415bf780_32 *)a1->f0x58_64;
    if (v1 != NULL) {
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, a2);
        v2 = (void *)local_20;
        if (v2 != NULL) {
            VCALL(v2, 4)(v2, a3);
        }
    }
    return;
}

void class_1466c7160::sub_1415bf7e0(uint64_t x1)
{
    void *v1;
    struct s_1415bf7e0_32 *v2;
    uint32_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)this->sub_1415bf5d0();
    if (v1 != NULL) {
        VCALL(v1, 3)(v1);
        v2 = (struct s_1415bf7e0_32 *)this->f0x58_64;
        if (v2 != NULL) {
            VCALL(v1, 23)(v1, &local_20, 0);
            v3 = local_20;
            sub_144215b80(v2->f0x208_32, ((void *)(v2->f0x210_64)), &local_1c, v3);
            VCALL(v1, 24)(v1, local_1c, &local_1c, v3);
        }
    }
    return;
}

uint64_t class_1465bc000::vf4(void *a2)
{
    struct class_1465bc000 *self = this;
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = sub_143220b60(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = self->f0x20_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 == v3) {
                self->sub_1420bb610(a2);
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)))));
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v5 = v2;
            v6 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 + 0x10000);
            v7 = v2 == v6;
            if (__builtin_expect(!!(v2 != v6), 1)) {
                v2 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)self->f0x30_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = self->f0x30_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = self->f0x30_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b18;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = self->f0x30_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 48, 1, &local_48) != 0) goto L_b18;
                }
                v15 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b18:
            v2 = v5;
        }
    }
}

float sub_1415bf990(struct s_1415bf990_0 *a1)
{
    uint128_t v1, v2, v5, v6;
    float v3, v7;
    uint64_t v4;
    uint32_t local_ac;
    uint8_t local_a8[36];

    sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)a1)) + 2032)));
    sub_14535e340(((void *)(a1->f0x20_64)), local_a8);
    v1 = *(uint32_u *)local_a8;
    v2 = *(uint32_u *)&local_a8[32];
    v3 = *(float_u *)&local_a8[24];
    v4 = *(uint64_u *)atan2f;
    v5 = ((fn_t)v4)(*(uint128_u *)&local_a8[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_a8[20]);
    v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) + -1.0f), ((fn_t)v4)(v2, v1), v5);
    v7 = as_f32((uint32_t)v6) + as_f32(local_ac);
    return as_f64(v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 + 3.1415927f), insert128(v6, as_u32(v7), 0, 32), insert128(v6, as_u32(v7 + 6.2831855f), 0, 32)), insert128(v6, as_u32(v7 + -6.2831855f), 0, 32)));
}

void sub_1415bfab0(struct class_1465be260 *a1, uint128_t a2, uint128_t a3)
{
    struct s_1415bfab0_32 *v1;
    uint8_t v2, v3;
    float v4, v5, v6;
    uint128_t v7, v8;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = (struct s_1415bfab0_32 *)sub_145162240(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408)));
    v2 = a1->f0x2a0_8;
    v3 = v2;
    if ((v2 & 8) == 0) {
        v4 = v1->f0x1ca0_f32;
    } else {
        ((struct class_1465bbf40 *)((struct class_1465bbf40 *)((uint64_t)v1 + 896)))->vf3(&local_50);
        v3 = a1->f0x2a0_8;
        v4 = as_f32(local_50);
    }
    if ((v3 & 8) == 0) {
        v5 = v1->f0x1ca4_f32;
    } else {
        ((struct class_1465bbf40 *)((struct class_1465bbf40 *)((uint64_t)v1 + 1304)))->vf3(&local_4c);
        v5 = as_f32(local_4c);
    }
    v6 = as_f32((uint32_t)a2) - v4;
    v7 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v6 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + 3.1415927f), insert128(a2, as_u32(v6), 0, 32), insert128(a2, as_u32(v6 + 6.2831855f), 0, 32)), insert128(a2, as_u32(v6 + -6.2831855f), 0, 32));
    v8 = sub_1452a1570(insert128(a3, as_u32(as_f32((uint32_t)a3) - v5), 0, 32));
    a1->f0x208_32 = v7;
    a1->f0x228_32 = v8;
    *(uint128_t *)(((char *)((void *)a1)) + 592) = 0;
    a1->f0x278_32 = v7;
    a1->f0x298_32 = v8;
    return;
}

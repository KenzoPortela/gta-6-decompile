#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144324cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/system/system_141cffef0.h"
#include "americas/src/sub_story/game/streaming/streaming_142043930.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_142daf880.h"
#include "americas/src/sub_story/game/peds/peds_142daf890.h"
#include "americas/src/sub_story/game/camera/camera_144313940.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/peds/peds_144322ce0.h"
#include "americas/src/sub_story/game/peds/peds_144324c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_1459b7050.h"

int32_t class_1465d3380::vf4(struct s_14002dec0_36 *a2)
{
    struct s_144324cd0_33 *v1;
    struct s_144324cd0_34 *v2, *v10;
    uint32_t v3;
    float v4, v5, v7;
    uint128_t v6, v8;
    uint8_t v9;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    if (sub_144f96a30(a2->f0x80_64) == 0) {
        return 0;
    }
    v1 = (struct s_144324cd0_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144314ee0(((struct s_142c3e400_36 *)(v1))) == 0) {
        return 0;
    }
    v2 = (struct s_144324cd0_34 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x10_8 & 0x20) == 0) {
        if ((uint8_t)sub_144324eb0(a2) == 0) {
            return 0;
        }
    }
    v3 = this->f0x10_32;
    if (v3 != 0) {
        if ((uint8_t)sub_144324fc0(v1, v3) != 0) {
            return 0;
        }
    }
    local_4c = 0;
    local_50 = 0;
    sub_144315220(((struct s_142c3e400_36 *)(v1)), &local_4c, &local_50, 0);
    sub_142daf890(v2, &local_50, 0);
    v4 = as_f32(local_50) - as_f32(local_4c);
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v6 = fmodf(v5 + v4, 6.2831855f);
    v7 = as_f32((uint32_t)v6) - v5;
    v8 = insert128(v6, as_u32(v7), 0, 32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v10 = ((struct s_142c3e400_36 *)(*(ptr_u *)(((char *)(sub_142da4c20(v2, 1))) + 8)));
        if (v9 == 0) {
            sub_1455db994();
            v2 = v10;
        }
    } else {
        v10 = ((struct s_142c3e400_36 *)(*(ptr_u *)(((char *)(sub_142da4c20(v2, 1))) + 8)));
    }
    local_54 = 8;
    if (as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)sub_142c8b340(v1, ((struct s_140067d10_33 *)(v10)), &local_54))) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

struct class_14659e650 *class_1465d3380__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbe490));
}

int32_t sub_144324eb0(struct s_144324eb0_0 *a1)
{
    struct s_144314fb0_0 *v1;
    struct s_144324eb0_32 *v2;
    struct s_144314fb0_1 *v3;
    struct s_144324eb0_33 *v4;
    struct s_144324eb0_34 *v5;
    uint32_t v6, v13;
    void *v7, *v14;
    uint64_t v8, v9, v15, v16;
    struct s_144324eb0_35 *v10;
    struct s_144324eb0_36 *v11;
    struct s_144324eb0_37 *v12;

    v1 = (struct s_144314fb0_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a1)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144324eb0_32 *)sub_144f96a30(a1->f0x80_64);
    if (v2 == NULL) {
        v3 = NULL;
        return sub_144314fb0(v1, v3);
    }
    v4 = (struct s_144324eb0_33 *)v2->f0x18_64;
    if (v4 != NULL) {
        v5 = (struct s_144324eb0_34 *)v4->f0x20_64;
        do {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b9;
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = ((struct s_1443230f0_39 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                if (v10 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x9515e90a)   != 0) {
                        v3 = (struct s_144314fb0_1 *)v10->f0x30_64;
                        return sub_144314fb0(v1, v3);
                    }
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        continue_b9:
            v5 = (struct s_144324eb0_34 *)v5->f0x28_64;
        } while (v5 != NULL);
        v3 = NULL;
        return sub_144314fb0(v1, v3);
    }
    v11 = (struct s_144324eb0_36 *)v2->f0x10_64;
    if (v11 == NULL) {
        v3 = NULL;
        return sub_144314fb0(v1, v3);
    }
    v12 = (struct s_144324eb0_37 *)v11->f0x20_64;
    do {
        v13 = v12->f0xc_32;
        if (v13 == 0) goto continue_b19;
        v14 = (void *)v12->f0x10_64;
        v15 = (uint64_t)v13 << 3;
        v16 = 0;
        do {
            v10 = ((struct s_1443230f0_39 *)(*(ptr_u *)(((char *)(v14)) + v16)));
            if (v10 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x9515e90a)   != 0) {
                    v3 = (struct s_144314fb0_1 *)v10->f0x30_64;
                    return sub_144314fb0(v1, v3);
                }
            }
            v16 = v16 + 8;
        } while (v15 != v16);
    continue_b19:
        v12 = (struct s_144324eb0_37 *)v12->f0x28_64;
    } while (v12 != NULL);
    v3 = NULL;
    return sub_144314fb0(v1, v3);
}

int8_t sub_144324fc0(struct s_144324fc0_0 *a1, uint32_t a2)
{
    struct s_142dae610_0 *v1;
    struct s_144314fb0_1 *v2;
    struct s_142c4f920_0 *v3;

    v1 = (struct s_142dae610_0 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
        v2 = (struct s_144314fb0_1 *)sub_142c4f920(v3, ((struct s_140067900_33 *)(sub_142dae610(v1))), a2, a1);
    }
    return sub_144314fb0(((struct s_142c3e400_36 *)(a1)), v2);
}

struct class_1465d3320 *sub_144325020(void)
{
    struct class_1465d3320 *v1;

    v1 = (struct class_1465d3320 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_1465d3320_vtbl *)((void *)&g_1465d3320));
    }
    return v1;
}

int8_t class_1465d3320__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0xb560d92c);
}

void *class_1465d3320__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb560d92c;
    return a2;
}

int32_t class_1465d3320__vf4(uint64_t a1, struct s_144325090_1 *a2)
{
    struct s_144325090_32 *v1;
    struct s_144325090_33 *v2;

    if (sub_144f96a30(a2->f0x80_64) != 0) {
        v1 = (struct s_144325090_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
        if (v1 == NULL) {
            return 0;
        }
        v2 = (struct s_144325090_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            if (v2->f0x1c00_64 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

struct class_1465c5450 *sub_1443250f0(void)
{
    struct class_1465c5450 *v1;

    v1 = (struct class_1465c5450 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c5450 *)(v1))->ctor();
    }
    return v1;
}

int8_t class_1465c5450__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0xda1371e5);
}

void *class_1465c5450__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xda1371e5;
    return a2;
}

int32_t class_1465c5450::vf4(struct s_14002dec0_36 *a2)
{
    struct s_144325150_32 *v1;
    struct s_144325150_33 *v2;
    struct s_144325150_34 *v3;
    struct s_144325150_35 *v4;
    struct s_144325150_38 *v5;
    struct s_144325150_39 *v6;
    uint32_t v7, v13, v18, v19, v20, v21;
    void *v8, *v14, *v17;
    uint64_t v9, v10, v15, v16;
    struct s_144325150_37 *v11;
    struct s_144325150_36 *v12;

    if (sub_144f96a30(a2->f0x80_64) == 0) {
        return 0;
    }
    v1 = (struct s_144325150_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144325150_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_142daf880(v2->f0x14_32, v2->f0x58_32) != 0), 0)) {
        return 0;
    }
    v3 = (struct s_144325150_34 *)sub_144f96a30(a2->f0x80_64);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144325150_35 *)v3->f0x18_64;
    if (v4 == NULL) {
        v5 = (struct s_144325150_38 *)v3->f0x10_64;
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_144325150_39 *)v5->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 == 0) goto continue_b21;
            v8 = (void *)v6->f0x10_64;
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                v11 = ((struct s_144325150_37 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                if (v11 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x9515e90a)   != 0) goto break_b23;
                }
                v10 = v10 + 8;
            } while (v9 != v10);
        continue_b21:
            v6 = (struct s_144325150_39 *)v6->f0x28_64;
            if (v6 == NULL) {
                return 0;
            }
        }
    } else {
        v12 = (struct s_144325150_36 *)v4->f0x20_64;
        for (;;) {
            v13 = v12->f0xc_32;
            if (v13 == 0) goto continue_b12;
            v14 = (void *)v12->f0x10_64;
            v15 = (uint64_t)v13 << 3;
            v16 = 0;
            do {
                v11 = ((struct s_144325150_37 *)(*(ptr_u *)(((char *)(v14)) + v16)));
                if (v11 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x9515e90a)   != 0) goto break_b23;
                }
                v16 = v16 + 8;
            } while (v15 != v16);
        continue_b12:
            v12 = (struct s_144325150_36 *)v12->f0x28_64;
            if (v12 == NULL) {
                return 0;
            }
        }
    }
break_b23:
    if ((v11->f0x20_8 & 0x10) == 0) {
        return 0;
    }
    v17 = (void *)v11->f0x58_64;
    if (v17 == NULL) {
        return 0;
    }
    v18 = this->f0x10_32;
    v19 = *(uint32_u *)v17;
    if (__builtin_expect(!!(v18 == 0), 0)) {
        v20 = v19;
    } else {
        if (v18 != v19) {
            return 0;
        }
        v20 = v18;
    }
    v21 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
    if (v20 != 3) {
        return v21;
    }
    if ((uint8_t)sub_144324eb0(a2) != 0) {
        return v21;
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140869ba0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/audio/audio_140127200.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_14050ee90.h"
#include "americas/src/sub_story/game/audio/audio_140869e30.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/audio/audio_14116f130.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/peds/peds_141307a90.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_1451d3b90.h"

void sub_140869ba0(struct class_1461da120 *a1)
{
    uint128_t v1;
    struct s_140869ba0_32 *v2;
    int32_t v3, v4;
    void *v5, *v19;
    struct s_140869ba0_33 *v6, *v8, *v10, *v12;
    int32_t v7, v14, v18;
    double v9, v13;
    struct s_140869ba0_34 *v11;
    struct class_146194cc0 *v15;
    struct s_140869ba0_35 *v16;
    bool v17;
    struct s_1414194c0_0 *v20;
    uint64_t v21;
    struct s_1411e2830_0 *v22;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[80];
    uint8_t local_a8[96];

    sub_140869e30(a1);
    if (__builtin_expect(!!((uint8_t)sub_140869de0(((void *)(a1->f0x78_64)), a1->f0x35c_32) == 0), 1)) {
        sub_140869da0(a1); return;
    }
    v1 = ((struct class_1461da120 *)(a1))->vf17();
    v2 = (struct s_140869ba0_32 *)a1->f0x338_64;
    v3 = a1->f0x384_32;
    v4 = v2->f0x28_16;
    if (v3 >= v4) {
        return;
    }
    v5 = (void *)v2->f0x20_64;
    v6 = (struct s_140869ba0_33 *)(uint64_t)(uint32_t)v3;
    v7 = v3;
    v8 = NULL;
    v9 = 0.0;
    for (;;) {
        v10 = (struct s_140869ba0_33 *)(uint64_t)(uint32_t)(uint64_t)v6;
        v11 = ((struct s_140869ba0_34 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v10 << 3))));
        if (v11->f0x4_32 != 30) goto continue_b9;
        v12 = (struct s_140869ba0_33 *)v11->f0x10_64;
        if (__builtin_expect(!!(v12 == NULL), 0)) {
            v10 = v12;
            goto continue_b9;
        }
        v13 = (double)v11->f0x0_f32;
        if (!(as_f64((uint64_t)v1) >= v13)) break;
        if (!((double)v12->f0x8_f32 + v13 > as_f64((uint64_t)v1))) {
            v10 = v12;
        } else {
            a1->f0x384_32 = (uint32_t)(uint64_t)v6;
            v7 = (uint32_t)(uint64_t)v10;
            v8 = v12;
            v10 = v12;
            v9 = as_f64((uint64_t)v1) - v13;
        }
    continue_b9:
        v14 = (uint32_t)(uint64_t)v6 + 1;
        if ((uint32_t)v4 == v14) {
            v6 = (struct s_140869ba0_33 *)(uint64_t)v14;
            v12 = v10;
            break;
        }
        v6 = (struct s_140869ba0_33 *)(uint64_t)v14;
    }
    if (v7 == a1->f0x388_32 || v8 == NULL) {
        return;
    }
    v15 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v16 = (struct s_140869ba0_35 *)v15->vt->vf9(v15, v5, v6, v12);
    if (!(v9 > 0.5)) {
        a1->f0x388_32 = a1->f0x384_32;
        return;
    }
    v17 = (int32_t)v16->f0x360_32 < 2;
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_118))->ctor_2(v8->f0x0_32, 0);
    v18 = f64_to_i64_trunc(v9 * 1000.0);
    v19 = (void *)sub_14100b8b0(((void *)(*(uint64_u *)&local_118[8])), ((void *)(__noarg)));
    sub_142a91b50(((struct s_142a91b50_0 *)(local_108)), 7, v18, v19, v8->f0x4_32, 0xb5ee7624);
    sub_141307a90(((struct s_140361f70_0 *)(local_108)), 1);
    sub_142a91960(((struct s_140036d30_32 *)(local_108)), 2);
    v20 = ((struct s_14050ee90_32 *)(*(ptr_u *)&g_14ab7eca0));
    sub_141419580(((struct s_141419580_0 *)(local_a8)), ((struct s_141419580_1 *)(local_108)));
    v21 = sub_141419460(v20, ((struct s_1400776a0_33 *)(local_a8)), v17);
    if (!v17) {
        a1->f0x2cc_32 = v21;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
    *(ptr_u *)local_118 = (void *)&g_1467165d0;
    v22 = ((struct class_1465018d0 *)(*(ptr_u *)&local_118[8]));
    if (v22 != NULL) {
        sub_1411e2830(v22);
    }
    a1->f0x388_32 = a1->f0x384_32;
    return;
}

void sub_140869da0(struct class_1461da120 *a1)
{
    uint32_t v1;

    v1 = a1->f0x2cc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_14116f130(((struct s_140122ce0_0 *)(*(uint64_u *)&g_14ab7eca0)), v1, 0);
        a1->f0x2cc_32 = 0;
        a1->f0x388_32 = 0xffffffff;
    }
    return;
}

int8_t sub_140869de0(void *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 != 5), 1)) {
        return 0;
    }
    v1 = *(uint64_u *)a1;
    if (__builtin_expect(!!(v1 == ((uint64_t)(sub_140127200(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)))))), 0)) {
        if (*(uint8_t *)&g_14abbe2e0 == 0) {
            v2 = sub_144f7b6a0();
            if ((uint8_t)v2 == 0) {
                return *(uint8_t *)&g_14abbe2e1 ^ 1;
            }
        }
    }
    return 0;
}

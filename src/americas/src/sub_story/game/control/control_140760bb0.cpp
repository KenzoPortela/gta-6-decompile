#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140760bb0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/task/ai_140548950.h"
#include "americas/src/sub_story/game/audio/audio_1405dfb20.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/task/ai_1453b87f0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

uint64_t class_146725b40::vf8(struct class_146696f80 *a2)
{
    struct s_140760bb0_32 *v1;
    uint128_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28;
    int8_t v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27;

    v1 = (struct s_140760bb0_32 *)this->f0x40_64;
    if (__builtin_expect(!!((uint8_t)sub_144ee2e60(v1, 28) != 0), 0)) {
        if ((uint8_t)sub_14529a9c0(v1->f0x5b4_32, 28) != 0) {
            return this->vt->vf14(this, 28);
        }
    }
    ((void (*)(FD_ANYARGS))sub_1453b87f0)(this, 0,   &v2);
    if (__builtin_expect(!!((f32_lessgreater(as_f32((uint32_t)v2), 0.0f) || f32_unordered(as_f32((uint32_t)v2), 0.0f)) && this->f0x334_8 != 255), 0)) {
        v3 = 0;
    } else {
        sub_140760fc0(this, 0);
        v3 = this->f0x334_8 == 255;
    }
    ((void (*)(FD_ANYARGS))sub_140760f90)(this, 0,   &v4);
    if ((f32_lessgreater(as_f32((uint32_t)v4), 0.0f) || f32_unordered(as_f32((uint32_t)v4), 0.0f)) && v3 == 0) {
        v5 = 0;
    } else {
        sub_140760ff0(this, 0);
        v5 = this->f0x334_8 == 255;
    }
    ((void (*)(FD_ANYARGS))sub_1453b87f0)(this, 1,   &v6);
    if (__builtin_expect(!!((f32_lessgreater(as_f32((uint32_t)v6), 0.0f) || f32_unordered(as_f32((uint32_t)v6), 0.0f)) && v5 == 0), 1)) {
        v7 = 0;
    } else {
        sub_140760fc0(this, 1);
        v7 = this->f0x334_8 == 255;
    }
    ((void (*)(FD_ANYARGS))sub_140760f90)(this, 1,   &v8);
    if (__builtin_expect(!!((f32_lessgreater(as_f32((uint32_t)v8), 0.0f) || f32_unordered(as_f32((uint32_t)v8), 0.0f)) && v7 == 0), 1)) {
        v9 = 0;
    } else {
        sub_140760ff0(this, 1);
        v9 = this->f0x334_8 == 255;
    }
    ((void (*)(FD_ANYARGS))sub_1453b87f0)(this, 2,   &v10);
    if (__builtin_expect(!!((f32_lessgreater(as_f32((uint32_t)v10), 0.0f) || f32_unordered(as_f32((uint32_t)v10), 0.0f)) && v9 == 0), 1)) {
        v11 = 0;
    } else {
        sub_140760fc0(this, 2);
        v11 = this->f0x334_8 == 255;
    }
    ((void (*)(FD_ANYARGS))sub_140760f90)(this, 2,   &v12);
    if (__builtin_expect(!!((f32_lessgreater(as_f32((uint32_t)v12), 0.0f) || f32_unordered(as_f32((uint32_t)v12), 0.0f)) && v11 == 0), 1)) {
        v13 = 0;
    } else {
        sub_140760ff0(this, 2);
        v13 = this->f0x334_8 == 255;
    }
    ((void (*)(FD_ANYARGS))sub_1453b87f0)(this, 3,   &v14);
    if (__builtin_expect(!!((f32_lessgreater(as_f32((uint32_t)v14), 0.0f) || f32_unordered(as_f32((uint32_t)v14), 0.0f)) && v13 == 0), 0)) {
        v15 = 0;
    } else {
        sub_140760fc0(this, 3);
        v15 = this->f0x334_8 == 255;
    }
    ((void (*)(FD_ANYARGS))sub_140760f90)(this, 3,   &v16);
    if (__builtin_expect(!!((f32_lessgreater(as_f32((uint32_t)v16), 0.0f) || f32_unordered(as_f32((uint32_t)v16), 0.0f)) && v15 == 0), 0)) {
        v17 = 0;
    } else {
        sub_140760ff0(this, 3);
        v17 = this->f0x334_8 == 255;
    }
    ((void (*)(FD_ANYARGS))sub_1453b87f0)(this, 4,   &v18);
    if (__builtin_expect(!!((f32_lessgreater(as_f32((uint32_t)v18), 0.0f) || f32_unordered(as_f32((uint32_t)v18), 0.0f)) && v17 == 0), 0)) {
        v19 = 0;
    } else {
        sub_140760fc0(this, 4);
        v19 = this->f0x334_8 == 255;
    }
    ((void (*)(FD_ANYARGS))sub_140760f90)(this, 4,   &v20);
    if (__builtin_expect(!!((f32_lessgreater(as_f32((uint32_t)v20), 0.0f) || f32_unordered(as_f32((uint32_t)v20), 0.0f)) && v19 == 0), 0)) {
        v21 = 0;
    } else {
        sub_140760ff0(this, 4);
        v21 = this->f0x334_8 == 255;
    }
    ((void (*)(FD_ANYARGS))sub_1453b87f0)(this, 5,   &v22);
    if (__builtin_expect(!!((f32_lessgreater(as_f32((uint32_t)v22), 0.0f) || f32_unordered(as_f32((uint32_t)v22), 0.0f)) && v21 == 0), 0)) {
        v23 = 0;
    } else {
        sub_140760fc0(this, 5);
        v23 = this->f0x334_8 == 255;
    }
    ((void (*)(FD_ANYARGS))sub_140760f90)(this, 5,   &v24);
    if (__builtin_expect(!!((f32_lessgreater(as_f32((uint32_t)v24), 0.0f) || f32_unordered(as_f32((uint32_t)v24), 0.0f)) && v23 == 0), 1)) {
        v25 = 0;
    } else {
        sub_140760ff0(this, 5);
        v25 = this->f0x334_8 == 255;
    }
    ((void (*)(FD_ANYARGS))sub_1453b87f0)(this, 6,   &v26);
    if (__builtin_expect(!!((f32_lessgreater(as_f32((uint32_t)v26), 0.0f) || f32_unordered(as_f32((uint32_t)v26), 0.0f)) && v25 == 0), 1)) {
        v27 = 0;
    } else {
        sub_140760fc0(this, 6);
        v27 = this->f0x334_8 == 255;
    }
    ((void (*)(FD_ANYARGS))sub_140760f90)(this, 6,   &v28);
    if ((!f32_lessgreater(as_f32((uint32_t)v28), 0.0f) && !f32_unordered(as_f32((uint32_t)v28), 0.0f)) || v27 != 0) {
        sub_140760ff0(this, 6);
    }
    return sub_140761020(this, a2);
}

void sub_140760f90(struct class_146725b40 *a1, uint64_t a2)
{
    return;
}

void sub_140760fc0(struct class_146725b40 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = a2;
    v2 = ((char *)((void *)a1)) + (v1 << 5);
    v3 = ((char *)(v2)) + 96;
    *(uint128_t *)v3 = 0;
    *(uint128_t *)(((char *)(v2)) + 80) = *(uint128_t *)v3;
    *(uint128_t *)(((char *)((void *)a1)) + (v1 << 4) + 528) = 0;
    return;
}

void sub_140760ff0(struct class_146725b40 *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = ((char *)((void *)a1)) + ((uint64_t)a2 << 5);
    v2 = ((char *)(v1)) + 320;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)(v1)) + 304) = *(uint128_t *)v2;
    return;
}

uint64_t sub_140761020(struct class_146725b40 *a1, struct s_144f64640_0 *a2)
{
    struct s_144ee2e80_0 *v1;
    void *v2, *v11;
    struct s_140761020_32 *v3;
    struct s_140761020_33 *v4;
    struct s_140761020_34 *v5;
    uint32_t v6;
    struct s_1453d8fb0_0 *v7, *v13;
    struct s_140761020_35 *v8;
    struct s_140761020_36 *v9;
    uint128_t v10, v12, v16, v18;
    struct s_140761020_42 *v14;
    struct s_140761020_43 *v15;
    struct s_140761020_44 *v17;
    struct s_140761020_45 *v19;
    struct s_140761020_37 *v20;
    struct s_140761020_39 *v21;
    struct s_140761020_40 *v22;
    struct s_140761020_41 *v23;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[32];

    v1 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v2 = (void *)a1->f0x18_64;
    v3 = (struct s_140761020_32 *)sub_144ee2e80(v1, v2, 3);
    v4 = (struct s_140761020_33 *)sub_144ee2e80(v1, v2, 4);
    local_80 = ((uint64_t)(sub_144ee2e80(v1, v2, 5)));
    v5 = (struct s_140761020_34 *)sub_144ee2e80(v1, v2, 6);
    if (__builtin_expect(!!((a1->f0x335_8 & 1) == 0), 0)) {
        local_88 = ((uint64_t)(sub_144ee2e80(v1, v2, 7)));
        local_90 = ((uint64_t)(sub_144ee2e80(v1, v2, 8)));
        local_98 = ((uint64_t)(sub_144ee2e80(v1, v2, 9)));
        local_a0 = ((uint64_t)(sub_144ee2e80(v1, v2, 10)));
    } else {
        local_a0 = 0;
        local_98 = 0;
        local_90 = 0;
        local_88 = 0;
    }
    if (__builtin_expect(!!(a1->f0x334_8 == 255), 0)) {
        v6 = 0;
    } else if ((uint8_t)sub_1405dfc10(a1, 0) == 0) {
        v6 = 0;
    } else {
        v7 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
        v8 = (struct s_140761020_35 *)sub_1453d8fb0(v7, 3);
        v9 = (struct s_140761020_36 *)sub_1453d8fb0(v7, 4);
        sub_144f64580(a2, v8->f0x20_32, local_78);
        v10 = *(uint128_t *)&local_78[16];
        v11 = (void *)local_80;
        v3->f0x2c_32 = 1;
        *(uint128_t *)(((char *)((void *)v3)) + 48) = v10;
        *(v256_u *)(((char *)(v11)) + 32) = *(v256_u *)local_78;
        sub_144f64580(a2, v9->f0x20_32, local_78);
        v4->f0x2c_32 = 1;
        v12 = *(uint128_t *)&local_78[16];
        *(uint128_t *)(((char *)((void *)v4)) + 48) = v12;
        *(v256_u *)(((char *)((void *)v5)) + 32) = *(v256_u *)local_78;
        if (__builtin_expect(!!((a1->f0x335_8 & 1) == 0), 0)) {
            v13 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
            v14 = (struct s_140761020_42 *)sub_1453d8fb0(v13, 7);
            v15 = (struct s_140761020_43 *)sub_1453d8fb0(v13, 8);
            sub_144f64580(a2, v14->f0x20_32, local_78);
            v16 = *(uint128_t *)&local_78[16];
            v17 = (struct s_140761020_44 *)local_88;
            v17->f0x2c_32 = 1;
            *(uint128_t *)(((char *)((void *)v17)) + 48) = v16;
            *(v256_u *)(local_98 + 32) = *(v256_u *)local_78;
            sub_144f64580(a2, v15->f0x20_32, local_78);
            v18 = *(uint128_t *)&local_78[16];
            v19 = (struct s_140761020_45 *)local_90;
            v19->f0x2c_32 = 1;
            *(uint128_t *)(((char *)((void *)v19)) + 48) = v18;
            *(v256_u *)(local_a0 + 32) = *(v256_u *)local_78;
        }
        v6 = 0x3f800000;
    }
    v20 = (struct s_140761020_37 *)local_80;
    v3->f0x5c_32 = v6;
    v4->f0x5c_32 = v6;
    v20->f0x5c_32 = v6;
    v5->f0x5c_32 = v6;
    if ((a1->f0x335_8 & 1) == 0) {
        v20 = (struct s_140761020_37 *)local_88;
        v21 = (struct s_140761020_39 *)local_90;
        v22 = (struct s_140761020_40 *)local_98;
        v20->f0x5c_32 = v6;
        v21->f0x5c_32 = v6;
        v23 = (struct s_140761020_41 *)local_a0;
        v22->f0x5c_32 = v6;
        v23->f0x5c_32 = v6;
    }
    return (uint64_t)v20;
}

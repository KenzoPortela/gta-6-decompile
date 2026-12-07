#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c71c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/scene/scene_140762580.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144e29dd0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"

void sub_141c71c10(struct s_141c71c10_0 *a1, struct s_141c71c10_1 *a2, struct class_1462e6510 *a3)
{
    uint32_t v1, v3, v4, v5, v40;
    struct s_141c71c10_32 *v2;
    uint64_t v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint128_t v8;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0xc_32 = v1;
    a1->f0x10_32 = 0xffffffff;
    v4 = a3->f0x34_32;
    if (__builtin_expect(!!((a2->f0x36_8 & 2) == 0), 0)) {
        v5 = v4 & 0xfffdffff;
    } else {
        v5 = v4 | 0x20000;
    }
    a3->f0x34_32 = v5;
    v6 = sub_141c72110(((struct s_1400016d0_33 *)(a2)));
    v7 = (uint32_t)v6 == 8;
    ((void (*)(FD_ANYARGS))sub_141c72100)((uint32_t)v6,   &v8);
    a3->f0x88_16 = f32_to_i64_trunc(as_f32((uint32_t)v8) * *(float_u *)(g_146159b30 + (v7 << 2)));
    sub_140762580(((struct s_1400016d0_33 *)(a3)), ((struct s_1400016d0_33 *)(a2)), 0xffff);
    VCALL(a2, 41)(a2, 1, 1, 6);
    a2->f0x96_8 = a2->f0x96_8 | 0x80;
    v9 = sub_144f4e390(((uint64_t)(a2)), 0);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(0, (uint32_t)v9, 0);
    v10 = sub_144f4e390(((uint64_t)(a2)), 1);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(1, (uint32_t)v10, 0);
    v11 = sub_144f4e390(((uint64_t)(a2)), 2);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(2, (uint32_t)v11, 0);
    v12 = sub_144f4e390(((uint64_t)(a2)), 3);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(3, (uint32_t)v12, 0);
    v13 = sub_144f4e390(((uint64_t)(a2)), 4);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(4, (uint32_t)v13, 0);
    v14 = sub_144f4e390(((uint64_t)(a2)), 5);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(5, (uint32_t)v14, 0);
    v15 = sub_144f4e390(((uint64_t)(a2)), 6);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(6, (uint32_t)v15, 0);
    v16 = sub_144f4e390(((uint64_t)(a2)), 7);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(7, (uint32_t)v16, 0);
    v17 = sub_144f4e390(((uint64_t)(a2)), 8);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(8, (uint32_t)v17, 0);
    v18 = sub_144f4e390(((uint64_t)(a2)), 9);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(9, (uint32_t)v18, 0);
    v19 = sub_144f4e390(((uint64_t)(a2)), 10);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(10, (uint32_t)v19, 0);
    v20 = sub_144f4e390(((uint64_t)(a2)), 11);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(11, (uint32_t)v20, 0);
    v21 = sub_144f4e390(((uint64_t)(a2)), 12);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(12, (uint32_t)v21, 0);
    v22 = sub_144f4e390(((uint64_t)(a2)), 13);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(13, (uint32_t)v22, 0);
    v23 = sub_144f4e390(((uint64_t)(a2)), 14);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(14, (uint32_t)v23, 0);
    v24 = sub_144f4e390(((uint64_t)(a2)), 15);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(15, (uint32_t)v24, 0);
    v25 = sub_144f4e390(((uint64_t)(a2)), 16);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(16, (uint32_t)v25, 0);
    v26 = sub_144f4e390(((uint64_t)(a2)), 17);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(17, (uint32_t)v26, 0);
    v27 = sub_144f4e390(((uint64_t)(a2)), 18);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(18, (uint32_t)v27, 0);
    v28 = sub_144f4e390(((uint64_t)(a2)), 19);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(19, (uint32_t)v28, 0);
    v29 = sub_144f4e390(((uint64_t)(a2)), 20);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(20, (uint32_t)v29, 0);
    v30 = sub_144f4e390(((uint64_t)(a2)), 21);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(21, (uint32_t)v30, 0);
    v31 = sub_144f4e390(((uint64_t)(a2)), 22);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(22, (uint32_t)v31, 0);
    v32 = sub_144f4e390(((uint64_t)(a2)), 23);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(23, (uint32_t)v32, 0);
    v33 = sub_144f4e390(((uint64_t)(a2)), 24);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(24, (uint32_t)v33, 0);
    v34 = sub_144f4e390(((uint64_t)(a2)), 25);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(25, (uint32_t)v34, 0);
    v35 = sub_144f4e390(((uint64_t)(a2)), 26);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(26, (uint32_t)v35, 0);
    v36 = sub_144f4e390(((uint64_t)(a2)), 27);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(27, (uint32_t)v36, 0);
    v37 = sub_144f4e390(((uint64_t)(a2)), 28);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(28, (uint32_t)v37, 0);
    v38 = sub_144f4e390(((uint64_t)(a2)), 29);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(29, (uint32_t)v38, 0);
    v39 = sub_144f4e390(((uint64_t)(a2)), 30);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(30, (uint32_t)v39, 0);
    v40 = (a3->f0xb0_32 & 0xffefffff) | (a2->f0xb0_32 & 0x100000);
    a3->f0xb0_32 = v40;
    a3->f0xb0_32 = (v40 & 0xfff7ffff) | (a2->f0xb0_32 & 0x80000);
    return;
}

void sub_141c72100(uint64_t a1)
{
    return;
}

int32_t sub_141c72110(struct s_141c72110_0 *a1)
{
    struct s_141c72110_32 *v1;
    uint64_t v2;
    void *v3;
    uint128_t v4;
    uint32_t v5, v6;

    v1 = (struct s_141c72110_32 *)a1->f0x20_64;
    v2 = v1->f0x50_64;
    if ((v2 >> 25) & 1) {
        return 6;
    }
    if ((uint8_t)sub_144e29dd0(a1) != 0) {
        return 4;
    }
    if ((uint8_t)sub_1451f9a70(v2) != 0) {
        return 3;
    }
    if ((v1->f0x9a_8 & 0x7f) == 3) {
        return 5;
    }
    if (sub_144e8f430(((char *)((void *)v1)) + 16, *(uint32_u *)&g_149e5822c) != 0) {
        return 2;
    }
    v3 = (void *)sub_144e3bfa0(a1);
    if ((uint8_t)sub_144e8f490(v3, *(uint32_u *)&g_1492d79dc) != 0) {
        if (*(uint8_t *)&g_147c1efc0 != 0) {
            return 8;
        }
        ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)a1,   &v4);
        if (as_f32((uint32_t)v4) > 0.5f) {
            return 8;
        }
    }
    if ((uint8_t)sub_144e8f490(v3, *(uint32_u *)&g_14999ee54) != 0) {
        v5 = 9;
    } else if ((~a1->f0xa4_32 & 0x7ffe) == 0) {
        v5 = 1;
    } else {
        v6 = a1->f0xa0_32;
        v5 = (uint8_t)sub_144d9d7a0((uint16_t)v6, v6 >> 16) ^ 1;
    }
    return v5;
}

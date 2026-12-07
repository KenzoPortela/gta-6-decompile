#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206dad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"

uint64_t sub_14206dad0(struct s_14206dad0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_1452eb880_0 *v2;
    struct s_14206dad0_34 *v3;
    uint16_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v26;
    uint64_t v18, v19, v20, v21, v22, v23, v24, v25, v27;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1452eb880_0 *)sub_14515d910(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(ptr_u *)(sub_144e25990(v1) + 24);
    v4 = (uint16_t)sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 60));
    v5 = (uint16_t)sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 62));
    v6 = (uint16_t)sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 64));
    v7 = (uint16_t)sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 66));
    v8 = (uint16_t)sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 68));
    v9 = (uint16_t)sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 70));
    v10 = (uint16_t)sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 72));
    v11 = (uint16_t)sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 74));
    v12 = (uint16_t)sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 76));
    v13 = (uint16_t)sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 78));
    v14 = (uint16_t)sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 80));
    v15 = (uint16_t)sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 82));
    v16 = (uint16_t)sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 84));
    v17 = (uint16_t)sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 86));
    v18 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 88));
    v19 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 90));
    v20 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 92));
    v21 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 94));
    v22 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 96));
    v23 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 98));
    v24 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 100));
    v25 = sub_140193d70(v3, a2, 1);
    if ((uint16_t)v25 == 0xffff) {
        v26 = 0xffff;
    } else {
        v26 = *(uint16_u *)(*(uint64_u *)(v3->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v25 * 5) << 4) + 72);
    }
    if (v26 == v4) {
        v27 = 30;
    } else if (v26 == v5) {
        v27 = 31;
    } else if (v26 == v6) {
        v27 = 32;
    } else if (v26 == v7) {
        v27 = 33;
    } else if (v26 == v8) {
        v27 = 34;
    } else if (v26 == v9) {
        v27 = 35;
    } else if (v26 == v10) {
        v27 = 36;
    } else if (v26 == v11) {
        v27 = 37;
    } else if (v26 == v12) {
        v27 = 38;
    } else if (v26 == v13) {
        v27 = 39;
    } else if (v26 == v14) {
        v27 = 40;
    } else if (v26 == v15) {
        v27 = 41;
    } else if (v26 == v16) {
        v27 = 42;
    } else if (v26 == v17) {
        v27 = 43;
    } else if (v26 == (uint16_t)v18) {
        v27 = 44;
    } else if (v26 == (uint16_t)v19) {
        v27 = 45;
    } else if (v26 == (uint16_t)v20) {
        v27 = 46;
    } else if (v26 == (uint16_t)v21) {
        v27 = 47;
    } else if (v26 == (uint16_t)v22) {
        v27 = 48;
    } else if (v26 == (uint16_t)v23) {
        v27 = 49;
    } else {
        if (v26 != (uint16_t)v24) {
            return 0;
        }
        v27 = 50;
    }
    return sub_1452eb880(v2, v27);
}

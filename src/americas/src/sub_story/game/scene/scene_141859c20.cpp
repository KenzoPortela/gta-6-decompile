#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141859c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_1415869c0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/task/ai_145501700.h"

void class_1465aac30::vf31()
{
    struct s_141859c20_32 *v1;
    struct s_145501700_0 *v2;

    v1 = (struct s_141859c20_32 *)sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
    if (sub_1453df200(v1->f0x30_8) != 0) {
        v2 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6820));
        if (v2 != NULL) {
            sub_145501700(v2, v1, 0.0, 1);
        }
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
        sub_141859d00(this, 0);
        sub_141859d00(this, 1);
        sub_141859d00(this, 2);
        sub_141859d00(this, 3);
        sub_141859d00(this, 4);
        sub_141859d00(this, 5);
        sub_141859d00(this, 6);
    }
    this->f0x537_64 = 0;
    this->f0x530_64 = 0;
    this->vt->vf1(this);
    sub_141587290(this);
    sub_1415878b0(this); return;
}

void sub_141859d00(struct class_1465aac30 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v11, v13;
    struct s_141859d00_32 *v3;
    struct s_144f3ec20_0 *v7, *v10;
    struct s_141859e20_1 *v9;
    struct s_144f3ef00_1 *v12;

    v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 2) + 1344);
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    if (v3->f0x0_64 != 0) {
                        return;
                    }
                }
            }
        }
    }
    v6 = a2 - 1;
    if (v6 > 5) {
        return;
    }
    switch ((uint64_t)v6) {
    case 0:
        v7 = (struct s_144f3ec20_0 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        v8 = 1;
        v9 = (struct s_141859e20_1 *)sub_144f3ec20(v7, v8);
        if (v9 != NULL) {
            sub_141859e20(a1, v9, a2); return;
        }
        return;
    case 1:
        v10 = (struct s_144f3ec20_0 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        v11 = 0;
        v9 = (struct s_141859e20_1 *)sub_144f3ec20(v10, v11);
        if (v9 != NULL) {
            sub_141859e20(a1, v9, a2); return;
        }
        return;
    case 2:
        return;
    case 3:
        v12 = (struct s_144f3ef00_1 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        v13 = 0x6378d9b9;
        break;
    case 4:
        v12 = (struct s_144f3ef00_1 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        v13 = 0x831e3be5;
        break;
    case 5:
        v12 = (struct s_144f3ef00_1 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        v13 = 0xe7d84dd3;
        break;
    default:
        __unreachable();
    }
    v9 = (struct s_141859e20_1 *)sub_1404cdb40(v12, v13);
    if (v9 != NULL) {
        sub_141859e20(a1, v9, a2); return;
    }
    return;
}

void sub_141859e20(struct s_141859e20_0 *a1, struct s_141859e20_1 *a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6, v11;
    struct s_141859e20_0 *v4;
    uint8_t v7, v8;
    struct s_145501700_0 *v9;
    struct s_141859e20_32 *v10;

    v1 = (uint64_t)a1 + ((uint64_t)a3 << 2) + 1344;
    v2 = *(uint32_u *)v1;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct class_1465aac30 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    if (v4->f0x0_64 != 0) {
                        return;
                    }
                }
            }
        }
    }
    v7 = a2->f0x30_8;
    if (v7 != 4) {
        v8 = v7;
    } else {
        v8 = 4;
        if (sub_1453df200(4) != 0) {
            v9 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1499fc918));
            if (v9 != NULL) {
                sub_145501700(v9, a2, 0.0, 1);
                v8 = a2->f0x30_8;
            }
        }
    }
    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
    v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    *(uint32_u *)v1 = (((uint32_t)v8 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142076c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140167e60.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

void sub_142076c50(struct s_142076c50_0 *a1, struct s_142076c50_1 *a2)
{
    uint8_t v1, v5;
    struct s_142076c50_32 *v2;
    void *v3, *v6;
    uint32_t v4;
    struct s_142076c50_33 *v7;
    struct s_142076c50_34 *v8;

    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x27c_32 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v5 = a2->f0x30_8;
    if (v5 == 3) {
        v6 = v3 + 256;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 8;
    } else {
        if (v5 != 2) {
            return;
        }
        v7 = (struct s_142076c50_33 *)sub_144ec8c40(a2->f0x9c_32);
        if (v7 != NULL) {
            v7->f0x10_8 = v7->f0x10_8 & 0xfb;
        }
        a1->f0x306_8 = a1->f0x306_8 | 0x10;
        class_14633e180__vf59_off1((struct class_1462e6510 *)v3);
        v8 = (struct s_142076c50_34 *)sub_144e34260(*(uint32_u *)(v3 + 156));
        if (v8 != NULL) {
            v8->f0x64_8 = 255;
        }
    }
    return;
}

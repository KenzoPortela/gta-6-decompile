#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b25e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_141aa3d70.h"
#include "americas/src/sub_story/game/animation/animation_1426f36e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

uint64_t sub_1431b25e0(struct s_1431b25e0_0 *a1)
{
    a1->f0x234_64 = 0x1ffff00000000;
    return 0x1ffff00000000;
}

int8_t sub_1431b2600(struct s_1431b2600_0 *a1, struct s_1431b2600_1 *a2)
{
    uint32_t v1, v2, v3, v5, v6, v9;
    struct s_1431b2600_32 *v4;
    void *v7;
    uint64_t v8;
    struct s_14044cb70_0 *v10;
    struct s_1450caf90_0 *v11;
    struct s_1431b2600_33 *v12;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x234_32;
    if (v1 == 0) {
        return 0;
    }
    if (v1 != 1) {
        return 1;
    }
    v2 = a2->f0x10_32;
    if (v2 == 373 || v2 == 582) {
        sub_1431b25e0(((struct s_1403187b0_37 *)(a1)));
        return 0;
    }
    v3 = a1->f0x238_32;
    if (v3 == 0x1ffff) {
        sub_1431b25e0(((struct s_1403187b0_37 *)(a1)));
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        sub_1431b25e0(((struct s_1403187b0_37 *)(a1)));
        return 0;
    }
    if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = (uint64_t)v7 + v5 * v4->f0x8_32 + 156;
            v9 = *(uint32_u *)v8;
            v10 = (struct s_14044cb70_0 *)sub_144da10f0(v9);
            if (v10 != NULL) {
                if (sub_144fdf400(v9) != 0) {
                    a1->f0x234_32 = 2;
                    v11 = (struct s_1450caf90_0 *)sub_14044cb70(v10);
                    v12 = (struct s_1431b2600_33 *)sub_140871a00();
                    ((struct class_1462239f0 *)((struct class_1462239f0 *)v12))->ctor(a2, a1->f0x78_64, v11);
                    v12->f0xfc_8 = 1;
                    sub_140871790(*(uint32_u *)v8, v12);
                    return 1;
                }
            }
        }
    }
    sub_1431b25e0(((struct s_1403187b0_37 *)(a1)));
    return 0;
}

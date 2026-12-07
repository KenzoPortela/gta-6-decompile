#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403d8cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad0590.h"
#include "americas/src/sub_story/game/animation/animation_1418e49b0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_14363ea60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

uint64_t class_1465c63e0::vf6()
{
    uint64_t v1;

    v1 = sub_1403d8ce0(this);
    if ((uint8_t)v1 != 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140992c50)(((struct class_146377330 *)(this)))));
    }
    return   v1;
}

int8_t sub_1403d8ce0(struct class_1465c63e0 *a1)
{
    uint32_t v1, v2, v3;
    struct s_1403d8ce0_33 *v4, *v6;
    struct s_14363ea60_0 *v5;
    struct s_1431fdf10_0 *v7;
    uint8_t v8;
    uint32_t local_24;

    v1 = a1->f0x28_32;
    if (v1 != 0) {
        v2 = a1->f0x2c_32;
        if (v2 == 0 || v2 == a1->f0x30_32) {
            return 0;
        }
        v3 = *(uint32_u *)(((char *)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64))))) + 156);
        v4 = (struct s_1403d8ce0_33 *)sub_144d9f7c0(v3);
        if (v4 != NULL) {
            v5 = (struct s_14363ea60_0 *)v4->f0x6e68_64;
            if (v5 == NULL) {
                return *(uint32_u *)&g_14abbef40 >= v1;
            }
            ((void (*)(FD_ANYARGS))sub_140ad0590)(v5, &local_24,   &v6);
            if (local_24 != 0xb65cba9d) {
                v4 = v6;
                return *(uint32_u *)&g_14abbef40 >= v1;
            }
            v7 = (struct s_1431fdf10_0 *)v4->f0x63c0_64;
            if (v7 == NULL) {
                return 0;
            }
            if (sub_1431fdf10(v7) != 0) {
                return 0;
            }
            a1->f0x28_32 = *(uint32_u *)(a1->f0x20_64 + 8) + *(uint32_u *)&g_14abbef40;
            return 0;
        }
        v8 = 0;
    } else {
        v8 = 0;
    }
    return v8;
}

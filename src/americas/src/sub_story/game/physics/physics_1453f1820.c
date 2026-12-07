#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f1820.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14031ed60.h"
#include "americas/src/sub_story/game/animation/animation_1420b73c0.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a930.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

uint64_t sub_1453f1820(struct s_1453f1820_0 *a1)
{
    struct s_1453f1820_32 *v1;
    uint8_t v2;
    uint32_t v3, v7;
    void *v4, *v9;
    uint64_t v5, v6, v8;

    v1 = (struct s_1453f1820_32 *)sub_145073c10();
    v2 = v1->f0xc26_8;
    if (v2 != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = *(uint32_u *)&g_14ab83d24;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_14ab83d28;
        v5 = 4;
        v6 = 0;
        v7 = v3;
        do {
            if (*(uint32_u *)(v4 + v5) != 0) {
                sub_144e6a930(a1, (uint32_t)v6, 7, 0);
                v7 = *(uint32_u *)&g_14ab83d24;
                v4 = *(ptr_u *)&g_14ab83d28;
            }
            v6 = v6 + 1;
            v5 = v5 + 784;
        } while (v6 < v7);
    }
    v8 = a1->f0x40_64;
    v9 = (void *)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    if (v8 != 0) {
        ((fn_t)v8)(v9);
    }
    if (v9 != NULL) {
        *(ptr_u *)v9 = (void *)&g_14ab83b80;
    }
    a1->f0x30_64 = (uint64_t)sub_1420b73c0;
    a1->f0x38_64 = (uint64_t)sub_1401167b0;
    a1->f0x40_64 = (uint64_t)sub_140004380;
    return (uint64_t)sub_1420b73c0;
}

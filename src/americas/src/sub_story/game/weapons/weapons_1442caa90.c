#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442caa90.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/network/network_1414d6ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void *sub_1442caa90(uint64_t a1, void *a2, struct s_144e6e530_1 *a3)
{
    sub_1442caae0(a2, a3);
    return a2;
}

int8_t class_1465d7610__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0x8ec2698e);
}

void *class_1465d7610__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8ec2698e;
    return a2;
}

void sub_1442caae0(void *a1, struct s_144e6e530_1 *a2)
{
    sub_1442caaf0(a1, a2); return;
}

void sub_1442caaf0(void *a1, struct s_144e6e530_1 *a2)
{
    uint32_t v1, v2;
    struct s_1442caaf0_32 *v3;
    uint64_t v4;
    struct class_146600350 *v5;

    v1 = *(uint32_u *)&g_149aa4064;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_149aa4068;
    v4 = (uint64_t)v1 << 5;
    for (;;) {
        v5 = (struct class_146600350 *)v3->f0x18_64;
        if (v5 == NULL) break;
        if ((uint8_t)sub_14519fae0(v5, a2) != 0) break;
        if (v4 == 32) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v3 = (void *)v3 + 32;
        v4 = v4 - 32;
    }
    v2 = v3->f0x8_32;
    *(uint32_u *)a1 = v2;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442c9da0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_1402b5680.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442c9d90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void *sub_1442c9da0(uint64_t a1, void *a2, struct s_144e6e530_1 *a3)
{
    sub_1442c9e60(a2, a3);
    return a2;
}

int8_t class_1465cd690::vf4(uint64_t a2, void *a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_1c;

    v1 = ((char *)(a3)) + (uint64_t)*(uint32_u *)a3 * 2520 + 16;
    this->vt->vf1(this, &local_1c, a2);
    v2 = local_1c;
    if (this->f0x8_8 != 1 || (v2 != 0x2751a740 && v2 != 0xce7f7450)) {
        v3 = v2;
    } else {
        sub_1402b5680(((struct s_1401a3360_32 *)(v1)), 0xce7f7450);
        v3 = 0x2751a740;
    }
    return sub_1402b5680(((struct s_1401a3360_32 *)(v1)), v3);
}

int8_t class_1465cd690__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0x5c25032e);
}

void *class_1465cd690__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5c25032e;
    return a2;
}

void sub_1442c9e60(void *a1, struct s_144e6e530_1 *a2)
{
    struct s_1442c9e60_32 *v1;
    uint32_t v2;

    v1 = (struct s_1442c9e60_32 *)sub_1415c62f0(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}

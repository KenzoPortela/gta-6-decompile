#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a87e80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/scene/DeepOcean.h"
#include "americas/src/sub_story/game/scene/scene_142e66100.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145a87e80(void *a1)
{
    uint64_t v1;
    struct s_144079490_0 *v2;

    if (*(uint16_u *)&g_14a4bc018 != 0) {
        return;
    }
    v1 = *(uint64_u *)&g_14a4bc010;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(ptr_u *)&g_14abcd240;
    *(uint64_u *)&g_14a4bc010 = 0;
    *(uint32_u *)&g_14a4bc018 = 0;
    sub_145a87ee0(v2, a1); return;
}

void sub_145a87ee0(struct s_144079490_0 *a1, void *a2)
{
    sub_141795170(a1, a2, "meta", sub_145a87f20(), &g_14a4bc010);
    return;
}

struct class_14659e650 *sub_145a87f20(void)
{
    return *(ptr_u *)&g_146a44e40;
}

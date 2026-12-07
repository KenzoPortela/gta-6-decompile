#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e26db0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14151ffc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146559a70 *sub_143e26db0(void)
{
    struct class_146559a70 *v1;

    v1 = (struct class_146559a70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146559a70 *)(v1))->ctor();
    }
    return v1;
}

void sub_143e26de0(uint64_t a1, struct class_146559a70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559a70 *)(a2))->ctor(); return;
}

struct class_146559a70 *class_146559a70::ctor()
{
    this->vt = ((struct class_146559a70_vtbl *)((void *)&g_146559a70));
    this->f0x8_8 = 0;
    this->f0xc_32 = 0;
    return this;
}

struct class_14659e650 *class_146559a70__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c50e50));
}

struct class_146559a70 *class_146559a70::vf3()
{
    struct class_146559a70 *v1;

    v1 = (struct class_146559a70 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_146559a70_vtbl *)((void *)&g_146559a70));
        v1->f0x8_64 = this->f0x8_64;
    }
    return v1;
}

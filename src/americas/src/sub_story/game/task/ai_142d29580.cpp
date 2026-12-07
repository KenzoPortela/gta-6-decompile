#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d29580.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/peds/peds_141a7c350.h"
#include "americas/src/sub_story/game/task/ai_142d294f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14636c260 *class_146375fb0::vf1()
{
    struct class_14636c260 *v1;

    v1 = (struct class_14636c260 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636c260 *)(v1))->ctor(this);
    }
    return v1;
}

int8_t class_146375fb0__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x9057b66a && a2 != 0xbf09ccc4 && a2 != 0xc50e01dd) {
        v1 = (a2 == 0x1b4761f9) | (a2 == 0x99a7c34c);
    }
    return v1;
}

void *class_146375fb0__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9057b66a;
    return a2;
}

struct class_14659e650 *class_146375fb0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a14460));
}

struct class_14636c260 *class_14636c260::ctor(struct class_146375fb0 *a2)
{
    ((struct class_14636bde0 *)((struct class_14636bde0 *)this))->ctor(((struct class_1466e5550 *)(a2)));
    this->vt = ((struct class_14636c260_vtbl *)((void *)&g_14636c260));
    this->f0x10_32 = 0;
    return this;
}

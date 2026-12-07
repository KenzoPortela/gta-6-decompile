#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459739a0.h"
#include "americas/src/sub_story/game/task/ai_1442f8330.h"

void sub_1459739a0(uint64_t a1, struct class_1465ca280 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca280 *)(a2))->ctor(); return;
}

struct class_1465ca280 *class_1465ca280::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ca280_vtbl *)((void *)&g_1465ca280));
    this->f0x10_8 = 0;
    return this;
}

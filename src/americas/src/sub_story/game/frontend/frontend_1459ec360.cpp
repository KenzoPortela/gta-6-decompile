#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ec360.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144cacd20.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_1459ec360(uint64_t a1, struct class_14671a298 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a298 *)(a2))->ctor(); return;
}

struct class_14671a298 *class_14671a298::ctor()
{
    this->vt = ((struct class_14671a298_vtbl *)((void *)&g_14671a298));
    this->f0x8_64 = (uint64_t)&g_146720420;
    this->f0x10_32 = 0;
    this->f0x18_8 = 0;
    return this;
}

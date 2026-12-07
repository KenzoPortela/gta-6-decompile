#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145947370.h"
#include "americas/src/sub_story/game/script/script_144cab9f0.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_145947370(uint64_t a1, struct class_14671a6f8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a6f8 *)(a2))->ctor(); return;
}

struct class_14671a6f8 *class_14671a6f8::ctor()
{
    this->vt = ((struct class_14671a6f8_vtbl *)((void *)&g_14671a6f8));
    this->f0x8_64 = 0;
    return this;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599d350.h"
#include "americas/src/sub_story/game/animation/animation_14314f900.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_14599d350(uint64_t a1, struct class_14671a720 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a720 *)(a2))->ctor(); return;
}

struct class_14671a720 *class_14671a720::ctor()
{
    this->vt = ((struct class_14671a720_vtbl *)((void *)&g_14671a720));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return this;
}

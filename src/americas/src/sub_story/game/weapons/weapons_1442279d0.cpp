#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442279d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442263b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465b8440 *class_1465b8440::deleting_dtor(uint32_t a2)
{
    ((struct class_1465bda60 *)((struct class_1465bda60 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

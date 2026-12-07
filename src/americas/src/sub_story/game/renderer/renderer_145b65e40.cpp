#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b65e40.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141817bb0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461aa390 *class_1461aa390::deleting_dtor(uint32_t a2)
{
    sub_141d82410(((void *)(this->f0x40_64)), this->f0x4a_16);
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

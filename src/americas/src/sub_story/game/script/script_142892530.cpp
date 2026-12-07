#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142892530.h"
#include "americas/src/sub_story/game/script/script_1428920d0.h"
#include "americas/src/sub_story/game/script/script_142892180.h"
#include "americas/src/sub_story/game/script/script_1428924c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fc390 *class_1462fc390::deleting_dtor(uint32_t a2)
{
    ((struct class_1463a7e00 *)((struct class_1463a7e00 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

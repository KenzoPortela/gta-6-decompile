#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457dc9b0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141cf8bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1457dc9e0.h"

struct class_14654f330 *class_14654f330::deleting_dtor(uint32_t a2)
{
    ((struct class_14654d990 *)((struct class_14654d990 *)this))->dtor_2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}

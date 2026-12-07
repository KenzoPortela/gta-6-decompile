#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db1f10.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/network/network_141df4b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459cc760.h"

struct class_14654d080 *class_14654d080::deleting_dtor(uint32_t a2)
{
    ((struct class_14654da30 *)((struct class_14654da30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

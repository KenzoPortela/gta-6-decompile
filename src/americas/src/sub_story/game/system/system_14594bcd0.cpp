#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14594bcd0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14594bd00.h"

struct class_1465b52b0 *class_1465b52b0::deleting_dtor(uint32_t a2)
{
    ((struct class_146187af0 *)((struct class_146187af0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

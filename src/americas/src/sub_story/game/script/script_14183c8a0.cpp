#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183c8a0.h"
#include "americas/src/sub_story/game/script/script_14183c700.h"
#include "americas/src/sub_story/game/script/script_14183c8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14631ea70 *class_14631ea70::deleting_dtor(uint32_t a2)
{
    sub_14183c8d0(((struct class_14631fba0 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

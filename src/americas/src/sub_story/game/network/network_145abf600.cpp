#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abf600.h"
#include "americas/src/sub_story/game/network/network_141d29b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146726960 *sub_145abf600(void)
{
    struct class_146726960 *v1;

    v1 = (struct class_146726960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146726960 *)(v1))->ctor();
    }
    return v1;
}

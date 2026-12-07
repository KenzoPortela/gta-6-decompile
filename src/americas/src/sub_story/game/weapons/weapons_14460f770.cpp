#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14460f770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7b00.h"

struct class_146643020 *sub_14460f770(void)
{
    struct class_146643020 *v1;

    v1 = (struct class_146643020 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146643020 *)(v1))->ctor();
    }
    return v1;
}

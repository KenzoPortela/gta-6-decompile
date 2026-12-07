#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14460bcd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14599d1d0.h"

struct class_146643eb0 *sub_14460bcd0(void)
{
    struct class_146643eb0 *v1;

    v1 = (struct class_146643eb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146643eb0 *)(v1))->ctor();
    }
    return v1;
}

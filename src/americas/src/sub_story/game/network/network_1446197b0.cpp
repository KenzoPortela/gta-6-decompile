#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1446197b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145ab7000.h"

struct class_146640580 *sub_1446197b0(void)
{
    struct class_146640580 *v1;

    v1 = (struct class_146640580 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        ((struct class_146640580 *)(v1))->ctor();
    }
    return v1;
}

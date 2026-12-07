#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448b7090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b92fe0.h"

struct class_146693110 *sub_1448b7090(void)
{
    struct class_146693110 *v1;

    v1 = (struct class_146693110 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 16);
    if (v1 != NULL) {
        ((struct class_146693110 *)(v1))->ctor();
    }
    return v1;
}

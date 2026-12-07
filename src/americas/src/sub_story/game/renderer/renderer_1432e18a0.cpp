#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432e18a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14599c950.h"

struct class_1463e0ac0 *sub_1432e18a0(void)
{
    struct class_1463e0ac0 *v1;

    v1 = (struct class_1463e0ac0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e0ac0 *)(v1))->ctor();
    }
    return v1;
}

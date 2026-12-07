#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431b94a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e08b0.h"

struct class_1463d72c0 *sub_1431b94a0(void)
{
    struct class_1463d72c0 *v1;

    v1 = (struct class_1463d72c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463d72c0 *)(v1))->ctor();
    }
    return v1;
}

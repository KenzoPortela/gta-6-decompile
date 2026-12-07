#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442ae8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa6510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459872f0.h"

struct class_1465d1020 *sub_1442ae8f0(void)
{
    struct class_1465d1020 *v1;

    v1 = (struct class_1465d1020 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465d1020 *)(v1))->ctor();
    }
    return v1;
}

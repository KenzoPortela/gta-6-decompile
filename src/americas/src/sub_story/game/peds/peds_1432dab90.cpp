#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432dab90.h"
#include "americas/src/sub_story/game/peds/peds_141d8e0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1fe50.h"

struct class_1463e2580 *sub_1432dab90(void)
{
    struct class_1463e2580 *v1;

    v1 = (struct class_1463e2580 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e2580 *)(v1))->ctor();
    }
    return v1;
}

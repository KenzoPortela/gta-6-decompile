#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442d3320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459d3d90.h"

struct class_1465ccd00 *sub_1442d3320(void)
{
    struct class_1465ccd00 *v1;

    v1 = (struct class_1465ccd00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465ccd00 *)(v1))->ctor();
    }
    return v1;
}

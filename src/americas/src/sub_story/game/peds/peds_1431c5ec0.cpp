#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c5ec0.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14599c7c0.h"

struct class_1463d3650 *sub_1431c5ec0(void)
{
    struct class_1463d3650 *v1;

    v1 = (struct class_1463d3650 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463d3650 *)(v1))->ctor();
    }
    return v1;
}

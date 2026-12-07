#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431ba3f0.h"
#include "americas/src/sub_story/game/peds/peds_142002a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14599c710.h"

struct class_1463d7100 *sub_1431ba3f0(void)
{
    struct class_1463d7100 *v1;

    v1 = (struct class_1463d7100 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463d7100 *)(v1))->ctor();
    }
    return v1;
}

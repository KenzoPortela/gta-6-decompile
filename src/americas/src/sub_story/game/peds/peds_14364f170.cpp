#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364f170.h"
#include "americas/src/sub_story/game/camera/camera_14203d900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459d3940.h"

struct class_14647c110 *sub_14364f170(void)
{
    struct class_14647c110 *v1;

    v1 = (struct class_14647c110 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647c110 *)(v1))->ctor();
    }
    return v1;
}

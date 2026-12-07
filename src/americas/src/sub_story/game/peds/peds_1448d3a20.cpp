#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448d3a20.h"
#include "americas/src/sub_story/game/peds/peds_1448d3970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145987540.h"

struct class_14668d018 *sub_1448d3a20(void)
{
    struct class_14668d018 *v1;

    v1 = (struct class_14668d018 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14668d018 *)(v1))->ctor();
    }
    return v1;
}

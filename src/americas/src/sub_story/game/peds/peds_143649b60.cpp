#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143649b60.h"
#include "americas/src/sub_story/game/peds/peds_140657000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145987280.h"

struct class_14647d310 *sub_143649b60(void)
{
    struct class_14647d310 *v1;

    v1 = (struct class_14647d310 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647d310 *)(v1))->ctor();
    }
    return v1;
}

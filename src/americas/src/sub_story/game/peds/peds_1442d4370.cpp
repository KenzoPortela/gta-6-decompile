#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442d4370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145a52490.h"

struct class_1465cccb0 *sub_1442d4370(void)
{
    struct class_1465cccb0 *v1;

    v1 = (struct class_1465cccb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465cccb0 *)(v1))->ctor();
    }
    return v1;
}

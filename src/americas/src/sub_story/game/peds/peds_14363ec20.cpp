#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363ec20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e0c20.h"

struct class_14647e890 *sub_14363ec20(void)
{
    struct class_14647e890 *v1;

    v1 = (struct class_14647e890 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647e890 *)(v1))->ctor();
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b076c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14666eb70 *sub_145b076c0(void)
{
    struct class_14666eb70 *v1;

    v1 = (struct class_14666eb70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(264, 8);
    if (v1 != NULL) {
        ((struct class_14666eb70 *)(v1))->ctor();
    }
    return v1;
}

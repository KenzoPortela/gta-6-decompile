#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442f87a0.h"
#include "americas/src/sub_story/game/camera/camera_141c98c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ca100 *sub_1442f87a0(void)
{
    struct class_1465ca100 *v1;

    v1 = (struct class_1465ca100 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465ca100 *)(v1))->ctor();
    }
    return v1;
}

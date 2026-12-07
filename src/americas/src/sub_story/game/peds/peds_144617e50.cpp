#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144617e50.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#include "americas/src/sub_story/game/network/network_141a60040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146641580 *sub_144617e50(void)
{
    struct class_146641580 *v1;

    v1 = (struct class_146641580 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146641580 *)(v1))->ctor();
    }
    return v1;
}

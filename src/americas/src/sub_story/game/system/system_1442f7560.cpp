#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442f7560.h"
#include "americas/src/sub_story/game/system/system_14193e690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145973970.h"

struct class_1465ca340 *sub_1442f7560(void)
{
    struct class_1465ca340 *v1;

    v1 = (struct class_1465ca340 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465ca340 *)(v1))->ctor();
    }
    return v1;
}

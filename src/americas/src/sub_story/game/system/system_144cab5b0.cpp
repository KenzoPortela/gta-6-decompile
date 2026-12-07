#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144cab5b0.h"
#include "americas/src/sub_story/game/system/system_140c8eae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145b51410.h"

struct class_14671a780 *sub_144cab5b0(void)
{
    struct class_14671a780 *v1;

    v1 = (struct class_14671a780 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14671a780 *)(v1))->ctor();
    }
    return v1;
}

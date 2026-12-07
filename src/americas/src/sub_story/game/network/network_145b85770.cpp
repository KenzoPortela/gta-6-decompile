#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b85770.h"
#include "americas/src/sub_story/game/stats/stats_141d977d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146509ee0 *sub_145b85770(void)
{
    struct class_146509ee0 *v1;

    v1 = (struct class_146509ee0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_146509ee0 *)(v1))->ctor();
    }
    return v1;
}

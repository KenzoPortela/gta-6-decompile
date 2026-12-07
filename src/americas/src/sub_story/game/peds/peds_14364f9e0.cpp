#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364f9e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b62270.h"

struct class_14647bf50 *sub_14364f9e0(void)
{
    struct class_14647bf50 *v1;

    v1 = (struct class_14647bf50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        ((struct class_14647bf50 *)(v1))->ctor();
    }
    return v1;
}

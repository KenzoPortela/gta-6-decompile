#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ca8590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b5f3c0.h"

struct class_14671cc10 *sub_144ca8590(void)
{
    struct class_14671cc10 *v1;

    v1 = (struct class_14671cc10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14671cc10 *)(v1))->ctor();
    }
    return v1;
}

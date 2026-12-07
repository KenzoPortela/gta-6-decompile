#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1445ff180.h"
#include "americas/src/sub_story/game/peds/peds_141c8abb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_145a7cc30.h"

struct class_146647d60 *sub_1445ff180(void)
{
    struct class_146647d60 *v1;

    v1 = (struct class_146647d60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_146647d60 *)(v1))->ctor();
    }
    return v1;
}

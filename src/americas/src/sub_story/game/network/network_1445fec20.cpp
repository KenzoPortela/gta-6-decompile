#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445fec20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_145a3bc70.h"

struct class_146647fa0 *sub_1445fec20(void)
{
    struct class_146647fa0 *v1;

    v1 = (struct class_146647fa0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146647fa0 *)(v1))->ctor();
    }
    return v1;
}

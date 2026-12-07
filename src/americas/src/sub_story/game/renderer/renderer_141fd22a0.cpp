#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd22a0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3440.h"
#include "americas/src/sub_story/game/peds/peds_140bd3480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146351ce0 *sub_141fd22a0(void)
{
    struct class_146351ce0 *v1;

    v1 = (struct class_146351ce0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146351ce0 *)(v1))->ctor();
    }
    return v1;
}

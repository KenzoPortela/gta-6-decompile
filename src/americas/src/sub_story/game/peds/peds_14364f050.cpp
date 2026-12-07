#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364f050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1da30.h"

struct class_14647c190 *sub_14364f050(void)
{
    struct class_14647c190 *v1;

    v1 = (struct class_14647c190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14647c190 *)(v1))->ctor();
    }
    return v1;
}

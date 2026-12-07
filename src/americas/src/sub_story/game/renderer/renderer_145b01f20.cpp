#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01f20.h"
#include "americas/src/sub_story/game/peds/peds_141d46ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14653d980 *sub_145b01f20(void)
{
    struct class_14653d980 *v1;

    v1 = (struct class_14653d980 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14653d980 *)(v1))->ctor();
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cf8180.h"
#include "americas/src/sub_story/game/peds/peds_141d8c9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634d190 *sub_145cf8180(void)
{
    struct class_14634d190 *v1;

    v1 = (struct class_14634d190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_14634d190 *)(v1))->ctor();
    }
    return v1;
}

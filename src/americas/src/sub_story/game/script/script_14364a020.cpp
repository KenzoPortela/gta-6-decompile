#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14364a020.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458777b0.h"

struct class_14647d260 *sub_14364a020(void)
{
    struct class_14647d260 *v1;

    v1 = (struct class_14647d260 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14647d260 *)(v1))->ctor();
    }
    return v1;
}

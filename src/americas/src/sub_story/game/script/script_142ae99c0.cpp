#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ae99c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae160.h"

struct class_1463231f0 *sub_142ae99c0(void)
{
    struct class_1463231f0 *v1;

    v1 = (struct class_1463231f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_1463231f0 *)(v1))->ctor();
    }
    return v1;
}

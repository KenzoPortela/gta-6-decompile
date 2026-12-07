#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144603ce0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a125b0.h"

struct class_146645e20 *sub_144603ce0(void)
{
    struct class_146645e20 *v1;

    v1 = (struct class_146645e20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146645e20 *)(v1))->ctor();
    }
    return v1;
}

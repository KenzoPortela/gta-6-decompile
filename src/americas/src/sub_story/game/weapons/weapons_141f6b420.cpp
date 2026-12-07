#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6b420.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b8b0.h"
#include "americas/src/sub_story/game/peds/peds_1414c5060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b0cb0 *sub_141f6b420(void)
{
    struct class_1461b0cb0 *v1;

    v1 = (struct class_1461b0cb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1461adc00 *)((struct class_1461adc00 *)v1))->ctor();
        v1->vt = ((struct class_1461b0cb0_vtbl *)((void *)&g_1461b0cb0));
    }
    return v1;
}

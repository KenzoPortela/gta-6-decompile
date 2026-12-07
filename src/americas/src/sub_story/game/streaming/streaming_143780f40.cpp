#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143780f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_143780e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac3e0.h"

struct class_14650ef70 *sub_143780f40(void)
{
    struct class_14650ef70 *v1;

    v1 = (struct class_14650ef70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_146509bb0 *)((struct class_146509bb0 *)v1))->ctor();
        v1->vt = ((struct class_14650ef70_vtbl *)((void *)&g_14650ef70));
    }
    return v1;
}

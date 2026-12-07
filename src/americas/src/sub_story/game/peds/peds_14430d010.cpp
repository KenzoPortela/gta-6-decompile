#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14430d010.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbb760.h"
#include "americas/src/sub_story/game/audio/audio_1420c4ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145877c50.h"

struct class_1465d3f90 *sub_14430d010(void)
{
    struct class_1465d3f90 *v1;

    v1 = (struct class_1465d3f90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c6a20 *)((struct class_1465c6a20 *)v1))->ctor();
        v1->vt = ((struct class_1465d3f90_vtbl *)((void *)&g_1465d3f90));
    }
    return v1;
}

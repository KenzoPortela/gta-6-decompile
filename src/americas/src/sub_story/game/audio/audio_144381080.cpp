#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144381080.h"
#include "americas/src/sub_story/game/streaming/streaming_14434f200.h"
#include "americas/src/sub_story/game/streaming/streaming_14434f240.h"
#include "americas/src/sub_story/game/system/system_144380de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_144381080(void *a1, uint32_t a2, uint32_t a3)
{
    struct class_1465e7b80 *v1;

    v1 = (struct class_1465e7b80 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1465e7b80 *)(v1))->ctor();
    }
    sub_144380de0(a1, ((struct s_1401a3360_32 *)(v1)), 8, a3);
    *(uint32_u *)(*(uint64_u *)a1 + 16) = a2;
    return a1;
}

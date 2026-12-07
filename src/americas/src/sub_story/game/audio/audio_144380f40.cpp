#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144380f40.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_14434a0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14434f630.h"
#include "americas/src/sub_story/game/streaming/streaming_14434f670.h"
#include "americas/src/sub_story/game/system/system_144380de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_144380f40(void *a1, uint32_t a2, uint32_t a3)
{
    struct class_1465e7b40 *v1;
    struct s_144380f40_32 *v2;
    uint32_t local_24;

    v1 = (struct class_1465e7b40 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1465e7b40 *)(v1))->ctor();
    }
    sub_144380de0(a1, ((struct s_1401a3360_32 *)(v1)), 5, a3);
    v2 = ((struct s_140003340_34 *)(*(ptr_u *)a1));
    sub_14434a0e0(&local_24, a2);
    v2->f0x10_32 = local_24;
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8b30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/text/text_141390610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca74d0.h"

int32_t sub_141ce8b30(void *a1)
{
    struct s_145ca74d0_2 *v1;
    struct s_141ca1cd0_0 *v2;
    struct class_1461c9a30 *v3;
    uint64_t local_28;

    local_28 = (uint64_t)a1 + 8;
    v1 = ((struct s_1400095e0_35 *)(*(ptr_u *)a1));
    v2 = (struct s_141ca1cd0_0 *)sub_141390610();
    v3 = (struct class_1461c9a30 *)sub_144f97130(104);
    ((struct class_1461c9a30 *)(v3))->ctor_2(&local_28, v1);
    v3->f0x48_32 = 4;
    return sub_141ca1cd0(v2, 4, ((struct class_1461c9580 *)(v3)));
}

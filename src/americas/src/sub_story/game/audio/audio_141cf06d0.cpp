#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cf06d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/text/text_141390610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1458b88b0.h"

int32_t sub_141cf06d0(uint32_t a1, void *a2)
{
    struct s_1458b88b0_2 *v1;
    struct s_141ca1cd0_0 *v2;
    struct class_1461c98a0 *v3;
    uint64_t local_30;

    local_30 = (uint64_t)a2 + 8;
    v1 = ((struct s_1400095e0_35 *)(*(ptr_u *)a2));
    v2 = (struct s_141ca1cd0_0 *)sub_141390610();
    v3 = (struct class_1461c98a0 *)sub_144f97130(104);
    ((struct class_1461c98a0 *)(v3))->ctor(&local_30, v1);
    v3->f0x48_32 = a1;
    return sub_141ca1cd0(v2, a1, ((struct class_1461c9580 *)(v3)));
}

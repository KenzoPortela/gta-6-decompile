#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14225ca60.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8b30.h"
#include "americas/src/sub_story/game/audio/audio_14225cb60.h"
#include "americas/src/sub_story/game/control/control_14237e3a0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/peds/peds_145a79f60.h"

uint64_t sub_14225ca60(struct s_141ca1cd0_0 *a1, void *a2)
{
    int64_t v1;
    uint128_t v2;

    v1 = ((int64_t (*)(FD_ANYARGS))sub_145a79fa0)(a2,   &v2);
    return sub_14225caa0(a1, insert128(v2, as_u32((float)(int64_t)(uint64_t)(uint32_t)v1 * 0.001f), 0, 32), a2);
}

uint64_t sub_14225caa0(struct s_141ca1cd0_0 *a1, float a2, void *a3)
{
    void *v1;
    uint8_t local_a0[80];
    uint64_t local_40;

    ((struct class_1461c9a30 *)((struct class_1461c9a30 *)local_a0))->ctor();
    *(float_u *)&local_a0[76] = a2;
    sub_140c1b970(&local_40, a3);
    *(uint32_u *)&local_a0[52] = 0xede11bcf;
    sub_14225cb60(a1, ((struct s_14225cb60_1 *)(local_a0)));
    sub_144fb0750(((void *)(local_40)));
    *(ptr_u *)local_a0 = (void *)&g_1466259a0;
    *(ptr_u *)&local_a0[16] = (void *)&g_1466259f8;
    v1 = *(ptr_u *)&local_a0[24];
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    *(ptr_u *)local_a0 = (void *)&g_146209118;
    return sub_144faf870(((struct class_146209118 *)(local_a0)));
}

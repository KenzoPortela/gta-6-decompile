#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14225cc20.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8b30.h"
#include "americas/src/sub_story/game/audio/audio_14225cb60.h"
#include "americas/src/sub_story/game/control/control_14237e3a0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_14225cc20(struct s_141ca1cd0_0 *a1)
{
    void *v1;
    uint8_t local_78[104];

    ((struct class_1461c9a30 *)((struct class_1461c9a30 *)local_78))->ctor();
    *(uint32_u *)&local_78[76] = 0x459c4000;
    *(uint32_u *)&local_78[88] = 0x67a1e7ba;
    *(uint32_u *)&local_78[52] = 0xede11bcf;
    sub_14225cb60(a1, ((struct s_14225cb60_1 *)(local_78)));
    sub_144fb0750(((void *)(*(uint64_u *)&local_78[96])));
    *(ptr_u *)local_78 = (void *)&g_1466259a0;
    *(ptr_u *)&local_78[16] = (void *)&g_1466259f8;
    v1 = *(ptr_u *)&local_78[24];
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    *(ptr_u *)local_78 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_78)));
    return;
}

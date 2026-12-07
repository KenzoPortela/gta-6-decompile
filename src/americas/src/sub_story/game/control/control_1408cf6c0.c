#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1408cf6c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/peds/peds_1454102c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454107f0.h"

void sub_1408cf6c0(struct s_1408cf6c0_0 *a1)
{
    struct s_1408cf6c0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint8_t local_30[8];
    uint8_t local_28[32];

    v1 = (struct s_1408cf6c0_32 *)sub_1454107f0();
    v2 = v1->f0x8_64;
    v3 = a1->f0x0_64;
    v4 = a1->f0x8_64;
    if (v3 == 0) {
        *(uint16_u *)&local_30[4] = v1->f0x16_16;
        *(uint32_u *)local_30 = v1->f0x12_32;
        ((fn_t)v4)(v2, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v1->f0x16_16;
        ((fn_t)v4)(v3, v2, local_30, 5, 0, v1->f0x12_32);
    }
    v5 = *(uint32_u *)&g_14875a06c;
    v6 = *(ptr_u *)&g_14875a070;
    *(ptr_u *)local_28 = local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_1433ab4c0;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)local_30 = a1;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1454102c0(v6, v5, local_28, sub_140004380);
    return;
}

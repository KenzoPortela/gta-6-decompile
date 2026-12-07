#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1423accd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/scene/scene_14238faa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/scene/scene_1423acdc0.h"

void sub_1423accd0(struct s_1423accd0_0 *a1)
{
    uint32_t local_18;
    uint32_t local_14;

    sub_1423acd20((void *)a1 + 4104, a1->f0x1b70_32, &local_14, &local_18);
    if (local_14 != 1) {
        return;
    }
    sub_1423903c0((void *)a1 + 5456, local_18); return;
}

void sub_1423acd20(struct s_14239c580_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_1423acd20_32 *v1;
    uint32_t v2, v3;
    struct s_1423acd20_33 *v4;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_3c;
    uint8_t local_38[8];
    uint8_t local_30[32];

    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0xffffffff;
    local_48 = 0;
    local_3c = 0xffffffff;
    local_50 = 0;
    if ((uint8_t)sub_14239c580(a1, a2, &local_48, &local_50, &local_3c) != 0) {
        v1 = (struct s_1423acd20_32 *)local_48;
        v2 = v1->f0x48_32;
        *(uint32_u *)a3 = v2;
        v3 = v1->f0x4c_32;
        *(uint32_u *)a4 = v3;
        *(uint32_u *)local_38 = v2;
        *(uint32_u *)&local_38[4] = v3;
        *(ptr_u *)local_30 = local_38;
        v4 = (struct s_1423acd20_33 *)local_50;
        *(ptr_u *)&local_30[8] = (void *)sub_1423acdc0;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_14239b160(v4->f0x4_32, v4->f0x8_64, local_30);
    }
    return;
}

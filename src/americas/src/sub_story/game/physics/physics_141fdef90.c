#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fdef90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140966220.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/audio/audio_142e201d0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_141fdef90(void)
{
    uint32_t v1, v2, v4;
    struct s_145560970_0 *v3;
    uint32_t local_a8;
    uint8_t local_a4[4];
    uint8_t local_a0[32];
    uint8_t local_80[40];

    v1 = *(uint32_u *)&g_14abbef44;
    if (*(uint32_u *)&g_14a024220 == v1 && *(uint32_u *)&g_14a024224 == v1) {
        if (*(uint32_u *)&g_14a021134 != 0) {
            v2 = 0;
            do {
                v3 = *(ptr_u *)&g_14a210cb0;
                *(uint64_u *)local_80 = 0;
                *(uint32_u *)&local_80[24] = 4;
                *(uint64_u *)&local_80[32] = 0;
                local_a8 = v2;
                *(uint64_u *)&local_80[8] = 12;
                *(uint64_u *)&local_80[16] = 0x400000005;
                *(ptr_u *)local_a0 = &local_a8;
                *(ptr_u *)&local_a0[8] = (void *)sub_142e20470;
                *(ptr_u *)&local_a0[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
                sub_1400548c0(v3, local_a4, local_a0, local_80);
                v4 = v2 + 2;
                v2 = v4;
            } while (v2 < *(uint32_u *)&g_14a021134);
        }
    }
    return;
}

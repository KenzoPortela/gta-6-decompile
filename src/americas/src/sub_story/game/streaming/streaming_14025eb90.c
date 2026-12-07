#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14025eb90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_14399d3d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

void sub_14025eb90(uint64_t a1, struct s_14025eb90_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = a2->f0x122_8;
    v2 = a1 & 0xfffffffffffffff0;
    sub_144fd51c0(a2, a3, a4, a5, a6, a7, v2);
    if (v1 == 0 && a2->f0x122_8 == 1) {
        v3 = sub_144ef3e20(a2);
        if (v3 != 0) {
            *(uint64_u *)local_48 = v2;
            *(ptr_u *)local_38 = local_48;
            *(ptr_u *)&local_38[8] = (void *)sub_14399d3d0;
            *(uint64_u *)&local_48[8] = v3;
            *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_38);
        }
    }
    return;
}

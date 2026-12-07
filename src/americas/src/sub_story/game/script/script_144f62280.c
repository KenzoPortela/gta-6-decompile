#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144f62280.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b5b0.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/renderer/renderer_1448e6bc0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/animation/animation_144f65b50.h"
#include "americas/src/sub_story/game/audio/audio_145211c60.h"
#include "americas/src/sub_story/game/script/script_14536b2e0.h"

int8_t sub_144f62280(struct s_144f62280_0 *a1)
{
    if ((uint8_t)sub_14536b2e0(a1->f0x1e0_64, a1->f0x21c_32, 0) == 0) {
        if ((uint8_t)sub_145211da0(a1->f0x220_32) == 0) {
            return sub_144f622d0(a1);
        }
    }
    return 1;
}

int8_t sub_144f622d0(struct s_144f622d0_0 *a1)
{
    struct s_144f622d0_34 *v1;
    uint64_t v2;
    struct s_144f622d0_32 *v3;
    uint8_t local_41;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = *(ptr_u *)(sub_144f62370(*(uint64_u *)(a1->f0x1e0_64 + 40)) + 144);
    if (v1 != NULL && v1->f0x900_32 - 3 >= 2) {
        v2 = v1->f0x908_64;
        if (v2 != 0) {
            local_41 = 0;
            v3 = (struct s_144f622d0_32 *)a1->f0x1e0_64;
            *(ptr_u *)local_40 = &local_41;
            *(uint64_u *)&local_40[8] = v2;
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[8] = (void *)sub_14435c800;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_144f65b50(v3->f0x68_64, local_30);
            return local_41 ^ 1;
        }
    }
    return 0;
}

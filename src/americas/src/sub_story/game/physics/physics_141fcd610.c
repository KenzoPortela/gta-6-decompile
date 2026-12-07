#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fcd610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/physics/physics_14556f6e0.h"

void *sub_141fcd610(struct s_141fcd610_0 *a1, uint32_t a2)
{
    struct s_141fcd610_32 *v1;
    struct s_141fcd610_33 *v2;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[32];

    local_40 = 0;
    if (a1 != NULL) {
        v1 = (struct s_141fcd610_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_141fcd610_33 *)v1->f0x6e70_64;
            if (v2 != NULL) {
                *(uint32_u *)local_38 = a2;
                *(ptr_u *)local_28 = local_38;
                *(ptr_u *)&local_28[8] = (void *)sub_14556f6e0;
                *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_38[8] = &local_40;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_144ecfc10(v2->f0x14_32, v2->f0x18_64, local_28);
                return (void *)local_40;
            }
        }
    }
    return NULL;
}

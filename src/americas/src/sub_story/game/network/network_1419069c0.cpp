#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419069c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_14154a160.h"
#include "americas/src/sub_story/game/audio/audio_14154a1a0.h"
#include "americas/src/sub_story/game/network/network_141906ad0.h"

int8_t class_1463e9220::vf3(struct s_14154a160_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint8_t local_49;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = this->f0x10_32;
    if (v1 != 0) {
        v2 = (void *)sub_14154a1a0(((struct s_140019090_34 *)(a2->f0x10_64)), v1);
        if (v2 != NULL) {
            *(ptr_u *)local_38 = local_48;
            *(ptr_u *)&local_38[8] = (void *)sub_141906ad0;
            *(ptr_u *)&local_48[8] = &local_49;
            *(ptr_u *)local_48 = this;
            *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
            local_49 = 1;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            VCALL(v2, 1)(v2, a2, local_38);
            return local_49;
        }
    }
    return 0;
}

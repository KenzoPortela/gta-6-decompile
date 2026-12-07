#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142cc95f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_142cc9580.h"
#include "americas/src/sub_story/game/network/network_142cc9670.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_146364130::vf19(struct s_14004dc20_0 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    uint8_t local_40[20];
    uint8_t local_28[32];

    v1 = this->f0x10_32 | this->f0xc_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x8_32)));
        if (v2 != 0) {
            v3 = this->f0x14_32;
            v4 = this->f0xc_64;
            *(ptr_u *)local_28 = local_40;
            *(uint64_u *)local_40 = v4;
            *(uint64_u *)&local_40[8] = v2;
            *(ptr_u *)&local_28[8] = (void *)sub_142cc9670;
            *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            *(uint32_u *)&local_40[16] = v3;
            v2 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)))));
        }
    }
    return v2;
}

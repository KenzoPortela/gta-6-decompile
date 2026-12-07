#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14378f990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_14378f8e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"

int32_t class_14650e340::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    struct s_14378f990_32 *v1;
    uint32_t v2;
    struct s_14378f990_33 *v3;
    uint128_t v4;

    v1 = (struct s_14378f990_32 *)sub_140a21e10(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 != NULL) {
        v3 = (struct s_14378f990_33 *)sub_144dd1230(v1->f0x9c_32);
        if (v3 != NULL) {
            if ((v3->f0x10_8 & 1) != 0) {
                v4 = v3->f0x44_32;
                v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(1 - (uint8_t)(v_fcmp_olt32x4(v4, (uint128_t)this->f0x10_32) | v_fcmp_olt32x4((uint128_t)this->f0x14_32, v4)));
            }
        }
    }
    return v2;
}

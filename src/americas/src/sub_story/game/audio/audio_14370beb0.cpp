#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14370beb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/audio/audio_14370be20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"

int8_t class_1464fecf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370beb0_32 *v1;
    uint8_t v2, v5;
    struct s_14370beb0_33 *v3, *v4;
    uint32_t v6, v7;
    uint32_t local_8c;
    uint8_t local_88[95];

    v1 = (struct s_14370beb0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14370beb0_33 *)sub_144f68b80(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            v6 = this->f0x14_32;
            if (v6 != 0) {
                v7 = v6;
            } else {
                sub_140019da0(v3->f0xcc00_32, &local_8c);
                v7 = local_8c;
            }
            *(v256_u *)&local_88[56] = v256(0, 0, 0, 0);
            *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_88 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_88[88] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            *(uint16_u *)&local_88[92] = 0;
            *(uint8_t *)&local_88[94] = 0;
            sub_144fd5630(((struct s_140128cb0_0 *)(local_88)), v1, 1, 1, 1);
            v4 = (struct s_14370beb0_33 *)sub_143020c50(((struct s_140031a00_38 *)(sub_1410a9d40(v3, v7))), ((struct s_141140000_0 *)(local_88)));
            v5 = (uint8_t)(uint64_t)v4;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cb50.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/vfx/vfx_140395890.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/frontend/frontend_14168bc30.h"
#include "americas/src/sub_story/game/scene/scene_1418eca10.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_14335cb50(struct s_14335cb50_0 *a1)
{
    struct s_14335cb50_32 *v1;
    uint32_t v2;
    struct s_14335cb50_33 *v3;
    uint8_t local_89;
    uint8_t local_88[24];
    uint8_t local_70[24];
    uint8_t local_58[64];

    v1 = (struct s_14335cb50_32 *)sub_140395890(a1->f0x18_64, a1->f0x20_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x0_32;
    if (v2 != 0) {
        *(uint64_u *)local_70 = 0x1ffff;
        *(ptr_u *)&local_70[8] = a1;
        local_89 = 0;
        *(uint64_u *)&local_70[16] = 0;
        v3 = (struct s_14335cb50_33 *)sub_140058310(local_70, v2, &local_89, 0, 0, 0);
        if (v3 != NULL) {
            *(v256_u *)local_58 = v256(0, 0, 0, 0);
            *(v256_u *)&local_58[16] = v256(0, 0, 0, 0);
            *(uint32_u *)local_58 = 0x3f800000;
            *(uint32_u *)&local_58[20] = 0x3f800000;
            *(uint32_u *)&local_58[40] = 0x3f800000;
            *(uint128_t *)&local_58[48] = *(uint128_t *)a1;
            sub_144e911f0(v3, local_88, local_58);
            sub_144e90390(v3, 0xf66d3b99, sub_144e8f130(a1->f0x10_32, v1->f0x18_32, v1->f0x1c_32));
            v3->f0x30c_f32 = 1.0f - as_f32((uint32_t)sub_144e8f630());
            if (local_89 == 1) {
                sub_140b6c9d0(v3);
            }
        }
    }
    return;
}

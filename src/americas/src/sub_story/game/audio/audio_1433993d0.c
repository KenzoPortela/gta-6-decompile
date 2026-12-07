#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433993d0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_1433993d0(struct s_1433993d0_0 *a1)
{
    uint64_t v1;
    struct s_1433993d0_32 *v2;
    uint8_t local_29;
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_1433993d0_32 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        sub_140b6c670(v2, (void *)a1 + 48);
        v2->f0x388_8 = a1->f0x8c_8 << 1;
        sub_144e90390(v2, 0xc052dea7, a1->f0x70_32);
        sub_144e90390(v2, 0x4b4815fc, a1->f0x74_32);
        sub_144e90390(v2, 0xf997622b, a1->f0x78_32);
        sub_144e90390(v2, 0xf88b785, a1->f0x84_32);
        sub_144e90390(v2, 0xbca972d6, a1->f0x88_32);
        sub_144e90390(v2, 0xcb9785a6, insert128(0x3f800000, as_u32(1.0f - a1->f0x88_f32), 0, 32));
        if (local_29 == 1) {
            sub_140b6c9d0(v2); return;
        }
    }
    return;
}

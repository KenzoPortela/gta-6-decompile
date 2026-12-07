#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141602400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

__regs_t sub_141602400(struct s_141602400_0 *a1)
{
    uint64_t rax;
    uint128_t v1;
    struct s_141602400_32 *v2;
    float v3;
    uint8_t local_48[8];
    uint8_t local_38[8];

    if (a1 == NULL) {
        v1 = 0xbf800000;
    } else {
        v2 = (struct s_141602400_32 *)sub_144e2a320(a1->f0x9c_32);
        sub_140a06c30(v2->f0x8_64, (uint8_t)v2->f0x14_32, local_38);
        v3 = *(float_u *)&local_38[4];
        rax = sub_140a06d00(v2->f0x8_64, (uint8_t)v2->f0x14_32, local_48);
        v1 = (uint128_t)as_u32(v3 - *(float_u *)&local_48[4]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    return __regs(  rax,   v1);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417918c0.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/task/ai_141791950.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

__regs_t class_14640f810::vf33()
{
    uint128_t xmm0;
    struct s_1417918c0_33 *v1;
    uint64_t v2;

    v1 = (struct s_1417918c0_33 *)sub_1450bd950(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        *(uint64_u *)(((char *)((void *)v1)) + 5920) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)v1)) + 5928) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)v1)) + 5936) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)v1)) + 5944) = 0x7f8000007f800000;
        v1->f0x1740_32 = 0x7f7fffff;
        xmm0 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    }
    v2 = sub_140aa1b50((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25));
    if ((uint8_t)v2 != 0) {
        v2 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156))));
        if (v2 != 0) {
            return __tailcall(sub_141791950(((struct s_1402bbcf0_0 *)(v2 + 8144)), 4));
        }
    }
    return __regs(  v2,   xmm0);
}

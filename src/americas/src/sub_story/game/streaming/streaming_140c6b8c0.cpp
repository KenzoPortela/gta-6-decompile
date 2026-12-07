#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6b8c0.h"
#include "americas/src/sub_story/game/script/script_1401651a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1408ea340.h"
#include "americas/src/sub_story/game/audio/audio_14242a590.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"

void class_1461ddad0::vf14(struct s_1408ea340_1 *a2)
{
    uint32_t v1, v2, v4, v5;
    v256_t v3;
    uint128_t local_c0;
    uint8_t local_a8[40];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[40];

    v1 = a2->f0x1c_32;
    if (v1 != 0) {
        v2 = a2->f0x18_32;
        if (v2 != 0) {
            sub_144e72fd0(((struct s_14242bfd0_0 *)(local_a8)));
            v3 = *(v256_u *)local_a8;
            *(uint64_u *)&local_58[32] = *(uint64_u *)&local_a8[32];
            *(v256_u *)local_58 = v3;
            local_68 = 0;
            local_78 = 0;
            local_c0 = 0;
            sub_14242a590(v1, v2, 0, ((uint64_t)(&local_78)), ((uint64_t)(&local_68)), __unset(stack_30), __unset(stack_38), ((uint64_t)(local_58)));
        }
    }
    *(uint128_t *)local_a8 = 0;
    if ((uint8_t)sub_1401651a0(((struct s_1401651a0_0 *)(a2)), ((char *)((void *)a2)) + 12, ((struct s_140194450_2 *)(local_a8))) == 0) {
        return;
    }
    v4 = a2->f0xc_32;
    if (v4 != 1) {
        v5 = v4;
    } else {
        this->sub_1408ea8f0(a2, ((struct s_1408ea8f0_2 *)(local_a8)), __noarg);
        v5 = a2->f0xc_32;
    }
    if (v5 == 0) {
        this->sub_1408ea340(a2, ((struct s_1408ea340_2 *)(local_a8)));
    }
    return;
}

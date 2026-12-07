#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d8830.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/peds/peds_140de4e50.h"
#include "americas/src/sub_story/game/audio/audio_14537a960.h"

void sub_1451d8830(struct s_1451d8830_0 *a1)
{
    uint64_t v1, v4;
    struct s_1451d8830_32 *v2;
    uint128_t v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = 0;
    v2 = (void *)a1 + 848;
    do {
        if (((uint8_t)(a1->f0x334_32 + (uint32_t)v1) & 3) != 0) goto continue_b2;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2)   != 0) {
            VCALL(v2, 4)(v2, &local_48);
            v3 = *(uint32_u *)&g_1492dcfc4;
            local_58 = local_48;
            local_68 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
            v4 = sub_14537a960(&local_58, &local_68, 0);
            v2->f0x54_32 = (v2->f0x54_32 & 0xfffffbff) | ((uint32_t)(uint8_t)v4 << 10);
        }
    continue_b2:
        v1 = v1 + 1;
        v2 = (void *)v2 + 272;
    } while (v1 != 96);
    return;
}

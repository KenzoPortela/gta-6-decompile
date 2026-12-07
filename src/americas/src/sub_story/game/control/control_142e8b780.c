#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142e8b780.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"

int8_t sub_142e8b780(void *a1, struct s_142e8b780_1 *a2)
{
    struct s_142e8b780_32 *v1;
    uint64_t v2;
    struct s_1408d0d40_0 *v3;
    uint128_t v4, v6;
    void *v5;
    uint128_t local_58;
    uint128_t local_48;

    if (a2->f0xc4_32 - 6 < 5) {
        return 1;
    }
    v1 = *(ptr_u *)a1;
    if (v1->f0x38_16 == 0) {
        return 1;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1->f0x30_64 + (v2 << 3));
        if (v3 == NULL) goto continue_b6;
        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(a2->f0xc4_32, a2->f0xd4_32,   &v4);
        v5 = (void *)a2 + 32;
        local_48 = *(uint128_t *)v5;
        if ((uint8_t)sub_1408d39b0(v3, &local_48, v4) != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(a2->f0xc4_32, a2->f0xd4_32,   &v6);
            local_58 = *(uint128_t *)v5;
            sub_1408d0d40(v3, &local_58, v6, 128);
        }
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v1->f0x38_16);
    return 1;
}

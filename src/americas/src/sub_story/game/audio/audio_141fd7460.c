#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fd7460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

int8_t sub_141fd7460(void *a1, struct s_141fd7460_1 *a2)
{
    struct s_141fd7460_32 *v1;
    uint64_t v2, v3, v6;
    uint8_t v4;
    uint32_t v5, v7, v9;
    struct s_141fd7460_33 *v8;
    void *v10, *v11, *v12;
    uint128_t v13, v14;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)a1;
    v2 = sub_144f1fce0(a2->f0x4c_16, 0);
    v3 = ((uint64_t (*)(FD_ANYARGS))sub_144f1b9b0)((uint16_t)v2, 0);
    if (v3 == 0) {
        v4 = __clobbered_rcx;
    } else {
        v5 = a2->f0x48_32;
        if (v5 == 0) {
            return (v3 != 0) & 0;
        }
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)((void *)a2 + (v6 << 2) + 40);
            if ((v7 & 0x3f8000) == 0x28000) break;
            v6 = v6 + 1;
            if (v5 == v6) {
                return (v3 != 0) & 0;
            }
        }
        v8 = *(ptr_u *)&g_14ab7f6b8;
        v9 = v7 & 0x7fff;
        v10 = (void *)v8->f0x0_64;
        if (((v10 == NULL) | ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) != 0)) == 0) {
            v11 = v10 + v9 * v8->f0x8_32;
            if (*(uint8_t *)(v11 + 16) != 0 && *(uint32_u *)(v11 + 4) != 0) {
                sub_144f92060(a2, &local_28);
                v12 = (void *)v1->f0x18f8_64;
                v13 = local_28;
                v14 = *(uint128_t *)(v12 + 144);
                local_48 = *(uint128_t *)(v12 + 160);
                local_38 = v14;
                local_58 = v13;
                local_68 = v13;
                v4 = (uint8_t)sub_144ea88c0(&local_38, &local_48, &local_58, &local_68);
                return (v3 != 0) & v4;
            }
        }
        v4 = 0;
    }
    return (v3 != 0) & v4;
}

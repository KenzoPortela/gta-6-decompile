#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145c0d6d0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"

int8_t sub_145c0d6d0(struct s_145c0d6d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint64_t a10, uint16_t a11, uint64_t a12, uint64_t a13, uint64_t a14)
{
    struct s_145c0d6d0_33 *v1;
    uint32_t v2, v3, v12;
    uint64_t v4, v5, v7, v8, v9, v13;
    uint8_t v6;
    uint16_t v10;
    struct s_145c0d6d0_32 *v11;

    v1 = (struct s_145c0d6d0_33 *)a12;
    v2 = a5;
    v3 = a6;
    v4 = a7;
    v5 = a8;
    v6 = a9;
    v7 = a10;
    v8 = a13;
    v9 = a14;
    v10 = a11;
    v11 = (struct s_145c0d6d0_32 *)a1->f0x2828_64;
    if (v11 != NULL && v11->f0x1c_32 != 0) {
        v12 = a1->f0x110_32;
        v13 = VCALL(a1, 7)(a1);
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 1, __noarg, 704, 0x37a7414a, 51, (uint32_t)v13, v12);
    } else if ((uint8_t)sub_141dfde90((void *)a1 + 288, a2, a3, a4, v2, v3, v4, v5, v6, v7, v10, v8, v9) != 0) {
        a1->f0x2838_64 = v1->f0x10_64;
        *(uint128_u *)&a1->f0x2828_64 = *(uint128_u *)v1;
        return 1;
    }
    return 0;
}

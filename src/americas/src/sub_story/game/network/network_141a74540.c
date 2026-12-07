#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a74540.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/network/network_1451c36f0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"

void sub_141a74540(void *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    struct s_140316980_1 *v2;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = a3;
    if (__builtin_expect(!!(a4 != 0 || *(uint8_t *)(a1 + v1 + 388) == 0), 1)) {
        if (__builtin_expect(!!(((uint8_t)sub_1451c36f0(a1, a3) & 8) != 0), 0)) {
            sub_1451fccf0(&local_38);
            sub_144f2b0e0(&local_48);
            *(uint128_t *)a2 = v_fmuladd32x4(local_38, u128(0x4120000041200000, 0x4120000041200000), local_48);
        } else {
            sub_141a74640(a1, local_58, a3);
            if (*(uint8_t *)(a1 + v1 + 384) == 0) {
                v2 = NULL;
            } else {
                v2 = *(ptr_u *)(a1 + (v1 << 4) + 304);
            }
            sub_141a74620(a1, &local_5c, a3);
            sub_140316980(a2, v2, local_58, local_5c);
        }
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(a1 + (v1 << 4) + 256);
    }
    return;
}

void sub_141a74620(void *a1, void *a2, uint32_t a3)
{
    *(uint32_u *)a2 = *(uint32_u *)(a1 + *(uint64_u *)(g_146402050 + ((uint64_t)a3 << 3)));
    return;
}

void sub_141a74640(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a3 == 1) {
        v1 = 192;
    } else {
        v1 = 96;
    }
    *(uint128_t *)a2 = *(uint128_t *)(a1 + v1);
    return;
}

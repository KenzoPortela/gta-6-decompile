#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418aad30.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"

void sub_1418aad30(struct s_144f1f360_0 *a1, struct s_1418aad30_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1418aad80_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_1418aad80_0 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_1418aad80(v1, &local_18);
        }
    }
    return;
}

void *sub_1418aad80(struct s_1418aad80_0 *a1, void *a2)
{
    uint128_t v1, v3;
    void *v2;

    v1 = *(uint128_t *)a2;
    v2 = (void *)a1 + 208;
    v3 = *(uint128_t *)v2;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v3) & v_fcmp_ole32x4(v3, v_fadd32x4(v1, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
        a1->f0xf8_8 = a1->f0xf8_8 | 8;
        a1->f0x10c_32 = 2;
    }
    *(uint128_t *)v2 = *(uint128_t *)a2;
    return v2;
}

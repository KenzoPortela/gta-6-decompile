#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fd8940.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

void sub_141fd8940(struct s_141fd8940_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x25c_32 != 0) {
        v1 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v1 != 0) {
            local_38 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_38, &local_28);
            v2 = local_28;
            v3 = *(uint128_t *)(a2 + 144);
            local_58 = *(uint128_t *)(a2 + 160);
            local_48 = v3;
            local_68 = v_fadd32x4(v2, u128(0xc2480000c2480000, 0xc2480000c2480000));
            local_78 = v_fadd32x4(v2, u128(0x4248000042480000, 0x4248000042480000));
            if (__builtin_expect(!!((uint8_t)sub_144ea88c0(&local_48, &local_58, &local_68, &local_78) != 0), 0)) {
                a1->f0x25c_32 = 0;
            }
        }
    }
    return;
}

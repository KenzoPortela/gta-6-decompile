#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142ad7770.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14123afd0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

int8_t sub_142ad7770(struct s_142ad7770_0 *a1, uint64_t a2, struct s_142ad7770_2 *a3)
{
    struct s_142ad7770_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6, v7;
    void *v4, *v10;
    uint128_t v8, v9, v11;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_142ad7770_32 *)a1->f0x8_64;
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        v3 = v2;
        return 1;
    }
    v4 = (void *)v1->f0x18_64;
    v5 = a3->f0x0_64;
    v3 = (uint64_t)v2 << 3;
    v6 = 0;
    while (*(uint64_u *)(v4 + v6) != v5) {
        v6 = v6 + 8;
        if (v3 == v6) {
            return 1;
        }
    }
    v7 = a3->f0xc_64;
    v8 = a3->f0x8_32;
    v3 = a1->f0x0_64;
    v9 = v_shuffle32x4(v_shuffle32x4(insert128(v8, v7, 64, 64), (uint128_t)v7, 0, 2, 5, 7), v8, 0, 1, 2, 4);
    local_58 = v9;
    v10 = *(ptr_u *)(v3 + 24);
    if (v10 != NULL) {
        v11 = *(uint128_t *)(v3 + 144);
        local_28 = *(uint128_t *)(v3 + 160);
        local_18 = v11;
        local_38 = v9;
        local_48 = v9;
        v3 = sub_144ea88c0(&local_18, &local_28, &local_38, &local_48);
        if ((uint8_t)v3 != 0) {
            v3 = VCALL(v10, 8)(v10, &local_58, &local_38, &local_48);
            if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                return 0;
            }
        }
    }
    return 1;
}

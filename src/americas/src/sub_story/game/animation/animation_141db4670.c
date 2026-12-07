#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db4670.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_140048d80.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_140fee400.h"
#include "americas/src/sub_story/game/script/script_141d83250.h"
#include "americas/src/sub_story/game/audio/audio_1443a5ef0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68b90.h"
#include "americas/src/sub_story/game/audio/audio_145504250.h"

void sub_141db4670(uint32_t a1)
{
    void *v1, *v3, *v8;
    uint64_t v2, v4, v11;
    struct s_144e68b90_0 *v5;
    struct s_141db4670_32 *v6, *v7;
    struct s_140fee400_0 *v9;
    uint32_t v10, v12;
    struct s_141db4670_33 *v13;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_68[16];

    *(uint128_t *)local_68 = 0;
    sub_1408423a0(sub_144ddb100(5), 0xa45a8aba, a1, local_68);
    v1 = *(ptr_u *)local_68;
    v2 = (uint8_t)sub_144dd33e0(v1, *(uint64_u *)&local_68[8], 9, 5) != 0 ? (uint64_t)v1 : 0;
    if (v1 == NULL) {
        return;
    }
    v3 = (void *)(v2 + 8);
    if (*(uint32_u *)v3 == 0) {
        return;
    }
    v4 = 0;
    do {
        *(uint128_t *)local_78 = 0;
        v5 = (struct s_144e68b90_0 *)sub_144ddb100(5);
        if ((uint8_t)sub_1408423a0(v5, *(uint32_u *)(v2 + (v4 << 2) + 12), a1, local_78) == 0) break;
        v6 = *(ptr_u *)local_78;
        v7 = (uint8_t)sub_144dd33e0(v6, *(uint64_u *)&local_78[8], 8, 5) == 0 ? NULL : v6;
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v9 = (struct s_140fee400_0 *)sub_144ddb100(5);
            v8 = (void *)sub_140fee400(v9, v7->f0x0_32 >> 8);
        }
        if ((uint8_t)sub_1443a5ef0(v8) == 0) goto continue_b13;
        v10 = v7->f0x14_32;
        if (v10 == 0 || v10 == 0x6e3c5c6b) goto continue_b13;
        v11 = sub_145504250(sub_144ddb100(1), v10);
        sub_144e65ca0(&local_7c, (uint32_t)v11);
        v12 = local_7c;
        if (v12 > 0xfffffffd) goto continue_b13;
        if (sub_140048a40(v12) == 0) goto continue_b13;
        v13 = (struct s_141db4670_33 *)sub_141d83250(v8);
        if (v13 != NULL) {
            v13->f0xbc_8 = v13->f0xbc_8 | 0x40;
            sub_1400491c0(v13, v12, 0);
        }
    continue_b13:
        v4 = v4 + 1;
    } while (v4 < *(uint32_u *)v3);
    return;
}

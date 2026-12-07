#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143736410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_1403dc100.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

void sub_143736410(struct s_143736410_0 *a1, struct s_143736410_1 *a2)
{
    struct s_143736410_32 *v1;
    uint64_t v2, v6, v7;
    struct s_143736410_33 *v3;
    uint32_t v4, v8, v10, v11;
    void *v5, *v12, *v13;
    struct s_143736410_34 *v9;
    struct s_143736410_35 *v14;
    uint128_t local_58;
    uint8_t local_48[24];

    if ((uint8_t)sub_1403dc100(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_143736410_32 *)sub_144efb210(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    local_58 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_58, local_48);
    if ((uint8_t)sub_140fb21f0(v1, local_48) == 0 || (v1->f0x217_8 & 0x20) != 0) {
        return;
    }
    v2 = sub_1408e7d50(v1->f0x184_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143736410_33 *)sub_141111d50(v2);
    v4 = v3->f0x4_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x8_64;
    v6 = (uint64_t)v4 << 3;
    v7 = 0;
    do {
        v8 = *(uint32_u *)(v5 + v7);
        if (v8 == 0x1ffff) goto continue_b15;
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) goto continue_b15;
        if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b15;
        v12 = (void *)v9->f0x0_64;
        if (v12 == NULL) goto continue_b15;
        v13 = v12 + v10 * v9->f0x8_32;
        if (v13 == a2) goto continue_b15;
        v14 = (struct s_143736410_35 *)sub_144ef6110(*(uint32_u *)(v13 + 156));
        if (v14 != NULL && v14->f0x158_32 == 2) {
            sub_140e5b7d0(a1, v13, 0, 0);
        }
    continue_b15:
        v7 = v7 + 8;
    } while (v6 != v7);
    return;
}

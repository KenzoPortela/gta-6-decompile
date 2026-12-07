#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fd70e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/peds/peds_141c3aed0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_141fd70e0(struct s_141fd70e0_0 *a1)
{
    struct s_141fd70e0_33 *v1;
    int32_t v2, v5;
    void *v3, *v10, *v11, *v14;
    int64_t v4;
    uint32_t v6, v8, v9;
    struct s_141fd70e0_34 *v7;
    uint16_t v12;
    uint64_t v13;
    uint128_t local_68;
    uint128_t local_58;

    a1->f0x22838_16 = 0;
    v1 = *(ptr_u *)(a1->f0x340_64 + 0x2a070);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x1c98_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)v1 + 5336;
    v4 = 0;
    v5 = v2;
    do {
        v6 = *(uint32_u *)v3;
        if (v6 == 0x1ffff) goto continue_b8;
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b8;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b8;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b8;
        v11 = v10 + v8 * v7->f0x8_32;
        if ((uint8_t)sub_144e238f0(*(uint32_u *)(v11 + 156)) == 0) goto continue_b8;
        local_58 = *(uint128_t *)(v11 + 112);
        sub_144dc3790(&local_58, &local_68);
        v12 = a1->f0x22838_16;
        if (v12 == a1->f0x2283a_16) {
            sub_141c3c0c0((void *)a1 + 0x22830, (uint64_t)v12 + 16, v12);
            v13 = a1->f0x22838_16;
        } else {
            v13 = v12;
        }
        v14 = (void *)a1->f0x22830_64;
        a1->f0x22838_16 = v13 + 1;
        *(uint128_t *)(v14 + ((uint32_t)(uint16_t)v13 << 4)) = local_68;
        v5 = v1->f0x1c98_32;
    continue_b8:
        v4 = v4 + 1;
        v3 = v3 + 40;
    } while (v4 < v5);
    return;
}

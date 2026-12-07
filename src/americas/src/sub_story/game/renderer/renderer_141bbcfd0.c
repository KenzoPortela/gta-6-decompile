#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbcfd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/peds/peds_140baa9f0.h"
#include "americas/src/sub_story/game/script/script_14196add0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"

struct s_141bbcfd0_16 *sub_141bbcfd0(struct s_141bbcfd0_0 *a1, struct s_14196add0_1 *a2)
{
    uint64_t v1, v9, v12;
    struct s_141bbcfd0_16 *v2;
    void *v3, *v4, *v5, *v10;
    uint32_t v6, v7, v8;
    uint128_t v11;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x61e8_32;
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (void *)a1 + 0x6170;
    v4 = (void *)a1 + v1 * 24 + 0x6170;
    for (;;) {
        if ((int32_t)v1 < 1) {
            return v2;
        }
        v5 = v4 - 8;
        v6 = *(uint32_u *)v5;
        if (v6 != 0x1ffff) {
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v2->f0x30_32) == 0) {
                if ((v8 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    v9 = v7 * v2->f0x8_32 + v2->f0x0_64;
                    goto continue_b6;
                }
            }
        }
        v9 = 0;
    continue_b6:
        v1 = v1 - 1;
        if (v9 != (uint64_t)a2) {
            v4 = v4 - 24;
        } else {
            break;
        }
    }
    sub_14196add0(a1, a2);
    *(uint32_u *)v5 = 0x1ffff;
    v10 = v4 - 4;
    v11 = *(uint32_u *)v10;
    local_48 = 0;
    local_38 = v11;
    if ((uint8_t)sub_144fdb1a0(&local_38, &local_48) == 0) {
        *(uint32_u *)v10 = 0;
    }
    v12 = (int64_t)(int32_t)a1->f0x61e8_32 - 1;
    a1->f0x61e8_32 = v12;
    return sub_140baa9f0(v3 + (uint64_t)(uint32_t)v1 * 24, v3 + v12 * 24);
}

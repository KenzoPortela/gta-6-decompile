#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bea070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/peds/peds_14415a740.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/task/ai_145928500.h"

uint64_t sub_144bea070(void *a1, uint64_t a2)
{
    struct s_144bea070_32 *v1;
    uint32_t v2, v5, v6, v9, v12;
    uint64_t v3;
    struct s_144bea070_33 *v4;
    void *v7;
    struct s_144bea070_34 *v8;
    struct s_144bea070_35 *v10;
    uint8_t v11;
    uint128_t local_38;

    if (a2 == 0) {
        return 0xffffffff;
    }
    local_38 = *(uint128_u *)a1;
    v1 = (struct s_144bea070_32 *)sub_145928500(&local_38);
    if (v1 != NULL) {
        v2 = v1->f0xf40_32;
        if (v2 == 0x1ffff) {
            v3 = 0;
        } else {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v3 = 0;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v3 = 0;
            } else {
                v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
            }
        }
        v7 = (void *)v1 + 32;
        if (v3 == a2) {
            v8 = (struct s_144bea070_34 *)v1->f0x1250_64;
            if (v8 == NULL) {
                v9 = 18;
                sub_1453c3690(v7, v9);
                return ((uint64_t (*)(FD_ANYARGS))sub_14415a740)(*(uint64_u *)(v1->f0x28_64 + 4688), __noarg);
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 26))(v8, a2)   == 0) {
                v9 = 18;
            } else {
                v10 = (struct s_144bea070_35 *)v8->f0x478_64;
                if (v10 == NULL) {
                    v9 = 18;
                } else {
                    v11 = v10->f0xd01_8;
                    if ((v11 & 2) != 0 || (v11 & 1) != 0) {
                        return 0xfffffffe;
                    }
                    v9 = 18;
                }
            }
        } else {
            v12 = (uint32_t)sub_145264da0(v7, a2);
            if (v12 > 19) {
                return 0xffffffff;
            }
            v9 = v12;
        }
        sub_1453c3690(v7, v9);
        return ((uint64_t (*)(FD_ANYARGS))sub_14415a740)(*(uint64_u *)(v1->f0x28_64 + 4688), __noarg);
    }
    return 0xffffffff;
}

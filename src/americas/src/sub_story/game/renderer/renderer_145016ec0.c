#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145016ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"

void sub_145016ec0(struct s_145016ec0_0 *a1, void *a2)
{
    uint32_t v1, v5, v6, v8, v9;
    void *v2, *v4, *v10;
    struct s_145016ec0_33 *v3;
    struct s_145016ec0_32 *v7;
    uint128_t local_18;

    v1 = a1->f0x14_32;
    if (v1 == 3) {
        v2 = (void *)a1->f0x0_64;
        if (v2 == NULL) {
            v2 = (void *)sub_1415a98f0(a1->f0x8_32);
            if (v2 == NULL) {
                *(uint128_t *)a2 = 0;
                return;
            }
        }
        VCALL(v2, 15)(v2, a2); return;
    }
    if (v1 == 4) {
        v3 = (struct s_145016ec0_33 *)sub_144f1f810(a1->f0xc_32);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x18_64;
            if (v4 == NULL) {
                *(uint128_t *)a2 = 0;
                return;
            }
            VCALL(v4, 4)(v4, a2); return;
        }
    } else {
        v5 = a1->f0x10_32;
        v6 = v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            *(uint128_t *)a2 = 0;
            return;
        }
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) {
            *(uint128_t *)a2 = 0;
            return;
        }
        v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v6 << 2));
        if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
            v9 = v7->f0x30_32;
            if ((v8 & v9) == v9) {
                v10 = (void *)v7->f0x0_64;
                if (v10 != NULL) {
                    local_18 = *(uint128_t *)(v10 + v6 * v7->f0x8_32 + 112);
                    sub_144dc3790(&local_18, a2);
                    return;
                }
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

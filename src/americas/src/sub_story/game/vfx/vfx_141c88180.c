#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c88180.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141c88180(struct s_141c88180_0 *a1)
{
    uint8_t v1;
    struct s_141c88180_32 *v2;
    struct s_141c88180_33 *v3, *v6;
    struct s_141c88180_34 *v4, *v7;
    struct s_141c88180_35 *v5;

    v1 = *(uint8_t *)&g_14abc3b78;
    v2 = (struct s_141c88180_32 *)sub_144f97130(40);
    if ((v1 & 1) == 0) {
        if (v2 != NULL) {
            v2->f0x10_64 = 0;
            *(uint128_u *)v2 = 0;
            v2->f0x18_64 = 0x10ffffffff;
            v2->f0x20_32 = 0;
            v2->f0x24_8 = 0;
        }
        a1->f0x0_64 = (uint64_t)v2;
        v3 = (struct s_141c88180_33 *)sub_144f97130(40);
        if (v3 != NULL) {
            v3->f0x10_64 = 0;
            *(uint128_u *)v3 = 0;
            v3->f0x18_64 = 0x10ffffffff;
            v3->f0x20_32 = 0;
            v3->f0x24_8 = 0;
        }
        a1->f0x8_64 = (uint64_t)v3;
        v4 = (struct s_141c88180_34 *)sub_144f97130(40);
        if (v4 != NULL) {
            v4->f0x10_64 = 0;
            *(uint128_u *)v4 = 0;
            v4->f0x18_64 = 0x10ffffffff;
            v4->f0x20_32 = 0;
            v4->f0x24_8 = 0;
        }
        a1->f0x10_64 = (uint64_t)v4;
        v5 = (struct s_141c88180_35 *)sub_144f97130(40);
        if (v5 == NULL) {
            a1->f0x18_64 = (uint64_t)v5;
            return;
        }
        v5->f0x10_64 = 0;
        *(uint128_u *)v5 = 0;
        v5->f0x18_64 = 0x10ffffffff;
    } else {
        if (v2 != NULL) {
            v2->f0x10_64 = 0;
            *(uint128_u *)v2 = 0;
            v2->f0x18_64 = 0x10ffffffff;
            v2->f0x20_32 = 0;
            v2->f0x24_8 = 0;
        }
        a1->f0x0_64 = (uint64_t)v2;
        v6 = (struct s_141c88180_33 *)sub_144f97130(40);
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
            *(uint128_u *)v6 = 0;
            v6->f0x18_64 = 0x10ffffffff;
            v6->f0x20_32 = 0;
            v6->f0x24_8 = 0;
        }
        a1->f0x8_64 = (uint64_t)v6;
        v7 = (struct s_141c88180_34 *)sub_144f97130(40);
        if (v7 != NULL) {
            v7->f0x10_64 = 0;
            *(uint128_u *)v7 = 0;
            v7->f0x18_64 = 0x10ffffffff;
            v7->f0x20_32 = 0;
            v7->f0x24_8 = 0;
        }
        a1->f0x10_64 = (uint64_t)v7;
        v5 = (struct s_141c88180_35 *)sub_144f97130(40);
        if (v5 == NULL) {
            a1->f0x18_64 = (uint64_t)v5;
            return;
        }
        v5->f0x10_64 = 0;
        *(uint128_u *)v5 = 0;
        v5->f0x18_64 = 0x10ffffffff;
    }
    v5->f0x20_32 = 0;
    v5->f0x24_8 = 0;
    a1->f0x18_64 = (uint64_t)v5;
    return;
}

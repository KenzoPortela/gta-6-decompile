#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/frontend/frontend_1410d4ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7da30.h"

void sub_145b7d910(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6, v7;
    struct s_145b7d910_32 *v4;
    void *v8;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 2;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a1 + v2);
        if (v3 == 0x1ffff) goto continue_b7;
        v4 = *(ptr_u *)&g_14ab83d70;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) > 0x1ffff) goto continue_b7;
        v7 = v4->f0x30_32;
        if ((v6 & v7) != v7) goto continue_b7;
        v8 = (void *)v4->f0x0_64;
        if (v8 != NULL) {
            sub_145b7d990(v8 + v5 * v4->f0x8_32, a3);
        }
    continue_b7:
        v2 = v2 + 4;
    } while (v1 != v2);
    return;
}

void sub_145b7d990(struct s_145b7d990_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_145b7d990_32 *v2;
    void *v5;
    struct s_145b7d990_33 *v6;

    v1 = a1->f0x15c_32;
    if (v1 == 0x1ffff) {
        sub_145b7da30(a1, 1, 0.0, (uint8_t)a2);
        sub_145b7da30(a1, 0, 0.0, (uint8_t)a2); return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_145b7da30(a1, 1, 0.0, (uint8_t)a2);
        sub_145b7da30(a1, 0, 0.0, (uint8_t)a2); return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_145b7d990_33 *)sub_1410d4cd0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v6->f0x10_8 = v6->f0x10_8 | 4;
            }
        }
    }
    sub_145b7da30(a1, 1, 0.0, (uint8_t)a2);
    sub_145b7da30(a1, 0, 0.0, (uint8_t)a2); return;
}

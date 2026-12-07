#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a03fd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140a03fd0(void)
{
    struct s_140a04010_0 *v1;

    sub_140004b40(&g_147453b10);
    v1 = *(ptr_u *)&g_14aad45a0;
    if (v1 != NULL) {
        sub_140a04010(v1);
    }
    sub_144d9dab0(&g_147453b10); return;
}

void sub_140a04010(struct class_146192760 *a1)
{
    uint16_t v1;
    int64_t v2, v3;
    struct s_140a04010_32 *v4;
    int32_t v5;
    uint64_t v6, v7;

    sub_140004b40(&g_1471bfea0);
    v1 = a1->f0x10_16;
    if (v1 == 0) {
        sub_144d9dab0(&g_1471bfea0); return;
    }
    v2 = v1;
    for (;;) {
        v3 = v2 - 1;
        v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3) - 8);
        if (v4 == NULL) goto continue_b3;
        VCALL(v4, 2)(v4);
        if ((uint8_t)sub_140a040d0(v4) == 0 || v4->f0x88_64 == 0) goto continue_b3;
        a1->vt->vf8(a1, v4);
        VCALL(v4, 0)(v4, 1);
        v5 = (uint32_t)a1->f0x10_16 - 1;
        if (v5 > (uint16_t)v3) {
            v6 = (uint16_t)v3;
            for (;;) {
                v7 = a1->f0x8_64 + (v6 << 3);
                *(uint64_u *)v7 = *(uint64_u *)(v7 + 8);
                v6 = v6 + 1;
                if (v6 >= (uint32_t)v5) break;
            }
        }
        a1->f0x10_16 = v5;
    continue_b3:
        if (v2 > 1) {
            v2 = v3;
        } else {
            break;
        }
    }
    sub_144d9dab0(&g_1471bfea0); return;
}

int8_t sub_140a040d0(struct s_140a040d0_0 *a1)
{
    struct s_140a040d0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140a040d0_32 *)a1->f0x88_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else if ((v1->f0x2d_8 & 1) == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0xc_32 == 0;
    }
    return v2;
}

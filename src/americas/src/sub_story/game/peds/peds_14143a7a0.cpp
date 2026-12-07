#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14143a7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

void class_146362a20::vf19(struct s_14143a7a0_1 *a2)
{
    struct s_14143a7c0_0 *v1;

    v1 = (struct s_14143a7c0_0 *)a2->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    sub_14143a7c0(v1, this->f0x8_32); return;
}

void sub_14143a7c0(struct s_14143a7c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    struct s_14143a7c0_32 *v2;
    struct s_14143a7c0_33 *v3;
    void *v5;
    struct s_14143a7c0_34 *v6, *v7;

    v1 = a1->f0x12f8_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14143a7c0_32 *)(*(ptr_u *)(a1->f0x12f0_64 + ((uint64_t)(a2 % v1) << 3))));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 != a2) goto continue_14143a7f7;
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        sub_14541a710(*(uint32_u *)(v3->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v3->f0x8_32 + 156), ((char *)((void *)v2)) + 4, v2->f0x8_32);
        v4 = a1->f0x12f8_32;
        if (v4 == 0) break;
        v5 = (void *)(a1->f0x12f0_64 + ((uint64_t)(a2 % v4) << 3));
        v6 = ((struct s_14143a7c0_34 *)(*(ptr_u *)v5));
        if (v6 == NULL) break;
        if (v6->f0x0_32 != a2) {
            for (;;) {
                v7 = (struct s_14143a7c0_34 *)v6->f0x10_64;
                if (v7 == NULL) {
                    return;
                }
                if (v7->f0x0_32 != a2) {
                    v6 = v7;
                } else {
                    break;
                }
            }
            v5 = ((char *)((void *)v6)) + 16;
            v6 = v7;
        }
        *(uint64_u *)v5 = v6->f0x10_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
        a1->f0x1300_32 = a1->f0x1300_32 - 1;
        break;
    continue_14143a7f7:
        v2 = (struct s_14143a7c0_32 *)v2->f0x10_64;
    }
    return;
}

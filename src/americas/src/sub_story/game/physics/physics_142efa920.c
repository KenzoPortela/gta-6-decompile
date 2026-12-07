#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142efa920.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_145042d30.h"

void sub_142efa920(struct s_142efa920_0 *a1)
{
    uint64_t rdx;
    struct s_142efa920_33 *v1;
    uint32_t v2, v5, v6, v8;
    struct s_142efa920_34 *v3;
    uint64_t v4, v7;

    v1 = (struct s_142efa920_33 *)sub_145043510(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_142efa920_34 *)v1->f0x18_64;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
    do {
        v5 = v3->f0x40_32;
        if (v5 == 1) {
            v6 = a1->f0xc_32;
            if (v6 == 0) goto continue_b10;
            v7 = (rdx & 0xffffffffffffff00) | (uint8_t)(((uint8_t)sub_142efa9a0(v6) == 2) << 1);
        } else {
            if (v5 != 0) goto continue_b10;
            v8 = a1->f0x8_32;
            if (v8 == 0) goto continue_b10;
            v7 = (uint32_t)sub_142efa9a0(v8);
        }
        sub_1450435b0(v3, v7);
        rdx = __clobbered_rdx;
    continue_b10:
        v3 = (void *)v3 + 72;
        v4 = v4 - 72;
    } while (v4 != 0);
    return;
}

int8_t sub_142efa9a0(uint32_t a1)
{
    if (a1 == 1) {
        return 0;
    }
    if (a1 != 2) {
        return (a1 == 3) << 1;
    }
    return 1;
}

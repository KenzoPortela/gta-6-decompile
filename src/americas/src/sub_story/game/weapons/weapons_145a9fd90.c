#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9fd90.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b8d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9fdf0.h"

int32_t sub_145a9fd90(struct s_145a9fd90_0 *a1, struct s_141d1b8d0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_140299090(a1->f0x30_64) != 0) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        a1->f0x30_64 = (uint64_t)a2;
        v2 = sub_141d1b8d0(a1, a2);
        if ((uint8_t)v2 == 0) {
            a1->f0x30_64 = 0;
        }
        sub_145a9fde0(a1->f0x38_32);
        v1 = v2;
    }
    return v1;
}

void sub_145a9fde0(uint32_t a1)
{
    sub_145a9fdf0(*(uint64_u *)&g_14999aba0, a1); return;
}

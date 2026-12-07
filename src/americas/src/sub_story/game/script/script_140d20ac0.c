#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140d20ac0.h"

int32_t sub_140d20ac0(struct s_140d20ac0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t v2;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(((v1 < 0) | (uint8_t)sub_140d20b00((uint32_t)v1)) != 0), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(a1->f0x50_64 + 16);
    }
    *(uint32_u *)a2 = v2;
    return v1;
}

int8_t sub_140d20b00(uint32_t a1)
{
    return ((a1 & 0x3fffffff) < *(uint32_u *)&g_1498c4854) & (uint8_t)(a1 >> 30);
}

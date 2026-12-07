#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dbed90.h"
#include "americas/src/sub_story/game/script/script_140d20ac0.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_143ddd4e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145dbed90(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_1498c4854;
    v3 = *(ptr_u *)&g_1498c4858;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1498c4858 = v1;
    *(uint32_u *)&g_1498c4850 = a1;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424dbc40.h"
#include "americas/src/sub_story/game/network/network_141a36c70.h"
#include "americas/src/sub_story/game/network/network_141b67140.h"
#include "americas/src/sub_story/game/system/system_1424db280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145cae330.h"

void sub_1424dbc40(void)
{
    sub_1424dbcf0(); return;
}

void sub_1424dbc50(void)
{
    uint64_t v1, v2, v3, v4, v5;

    if (*(uint16_u *)&g_1476411fa != 0) {
        v1 = *(uint64_u *)&g_1476411f0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_1476411ea != 0) {
        v2 = *(uint64_u *)&g_1476411e0;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_1476411da != 0) {
        v3 = *(uint64_u *)&g_1476411d0;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)&g_1476411ca != 0) {
        v4 = *(uint64_u *)&g_1476411c0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (*(uint16_u *)&g_1476411ba != 0) {
        v5 = *(uint64_u *)&g_1476411b0;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}

void sub_1424dbcf0(void)
{
    uint64_t v1;

    sub_1424dbd30();
    *(uint32_u *)&g_14a4b9c2c = 0;
    v1 = *(uint64_u *)&g_14a4b9c30;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a4b9c28 = 0;
    *(uint64_u *)&g_14a4b9c30 = 0;
    return;
}

void sub_1424dbd30(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_145cae330_0 *v5;

    v1 = *(uint32_u *)&g_14a4b9c2c;
    if (v1 == 0) {
        *(uint32_u *)&g_14a4b9c2c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14a4b9c30;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_145cae330(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 224);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    *(uint32_u *)&g_14a4b9c2c = 0;
    return;
}

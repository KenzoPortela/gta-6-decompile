#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e21d60.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/script/script_140d20ac0.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_143e21d60(void)
{
    uint32_t v1, v4, v6, v9;
    void *v2, *v7;
    uint64_t v3, v5, v8;
    struct s_143dde680_0 *v10;
    uint64_t local_10;

    sub_144fc9930(&local_10, 0);
    v1 = *(uint32_u *)&g_1498c4844;
    v2 = *(ptr_u *)&g_1498c4848;
    if (v1 != 0) {
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(uint64_u *)(v2 + (v3 << 3));
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48);
                v4 = *(uint32_u *)&g_1498c4844;
                v2 = *(ptr_u *)&g_1498c4848;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    *(uint32_u *)&g_1498c4844 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    v6 = *(uint32_u *)&g_1498c4854;
    *(uint64_u *)&g_1498c4848 = 0;
    *(uint32_u *)&g_1498c4840 = 0;
    if (v6 == 0) {
        sub_144fd9d80(local_10);
        return;
    }
    v7 = *(ptr_u *)&g_1498c4858;
    v8 = 0;
    v9 = v6;
    do {
        v10 = *(ptr_u *)(v7 + (v8 << 3));
        if (v10 != NULL) {
            sub_143dde680(v10);
            v9 = *(uint32_u *)&g_1498c4854;
            v7 = *(ptr_u *)&g_1498c4858;
        }
        v8 = v8 + 1;
    } while (v8 < v9);
    sub_144fd9d80(local_10);
    return;
}

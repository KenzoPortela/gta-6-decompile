#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ba5ac0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/system/system_1410989d0.h"
#include "americas/src/sub_story/game/camera/camera_143e5cf70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ba5ac0(void)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v7, *v9;
    uint64_t v3, v5, v8, v10;

    sub_145ba5b60();
    v1 = *(uint32_u *)&g_1498e6384;
    if (v1 == 0) {
        *(uint32_u *)&g_1498e6384 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1498e6388;
    v3 = (uint64_t)v1 << 7;
    v4 = v2 + 96;
    v5 = 0;
    for (;;) {
        sub_140c99be0(v4 + v5);
        v6 = v2 + v5;
        v7 = v6 + 104;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint64_u *)v7 = 0;
        *(uint32_u *)(v6 + 84) = 0;
        v9 = v6 + 88;
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        *(uint32_u *)(v6 + 80) = 0;
        *(uint64_u *)v9 = 0;
        v5 = v5 + 128;
        if (v3 == v5) break;
    }
    *(uint32_u *)&g_1498e6384 = 0;
    return;
}

void sub_145ba5b60(void)
{
    uint32_t v1;
    struct s_143e5cf70_0 *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_1498e6384;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1498e6388;
        v3 = (uint64_t)v1 << 7;
        for (;;) {
            sub_143e5cf70(v2, 0);
            v2 = (void *)v2 + 128;
            v4 = v3 - 128;
            if (v3 == 128) break;
            v3 = v4;
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1459497c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/control/control_14139b040.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/control/control_14139b400.h"
#include "americas/src/sub_story/game/system/system_1416f5ee0.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/peds/peds_1427c4750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1459497c0(uint64_t a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = a1;
    if (v1 <= a1 && v1 + 0x1fffff >= a1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a1 = local_8;
        }
    }
    sub_145949820(a1);
    return;
}

void sub_145949820(uint64_t a1)
{
    uint64_t local_28;
    uint8_t local_1c[12];

    if (a1 != 0) {
        sub_1416f5ee0(local_1c);
        local_28 = a1;
        sub_1416f5f00(local_1c, &local_28);
        sub_145949870(local_1c);
        sub_14139b230(local_1c);
    }
    return;
}

void sub_145949870(struct s_14139b400_1 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = *(uint32_u *)&g_1478aba24;
    if (v1 != *(uint32_u *)&g_1478aba20) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_1459498e0)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_1478aba24;
    }
    v4 = *(ptr_u *)&g_1478aba28;
    *(uint32_u *)&g_1478aba24 = v2 + 1;
    if (v4 == NULL) {
        return;
    }
    sub_14139b400(v4 + (uint64_t)(uint32_t)v2 * 12, a1); return;
}

void sub_1459498e0(uint32_t a1)
{
    uint64_t v1, v5, v8, v9;
    struct s_141a0c910_0 *v2, *v6;
    uint32_t v3;
    struct s_14139b230_0 *v4, *v7;

    v1 = a1;
    v2 = (struct s_141a0c910_0 *)sub_144d9c140(4, (v1 << 2) + (v1 << 3));
    v3 = *(uint32_u *)&g_1478aba24;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1478aba28;
        v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                sub_141a0c910(v6, v7);
            }
            v6 = (void *)v6 + 12;
            v7 = (void *)v7 + 12;
            v8 = v8 - 12;
        } while (v8 != 0);
        do {
            sub_14139b230(v4);
            v4 = (void *)v4 + 12;
            v5 = v5 - 12;
        } while (v5 != 0);
    }
    v9 = *(uint64_u *)&g_1478aba28;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(ptr_u *)&g_1478aba28 = v2;
    *(uint32_u *)&g_1478aba20 = a1;
    return;
}

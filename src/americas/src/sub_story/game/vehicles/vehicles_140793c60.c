#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793c60.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793c00.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"

int8_t sub_140793c60(void)
{
    sub_140793c70();
    return 1;
}

void sub_140793c70(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_144fcf400_0 *v5;

    v1 = *(ptr_u *)&g_1499f7028;
    v2 = *(uint32_u *)&g_1499f7024;
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = 0;
    do {
        v5 = (struct s_144fcf400_0 *)sub_144e9dbe0(*(uint32_u *)(*(uint64_u *)(v1 + v4) + 156));
        if (v5 != NULL) {
            sub_144fcf400(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

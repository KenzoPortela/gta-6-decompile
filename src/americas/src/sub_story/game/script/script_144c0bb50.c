#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0bb50.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_143162c20.h"
#include "americas/src/sub_story/game/vfx/vfx_144bfd530.h"

void sub_144c0bb50(void *a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint32_t local_30;
    uint128_t local_28;

    local_28 = *(uint128_u *)a2;
    sub_143162eb0(&local_30, &local_28);
    if (local_30 == 0) {
        v1 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)a1 = 0;
        if (v1 == 0) {
            v2 = *(uint64_u *)&g_14abce1e8;
            v3 = (uint64_t)a1 - v2;
            if (((v3 > 0xffffff) | ((uint64_t)a1 < v2)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            }
        }
    } else {
        sub_144bfd530(a1, &local_30);
    }
    return;
}

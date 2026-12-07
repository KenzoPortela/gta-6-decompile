#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e8190.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_143162c20.h"
#include "americas/src/sub_story/game/vfx/vfx_144bfd530.h"

void *sub_1429e8190(uint64_t a1, void *a2, struct s_1429e8190_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5;
    uint32_t local_30;
    uint8_t local_28[16];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    *(uint32_u *)local_28 = v1;
    *(uint32_u *)&local_28[4] = (uint32_t)(v1 >> 32);
    *(uint32_u *)&local_28[8] = v2;
    *(uint32_u *)&local_28[12] = (uint32_t)(v2 >> 32);
    sub_143162eb0(&local_30, local_28);
    if (local_30 == 0) {
        v3 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)a2 = 0;
        if (v3 == 0) {
            v4 = *(uint64_u *)&g_14abce1e8;
            v5 = (uint64_t)a2 - v4;
            if (((v5 > 0xffffff) | ((uint64_t)a2 < v4)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            }
        }
    } else {
        sub_144bfd530(a2, &local_30);
    }
    return a2;
}

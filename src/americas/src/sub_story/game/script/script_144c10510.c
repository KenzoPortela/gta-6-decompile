#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c10510.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_141c2efb0.h"

int32_t sub_144c10510(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(uint64_u *)&g_14abce178;
    local_20 = a2;
    if (((v1 + 0x1fffff >= a2) & (v1 <= a2)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_20 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_20 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    local_18 = *(uint128_u *)a1;
    return sub_141c2efb0(&local_18, 4, &local_20);
}

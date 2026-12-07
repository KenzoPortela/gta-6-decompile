#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420f4e80.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_141456410.h"

int32_t sub_1420f4e80(uint32_t a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v3;
    uint8_t local_d;
    uint32_t local_c;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_c = a1;
    local_d = 1;
    local_8 = a2;
    if (((v1 + 0x1fffff >= a2) & (v1 <= a2)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    return sub_141456480(&local_c, &local_8, &local_d, a3);
}

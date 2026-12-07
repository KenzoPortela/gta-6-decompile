#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e08c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c3760.h"
#include "americas/src/sub_story/game/system/system_1427f3b30.h"
#include "americas/src/sub_story/game/network/network_145086050.h"

uint64_t sub_1406e08c0(void *a1, struct s_145086050_2 *a2, struct s_145086050_0 *a3)
{
    struct s_1406e08c0_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x0_64;
    if (((uint8_t)v2 & 1) != 0) {
        v2 = v2 & 0xfffffffffffffff8;
    } else {
        if (((uint8_t)v2 & 2) != 0) {
            return v2;
        }
        v2 = *(uint64_u *)&g_14abce178;
        if (v2 > (uint64_t)v1) {
            return v2;
        }
        v2 = v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
        if (v2 <= (uint64_t)v1) {
            return v2;
        }
        v2 = sub_145086050(a3, v1, a2);
    }
    *(uint64_u *)a1 = v2;
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2eba0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/stats/stats_1428bd5e0.h"

void sub_143c2eba0(void *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_140aeb590_16 *v2;

    v1 = sub_1428bf990(1);
    v2 = (struct s_140aeb590_16 *)sub_1428c0bc0((uint32_t)v1);
    *(ptr_u *)a1 = v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (((v3 + 0x1fffff >= (uint64_t)v2) & (v3 <= (uint64_t)v2)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)a1 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)a1 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420083c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"

uint64_t sub_1420083c0(void *a1)
{
    struct s_1420083c0_33 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint64_t local_10;

    v1 = *(ptr_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = (uint64_t)v1;
    v3 = v2 <= (uint64_t)v1;
    if (((v2 + 0x1fffff >= (uint64_t)v1) & v3) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            v5 = v5 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v5) = 1;
            v1 = (struct s_1420083c0_33 *)local_10;
        }
    } else {
        v5 = (v2 & 0xffffffffffffff00) | v3;
    }
    if (v1->f0x10_64 == 0) {
        v5 = sub_140f31970(*(uint64_u *)&g_14ab5d090, *(uint32_u *)*(uint64_u *)(*(uint64_u *)a1 + 8));
        v1->f0x10_64 = v5;
    }
    return v5;
}

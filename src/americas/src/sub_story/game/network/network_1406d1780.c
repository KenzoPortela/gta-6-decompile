#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1406d17d0.h"

void sub_1406d1780(struct s_1406d1880_0 *a1, void *a2, struct s_1406d1780_2 *a3, struct s_1406d1780_3 *a4)
{
    uint32_t v1;
    uint16_t v2;
    uint64_t v3;

    v1 = (uint32_t)*(uint16_u *)a2 + 1;
    v2 = a3->f0x4c_32 > (uint16_t)v1 ? v1 : 0;
    *(uint16_u *)a2 = v2;
    if (__builtin_expect(!!(v2 == a4->f0x194_16), 0)) {
        sub_1406d17d0(a4, a1); return;
    }
    v3 = a3->f0x50_64 + (uint64_t)v2 * 240;
    sub_1406d1880(a1, v3 + 200, *(uint32_u *)(v3 + 100)); return;
}

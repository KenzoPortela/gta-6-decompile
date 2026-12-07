#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bca940.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_1404b7120.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b210.h"
#include "americas/src/sub_story/game/network/network_14436fab0.h"

void *sub_142bca940(uint32_t a1, uint32_t a2, struct s_142bca940_2 *a3)
{
    void *v1, *v7;
    struct s_1401ef860_0 *v2, *v6;
    uint64_t v3;
    uint8_t v4;
    struct s_142bca940_33 *v5;
    uint32_t local_14;
    uint64_t local_10;

    local_14 = a1;
    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)*(uint64_u *)(a3->f0x1d0_64 + 8);
    local_10 = 0;
    sub_140a1b410((void *)a3 + (uint64_t)a3->f0x78_32 * 48 + 128, a2, &local_10);
    if (VCALL(v1, 36)(v1)   == 0) {
        v2 = NULL;
    } else {
        v3 = VCALL(v1, 36)(v1);
        v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3b60 + 192);
        if (v4 == 255) {
            v2 = NULL;
        } else {
            v5 = *(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16);
            if (v5 == NULL) {
                v2 = NULL;
            } else {
                v2 = (struct s_1401ef860_0 *)v5->f0x20_64;
            }
        }
    }
    v6 = (struct s_1401ef860_0 *)local_10;
    if (((uint64_t)v2 | (uint64_t)v6) != 0) {
        v7 = (void *)sub_14436fe90(&local_14, v2 == NULL ? (uint64_t)v2 : (uint64_t)v6, v2 != NULL ? (uint64_t)v2 : (uint64_t)v6);
        return v7;
    }
    return NULL;
}

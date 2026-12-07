#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144963b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443666b0.h"

void sub_144963b50(uint64_t a1, struct s_144963b50_1 *a2, uint32_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    struct s_144963b50_32 *v1;
    void *v2;
    uint32_t v3, v5;
    uint128_t v4;
    uint64_t v6;
    uint8_t local_38[16];
    uint128_t local_28;
    uint8_t local_10[12];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144963b50_32 *)a6;
    v2 = (void *)a7;
    v3 = a8;
    v4 = a5;
    v5 = v1->f0x8_32;
    *(ptr_u *)&local_38[8] = (void *)v1 + 40;
    *(uint32_u *)local_38 = v5;
    *(uint32_u *)&local_38[4] = v5;
    local_28 = *(uint128_t *)v2;
    if (a3 == -1) {
        v6 = 0;
    } else {
        v6 = a2->f0x10_64;
    }
    *(uint64_u *)local_10 = v6;
    *(uint32_u *)&local_10[8] = a3;
    sub_1443666b0(a1, local_10, a4, v4, local_38, &local_28, v3);
    return;
}

void sub_144963bf0(void *a1)
{
    struct s_144963bf0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144963bf0_33 *v3;
    uint32_t v6;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144963bf0_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144963bf0_33 *)local_20;
        }
    }
    v6 = v1->f0x40_32;
    local_18 = *(uint128_u *)((void *)v1 + 48);
    sub_144963b50(v3->f0x10_64, v1->f0x8_64, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32, v1->f0x28_64, &local_18, v6);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14495ec00.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e6c0.h"
#include "americas/src/sub_story/game/system/system_144781c50.h"
#include "americas/src/sub_story/game/peds/peds_144fe4850.h"

void sub_14495ec00(struct s_14495ec00_0 *a1, uint8_t a2, uint32_t a3, void *a4)
{
    struct s_14495ec00_32 *v1;
    struct s_144781c50_0 *v2;
    uint128_t local_28;

    if ((a2 & 1) == 0) {
        sub_144fe4850((void *)a1 + (uint64_t)a1->f0x648_32 * 48 + 1616, a3, a4); return;
    }
    v1 = (struct s_14495ec00_32 *)VCALL(a1, 1)(a1);
    if (v1 != NULL) {
        v2 = (struct s_144781c50_0 *)v1->f0x10_64;
        local_28 = *(uint128_t *)a4;
        sub_144781c50(v2, a3, &local_28);
    }
    return;
}

void sub_14495ec70(void *a1)
{
    struct s_14495ec70_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14495ec70_33 *v3;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14495ec70_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14495ec70_33 *)local_20;
        }
    }
    local_18 = *(uint128_u *)((void *)v1 + 16);
    sub_14495ec00(v3->f0x10_64, v3->f0x28_8, v1->f0x8_32, &local_18);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14495d7b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/control/control_141a21970.h"

void sub_14495d7b0(void *a1, void *a2, int32_t a3)
{
    if (a2 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    *(uint128_t *)a1 = *(uint128_t *)(a2 + ((int64_t)a3 << 4) + 240);
    return;
}

void *sub_14495d7e0(struct s_14495d7e0_0 *a1)
{
    struct s_14495d7e0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_14495d7e0_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_30 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14495d7e0_32 *)a1->f0x0_64;
        }
    }
    sub_14495d7b0(&local_28, v1->f0x8_64, v1->f0x10_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

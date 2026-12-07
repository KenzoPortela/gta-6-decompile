#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14495d5f0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/control/control_141a21970.h"

int32_t sub_14495d5f0(void *a1, int32_t a2)
{
    if (a1 == NULL) {
        return 0xffffffff;
    }
    return *(uint32_u *)(a1 + ((int64_t)a2 << 2) + 520);
}

int32_t sub_14495d610(struct s_14495d610_0 *a1)
{
    struct s_14495d610_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_14495d610_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14495d610_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_14495d5f0(v1->f0x8_64, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}

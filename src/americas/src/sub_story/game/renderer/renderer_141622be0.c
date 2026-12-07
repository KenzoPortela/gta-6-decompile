#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141622be0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"

void *sub_141622be0(struct s_141622be0_0 *a1)
{
    struct s_141622be0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint128_t v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_141622be0_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_141622be0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_141622c70(v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = 0;
    v7 = (void *)a1->f0x8_64;
    *(uint32_u *)v7 = v6;
    return v7;
}

uint128_t sub_141622c70(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 38)(a1);
}

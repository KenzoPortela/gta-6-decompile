#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141806590.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"

int16_t sub_141806590(void *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v1;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1), 0)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_8;
        }
    }
    return sub_141806610(v1 + 8);
}

int16_t sub_141806610(struct s_141806610_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;
    uint16_t v4, v5, v6;
    bool v7;

    v2 = *(ptr_u *)&g_14aad4518;
    v1 = a1->f0x28_32;
    for (;;) {
        v3 = v2 + (v1 << 1);
        v4 = *(uint16_u *)v3;
        if (v4 == 0) {
            v5 = v4;
            break;
        }
        v6 = atomic_cas16((uint64_t)v3, v4, v4 | 0x8000);
        v7 = v4 == v6;
        if (v4 == v6) {
            v5 = v7 ? (uint64_t)v4 : (uint64_t)v6;
            break;
        }
    }
    return v5;
}

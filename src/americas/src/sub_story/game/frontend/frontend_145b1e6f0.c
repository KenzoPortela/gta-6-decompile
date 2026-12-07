#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1e6f0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/task/ai_141868090.h"
#include "americas/src/sub_story/game/text/text_141beefa0.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"

void sub_145b1e6f0(void *a1)
{
    struct s_145b1e6f0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    sub_145b1e780(v3 + 8, v1->f0x8_32, v1->f0x10_64);
    return;
}

void sub_145b1e780(void *a1, uint32_t a2, uint64_t a3)
{
    if (a3 == 0) {
        return;
    }
    sub_145b1e7a0(a1 + 320, a2, a3); return;
}

void sub_145b1e7a0(void *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = a1 + ((uint64_t)a2 << 3);
    v2 = v1 + 4;
    if (__builtin_expect(!!((uint8_t)sub_141beefa0(*(uint32_u *)v2) == 0), 1)) {
        sub_141868090(v1, a3); return;
    }
    v3 = *(uint32_u *)v1;
    if (v3 != 0 && *(uint32_u *)v2 != 0) {
        if ((uint8_t)sub_1440362b0(v3, a3) == 0) {
            return;
        }
    }
    sub_141868090(v1, a3); return;
}

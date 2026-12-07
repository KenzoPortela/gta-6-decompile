#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145879a80.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"

int8_t sub_145879a80(struct s_145879a80_0 *a1)
{
    struct s_145879a80_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_145879a80_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (v2 <= v3) {
        if (v2 + 0x1fffff >= v3) {
            v4 = *(uint64_u *)&g_14abce1e8;
            v5 = (uint64_t)&local_10 - v4;
            if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0), 0)) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
                v1 = (struct s_145879a80_32 *)a1->f0x0_64;
            }
        }
    }
    v6 = sub_145879b00(v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int32_t sub_145879b00(void *a1)
{
    uint64_t rax;
    uint64_t v1;

    if (a1 == NULL) {
        v1 = (uint64_t)a1;
    } else {
        rax = VCALL(a1, 40)(a1);
        v1 = __clobbered_rcx;
    }
    return (v1 & 0xffffffffffffff00) | ((a1 != NULL) & (uint8_t)rax);
}

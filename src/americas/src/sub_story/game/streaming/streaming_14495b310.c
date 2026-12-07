#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14495b310.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

int32_t sub_14495b310(struct s_14495b310_0 *a1, struct s_14495b310_1 *a2)
{
    struct s_14495b310_32 *v1, *v2;
    uint32_t v3, v4, v8;
    v256_t v5, v6, v7;

    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 24);
    v1 = (struct s_14495b310_32 *)a2->f0x28_64;
    v2 = (struct s_14495b310_32 *)a1->f0x20_64;
    if (v2 != v1) {
        if (v1 != NULL) {
            v3 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v2 = (struct s_14495b310_32 *)a1->f0x20_64;
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        a1->f0x20_64 = (uint64_t)v1;
    }
    *(v256_u *)((void *)a1 + 40) = *(v256_u *)((void *)a2 + 48);
    a1->f0x48_64 = a2->f0x50_64;
    a1->f0x50_64 = a2->f0x58_64;
    a1->f0x58_64 = a2->f0x60_64;
    a1->f0x60_64 = a2->f0x68_64;
    v5 = *(v256_u *)((void *)a2 + 112);
    v6 = *(v256_u *)((void *)a2 + 144);
    v7 = *(v256_u *)((void *)a2 + 204);
    *(v256_u *)((void *)a1 + 168) = *(v256_u *)((void *)a2 + 176);
    *(v256_u *)((void *)a1 + 104) = v5;
    *(v256_u *)((void *)a1 + 136) = v6;
    *(v256_u *)((void *)a1 + 196) = v7;
    v8 = a2->f0xec_32;
    a1->f0xe4_32 = v8;
    return v8;
}

int32_t sub_14495b3f0(void *a1)
{
    struct s_14495b3f0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    return sub_14495b310(v3 + 8, v1->f0x8_64);
}

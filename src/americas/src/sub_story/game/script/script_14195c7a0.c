#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14195c7a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

void sub_14195c7a0(struct s_14195c800_0 *a1, uint32_t a2, uint64_t a3, struct s_14195c7a0_3 *a4)
{
    struct s_14195c7a0_32 *v1, *v3;
    uint32_t v2, v4, v5;
    uint128_t local_18;

    v1 = (struct s_14195c7a0_32 *)a4->f0x8_64;
    local_18 = *(uint128_u *)a4;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    }
    sub_14195c800(a1, a2, a3, &local_18);
    v3 = (struct s_14195c7a0_32 *)a4->f0x8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 2)(v3); return;
            }
        }
    }
    return;
}

struct s_14195c800_0 *sub_14195c800(struct s_14195c800_0 *a1, uint32_t a2, uint32_t a3, struct s_14195c800_3 *a4)
{
    struct s_14195c800_32 *v1, *v3;
    uint32_t v2, v4, v5;

    a1->f0x0_32 = a2;
    v1 = (struct s_14195c800_32 *)a4->f0x8_64;
    a1->f0x4_32 = a3;
    *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)a4;
    if (v1 == NULL) {
        return a1;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v3 = (struct s_14195c800_32 *)a4->f0x8_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    return a1;
}

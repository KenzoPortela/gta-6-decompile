#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ffb50.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

int32_t sub_1408ffb50(void *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_38[32];

    *(v256_u *)local_38 = *(v256_u *)a2;
    if (__builtin_expect(!!((uint8_t)sub_1408ffbc0(a1, 0, local_38) == 0), 0)) {
        *(v256_u *)local_38 = *(v256_u *)a2;
        if ((uint8_t)sub_1408ffbc0(a1, 1, local_38) == 0) {
            __trap("bp");
        }
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_1408ffbc0(void *a1, uint32_t a2, struct s_1408ffbc0_2 *a3)
{
    uint64_t rbx;
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5;
    uint64_t v7, v8, v9;

    v1 = a1 + (uint64_t)a2 * 80;
    v2 = v1 + 72;
    v3 = atomic_cas32((uint64_t)v2, 0, 1);
    v4 = -v3;
    v5 = (rbx & 0xffffffffffffff00) | (uint8_t)(v4 == 0);
    if (v4 != 0) {
        return v5;
    }
    v6 = v1 + 64;
    v7 = *(uint64_u *)v6;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        ((fn_t)v7)(((uint64_t)v1 + 15) & 0xfffffffffffffff0, 1);
    }
    v8 = a3->f0x0_64;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v9 = a3->f0x8_64;
        if (v9 == 0) {
            *(uint128_u *)(v1 + 48) = 0;
        } else {
            *(uint64_u *)(((uint64_t)v1 + 15) & 0xfffffffffffffff0) = v9;
            *(ptr_u *)(v1 + 48) = (void *)sub_1406b9e30;
            *(ptr_u *)(v1 + 56) = (void *)sub_145220e00;
        }
        *(uint64_u *)v6 = 0;
    } else {
        ((fn_t)a3->f0x10_64)(((uint64_t)v1 + 15) & 0xfffffffffffffff0, v8);
        *(uint64_u *)(v1 + 48) = a3->f0x8_64;
        *(uint64_u *)(v1 + 56) = a3->f0x10_64;
        *(uint64_u *)v6 = a3->f0x18_64;
    }
    *(uint32_u *)v2 = 2;
    return v5;
}

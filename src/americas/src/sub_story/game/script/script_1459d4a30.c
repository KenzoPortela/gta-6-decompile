#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459d4a30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

void sub_1459d4a30(void *a1, int32_t a2, struct s_1459d4a30_2 *a3, void *a4)
{
    uint64_t v1;
    struct s_1459d4a30_32 *v2, *v4;
    uint32_t v3, v5, v6;
    uint128_t local_18;

    v1 = *(uint64_u *)(a1 + ((int64_t)a2 << 3) + 56);
    v2 = (struct s_1459d4a30_32 *)a3->f0x8_64;
    local_18 = *(uint128_u *)a3;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
    }
    ((fn_t)v1)(&local_18, a4);
    v4 = (struct s_1459d4a30_32 *)a3->f0x8_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    return;
}

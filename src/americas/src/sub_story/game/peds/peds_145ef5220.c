#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef5220.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/script/script_140196350.h"

void sub_145ef5220(struct s_145ef5220_0 *a1, struct s_145ef5220_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v6;
    void *v7, *v8;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (__builtin_expect(!!(v2 == 0 || v1 > 8), 0)) {
        v3 = v1;
        v4 = v2;
    } else {
        if (__builtin_expect(!!(a1->f0x0_32 < v2), 0)) {
            a1->f0x0_32 = v2;
        }
        v5 = (uint64_t)a2 + (uint64_t)v2 * 52 + 8;
        v6 = 8;
        do {
            v7 = (void *)a2 + v6;
            v8 = (void *)a1 + v6;
            *(uint32_u *)(v8 + 32) = *(uint32_u *)(v7 + 32);
            *(v256_u *)v8 = *(v256_u *)v7;
            *(uint32_u *)(v8 + 36) = *(uint32_u *)(v7 + 36);
            *(uint32_u *)(v8 + 40) = *(uint32_u *)(v7 + 40);
            *(uint64_u *)(v8 + 44) = *(uint64_u *)(v7 + 44);
            v6 = v6 + 52;
        } while ((uint64_t)v7 + 52 != v5);
        v3 = a2->f0x0_32;
        v4 = a2->f0x4_32;
    }
    a1->f0x0_32 = v3;
    a2->f0x0_64 = 8;
    a1->f0x4_32 = v4;
    return;
}

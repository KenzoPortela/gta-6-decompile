#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421175a0.h"
#include "americas/src/sub_story/game/physics/physics_1401f4510.h"

void sub_1421175a0(struct s_1421175a0_0 *a1)
{
    uint64_t r9;
    void *v1;
    int32_t v2, v4;
    int64_t v3;
    uint64_t v5;
    uint8_t v6;

    if (__builtin_expect(!!(a1->f0x120_8 <= 1), 1)) {
        return;
    }
    v1 = (void *)a1->f0xf0_64;
    sub_1401f4510(v1, v1 + 8);
    v2 = a1->f0xd4_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = a1->f0x118_64 + v3;
        v6 = *(uint8_t *)v5;
        if (__builtin_expect(!!(v6 != 1), 0)) {
            r9 = (r9 & 0xffffffffffffff00) | 1;
            if (v6 != 0) goto continue_b7;
        } else {
            r9 = 0;
        }
        *(uint8_t *)v5 = r9;
        v4 = a1->f0xd4_32;
    continue_b7:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}

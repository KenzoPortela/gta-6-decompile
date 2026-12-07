#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452c9270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"

void sub_1452c9270(struct s_1452c9270_0 *a1)
{
    struct s_1452c9270_0 *v1;
    void *v2, *v3;

    if (__builtin_expect(!!(a1->f0x48_32 != 0), 0)) {
        a1->f0x14_32 = 0;
        v1 = (void *)a1 + 16;
        v2 = (void *)a1->f0x18_64;
        if ((uint64_t)a1 + 32 == (uint64_t)v2) {
            v3 = (void *)a1 + 24;
            a1 = v1;
            goto L_b2;
        }
        v3 = (void *)a1 + 24;
        a1 = v1;
    } else {
        a1->f0x4_32 = 0;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!((uint64_t)a1 + 16 == (uint64_t)v2), 1)) {
            v3 = (void *)a1 + 8;
            goto L_b2;
        }
        v3 = (void *)a1 + 8;
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
L_b2:
    a1->f0x0_32 = 4;
    *(uint64_u *)v3 = 0;
    return;
}

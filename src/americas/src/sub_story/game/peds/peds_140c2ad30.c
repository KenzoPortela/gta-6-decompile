#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c2ad30.h"

int8_t sub_140c2ad30(struct s_140c2ad30_0 *a1, float a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        for (;;) {
            v4 = (void *)a1 + v3;
            if (a2 >= *(float_u *)(v4 + 8)) {
                if (*(float_u *)(v4 + 12) >= a2) {
                    return 1;
                }
            }
            v3 = v3 + 8;
            if (v2 == v3) {
                return 0;
            }
            rax = 0;
        }
    }
    return 0;
}

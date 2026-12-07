#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1421c2490.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"

void sub_1421c2490(struct s_1421c2490_0 *a1, void *a2)
{
    void *v1, *v5;
    uint64_t v2, v3, v4;

    v1 = *(ptr_u *)a2;
    do {
        v2 = a1->f0x8_64;
        if ((((uint64_t)v1 == v2) & (v2 != a1->f0x18_64)) != 1) goto continue_b8;
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v3 = a1->f0x10_64;
            if (((((uint8_t)v3 & 1) == 0) | (v3 < 2)) == 0) {
                v4 = v3 & 0xfffffffffffffffe;
                a1->f0x10_64 = v4;
                a1->f0x8_64 = *(uint64_u *)v4;
            }
            a1->f0x28_8 = a1->f0x28_8 & 0xfe;
            v1 = *(ptr_u *)a2;
        } else {
            v5 = (void *)(v2 + 16);
            a1->f0x8_64 = *(uint64_u *)v5;
            a1->f0x28_8 = a1->f0x28_8 & 0xfe;
            v1 = *(ptr_u *)a2;
        }
    continue_b8:
        a1 = (struct s_1421c2490_0 *)a1->f0x0_64;
    } while (a1 != NULL);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f36790.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bc00.h"

void sub_140f36790(struct s_140f36790_0 *a1, struct s_140f36790_1 *a2)
{
    struct s_140f36790_32 *v1;
    uint64_t v2;

    if ((void *)a1 == a2) {
        return;
    }
    v1 = (struct s_140f36790_32 *)a1->f0x28_64;
    if (__builtin_expect(!!((uint64_t)v1 == a2->f0x28_64), 0)) {
        if (v1 == NULL) {
            return;
        }
    } else {
        VCALL(a1, 3)(a1);
        v2 = a2->f0x28_64;
        if (v2 == 0) {
            return;
        }
        VCALL(a1, 2)(a1, v2, 0, 0);
        v1 = (struct s_140f36790_32 *)a2->f0x28_64;
    }
    memcpy(a1->f0x20_64, a2->f0x20_64, v1->f0x78_16); return;
}

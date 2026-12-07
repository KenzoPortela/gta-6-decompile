#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d180.h"
#include "americas/src/sub_story/game/network/network_1422b15d0.h"

void sub_145a8d180(struct s_145a8d180_0 *a1)
{
    if (__builtin_expect(!!(a1->f0xe5_8 != 0), 0)) {
        return;
    }
    a1->f0xe5_8 = 1;
    sub_145a8d1a0(a1); return;
}

void sub_145a8d1a0(struct s_145a8d1a0_0 *a1)
{
    void *v1;

    if (a1->f0xe0_8 != 1) {
        return;
    }
    if (a1->f0xe4_8 != 1) {
        v1 = (void *)a1 + 229;
    } else {
        if (a1->f0xe5_8 != 1 || a1->f0xe6_8 != 1) {
            return;
        }
        v1 = (void *)a1 + 231;
    }
    if (*(uint8_t *)v1 == 1) {
        sub_1422b15d0(a1); return;
    }
    return;
}

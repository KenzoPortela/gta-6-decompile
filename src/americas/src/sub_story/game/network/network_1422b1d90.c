#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1422b1d90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/network/network_1422b15d0.h"

void sub_1422b1d90(struct s_1422b1d90_0 *a1)
{
    void *v1;

    if (a1->f0xe4_8 != 1) {
        v1 = (void *)a1 + 229;
    } else {
        if (a1->f0xe5_8 != 1 || a1->f0xe6_8 != 1) {
            a1->f0xe0_8 = 1;
            return;
        }
        v1 = (void *)a1 + 231;
    }
    if (*(uint8_t *)v1 != 1) {
        a1->f0xe0_8 = 1;
        return;
    }
    sub_1422b15d0(a1);
    a1->f0xe0_8 = 1;
    return;
}

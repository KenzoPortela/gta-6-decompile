#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1422b1540.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/network/network_1422b15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be060.h"

void sub_1422b1540(struct s_1422b1540_0 *a1)
{
    uint8_t v1, v2;
    void *v3;

    if (a1->f0xe4_8 != 1) {
        return;
    }
    v1 = a1->f0xe0_8;
    v2 = v1;
    if (v1 == 0) {
        return;
    }
    if (a1->f0xe6_8 == 1 && (a1->f0xe7_8 & 1) != 0) {
        sub_1456be1c0(a1, 1, 1);
        v2 = a1->f0xe0_8;
    }
    if (v2 != 1) {
        return;
    }
    if (a1->f0xe4_8 != 1) {
        v3 = (void *)a1 + 229;
    } else {
        if (a1->f0xe5_8 != 1 || a1->f0xe6_8 != 1) {
            return;
        }
        v3 = (void *)a1 + 231;
    }
    if (*(uint8_t *)v3 == 1) {
        sub_1422b15d0(a1); return;
    }
    return;
}

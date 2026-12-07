#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1457f36c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1414eb7c0.h"
#include "americas/src/sub_story/game/control/control_14199c040.h"
#include "americas/src/sub_story/game/camera/camera_1457f3760.h"

void sub_1457f36c0(struct s_1457f36c0_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    struct s_1414eb7c0_0 *v7;

    v1 = a1->f0x184_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1 + 384;
    v3 = ((int64_t)v1 << 3) - 8;
    v4 = 1;
    for (;;) {
        v5 = a1->f0x188_64;
        v6 = (void *)(v5 + v3);
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            if ((uint8_t)a2 == 0) {
                sub_1414eb7c0(v7);
            } else {
                sub_1457f3760(v7, v6);
            }
            if (*(uint64_u *)v6 != 0) goto continue_b8;
            v5 = a1->f0x188_64;
        }
        sub_14199c040(v2, v5 + v3);
    continue_b8:
        if (v1 + v4 - 1 > 1) {
            v3 = v3 - 8;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return;
}

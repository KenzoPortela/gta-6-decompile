#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b9a270.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/camera/camera_1414eb7c0.h"
#include "americas/src/sub_story/game/control/control_14199c040.h"
#include "americas/src/sub_story/game/camera/camera_1457f3760.h"

void sub_141b9a270(struct s_141b9a270_0 *a1, uint64_t a2)
{
    int32_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5, v8, v9;
    struct s_1414eb7c0_0 *v7;

    v1 = a1->f0x244_32;
    if (v1 <= 0) {
        return;
    }
    v2 = (void *)a1 + 576;
    v3 = ((int64_t)v1 << 3) - 8;
    v4 = 1;
    for (;;) {
        v5 = a1->f0x248_64;
        v6 = (void *)(v5 + v3);
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) {
            sub_14199c040(v2, v5 + v3);
        } else {
            if ((uint8_t)a2 != 0) {
                sub_1457f3760(v7, v6);
            } else {
                sub_1414eb7c0(v7);
            }
            if (*(uint64_u *)v6 == 0) {
                v8 = a1->f0x248_64;
                sub_14199c040(v2, v8 + v3);
            }
        }
        v9 = v4 - 1;
        v3 = v3 - 8;
        if (v1 + v4 - 1 < 2) break;
        a2 = (uint32_t)a2;
        v4 = v9;
    }
    return;
}

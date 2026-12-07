#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286bda0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_14286bda0(struct s_14286bda0_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_14286bda0_33 *v3;
    struct s_14286bda0_34 *v4;
    struct s_14286bda0_35 *v5;

    if (a1->f0x3c_32 != 2) {
        return;
    }
    v1 = sub_144f3a1d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(v1 + 5136);
    v3 = (struct s_14286bda0_33 *)sub_140c599a0(v2, 0);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14286bda0_34 *)v3->f0x78_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14286bda0_35 *)v4->f0x28_64;
    if (v5 == NULL) {
        return;
    }
    if (*(int8_t *)(v5->f0x10_64 + 849) <= -1) {
        if ((uint8_t)sub_140bc1d20(v2, 0, 0) == 0) {
            if ((uint8_t)sub_140bc1d20(v2, 1, 0) == 0) {
                a1->f0x3c_32 = 0;
            }
        }
    }
    return;
}

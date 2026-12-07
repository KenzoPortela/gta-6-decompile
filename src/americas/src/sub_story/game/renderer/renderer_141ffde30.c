#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffde30.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/task/ai_140d76550.h"
#include "americas/src/sub_story/game/physics/physics_1413c0e00.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"

void sub_141ffde30(struct s_141ffde30_0 *a1)
{
    uint64_t v1, v3, v4;
    float v2;
    void *v5, *v6;
    uint64_t local_48;
    uint64_t local_40;

    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x1c_32 = 0;
    if (a1->f0x11b_8 == 0) {
        v1 = a1->f0x108_64;
        sub_140198500(v1, &local_48);
        if (local_48 != 0) {
            sub_140198500(v1, &local_48);
            v2 = (float)*(double_u *)(local_48 + 40);
            sub_140198500(v1, &local_40);
            v3 = local_40 + 80;
            if (a1->f0x18_32 == 0) {
                sub_143145800((void *)a1 + 24, 1);
                v4 = a1->f0x1c_32;
            } else {
                v4 = 0;
            }
            v5 = (void *)a1->f0x20_64;
            a1->f0x1c_32 = v4 + 1;
            v6 = v5 + (uint64_t)(uint32_t)v4 * 24;
            *(uint64_u *)v6 = v3;
            *(uint64_u *)(v6 + 8) = 0;
            *(uint32_u *)(v6 + 16) = 0xffffffff;
            *(float_u *)(v6 + 20) = v2;
            a1->f0x10_32 = 0xffffffff;
        }
    }
    sub_1413c0e30(a1, &local_48);
    a1->f0x8_64 = local_48;
    return;
}

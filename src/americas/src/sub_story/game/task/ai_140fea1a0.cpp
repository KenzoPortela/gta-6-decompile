#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fea1a0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

struct class_146730050 *class_146730050::vf2(uint32_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_140fea1a0_32 *v3;
    uint32_t v4;
    struct class_14663bde0 *v5;
    struct class_14663bde0 *v6;

    this->vt = ((struct class_146730050_vtbl *)((void *)&g_146730050));
    this->f0x40_64 = (uint64_t)&g_146731030;
    v1 = (void *)this->f0x58_64;
    v2 = this->f0x60_64;
    if (v2 != 0) {
        v3 = ((struct s_14041fc70_0 *)(((char *)(v1)) + (v2 << 5) - 32));
        do {
            v4 = v3->f0x0_32;
            if ((v4 & 0x1e) <= 9) goto continue_b3;
            if ((v4 >> 9) & 1) {
                sub_141a1bbd0(v3);
            } else {
                sub_145282af0(v3);
            }
        continue_b3:
            v3 = ((struct s_14041fc70_0 *)(((char *)((void *)v3)) - 32));
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0x58_64;
    }
    v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v5->vt->vf12__purecall(v5, v1);
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if (a2 != 0) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, this);
    }
    return this;
}

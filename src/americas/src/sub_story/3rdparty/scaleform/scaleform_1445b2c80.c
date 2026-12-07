#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b2c80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"

struct s_1445b2c80_16 *sub_1445b2c80(struct s_1445b2c80_0 *a1, struct s_1445b2c80_1 *a2)
{
    uint64_t v1;
    struct s_1445b2c80_16 *v2;

    v1 = a1->f0x38_64;
    if (v1 == 0) {
        v2 = (struct s_1445b2c80_16 *)class_146635500__vf3((struct class_146635500 *)a1);
        a2->f0x0_32 = v2->f0x0_32;
        a2->f0x4_32 = v2->f0x4_32;
        a2->f0x8_32 = v2->f0x8_32;
        a2->f0xc_32 = v2->f0xc_32;
        a2->f0x10_32 = v2->f0x10_32;
        a2->f0x14_32 = v2->f0x14_32;
        a2->f0x18_32 = v2->f0x18_32;
        a2->f0x1c_32 = v2->f0x1c_32;
        return v2;
    }
    sub_1445b2c80(v1, a2);
    return sub_14511e990(a2, class_146635500__vf3((struct class_146635500 *)a1));
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144979c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001bf00.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144979ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/renderer/renderer_1450141d0.h"

struct s_14001b020_1 *class_14669acd0::vf23(struct s_14001b020_1 *a2)
{
    struct s_144979c20_33 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_38[16];

    ((struct class_146698b00 *)((struct class_146698b00 *)local_38))->ctor_2(((void *)(this->f0x8_64)), this->f0x28_8, this->f0x2c_32);
    *(ptr_u *)local_38 = (void *)&g_14669bc60;
    v1 = ((struct s_144979c20_33 *)(*(ptr_u *)(*(uint64_u *)&local_38[8] + 0x3b30)));
    v2 = *(uint32_u *)(g_14669f8d0 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_38))) << 2));
    v3 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v1->f0x10_64 + 128))), v2);
    a2->f0x0_64 = *(uint64_u *)&local_38[8];
    a2->f0x8_32 = v3;
    return a2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141f84710.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1400.h"
#include "americas/src/sub_story/game/renderer/renderer_14013e470.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/text/text_141895280.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_1453bc3d0.h"

uint64_t class_1461fb670::vf11()
{
    struct s_141f84710_32 *v1;
    struct s_141f84710_35 *v2;
    struct s_141f84710_36 *v3;
    uint32_t local_5c;
    uint128_t local_58;
    uint8_t local_40[16];

    v1 = (struct s_141f84710_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v1 = (struct s_141f84710_32 *)sub_1453bc3d0(((struct class_1462e6510 *)(v1->f0x340_64)));
        if (v1 != NULL) {
            ((struct class_146300e48 *)((struct class_146300e48 *)local_40))->ctor_19();
            sub_14505b690(((struct class_1465eac40 *)(local_40)), ((void *)(*(uint64_u *)(this->f0x10_64 + 16))));
            v2 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_40[8]));
            local_58 = *(uint128_t *)(((char *)((void *)this)) + 48);
            sub_140019da0(v2->f0x20_32, &local_5c);
            v3 = ((struct s_140006000_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 8)));
            v1 = (struct s_141f84710_32 *)sub_14013e470(((void *)(*(uint64_u *)v1)), ((void *)(v3->f0x0_64)), v3->f0x30_32, 0xf791a95f, local_5c, ((uint64_t)(&local_58)));
        }
    }
    return (uint64_t)v1;
}

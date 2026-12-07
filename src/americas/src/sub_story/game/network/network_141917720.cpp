#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141917720.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/renderer/renderer_1407bb7b0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/network/network_1419177c0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void class_1461fb5e0::vf4()
{
    uint64_t v1;
    uint32_t v2;
    struct s_141917720_34 *v3;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[16];

    if ((this->f0x28_32 & 0x1fffffff) == 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            ((struct class_146300e48 *)((struct class_146300e48 *)local_40))->ctor_5();
            sub_14505b690(((struct class_1465eac40 *)(local_40)), ((void *)(*(uint64_u *)(this->f0x10_64 + 16))));
            sub_1400b1370(this, &local_4c, ((void *)(v1)));
            v2 = local_4c;
            sub_140198500(*(uint64_u *)(*(uint64_u *)&local_40[8] + 40), &local_48);
            v3 = (struct s_141917720_34 *)sub_1407bb7b0(local_48, v2);
            if (v3 != NULL) {
                sub_1419177c0(v3->f0xc_32, v3->f0x10_64, ((char *)((void *)this)) + 40, __noarg);
            }
        }
    }
    return;
}

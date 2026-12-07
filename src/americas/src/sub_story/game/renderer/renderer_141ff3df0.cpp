#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3df0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/network/network_145118da0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t class_1463c1270::vf20(float a2)
{
    uint64_t v1;
    struct s_141ff3df0_33 *v2;
    struct s_141ff3df0_34 *v3;
    uint32_t local_770c;
    uint8_t local_7708[30448];

    __chkstk();
    local_770c = as_u32(a2);
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x10_64 + 156;
    v2 = (struct s_141ff3df0_33 *)sub_144d9f7c0(*(uint32_u *)v1);
    if (v2 != NULL) {
        v3 = (struct s_141ff3df0_34 *)v2->f0x6e70_64;
        if (v3 != NULL) {
            sub_144ecf9a0(v3->f0x14_32, ((void *)(v3->f0x18_64)));
            sub_144ecfad0(((struct s_144ecfa30_0 *)(local_7708)), ((struct s_14020ed90_0 *)(((char *)((void *)v3)) + 16)));
            sub_145118e30(((struct s_145118e30_0 *)(*(uint64_u *)&g_149feefc8)), *(uint32_u *)v1);
            sub_144ecfa30(((struct s_144ecfa30_0 *)(local_7708)));
        }
    }
    sub_144ecf9b0();
    return 1;
}

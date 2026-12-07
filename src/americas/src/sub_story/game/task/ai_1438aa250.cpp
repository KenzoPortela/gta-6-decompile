#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438aa250.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_1438aa250(struct class_146519000 *a1)
{
    struct s_1438aa250_33 *v1;
    uint32_t v2;
    uint8_t local_228[188];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1438aa250_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL && (v1->f0x10_8 & 0x20) != 0 && v1->f0x898_64 != 0) {
        ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
        v2 = *(uint32_u *)&local_228[184];
        if ((~v2 & 0x401) != 0) {
            *(uint32_u *)&local_228[184] = v2 | 0x401;
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), 0);
    }
    sub_144ecf9b0();
    return;
}

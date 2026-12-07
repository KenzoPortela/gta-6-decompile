#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458df220.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_14047b8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf7100.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_1466adb10 *class_1466adb10::deleting_dtor(uint32_t a2)
{
    struct s_1458df220_32 *v1;

    sub_141bf7100(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

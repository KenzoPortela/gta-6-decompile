#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d2d80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/audio/audio_140e107d0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_1465cf2b0 *class_1465cf2b0::vf3(uint32_t a2)
{
    struct s_1458d2d80_32 *v1;

    sub_1458d2dd0(((struct class_1465d2220 *)(this)));
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_1458d2dd0(struct class_1465d2220 *a1)
{
    ((struct class_1465d2220 *)(a1))->ctor_2(); return;
}

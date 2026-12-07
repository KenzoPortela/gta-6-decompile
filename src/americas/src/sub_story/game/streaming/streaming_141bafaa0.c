#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bafaa0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_1404fecb0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

void sub_141bafaa0(struct class_1461dcdf0 *a1)
{
    uint64_t v1;

    v1 = sub_1450c5b80(0, 0);
    sub_141bafad0((void *)a1 + 112, (uint8_t)v1);
    a1->f0xd20f_8 = v1;
    return;
}

void sub_141bafad0(struct s_141bafad0_0 *a1, uint8_t a2)
{
    struct s_141bafad0_32 *v1;
    void *v2;

    v1 = (struct s_141bafad0_32 *)a1->f0x7498_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0xb010_64;
        if (v2 != NULL) {
            sub_1453c08a0((void *)a1 + 0x74c8, *(uint64_u *)(a2 == 0 ? (uint64_t)v2 + 4 : (uint64_t)v2 + 116)); return;
        }
    }
    return;
}

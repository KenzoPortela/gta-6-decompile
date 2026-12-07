#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14245c070.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_14245c030.h"

void sub_14245c070(struct s_14245c030_0 *a1, void *a2)
{
    struct s_14245c070_32 *v1;
    uint32_t v2;

    v1 = (struct s_14245c070_32 *)sub_14245c030(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

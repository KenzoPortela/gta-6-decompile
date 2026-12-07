#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142121f30.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"

void sub_142121f30(void)
{
    float v1, v2, v3;
    uint32_t local_24;

    sub_1450c4eb0(&local_24, 11, 0);
    v1 = as_f32(local_24);
    sub_1450c4eb0(&local_24, 11, 1);
    v2 = v1 + as_f32(local_24);
    sub_1450c4eb0(&local_24, 11, 2);
    v3 = v2 + as_f32(local_24);
    sub_1450c4eb0(&local_24, 11, 3);
    sub_145213d30(0xfca8bed1, (v3 + as_f32(local_24)) * 0.25f, 0); return;
}

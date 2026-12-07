#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143791050.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_143790fa0.h"

int8_t class_14650ddf0::vf5(struct s_140086830_43 *a2)
{
    struct s_143791050_32 *v1;
    uint8_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_143791050_32 *)sub_140a21e10(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = 2;
    if (v1 != NULL) {
        v3 = (void *)v1->f0x20_64;
        if (v3 != NULL) {
            v4 = VCALL(v3, 17)(v3, this->f0x10_32);
            v2 = 2 - (uint8_t)v4;
        }
    }
    return v2;
}

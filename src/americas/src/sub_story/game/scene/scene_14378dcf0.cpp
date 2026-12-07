#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14378dcf0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_14378dc40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

int32_t class_14650e980::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    uint32_t v1, v3;
    void *v2, *v6;
    struct s_14378dcf0_33 *v4;
    struct s_14378dcf0_34 *v5;

    v1 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    v2 = (void *)sub_144e23bb0(v1);
    v3 = (rbx & 0xffffffffffffff00) | 2;
    if (v2 == NULL) {
        return v3;
    }
    v4 = (struct s_14378dcf0_33 *)sub_145130f70(v2, 1);
    if (v4 != NULL) {
        v5 = (struct s_14378dcf0_34 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v4->f0x1c_8, v4->f0x20_64);
        if (v5 != NULL) {
            v6 = (void *)v5->f0x20_64;
            if (v6 != NULL) {
                v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(2 - ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 17))(v6, this->f0x10_32));
            }
        }
    }
    return v3;
}

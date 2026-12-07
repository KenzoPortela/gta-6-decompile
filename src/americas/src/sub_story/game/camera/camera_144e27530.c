#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e27530.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_144e27570.h"

int32_t sub_144e27530(struct s_144e26140_0 *a1, void *a2, void *a3)
{
    struct s_144e27570_0 *v1, *v2;

    v1 = (struct s_144e27570_0 *)sub_144e26140(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_144e27570_0 *)sub_144e27570(v1, a2, a3);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14231ec50.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_141620fb0.h"

int8_t sub_14231ec50(struct s_141620fd0_0 *a1, void *a2, void *a3)
{
    struct s_14231ec50_32 *v1;
    uint8_t v2;
    struct s_14231ec50_33 *v3;

    v1 = (struct s_14231ec50_32 *)sub_141620fb0(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 255;
    } else {
        v3 = (struct s_14231ec50_33 *)v1->f0x8_64;
        v2 = v3->f0x1c_8;
    }
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1445172d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140445480.h"
#include "americas/src/sub_story/game/audio/audio_140737990.h"
#include "americas/src/sub_story/game/audio/audio_140799480.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"

int8_t sub_1445172d0(struct s_1445172d0_0 *a1)
{
    struct s_140799480_0 *v1;
    struct s_1445172d0_32 *v2;

    v1 = (struct s_140799480_0 *)sub_144e6be00();
    if (v1 != NULL) {
        if (sub_140799480(v1) != 0) {
            v2 = (struct s_1445172d0_32 *)sub_144e6be00();
            *(v256_u *)a1 = *(v256_u *)((void *)v2 + 976);
            a1->f0x20_64 = v2->f0x3f0_64;
            return 1;
        }
    }
    return 0;
}

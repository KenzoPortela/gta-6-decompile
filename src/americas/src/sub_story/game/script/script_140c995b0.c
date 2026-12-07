#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c995b0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

void sub_140c995b0(void *a1, uint32_t a2)
{
    struct s_140c995b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_140c995b0_32 *)sub_144da24a0(&g_14a024230, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_64;
    }
    *(uint64_u *)a1 = v2;
    return;
}

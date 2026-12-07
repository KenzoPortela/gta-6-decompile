#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144463c70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_14447ca80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144463c70(struct s_144463c70_0 *a1)
{
    struct s_144463c70_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3ac50c3c66808414;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144463c70_32 *)a1->f0x0_64;
    sub_14447ca80(v1->f0x0_32, v1->f0x8_32, v1->f0x10_64);
    return sub_144d9dab0(&g_14aad44e0);
}

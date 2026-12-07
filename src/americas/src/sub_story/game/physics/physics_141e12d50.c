#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e12d50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_1454868d0.h"

void sub_141e12d50(struct s_1454868d0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_141e12d50_32 *v1;

    sub_140004b40(&g_147663cc0);
    v1 = (struct s_141e12d50_32 *)sub_1454868d0(a1, 0);
    if (v1 != NULL && (a2 != -1 || (uint32_t)(int16_t)v1->f0x72_16 == a3)) {
        v1->f0x72_16 = a2;
    }
    sub_144d9dab0(&g_147663cc0); return;
}

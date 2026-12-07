#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14573c680.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/script/script_141ae0650.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/network/network_1452d88f0.h"

void sub_14573c680(struct s_144ea31c0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    struct class_14668c240 *v3;

    v1 = a6;
    v2 = a5;
    v3 = (struct class_14668c240 *)sub_1452d88f0(560);
    sub_141109770(v3, a2, a3, a4, v2, v1);
    v3->vt = (void *)&g_14668c240;
    sub_144ea31c0(a1, v3); return;
}

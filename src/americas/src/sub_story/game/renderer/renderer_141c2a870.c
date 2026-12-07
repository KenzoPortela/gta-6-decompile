#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2a870.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vfx/vfx_1403005a0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_145916e20.h"

void sub_141c2a870(struct s_141c2a870_0 *a1)
{
    struct s_141c2a870_32 *v1;

    sub_140004b40(&g_149df78b0);
    if ((uint8_t)sub_140b85020(a1->f0x3c_8) != 0) {
        sub_145916e20(a1);
    }
    v1 = (struct s_141c2a870_32 *)a1->f0x30_64;
    if ((uint8_t)sub_1403005a0(v1) != 0 && v1 != NULL) {
        v1->f0x80_8 = 1;
    }
    sub_144d9dab0(&g_149df78b0); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fe4760.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1423723d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14261f3f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe47e0.h"

void sub_144fe4760(void *a1, struct s_144fe4760_1 *a2, uint32_t a3)
{
    if ((*(uint32_u *)&g_149feffb4 >> (a3 & 0x1f)) & 1) {
        sub_144fe47e0(a1, a2->f0x8_32); return;
    }
    sub_1423723d0(a1); return;
}

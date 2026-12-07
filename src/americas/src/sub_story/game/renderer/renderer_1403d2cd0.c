#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2cd0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

uint64_t sub_1403d2cd0(struct s_144da24a0_0 *a1, uint32_t a2)
{
    struct s_1403d2cd0_32 *v1;

    v1 = (struct s_1403d2cd0_32 *)sub_144da24a0(a1, a2);
    if (v1->f0x8_32 != 0) {
        v1 = (struct s_1403d2cd0_32 *)sub_144da24a0(a1, a2);
        v1->f0x8_32 = *(uint32_u *)&g_14abbef44 + 1;
    }
    return (uint64_t)v1;
}

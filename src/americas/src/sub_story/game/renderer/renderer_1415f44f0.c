#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f44f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/system/system_144e3f360.h"
#include "americas/src/sub_story/game/animation/animation_14521d420.h"

struct s_1415f44f0_0 *sub_1415f44f0(struct s_1415f44f0_0 *a1, struct s_1415f44f0_1 *a2)
{
    struct s_144e3f3b0_1 *v1;

    sub_144e3f360(a1);
    v1 = (struct s_144e3f3b0_1 *)a2->f0x8_64;
    if (v1 != NULL) {
        sub_14521d420(a1, v1, 0, 0, 1);
        memcpy(a1->f0x0_64, a2->f0x0_64, *(uint32_u *)(a1->f0x8_64 + 52));
    }
    return a1;
}

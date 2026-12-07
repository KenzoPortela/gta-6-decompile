#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140178430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140038380.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_1443c69c0.h"
#include "americas/src/sub_story/game/network/network_1444ba8d0.h"
#include "americas/src/sub_story/game/peds/peds_1450952b0.h"

void sub_140178430(struct s_140178430_0 *a1, struct s_1444ba8d0_2 *a2, struct s_1443c69c0_3 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    struct s_1443c69c0_2 *v2, *v3;
    uint64_t v4;

    v1 = a5;
    v2 = (struct s_1443c69c0_2 *)a6;
    v3 = (struct s_1443c69c0_2 *)a1->f0x10_64;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4568;
    *(ptr_u *)v4 = a1;
    if ((a1->f0x9e_8 & 1) != 0 && *(uint64_u *)&g_149e1d9f0 != 0) {
        sub_145095de0(v1);
    }
    sub_1444ba8d0((void *)a1 + 32, v2 != NULL ? (uint64_t)v2 : (uint64_t)v3, a2, a3, a4, v1);
    *(uint64_u *)v4 = 0;
    return;
}

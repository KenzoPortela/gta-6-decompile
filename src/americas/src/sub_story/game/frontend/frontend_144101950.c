#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144101950.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14015da10.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/audio/audio_1441091b0.h"
#include "americas/src/sub_story/game/audio/audio_1441091c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145038710.h"
#include "americas/src/sub_story/game/frontend/frontend_145805260.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144101950(struct class_1465a8b10 *a1)
{
    struct s_144101950_33 *v1;

    v1 = (struct s_144101950_33 *)sub_145805260(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_1441091b0;
    v1->f0x18_64 = (uint64_t)sub_1441091c0;
    v1->f0x20_64 = (uint64_t)sub_1441091d0;
    v1->f0x58_64 = (uint64_t)sub_145038710;
    v1->f0x74_32 = 0x2ce4adad;
    v1->f0x80_32 = 0x6f467e57;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab278);
    return;
}

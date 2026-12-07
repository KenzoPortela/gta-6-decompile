#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440ffa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_140ac1630.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/renderer/renderer_14410e910.h"
#include "americas/src/sub_story/game/renderer/renderer_14410e920.h"
#include "americas/src/sub_story/game/renderer/renderer_14410e930.h"
#include "americas/src/sub_story/game/audio/audio_144edf660.h"
#include "americas/src/sub_story/game/frontend/frontend_145809d30.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440ffa70(struct class_1465a8b10 *a1)
{
    struct s_1440ffa70_33 *v1;

    v1 = (struct s_1440ffa70_33 *)sub_145809d30(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x0_64 = (uint64_t)sub_14410e910;
    v1->f0x18_64 = (uint64_t)sub_14410e920;
    v1->f0x20_64 = (uint64_t)sub_14410e930;
    v1->f0x58_64 = (uint64_t)sub_144edf660;
    v1->f0x74_32 = 0x23d0940f;
    v1->f0x80_32 = 0x17829521;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab0d0);
    return;
}

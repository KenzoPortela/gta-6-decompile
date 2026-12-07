#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144100a00.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117c90.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1420b0ff0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/renderer/renderer_14410c040.h"
#include "americas/src/sub_story/game/renderer/renderer_14410c0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14410c0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14410c0c0.h"
#include "americas/src/sub_story/game/system/system_145827aa0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144100a00(struct class_1465a8b10 *a1)
{
    struct s_144100a00_33 *v1;

    v1 = (struct s_144100a00_33 *)sub_145827aa0(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410c040;
    v1->f0x7c_64 = 0xe30c82d1da4f279d;
    v1->f0x0_64 = (uint64_t)sub_14410c0a0;
    v1->f0x18_64 = (uint64_t)sub_14410c0b0;
    v1->f0x20_64 = (uint64_t)sub_14410c0c0;
    v1->f0x58_64 = (uint64_t)sub_1420b0ff0;
    v1->f0x74_32 = 0x4ed2006e;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab198);
    return;
}

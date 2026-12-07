#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144102680.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140424620.h"
#include "americas/src/sub_story/game/script/script_140ae2fe0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1441076b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1441076c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1441076d0.h"
#include "americas/src/sub_story/game/task/ai_1457f69f0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144102680(struct class_1465a8b10 *a1)
{
    struct s_144102680_33 *v1;

    v1 = (struct s_144102680_33 *)sub_1457f69f0(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_1441076b0;
    v1->f0x18_64 = (uint64_t)sub_1441076c0;
    v1->f0x20_64 = (uint64_t)sub_1441076d0;
    v1->f0x58_64 = (uint64_t)sub_140424620;
    v1->f0x74_32 = 0x48afc542;
    v1->f0x80_32 = 0xd26c4dee;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aad68);
    return;
}

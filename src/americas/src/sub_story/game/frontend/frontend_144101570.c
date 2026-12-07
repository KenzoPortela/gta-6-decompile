#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144101570.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_140448790.h"
#include "americas/src/sub_story/game/renderer/renderer_141d485a0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/task/ai_14410a2a0.h"
#include "americas/src/sub_story/game/task/ai_14410a2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4a030.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144101570(struct class_1465a8b10 *a1)
{
    struct s_144101570_33 *v1;

    v1 = (struct s_144101570_33 *)sub_145a4b500(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x0_64 = (uint64_t)sub_14410a2a0;
    v1->f0x18_64 = (uint64_t)sub_14410a2b0;
    v1->f0x20_64 = (uint64_t)sub_14410a2c0;
    v1->f0x58_64 = (uint64_t)sub_140448790;
    v1->f0x74_32 = 0xfa7819cc;
    v1->f0x80_32 = 0xd84a5adc;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab238);
    return;
}

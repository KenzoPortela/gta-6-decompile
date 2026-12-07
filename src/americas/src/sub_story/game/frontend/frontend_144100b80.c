#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144100b80.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_1404487f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98ad0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/frontend/frontend_14410bc30.h"
#include "americas/src/sub_story/game/frontend/frontend_14410bc40.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4a030.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144100b80(struct class_1465a8b10 *a1)
{
    struct s_144100b80_33 *v1;

    v1 = (struct s_144100b80_33 *)sub_145a4b0a0(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x0_64 = (uint64_t)sub_14410bc30;
    v1->f0x18_64 = (uint64_t)sub_14410bc40;
    v1->f0x20_64 = (uint64_t)sub_14410bc50;
    v1->f0x58_64 = (uint64_t)sub_1404487f0;
    v1->f0x74_32 = 0x653549aa;
    v1->f0x80_32 = 0x296f4885;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab1b0);
    return;
}

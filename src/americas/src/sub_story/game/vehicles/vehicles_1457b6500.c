#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b6500.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87530.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/audio/audio_141562b60.h"
#include "americas/src/sub_story/game/network/network_141a8d1b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_1457b6500(struct s_1457b6500_0 *a1)
{
    sub_1457b6600(a1);
    sub_140b877d0(a1, 0);
    sub_140b87830(a1, 0.0);
    sub_1457b65c0(a1, 0.0f);
    a1->f0x48_8 = 0;
    a1->f0x40_8 = 0;
    sub_140be55d0(a1, 0);
    sub_140be55e0(a1, 0);
    sub_140be5730(a1, 0xffffffff);
    sub_140be56d0(a1, 0xffffffff);
    sub_145302dc0((void *)a1 + 40, 0);
    sub_1457b65e0(a1, a1->f0x3d0_64);
    sub_1457b65f0(a1, a1->f0x3d0_64);
    a1->f0x3da_8 = 0;
    sub_1457b65d0(a1);
    a1->f0x3f0_32 = 52;
    a1->f0x58_32 = 0;
    a1->f0x3dc_32 = 0;
    a1->f0x3e4_32 = 0;
    return;
}

void sub_1457b65c0(struct s_1457b65c0_0 *a1, float a2)
{
    a1->f0x1c_32 = as_u32(a2);
    return;
}

void sub_1457b65d0(struct s_1457b65d0_0 *a1)
{
    a1->f0x450_32 = 0xbf800000;
    return;
}

void sub_1457b65e0(struct s_1457b6630_0 *a1, uint64_t a2)
{
    sub_1457b6630(a1, a2, (void *)a1 + 1112); return;
}

void sub_1457b65f0(struct s_1457b6630_0 *a1, uint64_t a2)
{
    sub_1457b6630(a1, a2, (void *)a1 + 1120); return;
}

void sub_1457b6600(void *a1)
{
    sub_141563200(a1 + 672);
    sub_141563200(a1 + 816); return;
}

void sub_1457b6630(struct s_1457b6630_0 *a1, uint64_t a2, struct s_1457b6630_2 *a3)
{
    struct s_1457b6630_32 *v1;
    uint64_t v2;
    struct s_1405c0200_0 *v3;

    v1 = (struct s_1457b6630_32 *)sub_141a8d1b0(a3->f0x0_32, a3->f0x4_8);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144eae6c0(a1->f0x458_32, a1->f0x45c_8);
    if (sub_144eae6c0(a1->f0x460_32, a1->f0x464_8) != v2) {
        sub_140004b40(&g_14abcdd78);
        v3 = (struct s_1405c0200_0 *)sub_14523d920(v1->f0x130_16);
        if (v3 != NULL) {
            sub_1405c0200(v3, a2, 0);
        }
        a3->f0x0_32 = 0;
        sub_144d9dab0(&g_14abcdd78);
    }
    a3->f0x0_32 = 0;
    return;
}

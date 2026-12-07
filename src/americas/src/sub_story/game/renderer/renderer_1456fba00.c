#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fba00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140caca30.h"
#include "americas/src/sub_story/game/renderer/renderer_140caca90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad230.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/camera/camera_142629550.h"
#include "americas/src/sub_story/game/scene/scene_142a81d30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144de83e0.h"

uint64_t sub_1456fba00(uint8_t a1)
{
    struct s_1456fba00_32 *v1;

    sub_140004b40(&g_1476bbe40);
    if (*(uint64_u *)&g_1476bbe78 == 0) {
        return sub_144d9dab0(&g_1476bbe40);
    }
    do {
        v1 = *(ptr_u *)&g_1476bbe68;
        if (v1 != NULL) {
            sub_140cad230(v1);
        }
        if (a1 == 0) {
            sub_144d9dab0(&g_1476bbe40);
            ((fn_t)v1->f0x78_64)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
            sub_140004b40(&g_1476bbe40);
        }
        sub_1456fbaa0(v1);
    } while (*(uint64_u *)&g_1476bbe78 != 0);
    return sub_144d9dab0(&g_1476bbe40);
}

void sub_1456fba80(void)
{
    sub_140caca30(1);
    sub_140caca90(1);
    sub_140cacaf0(1); return;
}

void sub_1456fbaa0(struct s_1456fbaa0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x90_8 == 1) {
        sub_1456fbb50(a1); return;
    }
    v1 = a1->f0x88_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    }
    sub_140093420(*(uint64_u *)&g_1476bbe60, a1); return;
}

uint64_t sub_1456fbaf0(struct s_144de83e0_0 *a1)
{
    uint64_t v1;
    uint8_t local_70[15];
    uint8_t local_61[89];

    *(ptr_u *)&local_61[65] = (void *)sub_142a81d30;
    *(ptr_u *)&local_61[73] = (void *)sub_140004380;
    *(ptr_u *)&local_61[81] = (void *)sub_140004380;
    sub_144de83e0(a1, local_70);
    v1 = *(uint64_u *)&local_61[81];
    if (v1 != 0) {
        v1 = ((fn_t)v1)((uint64_t)local_61 & 0xfffffffffffffff0);
    }
    return v1;
}

void sub_1456fbb50(struct s_1456fbb50_0 *a1)
{
    struct s_1456fbb50_32 *v1, *v4, *v5, *v6;
    bool v2;
    uint8_t v3;
    uint64_t v7;

    v1 = (struct s_1456fbb50_32 *)&g_1476bca10;
    do {
        v1 = (struct s_1456fbb50_32 *)v1->f0x0_64;
        v2 = (void *)v1 == &g_1476bca10;
        v3 = ((uint64_t)v1 + 16 == (uint64_t)a1) | v2;
    } while (v3 != 1);
    if (__builtin_expect(!!(v2), 0)) {
        sub_1402675a0(&g_146dd5b58, 1, __noarg, 341, 0xc210bf52, 0);
    } else {
        v4 = (struct s_1456fbb50_32 *)v1->f0x0_64;
        v5 = (struct s_1456fbb50_32 *)v1->f0x8_64;
        v4->f0x8_64 = (uint64_t)v5;
        v5->f0x0_64 = (uint64_t)v4;
        v1->f0x8_64 = (uint64_t)v1;
        v1->f0x0_64 = (uint64_t)&g_1476bca00;
        v1->f0x8_64 = *(uint64_u *)&g_1476bca08;
        *(ptr_u *)&g_1476bca08 = v1;
        v6 = (struct s_1456fbb50_32 *)v1->f0x8_64;
        v6->f0x0_64 = (uint64_t)v1;
        v7 = a1->f0x88_64;
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, v6, &g_1476bca00, v3);
        }
        *(uint64_u *)&g_1476bca20 = *(uint64_u *)&g_1476bca20 - 1;
    }
    return;
}

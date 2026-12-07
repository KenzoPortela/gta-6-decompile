#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140129960.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031190.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/system/system_140471fc0.h"
#include "americas/src/sub_story/game/system/system_144e35310.h"
#include "americas/src/sub_story/game/system/system_144e35360.h"
#include "americas/src/sub_story/game/system/system_144e35520.h"

int8_t sub_140129960(struct s_140129960_0 *a1, void *a2)
{
    void *v1, *v2;
    uint8_t v3;

    v1 = a2 + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 480;
    v2 = v1 + 3296;
    if (*(uint64_u *)v2 == 0 || *(uint32_u *)(v1 + 3304) == 0) {
        v3 = 0;
    } else if (*(uint32_u *)(v1 + 3308) == -1) {
        v3 = 0;
    } else {
        sub_1401299c0(a1->f0x8_64, v2, v2);
        v3 = 1;
    }
    return v3;
}

void sub_1401299c0(struct s_1401299c0_0 *a1, struct s_1401299f0_1 *a2, struct s_1401299f0_2 *a3)
{
    if (a1->f0x12295_8 != 0) {
        sub_144e35310(a1, a2, a3); return;
    }
    sub_1401299e0(a1, a2, a3); return;
}

void sub_1401299e0(struct s_140031190_0 *a1, struct s_1401299f0_1 *a2, struct s_1401299f0_2 *a3)
{
    sub_1401299f0(a1, a2, a3); return;
}

void sub_1401299f0(struct s_140031190_0 *a1, struct s_1401299f0_1 *a2, struct s_1401299f0_2 *a3)
{
    sub_1404722c0(a1);
    sub_144e35360(a2->f0x0_64, a2->f0x8_32, a3->f0x0_64);
    sub_144e35520(a2->f0xc_32, a3->f0xc_32, a2->f0x8_32, a3->f0x8_32); return;
}

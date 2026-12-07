#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bddf0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bb90.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_14525b9a0.h"
#include "americas/src/sub_story/game/physics/physics_14525b9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf10.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

int8_t sub_1456bddf0(void)
{
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 176))(&g_1475de450);
    sub_1456bde30(2);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 184))(&g_1475de450);
    return 1;
}

void sub_1456bde30(uint32_t a1)
{
    sub_1456bde90(a1);
    if (a1 == 32) {
        sub_145779cb0(32);
        sub_145778fa0(32); return;
    }
    if (a1 == 8) {
        sub_1415ddcb0(8); return;
    }
    if (a1 != 2) {
        return;
    }
    sub_14041bb90(); return;
}

void sub_1456bde90(uint32_t a1)
{
    uint64_t v1, v2;
    uint8_t local_e0[15];
    uint8_t local_d1[89];
    uint8_t local_78[104];

    if (a1 == 32) {
        sub_14525b9a0();
        *(ptr_u *)&local_78[80] = (void *)sub_1456bdf10;
        *(ptr_u *)&local_78[88] = (void *)sub_145955790;
        *(ptr_u *)&local_78[96] = (void *)sub_145955790;
        sub_14525b9f0(local_e0, local_78);
        sub_14041bc50();
        v1 = (uint64_t)local_d1 & 0xfffffffffffffff0;
        ((fn_t)*(uint64_u *)&local_d1[65])(v1);
        v2 = *(uint64_u *)&local_d1[81];
        if (v2 != 0) {
            ((fn_t)v2)(v1);
        }
    }
    return;
}

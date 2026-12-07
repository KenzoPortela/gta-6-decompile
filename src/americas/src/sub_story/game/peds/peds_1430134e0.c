#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430134e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/system/system_142880cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/peds/peds_145a79f60.h"

void sub_1430134e0(void)
{
    *(uint32_u *)&g_147f028d0 = 0;
    *(uint128_t *)&g_147f028c0 = 0;
    return;
}

void sub_143013500(uint8_t a1)
{
    int32_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint32_t local_34;
    uint8_t local_30[32];

    *(uint16_u *)&g_147f028d0 = *(uint16_u *)&g_147f028d1;
    *(uint8_t *)&g_147f028d2 = a1;
    *(uint128_t *)&g_147f028c0 = *(uint128_u *)&g_147f028c1;
    *(uint8_t *)&g_147f028d3 = 0;
    v1 = (uint32_t)strlen(&g_147f028c0);
    if (v1 < 6) {
        return;
    }
    v2 = (void *)&g_147f028c0;
    v3 = (uint64_t)(uint32_t)(v1 - 6) + 1;
    for (;;) {
        if ((uint32_t)sub_144fc21d0(v2, 0) == 0) break;
        if (v3 == 1) {
            return;
        }
        v2 = v2 + 1;
        v3 = v3 - 1;
    }
    v4 = (void *)sub_14059ee90(*(uint8_t *)&g_147f028a0 != 0 ? (uint32_t)0x5a28af8 : 0x90dc0eca, 0);
    sub_144ec8b40();
    sub_145a79f60(sub_1401268f0(), v4);
    *(uint8_t *)&g_147f028b3 = 1;
    *(ptr_u *)local_30 = &local_34;
    local_34 = 0;
    *(ptr_u *)&local_30[8] = (void *)sub_1430135f0;
    *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_30);
    *(uint8_t *)&g_147f028c0 = 0;
    return;
}

__regs_t sub_1430135f0(void *a1)
{
    uint128_t xmm0;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    int64_t v1, v2;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 - 16 > 2), 1)) {
        __indirect_jump(*(uint64_u *)(g_1463b6d10 + (v1 << 3)),   v1,   g_1463b6d10,   rdx,   r8,   r9,   r10,   r11);
    }
    v2 = v1 + (uint64_t)g_147f028a0;
    *(uint8_t *)v2 = *(uint8_t *)v2 ^ 1;
    return __regs(  v1,   xmm0);
}

void sub_143013620(void)
{
    *(uint128_t *)&g_147f028a0 = 0;
    *(uint32_u *)&g_147f028af = 0;
    sub_1430134e0();
    *(uint8_t *)&g_147f028b3 = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145bafa20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/control/control_1406fd720.h"
#include "americas/src/sub_story/game/control/control_1406fd8c0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/animation/animation_141db7be0.h"
#include "americas/src/sub_story/game/animation/animation_141db7ca0.h"
#include "americas/src/sub_story/game/audio/audio_1451e7c90.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145963400.h"

struct s_145bafa20_0 *sub_145bafa20(struct s_145bafa20_0 *a1, uint32_t a2, struct s_145bafa20_2 *a3, uint32_t a4)
{
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[12];

    local_50 = a2;
    a1->f0x0_16 = 0;
    a1->f0x4_32 = a2;
    a1->f0x8_64 = a3->f0x0_64;
    a1->f0x10_32 = a3->f0x8_32;
    a1->f0x14_8 = 0;
    a1->f0x15_8 = a4;
    a1->f0x16_8 = 0;
    if ((~a2 & 0x3fffff) == 0) {
        return a1;
    }
    if (__builtin_expect(!!(a1->f0x8_32 == 0), 0)) {
        sub_14075f0e0(local_48, a2, 0);
        a1->f0x10_32 = *(uint32_u *)&local_48[8];
        a1->f0x8_64 = *(uint64_u *)local_48;
    }
    a1->f0x12_8 = 1;
    sub_145963500(31);
    *(uint128_t *)local_48 = 0;
    local_4c = 0;
    sub_1407a0f90(a1, &local_50, (void *)a1 + 8, &local_4c, (uint8_t)a4, 1, 1, local_48);
    sub_145963510();
    if ((uint8_t)sub_1451e7ff0(a1) == 0) {
        sub_1459634c0(31);
    }
    sub_145bafb50(a1, local_48);
    a3->f0x8_32 = *(uint32_u *)&local_48[8];
    a1->f0x10_32 = *(uint32_u *)&local_48[8];
    a3->f0x0_64 = *(uint64_u *)local_48;
    a1->f0x8_64 = *(uint64_u *)local_48;
    *(uint64_u *)local_38 = a1->f0x8_64;
    *(uint32_u *)&local_38[8] = a1->f0x10_32;
    sub_141db7ca0(local_38);
    return a1;
}

void sub_145bafb50(void *a1, struct s_145bafb50_1 *a2)
{
    uint64_t v1;

    if (((uint32_t)*(uint16_u *)a1 & 0x3fff) == 0) {
        a2->f0x8_32 = *(uint32_u *)&g_14aaeb6f4;
        v1 = *(uint64_u *)&g_14aaeb6ec;
        a2->f0x0_64 = v1;
        return;
    }
    sub_145bafb80(a2, a1); return;
}

void sub_145bafb80(struct s_145bafb80_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    sub_1406fd720();
    sub_1451e87f0(a1);
    v1 = (uint32_t)sub_141db7be0((uint16_t)((uint32_t)*(uint16_u *)a2 & 0x3fff));
    if (v1 != -1) {
        v2 = (uint64_t)(v1 >> 4) * 400 + (uint64_t)g_14750ced0 + (uint64_t)(v1 & 0xf) * 24;
        v3 = *(uint64_u *)(v2 + 36);
        a1->f0x8_32 = *(uint32_u *)(v2 + 44);
        a1->f0x0_64 = v3;
    }
    sub_1406fd8c0(); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba8d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/audio/audio_141d02240.h"
#include "americas/src/sub_story/game/animation/animation_14312b240.h"
#include "americas/src/sub_story/game/network/network_14313f1f0.h"
#include "americas/src/sub_story/game/network/network_14313f230.h"
#include "americas/src/sub_story/game/network/network_14313f270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145ba8d10(void)
{
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint8_t local_28[32];

    sub_145ba8f70();
    if (*(uint32_u *)&g_148002928 == 0) {
        sub_1403706f0(((struct s_140075a70_38 *)(&g_1480028f8)), 0x98e1750c, 0x6686685c, 0);
        sub_1403706f0(((struct s_140075a70_38 *)(&g_1480028f8)), 0x98e1750c, 0xaf6f89c0, 0);
        sub_1403706f0(((struct s_140075a70_38 *)(&g_1480028f8)), 0x98e1750c, 0xd1bd2d01, 0);
        sub_1403706f0(((struct s_140075a70_38 *)(&g_1480028f8)), 0x98e1750c, 0x3363e579, 0);
        sub_1403706f0(((struct s_140075a70_38 *)(&g_1480028f8)), 0x98e1750c, 0x295d8f8, 0);
        sub_1403706f0(((struct s_140075a70_38 *)(&g_1480028f8)), 0x98e1750c, 0x34c53e77, 0);
        sub_1403706f0(((struct s_140075a70_38 *)(&g_1480028f8)), 0xf791a95f, 0x6686685c, 2);
    }
    if (*(int32_u *)&g_148002a40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148002a40);
        if (*(uint32_u *)&g_148002a40 == -1) {
            *(uint64_u *)local_28 = 0;
            *(ptr_u *)&local_28[8] = (void *)sub_140004380;
            *(uint128_u *)&local_28[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_1480029a0))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0x294b6e1f, ((struct s_1400548c0_2 *)(local_28)));
            atexit(sub_14313f1f0);
            sub_1455db934(&g_148002a40);
        }
    }
    if (*(int32_u *)&g_148002ae8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148002ae8);
        if (*(uint32_u *)&g_148002ae8 == -1) {
            *(uint64_u *)local_48 = 0;
            *(ptr_u *)&local_48[8] = (void *)sub_140004380;
            *(uint128_u *)&local_48[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_148002a48))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0xf7eda69b, ((struct s_1400548c0_2 *)(local_48)));
            atexit(sub_14313f230);
            sub_1455db934(&g_148002ae8);
        }
    }
    if (*(int32_u *)&g_148002b90 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148002b90);
        if (*(uint32_u *)&g_148002b90 == -1) {
            *(uint64_u *)local_68 = 0;
            *(ptr_u *)&local_68[8] = (void *)sub_140004380;
            *(uint128_u *)&local_68[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_148002af0))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0x68dab112, ((struct s_1400548c0_2 *)(local_68)));
            atexit(sub_14313f270);
            sub_1455db934(&g_148002b90); return;
        }
    }
    return;
}

void sub_145ba8f70(void)
{
    struct s_145ba8f70_32 *v1;
    uint64_t v2, v4;
    struct s_145ba8f70_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xd9ac79a4, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 164), 164);
    v3 = (struct s_145ba8f70_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 64);
    }
    v4 = local_18;
    *(ptr_u *)&g_1492d7ae0 = v3;
    sub_144fd9d80(v4);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e12e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/renderer/renderer_140b3e560.h"
#include "americas/src/sub_story/game/renderer/renderer_141d5a0f0.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455347e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_145719c00.h"
#include "americas/src/sub_story/game/renderer/renderer_145719d80.h"
#include "americas/src/sub_story/game/system/system_145c4ca70.h"

void sub_140e12e00(void)
{
    sub_140e12ef0();
    sub_140e12e20(); return;
}

void sub_140e12e20(void)
{
    struct s_140e13020_0 *v1;
    uint32_t v2, v6, v8;
    int32_t v3, v4;
    uint64_t v5, v7;
    struct s_145719d80_0 *v9;
    uint8_t local_28[24];

    v1 = *(ptr_u *)&g_147666a48;
    if (v1 == NULL) {
        return;
    }
    sub_140e13020(v1);
    if (*(uint32_u *)(*(uint64_u *)&g_147666a48 + 128) == 0) {
        v2 = *(uint32_u *)&g_147666994;
        if (v2 != 0) {
            *(uint32_u *)&g_147666994 = v2 - 1;
            v3 = *(uint32_u *)&g_147666990;
            v4 = v3 == 0 ? v3 : v3 + 1;
            *(uint32_u *)&g_147666990 = v4;
            v5 = ((int64_t)v4 << 2) + (uint64_t)g_147666988;
            v6 = (uint32_t)sub_141d5a210(*(uint32_u *)v5);
            if (v6 != -1) {
                v7 = sub_145719c00(*(uint64_u *)((v6 & 0xf) * 144 + ((uint64_t)(v6 >> 4) * 2320 + *(uint64_u *)&g_147666a30) + 136) == 0);
                v8 = *(uint32_u *)v5;
                *(uint64_u *)&local_28[16] = 0;
                *(uint32_u *)local_28 = 2;
                *(uint32_u *)&local_28[4] = v8;
                v9 = *(ptr_u *)&g_147666a48;
                *(uint64_u *)&local_28[8] = v7;
                sub_145719d80(v9, local_28);
            }
        }
    }
    return;
}

void sub_140e12ef0(void)
{
    void *v1;
    uint64_t v2;

    if (*(uint32_u *)&g_14766acf0 != 2) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(*(uint64_u *)v2, 50);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453fa0a0(*(uint64_u *)v2);
    sub_14261b050();
    sub_14261b120(__noarg, __noarg);
    sub_145c4ca70();
    sub_14261b500(__noarg, __noarg);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v2, 51);
    sub_14261b910();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f9fa0(*(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v2, 52);
    *(uint32_u *)&g_14766acf0 = 3;
    return;
}

void sub_140e13020(struct s_140e13020_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x80_32;
    if (v1 == 6) {
        if (a1->f0x98_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        sub_1406b9940((void *)a1 + 8);
        a1->f0x80_32 = 7;
    } else {
        if (v1 != 1) {
            if (v1 != 2) {
                return;
            }
            if ((uint8_t)sub_1455347e0((void *)a1 + 8) == 0) {
                return;
            }
            a1->f0x80_32 = 1;
        }
        v2 = a1->f0x84_32;
        if (v2 == 0) {
            if (a1->f0x88_32 == 2 && a1->f0x98_64 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint8_t *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) + 0x121a4) = 1;
                a1->f0x80_32 = 3;
                a1->f0x10_64 = (uint64_t)sub_142619e30;
                a1->f0x18_32 = 0;
                a1->f0x1c_16 = 1280;
                a1->f0x1b_8 = 2;
                sub_1450f6bb0((void *)a1 + 16); return;
            }
            a1->f0x80_32 = 8;
        } else {
            a1->f0x84_32 = v2 - 1;
        }
    }
    return;
}

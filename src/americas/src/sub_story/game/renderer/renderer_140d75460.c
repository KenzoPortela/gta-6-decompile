#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140d75460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/vfx/vfx_14041d920.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450d7cd0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5ad0.h"
#include "americas/src/sub_story/game/audio/audio_1453c8610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140d75460(void)
{
    void *v1;
    uint64_t v2, v3, v5;
    struct s_140d75460_37 *v4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1450ce8f0(*(uint64_u *)v2);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1450cc310(*(uint64_u *)v2);
    sub_140d756e0();
    sub_1450d7cd0();
    sub_1453c8f20();
    sub_1450cc340(1.0f);
    sub_1450d6c20();
    sub_1450cc320();
    sub_1450cf790();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4328;
    v4 = *(ptr_u *)v3;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0xffffffff;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)v3;
        }
        v5 = v4->f0x1c_32;
    }
    sub_1450cd8d0(v5);
    sub_140d756c0(sub_1403a9070());
    sub_1453c8610();
    sub_140205970();
    sub_140205af0();
    sub_140205830();
    sub_140205870();
    sub_14041d920(0);
    sub_1450cc350();
    sub_1450d0c50();
    sub_1450cc370();
    sub_1450cd9c0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cd6d0(*(uint64_u *)v2);
    sub_1450ccca0();
    sub_1450cccf0();
    sub_1450ccc50();
    sub_1450cca80(0);
    sub_1451a5ad0();
    sub_1453cb940();
    sub_1450cc450(*(uint64_u *)&g_148fc7130);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cc360(*(uint64_u *)v2);
    sub_140205840();
    sub_140205a40();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cc300(*(uint64_u *)v2);
    sub_1453c8610();
    sub_1450cf470(0);
    sub_1450ccb70();
    sub_1450d03b0(85);
    sub_1450cd150();
    return 1;
}

void sub_140d756c0(struct class_1463dd9c0 *a1)
{
    sub_140369b20((void *)a1 + 1968, a1->f0x8_32, 0); return;
}

void sub_140d756e0(void)
{
    uint64_t v1, v5, v6, v7, v11, v12, v13;
    struct s_140d756e0_34 *v2;
    uint16_t v3, v9;
    struct s_140d756e0_36 *v4, *v10;
    struct s_140d756e0_37 *v8;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)&g_148562638;
    if (v2 != NULL) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v2 = *(ptr_u *)&g_148562638;
        }
        v3 = *(uint16_u *)&g_148562636;
        if (v3 != 0) {
            v4 = *(ptr_u *)v1;
            v5 = v2->f0x28_64;
            v6 = (uint32_t)v3 >> 2;
            v7 = (uint64_t)v4 + (v6 << 3) + 64;
            if (*(uint64_u *)v7 != v5) {
                *(uint64_u *)v7 = v5;
                v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
                sub_144d9dcb0(v4, v3, 0);
                *(uint16_u *)((void *)v4 + (v6 << 1) + 0x6200) = 0;
            }
        }
    }
    v8 = *(ptr_u *)&g_148562660;
    if (v8 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v8 = *(ptr_u *)&g_148562660;
    }
    v9 = *(uint16_u *)&g_14856265e;
    if (v9 != 0) {
        v10 = *(ptr_u *)v1;
        v11 = v8->f0x28_64;
        v12 = (uint32_t)v9 >> 2;
        v13 = (uint64_t)v10 + (v12 << 3) + 64;
        if (*(uint64_u *)v13 != v11) {
            *(uint64_u *)v13 = v11;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v10, v9, 0);
            *(uint16_u *)((void *)v10 + (v12 << 1) + 0x6200) = 0;
        }
    }
    return;
}

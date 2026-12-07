#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141430800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ac5270.h"
#include "americas/src/sub_story/game/peds/peds_143030cc0.h"
#include "americas/src/sub_story/game/task/ai_143030d40.h"
#include "americas/src/sub_story/game/peds/peds_143030d70.h"
#include "americas/src/sub_story/game/peds/peds_14501adc0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"

void *sub_141430800(struct s_141430800_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_14052a0c0_0 *v1;
    uint64_t v2, v4, v5, v8;
    struct s_141430800_32 *v3;
    void *v6, *v9;
    uint32_t v7;
    uint8_t local_34[4];

    v1 = *(ptr_u *)&g_14ab56e30;
    v2 = a2;
    if (a4 != 0) {
        v3 = (struct s_141430800_32 *)sub_141ac5270(v1, a1);
        if (v3 == NULL) {
            return (void *)v3;
        }
        v4 = (uint64_t)v3 + ((uint64_t)(a2 >> 6) << 3) + 320;
        *(uint64_u *)v4 = (*(uint64_u *)v4 & ~((uint64_t)1 << (v2 & 0x3f))) | (((uint64_t)1 << ((uint8_t)a2 & 0x3f)) & -(uint64_t)a3);
        if (a2 != 52 && a2 != 15) {
            return (void *)v3;
        }
        v3 = *(ptr_u *)((void *)v3 + 320);
        if (((uint64_t)v3 >> 52) & 1) {
            v3 = (struct s_141430800_32 *)sub_14501adc0(a1->f0x9c_32);
            if ((uint8_t)(uint64_t)v3 != 0) {
                v3 = (struct s_141430800_32 *)sub_143030cc0(*(uint64_u *)&g_14ab56e30, local_34, a1);
            }
        } else {
            if ((int16_t)(uint64_t)v3 > -1) {
                return (void *)v3;
            }
            v3 = (struct s_141430800_32 *)sub_14501adc0(a1->f0x9c_32);
            if ((uint8_t)(uint64_t)v3 != 0) {
                return (void *)v3;
            }
            v3 = (struct s_141430800_32 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 47, 0, 1, 5);
            if (v3 == NULL) {
                return (void *)v3;
            }
            v5 = v3->f0x70_64;
            v6 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
            if (v5 != 0) {
                ((fn_t)v5)(v6);
            }
            if (v6 != NULL) {
                *(ptr_u *)(v6 + 8) = a1;
            }
            v3->f0x60_64 = (uint64_t)sub_143030d40;
            v3->f0x68_64 = (uint64_t)sub_1408d04c0;
            v3->f0x70_64 = (uint64_t)sub_140004380;
            v3 = (struct s_141430800_32 *)sub_143030d40;
        }
    } else {
        v7 = a1->f0x9c_32;
        if ((uint8_t)sub_1451a3820(v7) != 0) {
            return sub_141430a00(v2, a3, sub_140a0aa60(v7));
        }
        v3 = (struct s_141430800_32 *)sub_140651480(v1, a1, 34, 0, 1, 5);
        if (v3 == NULL) {
            return (void *)v3;
        }
        v8 = v3->f0x70_64;
        v9 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
        if (v8 != 0) {
            ((fn_t)v8)(v9);
        }
        if (v9 != NULL) {
            *(uint64_u *)v9 = v2 | ((uint64_t)a3 << 32);
            *(ptr_u *)(v9 + 8) = a1;
        }
        v3->f0x60_64 = (uint64_t)sub_143030d70;
        v3->f0x68_64 = (uint64_t)sub_1408d04c0;
        v3->f0x70_64 = (uint64_t)sub_140004380;
    }
    return (void *)v3;
}

uint64_t sub_141430a00(uint64_t a1, uint8_t a2, void *a3)
{
    struct s_141430a00_32 *v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = (struct s_141430a00_32 *)-(uint64_t)a2;
    v2 = (uint64_t)a3 + ((uint64_t)((uint32_t)a1 >> 6) << 3) + 320;
    *(uint64_u *)v2 = (*(uint64_u *)v2 & ~((uint64_t)1 << (a1 & 0x3f))) | (((uint64_t)1 << ((uint8_t)a1 & 0x3f)) & (uint64_t)v1);
    if ((uint32_t)a1 != 52 && (uint32_t)a1 != 15) {
        return (uint64_t)v1;
    }
    v3 = (void *)(*(uint64_u *)(a3 + 8) & 0xfffffffffffffff0);
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)(a3 + 320);
    if (((uint64_t)v1 >> 52) & 1) {
        v1 = (struct s_141430a00_32 *)sub_14501adc0(*(uint32_u *)(v3 + 156));
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_141430a00_32 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v3, 47, 1, 1, 5);
        }
    } else {
        if ((int16_t)(uint64_t)v1 > -1) {
            return (uint64_t)v1;
        }
        v1 = (struct s_141430a00_32 *)sub_14501adc0(*(uint32_u *)(v3 + 156));
        if ((uint8_t)(uint64_t)v1 != 0) {
            return (uint64_t)v1;
        }
        v1 = (struct s_141430a00_32 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v3, 47, 0, 1, 5);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v4 = v1->f0x70_64;
        v5 = (void *)(((uint64_t)v1 + 31) & 0xfffffffffffffff0);
        if (v4 != 0) {
            ((fn_t)v4)(v5);
        }
        if (v5 != NULL) {
            *(ptr_u *)(v5 + 8) = v3;
        }
        v1->f0x60_64 = (uint64_t)sub_143030d40;
        v1->f0x68_64 = (uint64_t)sub_1408d04c0;
        v1->f0x70_64 = (uint64_t)sub_140004380;
        v1 = (struct s_141430a00_32 *)sub_143030d40;
    }
    return (uint64_t)v1;
}

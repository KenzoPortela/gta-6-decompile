#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459800f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/audio/audio_14179ef30.h"
#include "americas/src/sub_story/game/task/ai_141b68830.h"
#include "americas/src/sub_story/game/audio/audio_141b696b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/scene/scene_14586d520.h"

void sub_1459800f0(struct class_1466bf460 *a1)
{
    struct s_1459800f0_32 *v1;
    uint32_t v2, v3;
    void *v4, *v11, *v12;
    uint64_t v5, v10;
    uint16_t v6;
    bool v7;
    struct s_1459800f0_33 *v8;
    uint8_t v9;
    struct s_1459800f0_34 *v13;

    v1 = (struct s_1459800f0_32 *)a1->f0x10_64;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = a1->f0x2c0_32;
    if (v3 == 0) {
        v4 = (void *)sub_144eb3550(v1->f0x9c_32);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            sub_14505a930(v4, 5, 1);
            v5 = a1->f0x2c0_32;
        }
    } else {
        v5 = v3;
    }
    a1->f0x2c0_32 = v5 + 1;
    v6 = a1->f0x2d4_16;
    if (((uint32_t)v6 & 0x204) != 0) {
        a1->f0x2c8_32 = v2;
    } else if (((uint8_t)(((uint32_t)v6 & 8) >> 3) | (uint8_t)sub_1459802d0(*(uint8_t *)(a1->f0x298_64 + 2868))) == 0) {
        if ((uint8_t)(v1->f0xfa_8 - 9) >= 3) {
            if ((uint8_t)sub_144dd09f0(v1->f0x9c_32) == 0) {
                a1->f0x2c8_32 = v2;
                a1->f0x2d6_8 = a1->f0x2d6_8 & 0xfb;
                sub_14546c910(a1, 3); return;
            }
        }
        v7 = (a1->f0x140_32 >> 21) & 1;
        a1->f0x2c8_32 = v2;
        if (!v7) {
            a1->f0x2d6_8 = a1->f0x2d6_8 & 0xfb;
            sub_14546c910(a1, 3); return;
        }
    } else {
        a1->f0x2c8_32 = v2;
    }
    if ((uint8_t)sub_141b68a90(v2, v6) == 0) {
        v8 = (struct s_1459800f0_33 *)a1->f0x298_64;
        v9 = !((v6 >> 12) & 1) & (((uint8_t)v5 & 1) == 0);
        v10 = ((uint64_t)v6 & 0xffffffffffffff00) | v9;
        if (v9 == 0) {
            sub_14586d520(v8);
            v8 = (struct s_1459800f0_33 *)a1->f0x298_64;
        }
        sub_14586d520(v8);
        sub_14179ef30(a1->f0x298_64);
        sub_141b696b0(a1, v10);
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
            return;
        }
        if (a1->f0x68_32 == 0) {
            v11 = NULL;
        } else {
            v11 = (void *)a1->f0x20_64;
        }
        if (v11 == NULL || *(uint8_t *)(v11 + 560) == 1) {
            v12 = v11 + 416;
            if (*(uint8_t *)v12 != 0) {
                *(uint8_t *)v12 = 0;
            }
        }
    } else {
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
            a1->f0x2d6_8 = a1->f0x2d6_8 & 0xfb;
            sub_14546c910(a1, 3); return;
        }
        v13 = (struct s_1459800f0_34 *)a1->f0x290_64;
        if ((int32_t)v13->f0x15f4_32 >= (int32_t)(v13->f0x15f0_32 - 1)) {
            a1->f0x2d6_8 = a1->f0x2d6_8 & 0xfb;
            sub_14546c910(a1, 3); return;
        }
        a1->f0x2d6_8 = a1->f0x2d6_8 & 0xfb;
    }
    return;
}

int8_t sub_1459802d0(uint8_t a1)
{
    return a1 != 2;
}

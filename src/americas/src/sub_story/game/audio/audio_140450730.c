#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/audio/audio_1404509f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

void sub_140450730(void)
{
    sub_140450740(*(uint64_u *)&g_149dc62d0); return;
}

void sub_140450740(struct s_140450750_0 *a1)
{
    sub_140450750(a1); return;
}

void sub_140450750(struct s_140450750_0 *a1)
{
    int32_t v1, v2, v16, v17;
    struct s_140450750_32 *v3;
    struct s_140450750_33 *v4;
    uint8_t v5, v10;
    struct s_140450750_34 *v6;
    uint32_t v7, v9, v13;
    uint64_t v8, v11, v12, v15, v18;
    struct s_140450750_35 *v14;

    if ((uint8_t)sub_140450920() != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_146d318a8;
    if (v1 > 0) {
        *(uint32_u *)&g_146d318a8 = v1 - *(uint32_u *)&g_14abbef50;
    }
    v2 = *(uint32_u *)&g_146d318ac;
    if (v2 > 0) {
        *(uint32_u *)&g_146d318ac = v2 - *(uint32_u *)&g_14abbef50;
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    if (v3 == NULL) {
        return;
    }
    v4 = *(ptr_u *)&g_14a02d008;
    if ((uint8_t)sub_140450900(v4->f0x8_64, v4->f0x10_16, 0x1e98871d) != 0) {
        v5 = 1;
    } else {
        v6 = *(ptr_u *)&g_14a02d008;
        v5 = (uint8_t)sub_140450900(v6->f0x8_64, v6->f0x10_16, 0xa2299e97);
    }
    v7 = v3->f0x9c_32;
    v8 = sub_144f3aef0(v7);
    if (v8 == 0) {
        v9 = v7;
        v10 = 0;
    } else {
        v11 = sub_1450e52e0(v8 + 16, 125);
        if ((uint32_t)v11 != 0) {
            v12 = sub_144dc06d0((uint32_t)v11, *(uint32_u *)&g_14abbef40);
            v13 = v3->f0x9c_32;
            if ((uint32_t)v12 > 4999) {
                v9 = v13;
                v10 = 0;
            } else {
                v10 = (uint8_t)sub_144e2dfb0(v13);
                v9 = v13;
            }
        } else {
            v9 = v3->f0x9c_32;
            v10 = 0;
        }
    }
    v14 = (struct s_140450750_35 *)sub_144da6540(v9);
    if (v14 != NULL) {
        v14->f0x3b8_8 = v5;
    }
    v15 = sub_140450910(a1->f0x4_32);
    if (v10 != 0) {
        if ((uint8_t)v15 == 0) {
            sub_1404509f0((void *)a1 + 4, 0xc1750da0, __noarg);
        }
    } else if ((uint8_t)v15 != 0) {
        sub_1403888b0(a1->f0x4_32);
    }
    v16 = *(uint32_u *)&g_146d318a8;
    v17 = *(uint32_u *)&g_146d318ac;
    v18 = sub_140450910(a1->f0x0_32);
    if (v16 > 0 || v17 > 0) {
        if ((uint8_t)v18 == 0) {
            sub_1404509f0(a1, 0x65d2f6e2, __noarg); return;
        }
    } else if ((uint8_t)v18 != 0) {
        sub_1403888b0(a1->f0x0_32); return;
    }
    return;
}

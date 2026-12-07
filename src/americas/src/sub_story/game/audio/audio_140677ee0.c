#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140677ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void sub_140677ee0(struct s_140677ee0_0 *a1)
{
    sub_140677f20(a1->f0x10a0_64);
    sub_140677f30(a1->f0x1080_64);
    sub_140677f60(a1->f0x308_64); return;
}

void sub_140677f20(struct s_140677f20_0 *a1)
{
    a1->f0x14_32 = a1->f0x14_32 & *(uint32_u *)&g_1499aaba0;
    return;
}

void sub_140677f30(void *a1)
{
    sub_140677f40(a1 + 256); return;
}

void sub_140677f40(void *a1)
{
    *(uint64_u *)a1 = ~*(uint64_u *)&g_1478afb78 & *(uint64_u *)a1 & 0xfffffffffffffbff;
    return;
}

void sub_140677f60(struct s_140677f60_0 *a1)
{
    uint32_t v1, v3, v6;
    struct s_140677f60_32 *v2;
    struct s_140677f60_33 *v4;
    struct s_140677f60_34 *v5;
    struct s_144f3ea40_0 *v7;
    uint64_t v8;
    void *v9, *v10;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140677f60_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_140677f60_33 *)v2->f0x10b8_64;
        v5 = (struct s_140677f60_34 *)sub_144da10f0(v1);
        if (v4 == NULL) {
            v3 = v1;
        } else {
            v6 = v4->f0x10_32;
            if (((uint8_t)v6 & 2) == 0) {
                v3 = v1;
            } else {
                v7 = (struct s_144f3ea40_0 *)v5->f0x650_64;
                if (sub_144f3ea40(v7, 16) != 0) {
                    v3 = v1;
                } else if (sub_144f3ea40(v7, 17) != 0) {
                    v3 = v1;
                } else {
                    v4->f0x10_32 = v6 & 0xfffffffd;
                    v3 = a1->f0x9c_32;
                }
            }
        }
    }
    v8 = sub_144edb7b0(v3);
    if (v8 != 0) {
        v9 = (void *)(v8 + 5583);
        *(uint8_t *)v9 = *(uint8_t *)v9 | 0x20;
        v10 = (void *)(v8 + 5591);
        *(uint8_t *)v10 = *(uint8_t *)v10 | 0x80;
    }
    return;
}

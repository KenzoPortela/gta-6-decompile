#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

int32_t sub_140280e60(struct s_140280e60_0 *a1, struct s_140280e60_1 *a2, uint64_t a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1, v3, v5, v9;
    struct s_140280e60_32 *v2;
    struct s_140280e60_33 *v4;
    struct s_140280e60_34 *v6;
    uint64_t v7;
    struct s_140280e60_35 *v8;
    uint8_t local_b8[92];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    *(uint8_t *)a4 = 0;
    if ((uint8_t)a3 != 0) {
        return v1;
    }
    v2 = (struct s_140280e60_32 *)a2->f0x13b0_64;
    if (v2 != NULL && (v2->f0x2030_8 & 2) != 0) {
        return v1;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_140280e60_33 *)sub_144e371c0(v3);
    if (v4 == NULL) {
        v5 = v3;
        v6 = (struct s_140280e60_34 *)a2->f0x11e8_64;
    } else {
        v7 = sub_144def740(v4->f0x10_32, 4);
        v6 = (struct s_140280e60_34 *)a2->f0x11e8_64;
        if ((uint8_t)v7 == 0) {
            if ((uint8_t)sub_140281150(a1, v6, (a3 & 0xffffffffffffff00) | 1) != 0) {
                *(uint8_t *)a4 = 1;
                return v1;
            }
            v5 = a1->f0x9c_32;
        } else {
            v5 = v3;
        }
    }
    if ((uint8_t)sub_140281010(v5) != 0) {
        *(uint64_u *)local_b8 = 0;
        *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
        if (v6 != NULL) {
            if ((uint8_t)sub_140529380(((struct s_1405293b0_0 *)(((char *)((void *)v6)) + 32)), 3, ((struct s_140005030_32 *)(local_b8))) != 0) {
                if (4.0f > *(float_u *)&local_b8[16]) {
                    return v1;
                }
            }
        }
    }
    if (v6 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
        if ((uint8_t)sub_145156580(v6->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v6->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) != 0 && (v6->f0x28e0_64 >> 54) & 1) {
            if ((uint8_t)sub_140e8d610(a1) != 0) {
                return v1;
            }
        }
    }
    v8 = (struct s_140280e60_35 *)sub_144fa1860(v5);
    if (v8 != NULL) {
        if ((v8->f0xe59_8 & 0x10) != 0 && (~a1->f0xa4_32 & 0x7ffe) != 0) {
            v9 = a1->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v9, v9 >> 16) != 0) {
                return v1;
            }
        }
    }
    return 0;
}

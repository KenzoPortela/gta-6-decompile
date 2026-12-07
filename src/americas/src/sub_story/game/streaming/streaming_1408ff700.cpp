#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ff700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402156a0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/script/script_1408ff6b0.h"
#include "americas/src/sub_story/game/camera/camera_14093d2e0.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/camera/camera_140f60d20.h"
#include "americas/src/sub_story/game/peds/peds_1430a4870.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0c00.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1463c2af0::vf30()
{
    struct s_140f60d20_0 *v1;
    struct class_1463d5a10 *v2;

    v1 = (struct s_140f60d20_0 *)this->f0x4e0_64;
    if (v1 != NULL) {
        sub_140f60d20(v1);
    }
    v2 = (struct class_1463d5a10 *)this->f0x2a8_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
        this->f0x2a8_64 = 0;
    }
    sub_1408ff780(this);
    sub_14020f240(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 560)));
    return sub_1408ff770(((struct class_14632f570 *)(this)));
}

uint64_t sub_1408ff770(struct s_1450e0c00_0 *a1)
{
    return sub_1408ff6b0(a1);
}

void sub_1408ff780(struct class_1463c2af0 *a1)
{
    uint64_t r12;
    uint64_t v1, v6, v7, v8;
    struct s_1455ba040_0 *v2;
    struct s_1408ff780_34 *v3;
    uint8_t v4, v11, v12, v13, v16, v17;
    void *v5, *v10, *v14;
    struct s_1408ff780_36 *v9;
    uint32_t v15;
    uint8_t local_49[9];

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v1)));
    v3 = (struct s_1408ff780_34 *)a1->f0x290_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x14a_8;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0xa8_64;
    v6 = (uint32_t)v4 << 3;
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v8 = 0;
    for (;;) {
        v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        if (v9->f0x8_8 == 0) {
            *(ptr_u *)&local_49[1] = v2;
            sub_1455db994();
            v10 = (void *)*(uint64_t __seg_gs *)0x58;
            v11 = *(uint32_u *)(((char *)(v5)) + v8 + 4);
            v12 = *(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (v12 != 0) {
                v13 = v12;
            } else {
                sub_1455db994();
                v14 = (void *)*(uint64_t __seg_gs *)0x58;
                v13 = *(uint8_t *)(*(uint64_u *)(((char *)(v14)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v2 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_49[1]));
        } else {
            v13 = 1;
            v11 = *(uint32_u *)(((char *)(v5)) + v8 + 4);
        }
        v15 = *(uint64_u *)v7 == 0 ? 0 : (uint32_t)(uint8_t)r12;
        if (v13 == 0) {
            *(ptr_u *)&local_49[1] = v2;
            sub_1455db994();
            v2 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_49[1]));
        }
        v16 = (uint8_t)v15 ^ v11;
        v17 = (v16 & 0x80) ^ ((v16 & 0x40) ^ ((v16 & 0x20) ^ (v16 & 0x10)) ^ ((v16 & 8) ^ (v16 & 4) ^ ((v16 & 2) ^ (((uint8_t)v15 & 0xfe) | (v11 & 1)))));
        r12 = ((uint64_t)v15 & 0xffffffffffffff00) | v17;
        *(uint8_t *)local_49 = v17;
        sub_140ac7480(v2, *(uint32_u *)(((char *)(v5)) + v8), ((uint64_t)(sub_1430a4870)), a1, ((uint64_t)(local_49)));
        v8 = v8 + 8;
        if (v6 == v8) break;
    }
    return;
}

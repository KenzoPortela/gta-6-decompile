#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572f090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/peds/peds_140fcd9c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1463d7d90__vf12(struct class_1463d7d90 *self, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v5, v6, v7, v9, v10, v11, v12;
    struct s_14572f090_33 *v2;
    void *v4;
    uint32_t v8;
    uint8_t local_2c[4];

    v1 = (uint64_t)self->vt->vf13;
    if (v1 != (uint64_t)sub_14026bd20) {
        v2 = (struct s_14572f090_33 *)((fn_t)v1)(self, local_2c);
        v3 = (uint64_t)local_2c;
        a3 = (uint32_t)a3;
        a2 = (uint32_t)a2;
    } else {
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (v2->f0x8_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
            a3 = (uint32_t)a3;
            a2 = (uint32_t)a2;
        }
        v3 = (uint64_t)self + 440;
    }
    v4 = (void *)(uint64_t)self->vt;
    if (*(uint32_u *)v3 == 0) {
        v5 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    } else {
        v6 = *(uint64_u *)(v4 + 104);
        if (v6 != (uint64_t)sub_14026bd20) {
            ((fn_t)v6)(self, local_2c);
            v7 = (uint64_t)local_2c;
            a2 = (uint32_t)a2;
            a3 = (uint32_t)a3;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
            }
            v7 = (uint64_t)self + 440;
        }
        v8 = *(uint32_u *)v7;
        v4 = (void *)(uint64_t)self->vt;
        v5 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((v8 >> ((uint32_t)a2 & 0x1f)) & 1);
    }
    v9 = *(uint64_u *)(v4 + 112);
    if (v9 != (uint64_t)sub_14026bf10) {
        ((fn_t)v9)(self, local_2c);
        v10 = (uint64_t)local_2c;
        a3 = (uint32_t)a3;
        v5 = (uint32_t)v5;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a3 = (uint32_t)a3;
            v5 = (uint32_t)v5;
        }
        v10 = (uint64_t)self + 444;
    }
    if (*(uint32_u *)v10 == 0) {
        return v5;
    }
    v11 = (uint64_t)self->vt->vf14;
    if (v11 != (uint64_t)sub_14026bf10) {
        ((fn_t)v11)(self, local_2c);
        v12 = (uint64_t)local_2c;
        a3 = (uint32_t)a3;
        v5 = (uint32_t)v5;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a3 = (uint32_t)a3;
            v5 = (uint32_t)v5;
        }
        v12 = (uint64_t)self + 444;
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & ((*(uint32_u *)v12 >> ((uint32_t)a3 & 0x1f)) & 1));
}

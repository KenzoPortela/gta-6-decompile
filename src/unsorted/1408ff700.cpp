#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408ff700.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402156a0.h"
#include "unsorted/1403c9470.h"
#include "unsorted/14042eb80.h"
#include "unsorted/1408ff6b0.h"
#include "unsorted/140ac7070.h"
#include "unsorted/140f60d20.h"
#include "unsorted/1430a4870.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450e0c00.h"
#include "unsorted/1455ba040.h"
#include "unsorted/1455db8cc.h"

void class_1463c2af0::vf30()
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
    sub_1408ff770(((struct class_14632f570 *)(this))); return;
}

void sub_1408ff770(struct s_1450e0c00_0 *a1)
{
    sub_1408ff6b0(a1); return;
}

uint64_t sub_1408ff780(struct class_1463c2af0 *a1)
{
    uint64_t r12;
    struct s_1455ba040_0 *v1;
    struct s_1408ff780_34 *v2;
    uint8_t v3, v9, v10, v11, v14, v15;
    void *v4, *v8, *v12;
    uint64_t v5, v6;
    struct s_1408ff780_36 *v7;
    uint32_t v13;
    uint8_t local_49[9];

    v1 = (struct s_1455ba040_0 *)sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1455ba040_0 *)sub_144e6e9f0(v1);
    v2 = (struct s_1408ff780_34 *)a1->f0x290_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v2->f0x14a_8;
    if (v3 == 0) {
        return (uint64_t)v1;
    }
    v4 = (void *)v2->f0xa8_64;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v6 = 0;
    for (;;) {
        v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        if (v7->f0x8_8 == 0) {
            *(ptr_u *)&local_49[1] = v1;
            sub_1455db994();
            v8 = (void *)*(uint64_t __seg_gs *)0x58;
            v9 = *(uint32_u *)(((char *)(v4)) + v6 + 4);
            v10 = *(uint8_t *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (v10 != 0) {
                v11 = v10;
            } else {
                sub_1455db994();
                v12 = (void *)*(uint64_t __seg_gs *)0x58;
                v11 = *(uint8_t *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v1 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_49[1]));
        } else {
            v11 = 1;
            v9 = *(uint32_u *)(((char *)(v4)) + v6 + 4);
        }
        v13 = *(uint64_u *)v5 == 0 ? 0 : (uint32_t)(uint8_t)r12;
        if (v11 == 0) {
            *(ptr_u *)&local_49[1] = v1;
            sub_1455db994();
            v1 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_49[1]));
        }
        v14 = (uint8_t)v13 ^ v9;
        v15 = (v14 & 0x80) ^ ((v14 & 0x40) ^ ((v14 & 0x20) ^ (v14 & 0x10)) ^ ((v14 & 8) ^ (v14 & 4) ^ ((v14 & 2) ^ (((uint8_t)v13 & 0xfe) | (v9 & 1)))));
        *(uint8_t *)local_49 = v15;
        sub_140ac7480(v1, *(uint32_u *)(((char *)(v4)) + v6), ((uint64_t)(sub_1430a4870)), a1, ((uint64_t)(local_49)));
        v6 = v6 + 8;
        if ((uint32_t)v3 << 3 == v6) break;
        r12 = ((uint64_t)v13 & 0xffffffffffffff00) | v15;
    }
    return (uint64_t)v1;
}

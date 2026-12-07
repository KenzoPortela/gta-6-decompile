#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba4f0.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"

int8_t class_146526870::vf2()
{
    uint64_t rdx;
    void *v1, *v3, *v4;
    uint64_t v2, v7, v9, v12;
    uint8_t v5, v6, v8, v10, v13, v15, v17, v18, v19, v20, v21;
    bool v11, v14, v16;

    v1 = ((char *)((void *)this)) + 32;
    this->f0x2aea0_8 = 1;
    v2 = 0;
    do {
        v3 = ((char *)(v1)) + v2 * 0x55d0;
        v4 = ((char *)(v3)) + 205;
        if ((uint8_t)(*(uint8_t *)v4 - 3) < 2) {
            *(uint32_u *)(((char *)(v3)) + 8) = 0;
            *(uint8_t *)v4 = 0;
            *(uint8_t *)(((char *)(v3)) + 206) = 0;
            *(uint64_u *)(((char *)(v3)) + 184) = 0x1ffff0001ffff;
        }
        v5 = atomic_cas8((uint64_t)v4, 0, 1);
        if ((uint8_t)-v5 == 0) goto continue_b3;
        v6 = *(uint8_t *)v4;
        if (v6 == 0) {
            v7 = v6;
        } else {
            v8 = (v6 & 0xfb) - 1;
            if (v8 > 1) goto continue_b3;
            v7 = v8;
        }
        do {
            v9 = (rdx & 0xffffffffffffff00) | 1;
            v10 = atomic_cas8((uint64_t)v4, 2, 4);
            v11 = v10 == 2;
            v12 = v11 ? (v7 & 0xffffffffffffff00) | 2 : (v7 & 0xffffffffffffff00) | v10;
            if (!v11) {
                v13 = atomic_cas8((uint64_t)v4, 3, 4);
                v14 = v13 == 3;
                v12 = v14 ? (v12 & 0xffffffffffffff00) | 3 : (v12 & 0xffffffffffffff00) | v13;
                if (!v14) {
                    v15 = atomic_cas8((uint64_t)v4, 5, 4);
                    v16 = v15 == 5;
                    v12 = v16 ? (v12 & 0xffffffffffffff00) | 5 : (v12 & 0xffffffffffffff00) | v15;
                    v9 = (rdx & 0xffffffffffffff00) | (uint8_t)v16;
                }
            }
            v17 = (uint8_t)v12 == 3;
            v18 = ((uint8_t)v9 ^ 1) | v17;
            rdx = (v9 & 0xffffffffffffff00) | v18;
            if (v18 != 0) {
                v7 = (v12 & 0xffffffffffffff00) | v17;
            } else {
                *(uint32_u *)(((char *)(v3)) + 8) = 0;
                v19 = atomic_xchg8((uint64_t)v4, 0);
                *(uint8_t *)(((char *)(v3)) + 206) = 0;
                *(uint64_u *)(((char *)(v3)) + 184) = 0x1ffff0001ffff;
                v7 = v19;
            }
        } while (*(uint8_t *)v4 != 0);
        v20 = atomic_cas8((uint64_t)v4, 0, 1);
    continue_b3:
        VCALL(v3, 1)(v3);
        *(uint64_u *)(((char *)(v3)) + 8) = 0x900000000;
        v21 = atomic_xchg8((uint64_t)v4, 0);
        *(uint8_t *)(((char *)(v3)) + 206) = 0;
        *(uint64_u *)(((char *)(v3)) + 184) = 0x1ffff0001ffff;
        v2 = v2 + 1;
        rdx = __clobbered_rdx;
    } while (v2 != 8);
    this->f0x18_32 = 0;
    this->f0x2aea0_8 = 0;
    return v21;
}

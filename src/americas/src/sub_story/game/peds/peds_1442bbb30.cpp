#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442bbb30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1403e2080.h"
#include "americas/src/sub_story/game/peds/peds_1442bbac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

uint64_t class_1465cea00::vf3(struct s_140210fd0_1 *a2, struct s_1442bbb30_2 *a3)
{
    uint8_t v1, v4;
    uint16_t v2;
    struct s_1442bbb30_32 *v3;
    int32_t v5, v7, v9, v11, v14, v15, v18;
    struct s_1442bbb30_33 *v6;
    int32_t v8;
    void *v10, *v13, *v16, *v17, *v19, *v22;
    uint64_t v12, v20, v21;

    v1 = __undef8();
    v2 = __undef16();
    v3 = (struct s_1442bbb30_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a2->f0x8_64)));
    v4 = 1;
    if (v3 == NULL) {
        v5 = 0;
        v6 = NULL;
    } else {
        v6 = (struct s_1442bbb30_33 *)sub_1403e2080(v3->f0x9c_32);
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v5 = 0;
            v3 = (struct s_1442bbb30_32 *)v6;
            v6 = NULL;
        } else {
            v7 = v6->f0x1c_32;
            if (v7 == 0) {
                v5 = 0;
                v3 = (struct s_1442bbb30_32 *)v6;
            } else {
                v8 = a3->f0x94_32;
                v9 = v6->f0x20_32;
                a3->f0x94_32 = v8 + 1;
                v10 = ((char *)((void *)a3)) + (int64_t)v8 * 12;
                *(uint32_u *)(((char *)(v10)) + 100) = v7;
                *(uint32_u *)(((char *)(v10)) + 104) = 0xe4df46d5;
                *(uint8_t *)(((char *)(v10)) + 108) = 0;
                v11 = a3->f0xd4_32;
                if (v11 != a3->f0xd0_32) {
                    v12 = v11;
                    v13 = (void *)a3->f0xd8_64;
                } else {
                    v14 = (v11 > 1 ? v11 >> 1 : 1) + v11;
                    if (v14 < 5) {
                        v15 = v11;
                        v13 = ((char *)((void *)a3)) + 224;
                    } else {
                        v13 = (void *)sub_144d9c140(4, (uint64_t)v14 << 4);
                        v15 = a3->f0xd4_32;
                    }
                    if (v15 != 0) {
                        memcpy(v13, ((void *)(a3->f0xd8_64)), (uint64_t)v15 << 4);
                    }
                    v16 = (void *)a3->f0xd8_64;
                    if (((v16 == NULL) | ((uint64_t)a3 + 224 == (uint64_t)v16)) == 0) {
                        sub_144d9c130(((uint64_t)(v16)));
                    }
                    a3->f0xd8_64 = (uint64_t)v13;
                    a3->f0xd0_32 = v14;
                    v12 = a3->f0xd4_32;
                }
                v3 = (struct s_1442bbb30_32 *)((uint64_t)(uint32_t)v12 << 4);
                a3->f0xd4_32 = v12 + 1;
                v17 = ((char *)(v13)) + (uint64_t)v3;
                *(uint32_u *)v17 = v7;
                *(uint32_u *)(((char *)(v17)) + 4) = 0xe71bd32a;
                *(uint32_u *)(((char *)(v17)) + 8) = v9;
                *(uint8_t *)(((char *)(v17)) + 12) = 0;
                *(uint16_u *)(((char *)(v17)) + 13) = v2;
                *(uint8_t *)(((char *)(v17)) + 15) = v1;
                v5 = v7;
            }
            v4 = 0;
        }
    }
    v18 = this->f0x2c_32;
    if (v18 != 0) {
        v19 = (void *)this->f0x30_64;
        v20 = (uint64_t)v18 << 3;
        v21 = 0;
        do {
            v22 = *(ptr_u *)(((char *)(v19)) + v21);
            if (v22 != NULL) {
                v3 = (struct s_1442bbb30_32 *)VCALL(v22, 1)(v22, a2, a3, v5);
            }
            v21 = v21 + 8;
        } while (v20 != v21);
    }
    if (v4 != 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_1442bbb30_32 *)v6->f0x28_64;
    if (__builtin_expect(!!(v3 != NULL && *(uint32_u *)v3 != 0), 1)) {
        if (*(uint32_u *)(((char *)((void *)v3)) + 4) != 0) {
            a3->f0x200_32 = 1;
            a3->f0x1d0_32 = *(uint32_u *)v3;
            a3->f0x1d4_32 = *(uint32_u *)(((char *)((void *)v3)) + 4);
            a3->f0x1d8_64 = *(uint64_u *)(((char *)((void *)v3)) + 8);
        }
    }
    return (uint64_t)v3;
}

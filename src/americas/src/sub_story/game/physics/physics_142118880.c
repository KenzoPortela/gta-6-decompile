#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142118880.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142118880(struct s_142118880_0 *a1, void *a2, struct s_142118880_2 *a3, uint64_t a4)
{
    uint64_t v1, v4, v7, v10, v14, v17, v20, v22, v24, v26;
    uint32_t v2, v6, v8, v11, v13, v16, v18, v19, v23, v29;
    void *v3, *v5, *v9, *v15, *v21, *v25, *v27;
    uint16_t v12, v28;

    if ((uint8_t)a4 != 0) {
        v1 = a1->f0x78_64 + 4;
        v2 = *(uint32_u *)v1;
        if (v2 == 0) {
            return;
        }
        v3 = *(ptr_u *)a2;
        v4 = 0;
        v5 = (void *)(a1->f0x110_64 + 12);
        v6 = v2;
        do {
            if (*(uint32_u *)(v3 + (v4 << 2)) == 1) {
                *(uint32_u *)v5 = 1;
                v6 = *(uint32_u *)v1;
            }
            v4 = v4 + 1;
            v5 = v5 + 128;
        } while (v4 < v6);
    } else {
        a1->f0x10c_32 = 0;
        v7 = a1->f0x110_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
            a4 = __clobbered_r9;
        }
        a1->f0x110_64 = 0;
        a1->f0x108_32 = 0;
        if (a3 != NULL) {
            if ((void *)a3 != a1) {
                a1->f0x10c_32 = 0;
                v8 = a3->f0x10c_32;
                if (v8 != 0) {
                    v9 = (void *)a3->f0x110_64;
                    v10 = (uint64_t)v8 << 7;
                    sub_1447e5ad0((void *)a1 + 264, v8);
                    memcpy(a1->f0x110_64, v9, v10);
                    v11 = v8;
                    a4 = __clobbered_r9;
                    a1->f0x10c_32 = v11;
                }
            }
        } else {
            v12 = *(uint16_u *)(a1->f0x78_64 + 40);
            if (a1->f0x10c_32 >= v12) {
                v13 = v12;
                a1->f0x10c_32 = v13;
            } else {
                v14 = (uint32_t)v12 << 7;
                v15 = (void *)sub_144d9c140(16, v14);
                v16 = a1->f0x10c_32;
                if (v16 != 0) {
                    memcpy(v15, a1->f0x110_64, (uint64_t)v16 << 7);
                }
                v17 = a1->f0x110_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                a1->f0x110_64 = (uint64_t)v15;
                a1->f0x108_32 = v12;
                v18 = a1->f0x10c_32;
                if (v18 == v12) {
                    v19 = v12;
                    a4 = __clobbered_r9;
                    a1->f0x10c_32 = v19;
                } else {
                    v20 = (uint64_t)v18 << 7;
                    v21 = v15 + v20;
                    v22 = v14 - v20;
                    do {
                        if (v21 != NULL) {
                            *(uint128_t *)v21 = 0;
                            *(uint64_u *)(v21 + 16) = 0;
                            *(uint64_u *)(v21 + 24) = 0x3f80000000000000;
                            *(uint128_t *)(v21 + 32) = 0;
                            *(uint64_u *)(v21 + 48) = 0;
                            *(uint64_u *)(v21 + 56) = 0x3f80000000000000;
                            *(uint128_t *)(v21 + 64) = 0;
                            *(uint64_u *)(v21 + 80) = 0;
                            *(uint64_u *)(v21 + 88) = 0x3f80000000000000;
                            *(uint128_t *)(v21 + 96) = 0;
                            *(uint64_u *)(v21 + 112) = 0;
                            *(uint64_u *)(v21 + 120) = 0x3f80000000000000;
                        }
                        v21 = v21 + 128;
                        v22 = v22 - 128;
                    } while (v22 != 0);
                    v23 = v12;
                    a4 = __clobbered_r9;
                    a1->f0x10c_32 = v23;
                }
            }
        }
        a1->f0x96_16 = 0xffff;
        v24 = a1->f0x78_64 + 4;
        if (*(uint32_u *)v24 == 0) {
            return;
        }
        v25 = *(ptr_u *)a2;
        v26 = 0;
        v27 = (void *)(a1->f0x110_64 + 12);
        v28 = 0xffff;
        do {
            v29 = *(uint32_u *)(v25 + (v26 << 2));
            if (v29 == 1) {
                *(uint32_u *)v27 = 1;
            } else {
                *(uint32_u *)v27 = v29;
                if (v28 == 0xffff) {
                    a1->f0x96_16 = v26;
                    v28 = v26;
                }
            }
            v26 = v26 + 1;
            v27 = v27 + 128;
        } while (v26 < *(uint32_u *)v24);
    }
    return;
}

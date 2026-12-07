#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141249eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141249eb0(struct s_141249eb0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    float v1, v8;
    uint16_t v2, v10, v16;
    void *v3, *v7, *v13, *v15, *v18, *v25, *v26;
    uint64_t v4, v5, v6, v11, v12, v14, v17, v22, v23, v24;
    bool v9;
    uint32_t v19, v27;
    int64_t v20, v21;
    uint8_t local_78[32];

    v1 = as_f32((uint32_t)*(uint128_t *)a2);
    v2 = a1->f0x8_16;
    v3 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = v4 << 5;
            v7 = v3 + v6;
            v8 = as_f32((uint32_t)*(uint128_t *)v7);
            v9 = !(v8 >= v1);
            if (__builtin_expect(!!(v8 == v1), 0)) {
                if (a4 != 1) {
                    return;
                }
                *(uint128_t *)(v7 + 16) = *(uint128_t *)a3;
                sub_14124a160(a1->f0x0_64, a1->f0x8_16); return;
            }
            if (!v9) {
                sub_14002fc10(local_78);
                if (__builtin_expect(!!(v2 == a1->f0xa_16), 1)) {
                    v10 = v2 + 16;
                    a1->f0xa_16 = v10;
                    v11 = sub_14124a1b0(v10);
                    v12 = (int32_t)v4;
                    if (__builtin_expect(!!(v4 != 0), 0)) {
                        v13 = (void *)a1->f0x0_64;
                        v14 = 0;
                        for (;;) {
                            *(v256_u *)(v11 + v14) = *(v256_u *)(v13 + v14);
                            v14 = v14 + 32;
                            if (v5 == v14) break;
                        }
                    }
                    *(v256_u *)(v11 + (v12 << 5)) = *(v256_u *)local_78;
                    v15 = (void *)a1->f0x0_64;
                    v16 = a1->f0x8_16;
                    if (v12 != v16) {
                        v17 = (uint32_t)v16 << 5;
                        v18 = (void *)(v11 + 32);
                        do {
                            *(v256_u *)(v18 + v5) = *(v256_u *)(v15 + v5);
                            v5 = v5 + 32;
                        } while (v17 != v5);
                        v15 = (void *)a1->f0x0_64;
                    }
                    if (v15 != NULL) {
                        sub_144d9c130(v15);
                    }
                    a1->f0x0_64 = v11;
                    a1->f0x8_16 = a1->f0x8_16 + 1;
                } else {
                    if (v4 >= v2) {
                        v19 = v2;
                        v20 = (uint32_t)v4;
                    } else {
                        v20 = (int32_t)v4;
                        v21 = v2;
                        v22 = (uint32_t)v2 << 5;
                        do {
                            v21 = v21 - 1;
                            v23 = a1->f0x0_64 + v22;
                            *(v256_u *)v23 = *(v256_u *)(v23 - 32);
                            v22 = v22 - 32;
                        } while (v21 > v20);
                        v19 = a1->f0x8_16;
                        v3 = (void *)a1->f0x0_64;
                    }
                    a1->f0x8_16 = v19 + 1;
                    *(v256_u *)(v3 + (v20 << 5)) = *(v256_u *)local_78;
                    v11 = a1->f0x0_64;
                }
                if (v11 == 0) {
                    v24 = a1->f0x8_16;
                    v3 = NULL;
                    break;
                }
                v25 = (void *)(v11 + v6);
                goto L_b9;
            }
            v4 = v4 + 1;
            v5 = v5 + 32;
            if (v4 == v2) {
                v24 = v2;
                break;
            }
        }
    } else {
        v24 = 0;
    }
    sub_14002fc10(local_78);
    if ((uint16_t)v24 != a1->f0xa_16) {
        v26 = v3;
    } else {
        v27 = (uint64_t)(uint16_t)v24 + 1;
        v26 = (void *)sub_144d9c140(16, v27 << 5);
        if (__builtin_expect(!!((uint16_t)v24 != 0), 0)) {
            memcpy(v26, v3, (uint32_t)(uint16_t)v24 << 5);
        }
        if (v26 != NULL) {
            sub_14002fc10(v26 + ((uint32_t)(uint16_t)v24 << 5));
        }
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_144d9c130(v3);
        }
        a1->f0xa_16 = v27;
        a1->f0x0_64 = (uint64_t)v26;
        v24 = a1->f0x8_16;
    }
    a1->f0x8_16 = v24 + 1;
    *(v256_u *)(v26 + ((uint32_t)(uint16_t)v24 << 5)) = *(v256_u *)local_78;
    v25 = (void *)(a1->f0x0_64 + ((uint32_t)a1->f0x8_16 << 5) - 32);
L_b9:
    *(float_u *)v25 = v1;
    *(uint128_t *)(v25 + 16) = *(uint128_t *)a3;
    sub_14124a160(a1->f0x0_64, a1->f0x8_16);
    return;
}

void sub_14124a160(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    void *v3;
    float v4;

    if (__builtin_expect(!!(a2 > 1), 0)) {
        v1 = (uint32_t)a2 << 5;
        v2 = 32;
        do {
            v3 = a1 + v2;
            v4 = *(float_u *)v3 - *(float_u *)(v3 - 32);
            *(uint32_u *)(v3 + 4) = (uint32_t)~(int32_t)-(int32_t)(v4 == 0.0f) & as_u32(1.0f / v4);
            v2 = v2 + 32;
        } while (v1 != v2);
    }
    return;
}

void *sub_14124a1b0(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = (uint64_t)a1 << 5;
        v2 = (void *)sub_144d9c140(16, v1);
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (v4 != NULL) {
                sub_14002fc10(v4);
            }
            v3 = v3 + 32;
            if (v1 == v3) {
                return v2;
            }
        }
    }
    return NULL;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7460.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/renderer/renderer_140bec8d0.h"
#include "americas/src/sub_story/game/physics/physics_1412389b0.h"

struct class_14633f2b0 *class_14633f2b0::vf0(uint32_t a2)
{
    struct s_1415a7460_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c22df0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14633f2b0::ctor_2()
{
    this->vt = ((struct class_14633f2b0_vtbl *)((void *)&g_14633f2b0));
    sub_1415a7560(this->f0x10_64); return;
}

void sub_1415a7560(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v15, v16, v20, v21, v24, v29, v30, v32;
    void *v2, *v7, *v10, *v18, *v22;
    uint128_t v4, v8, v19, v28;
    uint64_t v17, v23, v25, v26, v27, v31;

    v1 = *(uint32_u *)&g_147c22880;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147c22888;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            for (;;) {
                v12 = ctz32(v11);
                if (*(uint64_u *)(((char *)(v10)) + (v12 << 4)) == a1) {
                    v13 = (v6 << 4) | v12;
                    if (v13 == -1) {
                        return;
                    }
                    v14 = v13 >> 4;
                    v15 = v14;
                    v16 = v12 & 0xf;
                    for (;;) {
                        v17 = v14;
                        v18 = ((char *)(v2)) + v17 * 272;
                        v19 = *(uint128_t *)v18;
                        v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                        v21 = v20 == 0 ? 16 : ctz32(v20);
                        if (__builtin_expect(!!(v14 != v15), 0)) {
                            if (v21 == 0) break;
                            v22 = ((char *)(v18)) + 16;
                            v23 = 0;
                            while ((v24 = (*(uint32_u *)v22 >> 7) & v3, v15 - v24 + (v15 < v24 ? v1 : 0) > (v14 < v24 ? v1 : 0) + (v14 - v24))) {
                                v23 = v23 + 1;
                                if (v21 == v23) {
                                    v25 = v21;
                                    goto L_b15;
                                }
                                v22 = ((char *)(v22)) + 16;
                            }
                            v26 = v16;
                            v27 = (uint64_t)v15 * 272 + (uint64_t)v2;
                            *(uint8_t *)(v26 + v27) = *(uint8_t *)(((char *)(v18)) + v23);
                            *(uint128_u *)((v26 << 4) + v27 + 16) = *(uint128_u *)v22;
                            v28 = *(uint128_t *)v18;
                            v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                            v25 = v29 == 0 ? 16 : ctz32(v29);
                        } else {
                            v25 = v21;
                            v23 = v16;
                        }
                        v30 = v25 - 1;
                        if (v30 == (uint32_t)v23) {
                            v15 = v17;
                            v16 = v23;
                        } else {
                            v31 = (uint32_t)v23;
                            *(uint8_t *)(((char *)(v18)) + v31) = *(uint8_t *)(((char *)(v18)) + v30);
                            *(uint128_u *)(((char *)(v18)) + (v31 << 4) + 16) = *(uint128_u *)(((char *)(v18)) + ((uint64_t)v30 << 4) + 16);
                            v15 = v17;
                            v16 = v30;
                        }
                    L_b15:
                        if ((uint32_t)v25 != 16) break;
                        v14 = (v14 + 1) & v3;
                    }
                    *(uint8_t *)(((char *)(v2)) + (uint64_t)v15 * 272 + v16) = 128;
                    *(uint32_u *)&g_147c22884 = *(uint32_u *)&g_147c22884 - 1;
                    return;
                }
                v32 = (v11 - 1) & v11;
                if (v32 == 0) break;
                v11 = v32;
            }
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

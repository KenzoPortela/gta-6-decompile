#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b7f50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"

uint64_t sub_1415b7f50(void *a1, uint64_t a2, uint32_t a3, struct class_146528f30 *a4)
{
    struct s_1415b7f50_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1415b7f50_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x80000 && *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 22) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe040 + 352) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aafa8));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_146528f30 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146528f30 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aafa8));
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 22) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_1415b8080(struct s_1415b8080_0 *a1, uint64_t a2, struct s_1415b8080_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146528f30 *)((struct class_146528f30 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

uint64_t class_146528f30::vf1()
{
    return this->sub_1415b80e0();
}

uint64_t class_146528f30::sub_1415b80e0()
{
    struct s_1415b80e0_32 *v1;
    uint64_t v2, v3;

    v1 = ((struct s_14000b830_32 *)(*(ptr_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 32)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    v3 = sub_1415b81c0(v2);
    this->f0x20_64 = v3;
    return v3;
}

void sub_1415b8110(struct s_1415b8110_0 *a1, uint64_t a2)
{
    struct s_1415b8110_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1415b8110_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 91) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 720)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aafa8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146528f30 *class_146528f30::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146528f30_vtbl *)((void *)&g_146528f30));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 40)))->ctor();
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 136)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 160)));
    this->f0xb0_64 = 0xffffffff;
    this->f0xb8_8 = 0;
    return this;
}

uint64_t sub_1415b81c0(uint64_t a1)
{
    struct s_1415b81c0_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v15, v16, v18, v19, v21, v22, v25, v27, v28, v30, v31;
    void *v3, *v8, *v11, *v17, *v23, *v26;
    uint128_t v5, v9, v20, v24;
    bool v29;

    v1 = ((struct s_1415b81c0_32 *)(*(ptr_u *)&g_1492516a8));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        return 0;
    }
    v4 = v2 - 1;
    v3 = (void *)v1->f0x18_64;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = (uint32_t)a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v11)) + (v13 << 4)) != a1) goto continue_1415b8236;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = v1->f0x0_32;
                if (v15 == 0) {
                    v16 = 0xffffffff;
                    v17 = (void *)v1->f0x8_64;
                } else {
                    v18 = v15 - 1;
                    v17 = (void *)v1->f0x8_64;
                    v19 = *(uint32_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                    v20 = (uint8_t)v19 & 0x7f;
                    v21 = v19 >> 7;
                    for (;;) {
                        v22 = v21 & v18;
                        v23 = ((char *)(v17)) + (uint64_t)v22 * 1680;
                        v24 = *(uint128_t *)v23;
                        v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v25 != 0) {
                            v26 = ((char *)(v23)) + 16;
                            v27 = (uint16_t)v25;
                            do {
                                v28 = ctz32(v27);
                                if (*(uint32_u *)(((char *)(v26)) + (uint64_t)v28 * 104) == v19) {
                                    v16 = v28 | (v22 << 4);
                                    v29 = v16 == -1;
                                    return v29 ? 0 : (v29 ? 0 : (uint64_t)(v16 & 0xf) * 104 + ((uint64_t)(v16 >> 4) * 1680 + (uint64_t)v17) + 16) + 8;
                                }
                                v30 = (v27 - 1) & v27;
                                v27 = v30;
                            } while (v27 != 0);
                        }
                        if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) {
                            v16 = 0xffffffff;
                            break;
                        }
                        v21 = v22 + 1;
                    }
                }
                v29 = v16 == -1;
                return v29 ? 0 : (v29 ? 0 : (uint64_t)(v16 & 0xf) * 104 + ((uint64_t)(v16 >> 4) * 1680 + (uint64_t)v17) + 16) + 8;
            continue_1415b8236:
                v31 = (v12 - 1) & v12;
                v12 = v31;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            return 0;
        }
        v6 = v7 + 1;
    }
}

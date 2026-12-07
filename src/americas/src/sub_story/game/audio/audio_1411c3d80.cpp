#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411c3d80.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d1b0.h"
#include "americas/src/sub_story/game/peds/peds_14015d3a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14015d590.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/animation/animation_14086c3a0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/audio/audio_1411b2990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

uint64_t sub_1411c3d80(void *a1, uint64_t a2, uint32_t a3, struct class_1465a8e40 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11;
    int8_t v4, v14;
    struct s_1411c3d80_32 *v5;
    bool v10;
    void *v13;
    struct s_1411c3d80_33 *v15;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf426 + v1);
        if (v4 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff), 0)) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab7a8));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (__builtin_expect(!!(v6 == v9), 0)) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                a4 = ((struct class_1465a8e40 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                    v5 = (struct s_1411c3d80_32 *)__clobbered_rdx;
                }
                ((struct class_1465a8e40 *)(a4))->ctor(((uint64_t)(v5)));
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    v14 = *(uint8_t *)(g_14abbf426 + v1);
    if (v14 != 255) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab7a8));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v14) << 1)) = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_1411c3ef0(struct s_1411c3ef0_0 *a1, uint64_t a2, struct s_1411c3ef0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_1465a8e40 *)((struct class_1465a8e40 *)a3))->vf1();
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

uint64_t class_1465a8e40::vf1()
{
    return sub_1411c3fa0(this);
}

void sub_1411c3f50(struct s_1411c3f50_0 *a1, uint64_t a2)
{
    struct s_1411c3f50_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1411c3f50_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 63) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 496)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab7a8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t sub_1411c3fa0(struct s_1411c3fa0_0 *a1)
{
    uint64_t v1, v2, v4;
    uint8_t v3;
    void *v5, *v6, *v8, *v18, *v22, *v29, *v30;
    uint32_t v7, v9, v11, v12, v13, v14, v15, v16, v17, v20, v21, v24, v25, v26, v27, v31;
    struct s_1411c3fa0_32 *v10;
    uint128_t v19, v23;
    struct s_1411c3fa0_34 *v28;

    v1 = a1->f0x8_64;
    a1->f0x1c1_8 = 0;
    a1->f0x1d8_8 = 0;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = *(uint8_t *)(v2 + 48);
    if (__builtin_expect(!!(v3 != 2), 0)) {
        if (v3 != 4) {
            return v3;
        }
        v4 = ((uint64_t)(sub_140233a50(*(uint64_u *)(*(uint64_u *)(v2 + 32) + 96))));
        if (v4 != 0) {
            a1->f0x10_32 = *(uint32_u *)(v4 + 432);
            if (v4 + 432 != (uint64_t)&a1->f0x10_32) {
                v5 = ((char *)((void *)a1)) + 24;
                v6 = (void *)(v4 + 440);
                sub_14015d590(((struct s_140003fc0_0 *)(v5)));
                sub_1411c4360(((struct s_140003fc0_0 *)(v5)), ((struct s_1400095e0_32 *)(v6)));
            }
            v7 = *(uint32_u *)(v4 + 472);
            a1->f0x38_32 = v7;
            *(uint128_u *)(((char *)((void *)a1)) + 40) = *(uint128_u *)(v4 + 456);
            v4 = v7;
        }
    } else {
        v8 = (void *)(v2 + 156);
        v9 = *(uint32_u *)v8;
        v10 = (struct s_1411c3fa0_32 *)sub_144fe37f0(v9);
        v11 = v10->f0x30_32;
        if (v11 == 0) {
            v12 = v9;
        } else {
            v13 = v11 - 1;
            v14 = *(uint32_u *)(*(uint64_u *)&g_146cad4f8 + 104);
            v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (void *)v10->f0x38_64;
            v19 = (uint8_t)v17 & 0x7f;
            v20 = v17 >> 7;
            for (;;) {
                v21 = v20 & v13;
                v22 = ((char *)(v18)) + (uint64_t)v21 * 144;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v24 != 0) {
                    v25 = (uint16_t)v24;
                    do {
                        v26 = ctz32(v25);
                        if (*(uint32_u *)(((char *)(v22)) + ((uint64_t)v26 << 3) + 16) != v14) goto continue_1411c4069;
                        v27 = (v21 << 4) | v26;
                        if (v27 == -1) {
                            v12 = v9;
                            goto break_b14;
                        }
                        v28 = ((struct s_1411c3fa0_34 *)(*(ptr_u *)(v10->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v18)) + (uint64_t)(v27 >> 4) * 144 + ((uint64_t)(v26 & 0xf) << 3) + 20) << 3))));
                        if (v28 == NULL) {
                            v12 = v9;
                            goto break_b14;
                        }
                        a1->f0x10_32 = v28->f0x8_32;
                        if ((void *)&v28->f0x8_32 != &a1->f0x10_32) {
                            v29 = ((char *)((void *)a1)) + 24;
                            v30 = ((char *)((void *)v28)) + 16;
                            sub_14015d590(((struct s_140003fc0_0 *)(v29)));
                            sub_1411c4360(((struct s_140003fc0_0 *)(v29)), ((struct s_1400095e0_32 *)(v30)));
                        }
                        a1->f0x38_32 = v28->f0x30_32;
                        *(uint128_u *)(((char *)((void *)a1)) + 40) = *(uint128_u *)(((char *)((void *)v28)) + 32);
                        v12 = *(uint32_u *)v8;
                        goto break_b14;
                    continue_1411c4069:
                        v31 = (v25 - 1) & v25;
                        v25 = v31;
                    } while (v25 != 0);
                }
                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                    v12 = v9;
                    break;
                }
                v20 = v21 + 1;
            }
        }
    break_b14:
        v4 = ((uint64_t)(sub_1411c4190(v12)));
        a1->f0x1c1_8 = *(uint8_t *)(v4 + 1);
        if (__builtin_expect(!!(*(uint8_t *)v4 == 1), 0)) {
            a1->f0x1d9_8 = 0;
        }
    }
    return v4;
}

void *sub_1411c4190(uint32_t a1)
{
    return (void *)(((char *)(sub_144db6340(a1))) + 1544);
}

struct class_1465a8e40 *class_1465a8e40::ctor(uint64_t a2)
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465a8e40_vtbl *)((void *)&g_1465a8e40));
    sub_1411c4310(((char *)((void *)this)) + 16);
    this->f0x50_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x58_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 92) = 0;
    this->f0x6c_32 = 0;
    this->f0x70_8 = 1;
    this->f0x78_8 = 0;
    this->f0xa0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_8 = 0;
    this->f0xb0_32 = 0xffffffff;
    this->f0xb4_16 = 0;
    this->f0xb6_8 = 0;
    this->f0xb8_32 = 0;
    this->f0x140_8 = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    if ((uint8_t)sub_1409d3e70(0xdcb30937, (a2 & 0xffffffffffffff00) | 1) != 0) {
        *(uint64_u *)(((char *)((void *)this)) + 192) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)this)) + 200) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 208) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)this)) + 216) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 224) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 232) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 256) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)this)) + 264) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 272) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)this)) + 280) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 288) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 296) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    }
    this->f0x190_8 = 0;
    this->f0x1c0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 452) = 0;
    this->f0x1d1_64 = 0;
    this->f0x1d9_16 = 0xff01;
    this->f0x1db_8 = 0;
    return this;
}

void *sub_1411c4310(void *a1)
{
    *(uint32_u *)a1 = 0;
    *(uint128_u *)(((char *)(a1)) + 8) = 0;
    sub_1411c4340(((struct s_140003c30_33 *)(((char *)(a1)) + 24)));
    return a1;
}

struct s_1411c4340_0 *sub_1411c4340(struct s_1411c4340_0 *a1)
{
    *(uint64_u *)a1 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xbf800000bf800000;
    a1->f0x10_8 = 0;
    return a1;
}

void sub_1411c4360(struct s_1411c4360_0 *a1, struct s_1411c4360_1 *a2)
{
    uint32_t v1, v2, v3, v4, v17, v23, v24, v26, v30;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v20, v27, v28, v31, v36, v37, v38, v42,
        v43;
    void *v15, *v18, *v19, *v21, *v22, *v32, *v33, *v34, *v39, *v41, *v44, *v47;
    uint8_t v25;
    uint128_t v29;
    uint16_t v35, v40;
    v256_t v45, v46, v48;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 1808);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = v11 * 1808;
        v15 = (void *)a1->f0x8_64;
        v16 = 0;
        do {
            *(uint64_u *)(((char *)(v15)) + v16) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v15)) + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 1808;
        } while (v14 != v16);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v17 = 0;
    } else {
        v18 = (void *)a2->f0x8_64;
        do {
            v19 = ((char *)(v18)) + 16;
            v20 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + v20))) goto continue_b27;
                v21 = ((char *)(v19)) + v20 * 112;
                v22 = ((char *)(v21)) + 40;
                v23 = *(uint32_u *)v21;
                v24 = a1->f0x0_32;
                v26 = (v24 - 1) & (v23 >> 7);
                v25 = (uint8_t)v23 & 0x7f;
                v27 = v24;
                do {
                    v28 = a1->f0x8_64 + (uint64_t)v26 * 1808;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    if (v30 == 0) goto continue_b26;
                    v31 = ctz32(v30);
                    *(uint8_t *)(v28 + v31) = v25;
                    v32 = (void *)(v28 + v31 * 112);
                    *(uint32_u *)(((char *)(v32)) + 16) = *(uint32_u *)v21;
                    *(uint32_u *)(((char *)(v32)) + 32) = *(uint32_u *)(((char *)(v21)) + 16);
                    v33 = ((char *)(v32)) + 40;
                    *(uint64_u *)v33 = 0;
                    v34 = ((char *)(v32)) + 48;
                    *(uint32_u *)v34 = 0;
                    v35 = *(uint16_u *)(((char *)(v21)) + 32);
                    if (v35 != 0) {
                        *(uint16_u *)v34 = v35;
                        *(uint16_u *)(((char *)(v32)) + 50) = v35;
                        v36 = (uint64_t)((uint32_t)v35 << 4) * 5;
                        v37 = sub_144d9c140(16, v36);
                        v38 = 0;
                        do {
                            v39 = (void *)(v37 + v38);
                            if (v39 != NULL) {
                                sub_1411b2990(v39);
                            }
                            v38 = v38 + 80;
                        } while (v36 != v38);
                        *(uint64_u *)v33 = v37;
                        v40 = *(uint16_u *)v34;
                        if (v40 != 0) {
                            v41 = *(ptr_u *)(((char *)(v21)) + 24);
                            v42 = (uint64_t)((uint32_t)v40 << 4) * 5;
                            v43 = 0;
                            do {
                                v44 = ((char *)(v41)) + v43;
                                v45 = *(v256_u *)v44;
                                v46 = *(v256_u *)(((char *)(v44)) + 32);
                                v47 = (void *)(v37 + v43);
                                *(v256_u *)(((char *)(v47)) + 48) = *(v256_u *)(((char *)(v44)) + 48);
                                *(v256_u *)(((char *)(v47)) + 32) = v46;
                                *(v256_u *)v47 = v45;
                                v43 = v43 + 80;
                            } while (v42 != v43);
                        }
                    }
                    v48 = *(v256_u *)v22;
                    *(v256_u *)(((char *)(v32)) + 85) = *(v256_u *)(((char *)(v21)) + 69);
                    *(v256_u *)(((char *)(v32)) + 56) = v48;
                    v27 = a1->f0x0_32;
                    v3 = v3 - 1;
                continue_b26:
                    v26 = (v26 + 1) & (uint32_t)(v27 - 1);
                } while ((uint16_t)v30 == 0);
            continue_b27:
                v20 = v20 + 1;
            } while (v20 != 16);
            v18 = ((char *)(v18)) + 1808;
        } while (v3 != 0);
        v17 = a2->f0x4_32;
    }
    a1->f0x4_32 = v17;
    return;
}

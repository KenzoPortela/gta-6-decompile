#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416670a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_140675a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/scene/scene_142093f40.h"
#include "americas/src/sub_story/game/network/network_1420940b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

uint64_t sub_1416670a0(void *a1, uint64_t a2, uint32_t a3, struct class_146544790 *a4)
{
    struct s_1416670a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1416670a0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 20) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 320) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aada0));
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
                a4 = ((struct class_146544790 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146544790 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aada0));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 20) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_1416671d0(struct s_1416671d0_0 *a1, uint64_t a2, struct s_1416671d0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146544790 *)((struct class_146544790 *)a3))->vf1();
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

void sub_141667220(struct s_141667220_0 *a1, uint64_t a2)
{
    struct s_141667220_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_141667220_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 197) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1568)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aada0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146544790 *class_146544790::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146544790_vtbl *)((void *)&g_146544790));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    sub_141667300(((struct s_1403b7d80_0 *)(((char *)((void *)this)) + 32)));
    this->f0x310_64 = 0;
    this->f0x318_64 = 0x3f80000000010000;
    *(uint128_t *)(((char *)((void *)this)) + 800) = 0;
    this->f0x330_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 824) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 832) = 0x3f800000bf800000;
    *(uint128_u *)(((char *)((void *)this)) + 840) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 852) = 0;
    return this;
}

struct s_141667300_0 *sub_141667300(struct s_141667300_0 *a1)
{
    void *v1;
    uint128_t local_18;

    sub_141667480(((struct s_14007d080_36 *)(((char *)((void *)a1)) + 100)));
    v1 = ((char *)((void *)a1)) + 288;
    *(v256_u *)(((char *)((void *)a1)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 368) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    a1->f0x190_64 = 0;
    a1->f0x198_32 = 0;
    local_18 = 0;
    sub_1415aca30(((struct s_1402ccc00_0 *)(v1)), &local_18);
    *(v256_u *)(((char *)((void *)a1)) + 496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 448) = v256(0, 0, 0, 0);
    sub_1416674b0(((struct s_1416674b0_0 *)(((char *)((void *)a1)) + 528)));
    sub_141667430(((struct s_1400095e0_35 *)(((char *)((void *)a1)) + 592)));
    sub_141667420(((char *)((void *)a1)) + 632);
    a1->f0x288_8 = 0;
    sub_141667450(((struct s_140308c10_34 *)(((char *)((void *)a1)) + 708)));
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    a1->f0x60_32 = 0x3f000000;
    a1->f0x38_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 240) = v256(0, 0, 0, 0);
    sub_1416674f0(((struct s_1416674f0_0 *)(a1)));
    return a1;
}

void *sub_141667420(void *a1)
{
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x3f80000000000000;
    return a1;
}

struct s_141667430_0 *sub_141667430(struct s_141667430_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_146179040;
    a1->f0x20_64 = 0;
    return a1;
}

struct s_141667450_0 *sub_141667450(struct s_141667450_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_146179120;
    a1->f0x28_32 = 0xbf800000;
    a1->f0x20_64 = 0xbf800000bf800000;
    return a1;
}

struct s_141667480_0 *sub_141667480(struct s_141667480_0 *a1)
{
    *(uint64_u *)a1 = 0x3f8000003f99999a;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x3f0000003fc00000;
    a1->f0x28_64 = 0;
    a1->f0x10_64 = 0x4220000041a00000;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    return a1;
}

struct s_1416674b0_0 *sub_1416674b0(struct s_1416674b0_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_146179000;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3dcccccd40800000;
    a1->f0x30_64 = 0x41a000003e99999a;
    a1->f0x38_32 = 0x3dcccccd;
    a1->f0x3c_8 = 1;
    return a1;
}

void sub_1416674f0(struct s_1416674f0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_1461747a0;
    a1->f0x8_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 60) = v1;
    a1->f0x110_32 = 0;
    a1->f0x5c_32 = 0;
    a1->f0x2a0_32 = 0;
    a1->f0x2a4_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 416) = v256(0, 0, 0, 0);
    a1->f0x2a5_8 = a1->f0x2a5_8 & 0xfc;
    a1->f0x2a8_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 688) = 0;
    a1->f0x2c0_32 = 0x3f800000;
    a1->f0x28c_64 = 0x3f80000000000000;
    a1->f0x294_32 = 0;
    a1->f0x298_64 = 0;
    return;
}

uint64_t class_146544790::vf1()
{
    uint32_t v1, v5, v7, v14, v15, v16, v18, v27, v30, v31, v32, v33, v34, v35, v38, v39, v42, v43, v44,
        v45, v48, v51, v52, v53, v55, v57, v58, v62, v63;
    uint64_t v2, v9, v10, v13, v20, v23, v24, v25, v49, v50, v56, v59;
    uint8_t v3;
    uint128_t v4, v37, v41;
    struct s_144e510e0_0 *v6, *v8, *v17, *v19;
    void *v11, *v12, *v21, *v22, *v26, *v28, *v36, *v40, *v54, *v60, *v61;
    struct s_141667570_32 *v29;
    struct s_141667570_34 *v46;
    uint16_t v47;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[37];

    this->sub_1415aa770();
    if (this->f0x310_64 == 0) {
        v1 = 0;
    } else {
        v1 = 0x3f800000;
    }
    this->f0x344_32 = v1;
    v2 = this->f0x8_64;
    v3 = (uint8_t)sub_1402c46a0(v2);
    this->f0x31a_8 = v3;
    if (__builtin_expect(!!(v3 != 0), 1)) {
        v4 = 0x3f800000;
    } else {
        v4 = 0;
    }
    this->f0x31c_32 = v4;
    sub_142093f40(v2, v4);
    v5 = (uint32_t)sub_1420940b0(this->f0x8_64, this->f0x310_64);
    if (this->f0x10_32 < v5) {
        v6 = (struct s_144e510e0_0 *)sub_144d9c140(8, ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5));
        v7 = this->f0x14_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = (struct s_144e510e0_0 *)this->f0x18_64;
            v9 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 5);
            v10 = 0;
            do {
                v11 = ((char *)((void *)v6)) + v10;
                if (v11 != NULL) {
                    v12 = ((char *)((void *)v8)) + v10;
                    *(uint128_u *)v11 = *(uint128_u *)v12;
                    *(uint64_u *)(((char *)(v11)) + 16) = *(uint64_u *)(((char *)(v12)) + 16);
                    *(uint32_u *)(((char *)(v11)) + 24) = *(uint32_u *)(((char *)(v12)) + 24);
                    *(uint32_u *)(((char *)(v11)) + 28) = *(uint32_u *)(((char *)(v12)) + 28);
                    *(uint32_u *)(((char *)(v11)) + 32) = *(uint32_u *)(((char *)(v12)) + 32);
                    *(uint8_t *)(((char *)(v11)) + 36) = *(uint8_t *)(((char *)(v12)) + 36);
                    *(uint64_u *)v12 = 0;
                }
                v10 = v10 + 40;
            } while (v9 != v10);
            do {
                sub_144e510e0(v8);
                v8 = ((struct class_1463708a0 *)(((char *)((void *)v8)) + 40));
                v9 = v9 - 40;
            } while (v9 != 0);
        }
        v13 = this->f0x18_64;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            sub_144d9c130(v13);
        }
        this->f0x18_64 = (uint64_t)v6;
        this->f0x10_32 = v5;
    }
    if ((int32_t)v5 >= 1) {
        v14 = 0;
        do {
            *(uint128_t *)local_98 = 0;
            *(uint64_u *)&local_98[16] = 0;
            *(uint64_u *)&local_98[24] = 0x40ffffffff;
            *(uint32_u *)&local_98[32] = 0;
            *(uint8_t *)&local_98[36] = 0;
            v15 = this->f0x14_32;
            if (__builtin_expect(!!(v15 == this->f0x10_32), 0)) {
                v16 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                v17 = (struct s_144e510e0_0 *)sub_144d9c140(8, ((uint64_t)v16 << 3) + ((uint64_t)v16 << 5));
                v18 = this->f0x14_32;
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    v19 = (struct s_144e510e0_0 *)this->f0x18_64;
                    local_a8 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 5);
                    v20 = 0;
                    do {
                        v21 = ((char *)((void *)v17)) + v20;
                        if (__builtin_expect(!!(v21 != NULL), 0)) {
                            v22 = ((char *)((void *)v19)) + v20;
                            *(uint128_u *)v21 = *(uint128_u *)v22;
                            *(uint64_u *)(((char *)(v21)) + 16) = *(uint64_u *)(((char *)(v22)) + 16);
                            *(uint32_u *)(((char *)(v21)) + 24) = *(uint32_u *)(((char *)(v22)) + 24);
                            *(uint32_u *)(((char *)(v21)) + 28) = *(uint32_u *)(((char *)(v22)) + 28);
                            *(uint32_u *)(((char *)(v21)) + 32) = *(uint32_u *)(((char *)(v22)) + 32);
                            *(uint8_t *)(((char *)(v21)) + 36) = *(uint8_t *)(((char *)(v22)) + 36);
                            *(uint64_u *)v22 = 0;
                        }
                        v20 = v20 + 40;
                    } while (local_a8 != v20);
                    do {
                        local_a0 = (uint64_t)v19;
                        sub_144e510e0(v19);
                        v19 = (struct s_144e510e0_0 *)(local_a0 + 40);
                        v23 = local_a8;
                        local_a8 = v23 - 40;
                    } while (v23 != 40);
                }
                v24 = this->f0x18_64;
                if (__builtin_expect(!!(v24 != 0), 0)) {
                    sub_144d9c130(v24);
                }
                this->f0x18_64 = (uint64_t)v17;
                this->f0x10_32 = v16;
                v25 = this->f0x14_32;
            } else {
                v25 = v15;
                v17 = (struct s_144e510e0_0 *)this->f0x18_64;
            }
            this->f0x14_32 = v25 + 1;
            if (v17 != NULL) {
                v26 = ((char *)((void *)v17)) + (uint64_t)(uint32_t)v25 * 40;
                *(uint128_u *)v26 = 0;
                *(uint64_u *)(((char *)(v26)) + 16) = 0;
                *(uint32_u *)(((char *)(v26)) + 24) = 0xffffffff;
                *(uint32_u *)(((char *)(v26)) + 28) = *(uint32_u *)&local_98[28];
                *(uint32_u *)(((char *)(v26)) + 32) = 0;
                *(uint8_t *)(((char *)(v26)) + 36) = 0;
            }
            sub_144e510e0(((struct class_1463708a0 *)(local_98)));
            v27 = v14 + 1;
            v14 = v27;
        } while (v14 != v5);
    }
    v28 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v29 = (struct s_141667570_32 *)sub_144fe37f0(*(uint32_u *)(((char *)(v28)) + 156));
    v30 = v29->f0x30_32;
    if (v30 == 0) {
        return (uint64_t)v29;
    }
    v31 = v30 - 1;
    v32 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
    v33 = ((v32 >> 16) ^ v32) * 0x85ebca6b;
    v36 = (void *)v29->f0x38_64;
    v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
    v35 = (v34 >> 16) ^ v34;
    v37 = (uint8_t)v35 & 0x7f;
    v38 = v35 >> 7;
    for (;;) {
        v39 = v38 & v31;
        v40 = ((char *)(v36)) + (uint64_t)v39 * 144;
        v41 = *(uint128_t *)v40;
        v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v42 != 0) {
            v43 = (uint16_t)v42;
            do {
                v44 = ctz32(v43);
                if (*(uint32_u *)(((char *)(v40)) + ((uint64_t)v44 << 3) + 16) != v32) goto continue_141667856;
                v45 = (v39 << 4) | v44;
                if (v45 == -1) {
                    return (uint64_t)v29;
                }
                v29 = (struct s_141667570_32 *)v29->f0x28_64;
                v46 = ((struct s_141667570_34 *)(*(ptr_u *)(((char *)((void *)v29)) + ((uint64_t)*(uint32_u *)(((char *)(v36)) + (uint64_t)(v45 >> 4) * 144 + ((uint64_t)(v44 & 0xf) << 3) + 20) << 3))));
                if (v46 == NULL) {
                    return (uint64_t)v29;
                }
                v47 = v46->f0xb0_16;
                if (v47 == 0) {
                    return (uint64_t)v29;
                }
                if (__builtin_expect(!!(this->f0x348_32 < v47), 0)) {
                    v29 = (struct s_141667570_32 *)sub_144d9c140(4, ((uint64_t)v47 << 3) + ((uint64_t)v47 << 4));
                    v48 = this->f0x34c_32;
                    if (v48 != 0) {
                        memcpy(v29, ((void *)(this->f0x350_64)), ((uint64_t)v48 << 3) + ((uint64_t)v48 << 4));
                    }
                    v49 = this->f0x350_64;
                    if (v49 != 0) {
                        sub_144d9c130(v49);
                    }
                    this->f0x350_64 = (uint64_t)v29;
                    this->f0x348_32 = v47;
                    if (v46->f0xb0_16 == 0) {
                        return (uint64_t)v29;
                    }
                }
                v50 = 0;
                do {
                    v51 = *(uint32_u *)(v46->f0xa8_64 + (v50 << 5));
                    if (v51 == 0) goto continue_b54;
                    if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(VCALL(v28, 21)(v28))), v51, local_98) == 0) goto continue_b54;
                    v52 = this->f0x34c_32;
                    v53 = v52 + 1;
                    if (v52 != -1) {
                        if (this->f0x348_32 < v53) {
                            v54 = (void *)sub_144d9c140(4, ((uint64_t)v53 << 3) + ((uint64_t)v53 << 4));
                            v55 = this->f0x34c_32;
                            if (v55 != 0) {
                                memcpy(v54, ((void *)(this->f0x350_64)), ((uint64_t)v55 << 3) + ((uint64_t)v55 << 4));
                            }
                            v56 = this->f0x350_64;
                            if (v56 != 0) {
                                sub_144d9c130(v56);
                            }
                            this->f0x350_64 = (uint64_t)v54;
                            this->f0x348_32 = v53;
                            v57 = this->f0x34c_32;
                            if (v57 == v53) goto L_1416679a9;
                            v58 = v57;
                            v59 = (uint64_t)v53 * 3;
                        } else {
                            v58 = v52;
                            v54 = (void *)this->f0x350_64;
                            v59 = (uint64_t)v53 * 3;
                        }
                        v60 = ((char *)(v54)) + (v59 << 3);
                        v61 = ((char *)(v54)) + (uint64_t)v58 * 24;
                        do {
                            if (v61 != NULL) {
                                *(uint128_u *)v61 = 0;
                                *(uint64_u *)(((char *)(v61)) + 16) = 0;
                            }
                            v61 = ((char *)(v61)) + 24;
                        } while (v61 != v60);
                    }
                L_1416679a9:
                    this->f0x34c_32 = v53;
                    if (((uint8_t)v50 & 1) == 0) {
                        v62 = 0x40490fdb;
                    } else {
                        v62 = 0;
                    }
                    *(uint32_u *)(this->f0x350_64 + v50 * 24 + 20) = v62;
                continue_b54:
                    v29 = (struct s_141667570_32 *)(uint64_t)v46->f0xb0_16;
                    v50 = v50 + 1;
                } while (v50 < (uint64_t)v29);
                return (uint64_t)v29;
            continue_141667856:
                v63 = (v43 - 1) & v43;
                v43 = v63;
            } while (v43 != 0);
        }
        if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) break;
        v38 = v39 + 1;
    }
    return (uint64_t)v29;
}

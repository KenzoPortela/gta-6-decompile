#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140de6d40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bbfd0.h"
#include "americas/src/sub_story/game/physics/physics_1406529a0.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"
#include "americas/src/sub_story/game/physics/physics_1454c44b0.h"
#include "americas/src/sub_story/game/physics/physics_1457fab00.h"

void sub_140de6d40(struct s_140de6d40_0 *a1, uint64_t a2, uint64_t a3, struct s_140de6d40_3 *a4, uint64_t a5)
{
    uint64_t v1;
    void *v2, *v3, *v5, *v7, *v9, *v11, *v13, *v15, *v19, *v25, *v29;
    uint32_t v4, v6, v8, v10, v12, v14, v30;
    struct s_140de6d40_32 *v16;
    struct s_140de6d40_33 *v17, *v23;
    struct s_140de6d40_34 *v18, *v24;
    struct s_140de6d40_35 *v20, *v26;
    struct class_14667bd60 *v21, *v27;
    struct class_14667bd60 *v22, *v28;

    v1 = a5;
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = ((char *)((void *)a4)) + 16;
    v4 = a4->f0x3c_32;
    v5 = (void *)a4->f0x30_64;
    a1->f0x3c_32 = v4;
    memcpy(((void *)(a1->f0x30_64)), v5, (uint64_t)v4 << 2);
    v6 = a4->f0x9c_32;
    v7 = (void *)a4->f0x90_64;
    a1->f0x9c_32 = v6;
    memcpy(((void *)(a1->f0x90_64)), v7, (uint64_t)v6 << 2);
    v8 = a4->f0x4c_32;
    v9 = (void *)a4->f0x40_64;
    a1->f0x4c_32 = v8;
    memcpy(((void *)(a1->f0x40_64)), v9, (uint64_t)v8 << 4);
    v10 = a4->f0xac_32;
    v11 = (void *)a4->f0xa0_64;
    a1->f0xac_32 = v10;
    memcpy(((void *)(a1->f0xa0_64)), v11, (uint64_t)v10 << 4);
    v12 = a4->f0x5c_32;
    v13 = (void *)a4->f0x50_64;
    a1->f0x5c_32 = v12;
    memcpy(((void *)(a1->f0x50_64)), v13, v12);
    v14 = a4->f0xbc_32;
    v15 = (void *)a4->f0xb0_64;
    a1->f0xbc_32 = v14;
    memcpy(((void *)(a1->f0xb0_64)), v15, v14);
    v16 = (struct s_140de6d40_32 *)a4->f0x60_64;
    if (v1 == 0) {
        if (v16 != NULL) {
            v17 = (struct s_140de6d40_33 *)sub_1454c44b0(v16->f0x4c_32, v16->f0xac_32, v16->f0x3c_32, v16->f0x9c_32, v16->f0xdc_32, ((uint64_t)(a1)), ((uint64_t)(v2)), 0);
            sub_140de6d40(((struct s_140de6d40_0 *)(v17)), ((uint64_t)(a1)), ((uint64_t)(v2)), v16, 0);
            a1->f0x60_64 = (uint64_t)v17;
        }
        v18 = (struct s_140de6d40_34 *)a4->f0xc0_64;
        if (v18 != NULL) {
            v19 = ((char *)((void *)a1)) + 112;
            v20 = (struct s_140de6d40_35 *)sub_1454c44b0(v18->f0x4c_32, v18->f0xac_32, v18->f0x3c_32, v18->f0x9c_32, v18->f0xdc_32, ((uint64_t)(a1)), ((uint64_t)(v19)), 0);
            sub_140de6d40(((struct s_140de6d40_0 *)(v20)), ((uint64_t)(a1)), ((uint64_t)(v19)), v18, 0);
            a1->f0xc0_64 = (uint64_t)v20;
        }
        *(uint128_t *)v2 = *(uint128_t *)v3;
        *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)a4)) + 32);
        v21 = (struct class_14667bd60 *)sub_144f97130(48);
        if (v21 != NULL) {
            ((struct class_14667bd60 *)(v21))->ctor_2(((struct s_140652cf0_32 *)(a4->f0x68_64)));
        }
        a1->f0x68_64 = (uint64_t)v21;
        *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)(((char *)((void *)a4)) + 112);
        *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)(((char *)((void *)a4)) + 128);
        v22 = (struct class_14667bd60 *)sub_144f97130(48);
        if (v22 != NULL) {
            ((struct class_14667bd60 *)(v22))->ctor_2(((struct s_140652cf0_32 *)(a4->f0xc8_64)));
        }
        a1->f0xc8_64 = (uint64_t)v22;
    } else {
        if (v16 != NULL) {
            v23 = (struct s_140de6d40_33 *)sub_1454c44b0(v16->f0x4c_32, v16->f0xac_32, v16->f0x3c_32, v16->f0x9c_32, v16->f0xdc_32, ((uint64_t)(a1)), ((uint64_t)(v2)), v1);
            v23->f0xe5_8 = v23->f0xe5_8 | 1;
            sub_140de6d40(((struct s_140de6d40_0 *)(v23)), ((uint64_t)(a1)), ((uint64_t)(v2)), v16, v1);
            a1->f0x60_64 = (uint64_t)v23;
        }
        v24 = (struct s_140de6d40_34 *)a4->f0xc0_64;
        if (v24 != NULL) {
            v25 = ((char *)((void *)a1)) + 112;
            v26 = (struct s_140de6d40_35 *)sub_1454c44b0(v24->f0x4c_32, v24->f0xac_32, v24->f0x3c_32, v24->f0x9c_32, v24->f0xdc_32, ((uint64_t)(a1)), ((uint64_t)(v25)), v1);
            v26->f0xe5_8 = v26->f0xe5_8 | 1;
            sub_140de6d40(((struct s_140de6d40_0 *)(v26)), ((uint64_t)(a1)), ((uint64_t)(v25)), v24, v1);
            a1->f0xc0_64 = (uint64_t)v26;
        }
        *(uint128_t *)v2 = *(uint128_t *)v3;
        *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)a4)) + 32);
        v27 = (struct class_14667bd60 *)sub_144f97130(48);
        ((struct class_146209118 *)((struct class_146209118 *)v27))->ctor_14();
        v27->vt = ((struct class_14667bd60_vtbl *)((void *)&g_14667bd60));
        *(v256_u *)(((char *)((void *)v27)) + 16) = v256(0, 0, 0, 0);
        a1->f0x68_64 = (uint64_t)v27;
        sub_140de7130(v27, ((struct s_140652cf0_32 *)(a4->f0x68_64)));
        *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)(((char *)((void *)a4)) + 112);
        *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)(((char *)((void *)a4)) + 128);
        v28 = (struct class_14667bd60 *)sub_144f97130(48);
        ((struct class_146209118 *)((struct class_146209118 *)v28))->ctor_14();
        v28->vt = ((struct class_14667bd60_vtbl *)((void *)&g_14667bd60));
        *(v256_u *)(((char *)((void *)v28)) + 16) = v256(0, 0, 0, 0);
        a1->f0xc8_64 = (uint64_t)v28;
        sub_140de7130(v28, ((struct s_140652cf0_32 *)(a4->f0xc8_64)));
    }
    v29 = (void *)a4->f0xd0_64;
    v30 = a4->f0xdc_32;
    a1->f0xdc_32 = v30;
    if (v30 != 0) {
        memcpy(((void *)(a1->f0xd0_64)), v29, (uint64_t)v30 << 3);
    }
    a1->f0xe0_32 = a4->f0xe0_32;
    a1->f0xe4_8 = a4->f0xe4_8;
    return;
}

void sub_140de7130(struct class_14667bd60 *a1, struct s_140de7130_1 *a2)
{
    uint32_t v1, v3, v6, v9, v12, v14;
    void *v2, *v4, *v10, *v11;
    uint64_t v5, v7, v8, v13, v15, v16;

    v1 = a2->f0x10_32;
    if (v1 != 0) {
        v2 = (void *)sub_144f97130((uint64_t)v1 << 1);
        a1->f0x18_64 = (uint64_t)v2;
        a1->f0x10_32 = v1;
        v3 = a2->f0x14_32;
        v4 = (void *)a2->f0x18_64;
        v5 = (uint64_t)v3 << 1;
        if (v1 < v3) {
            a1->f0x14_32 = 0;
            sub_1452febe0(((struct s_140054850_0 *)(((char *)((void *)a1)) + 16)), v3);
            v2 = (void *)a1->f0x18_64;
        } else {
            v6 = a1->f0x14_32;
            if (v6 < v3) {
                if (v6 != 0) {
                    memcpy(v2, v4, (uint64_t)v6 << 1);
                    v7 = v6;
                } else {
                    v7 = 0;
                }
                v8 = v7 << 1;
                v2 = ((char *)(v2)) + v8;
                v4 = ((char *)(v4)) + v8;
                v5 = (v3 - v7) << 1;
            }
        }
        memcpy(v2, v4, v5);
        a1->f0x14_32 = v3;
    }
    v9 = a2->f0x20_32;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)sub_144f97130((uint64_t)v9 << 2);
    a1->f0x28_64 = (uint64_t)v10;
    a1->f0x20_32 = v9;
    v11 = (void *)a2->f0x28_64;
    v12 = a2->f0x24_32;
    v13 = (uint64_t)v12 << 2;
    if (v9 < v12) {
        a1->f0x24_32 = 0;
        sub_1457fab00(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), v12);
        v10 = (void *)a1->f0x28_64;
    } else {
        v14 = a1->f0x24_32;
        if (v14 < v12) {
            if (v14 != 0) {
                memcpy(v10, v11, (uint64_t)v14 << 2);
                v15 = v14;
            } else {
                v15 = 0;
            }
            v16 = v15 << 2;
            v10 = ((char *)(v10)) + v16;
            v11 = ((char *)(v11)) + v16;
            v13 = (v12 - v15) << 2;
        }
    }
    memcpy(v10, v11, v13);
    a1->f0x24_32 = v12;
    return;
}

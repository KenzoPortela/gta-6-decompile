#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14363f9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_14363f960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14647e2f0 *sub_14363f9e0(void)
{
    struct class_14647e2f0 *v1;

    v1 = (struct class_14647e2f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14647e2f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14363fa10(uint64_t a1, struct class_14647e2f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647e2f0 *)(a2))->ctor(); return;
}

struct class_14647e2f0 *class_14647e2f0::ctor()
{
    this->vt = ((struct class_14647e2f0_vtbl *)((void *)&g_14647e2f0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}

struct class_14647e2f0 *class_14647e2f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t sub_14363fa70(struct s_14363fa70_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   != 0) {
            v2 = (void *)a1->f0x10_64;
            if (v2 != NULL) {
                return VCALL(v2, 2)(v2);
            }
        }
    }
    return 0;
}

uint64_t class_14647e2f0::vf2(struct s_140068c00_35 *a2, struct s_140001140_32 *a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v14, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31, *v32, *v33, *v34, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47,
        *v48, *v49, *v50, *v51, *v52, *v53, *v56, *v57;
    bool v6;
    struct class_1465eaa20 *v7;
    struct s_14363fab0_32 *v8;
    uint32_t v9, v12, v13, v15, v35, v55;
    struct s_14363fab0_33 *v10;
    struct s_14363fab0_34 *v11;
    uint64_t v16, v17, v36, v37;
    struct s_14363fab0_35 *v54;
    uint8_t local_b8[40];
    uint8_t local_80[88];

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)VCALL(v1, 1)(v1);
    }
    v3 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = NULL;
    } else {
        v5 = (void *)VCALL(v3, 1)(v3);
        v6 = v5 == NULL;
        if ((v6 | (v2 == NULL)) != 0) {
            v4 = NULL;
        } else {
            sub_140173450(((struct s_140173450_0 *)(local_80)), 0x13187d06);
            sub_14363f960(((struct s_14363f960_0 *)(((char *)((void *)a2)) + 16)), ((struct s_140173500_0 *)(local_80)));
            sub_140173aa0(((struct s_1401737a0_0 *)(local_b8)), ((struct s_141c17100_3 *)(local_80)), v2, a2->f0x2c_32, ((uint64_t)(v5)));
            v4 = (void *)sub_144f97130(8);
            if (v4 != NULL) {
                sub_14016e250(a3, v4, ((struct s_14016e410_3 *)(local_b8)));
            }
            v7 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_b8[32]));
            if (v7 != NULL) {
                v7->vt->vf0(v7, 1);
            }
            v8 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_b8[24]));
            if (v8 != NULL) {
                v9 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v8, 0)(v8, 1);
                }
            }
            v10 = ((struct s_14363fab0_33 *)(*(ptr_u *)&local_b8[16]));
            if (v10 != NULL) {
                v11 = (struct s_14363fab0_34 *)v10->f0x18_64;
                v12 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
                if (v12 == 1) {
                    VCALL(v10, 0)(v10, 1);
                }
                if (v11 != NULL) {
                    v13 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
                    if (v13 == 1) {
                        VCALL(v11, 0)(v11, 1);
                    }
                }
            }
            v14 = *(ptr_u *)&local_b8[8];
            v15 = *(uint32_u *)local_b8;
            if (v15 != 0) {
                v16 = ((uint64_t)v15 << 4) + ((uint64_t)v15 << 6);
                v17 = 0;
                do {
                    v18 = ((char *)(v14)) + v17;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = ((char *)(v18)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = ((char *)(v18)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v18)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v18)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v18)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v18)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v18)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v18)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v18)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = ((char *)(v18)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = ((char *)(v18)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = ((char *)(v18)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = ((char *)(v18)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = ((char *)(v18)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = ((char *)(v18)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v17 = v17 + 80;
                } while (v16 != v17);
                v14 = *(ptr_u *)&local_b8[8];
            }
            *(uint32_u *)&local_b8[4] = 0;
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            v34 = *(ptr_u *)&local_80[80];
            v35 = *(uint32_u *)&local_80[72];
            if (v35 != 0) {
                v36 = ((uint64_t)v35 << 4) + ((uint64_t)v35 << 6);
                v37 = 0;
                do {
                    v38 = ((char *)(v34)) + v37;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        *(uint8_t *)v38 = 128;
                    }
                    v39 = ((char *)(v38)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                        *(uint8_t *)v39 = 128;
                    }
                    v40 = ((char *)(v38)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = ((char *)(v38)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = ((char *)(v38)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = ((char *)(v38)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = ((char *)(v38)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v45 = ((char *)(v38)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                        *(uint8_t *)v45 = 128;
                    }
                    v46 = ((char *)(v38)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                        *(uint8_t *)v46 = 128;
                    }
                    v47 = ((char *)(v38)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                        *(uint8_t *)v47 = 128;
                    }
                    v48 = ((char *)(v38)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                        *(uint8_t *)v48 = 128;
                    }
                    v49 = ((char *)(v38)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                        *(uint8_t *)v49 = 128;
                    }
                    v50 = ((char *)(v38)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        *(uint8_t *)v50 = 128;
                    }
                    v51 = ((char *)(v38)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                        *(uint8_t *)v51 = 128;
                    }
                    v52 = ((char *)(v38)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                        *(uint8_t *)v52 = 128;
                    }
                    v53 = ((char *)(v38)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                        *(uint8_t *)v53 = 128;
                    }
                    v37 = v37 + 80;
                } while (v36 != v37);
                v34 = *(ptr_u *)&local_80[80];
            }
            *(uint32_u *)&local_80[76] = 0;
            if (v34 != NULL) {
                sub_144d9c130(((uint64_t)(v34)));
            }
            *(uint32_u *)&local_80[72] = 0;
            *(uint64_u *)&local_80[80] = 0;
            v54 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_80));
            if (v54 != NULL) {
                v55 = atomic_add32((uint64_t)&v54->f0x10_32, 0xffffffff);
                if (v55 == 1) {
                    VCALL(v54, 0)(v54, 1);
                }
            }
        }
        if (!v6) {
            v56 = *(ptr_u *)v5;
            if (v56 != NULL) {
                VCALL(v56, 0)(v56, 1);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 8);
        }
    }
    if (v2 != NULL) {
        v57 = *(ptr_u *)v2;
        if (v57 != NULL) {
            VCALL(v57, 0)(v57, 1);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 8);
    }
    return (uint64_t)v4;
}

int8_t class_14647e2f0__vf3(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb9c177a) | (a2 == 0x19ab6964);
}

void *class_14647e2f0__vf4(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x19ab6964;
    return a2;
}

struct class_14659e650 *class_14647e2f0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b6f540));
}

void class_14647e2f0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_14647e2f0_vtbl *)((void *)&g_14647e2f0));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140be7100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_140be7460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1464779d0::vf6(struct s_14002dec0_36 *a2)
{
    struct s_140be73f0_0 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(sub_144f96a30(a2->f0x80_64) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_140be73f0_0 *)this->vt->vf4(this, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (this->f0x48_32 != 0) {
        return v2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563) != 1) {
        return v2;
    }
    return sub_140be73f0(v1);
}

uint64_t class_1464779d0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_140be7190_32 *v1;
    struct s_140be7190_33 *v2, *v17;
    struct s_140be7190_35 *v3, *v20, *v23;
    struct s_140be7190_36 *v4;
    uint32_t v5, v11, v16;
    void *v6, *v9, *v12, *v15, *v19, *v22;
    uint64_t v7, v8, v13, v14;
    struct s_140be7190_34 *v10;
    struct s_140be7190_38 *v18;
    struct s_140be7190_37 *v21, *v24;

    v1 = (struct s_140be7190_32 *)sub_144f96a30(a2->f0x80_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = (struct s_140be7190_33 *)v1->f0x18_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = (struct s_140be7190_35 *)v1->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_140be7190_36 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b17;
            v6 = (void *)v4->f0x10_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(((char *)(v6)) + v8);
                if (v9 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x500cc463)   != 0) goto break_b19;
                }
                v8 = v8 + 8;
            } while (v7 != v8);
        continue_b17:
            v4 = (struct s_140be7190_36 *)v4->f0x28_64;
            if (v4 == NULL) {
                return 0;
            }
        }
    } else {
        v10 = (struct s_140be7190_34 *)v2->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 == 0) goto continue_b8;
            v12 = (void *)v10->f0x10_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            do {
                v9 = *(ptr_u *)(((char *)(v12)) + v14);
                if (v9 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x500cc463)   != 0) goto break_b19;
                }
                v14 = v14 + 8;
            } while (v13 != v14);
        continue_b8:
            v10 = (struct s_140be7190_34 *)v10->f0x28_64;
            if (v10 == NULL) {
                return 0;
            }
        }
    }
break_b19:
    v15 = ((char *)(v9)) + ((uint64_t)this->f0x48_32 << 3);
    v16 = *(uint32_u *)(((char *)(v15)) + 36);
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v17 = (struct s_140be7190_33 *)v1->f0x18_64;
        if (__builtin_expect(!!(v17 != NULL), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 0))(v17, 0x299c2d7b)   != 0) {
                v18 = (struct s_140be7190_38 *)v17->f0x8_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 5))(v18, 0xc6d2b81e)   != 0) {
                    v19 = (void *)sub_140be7460(v18->f0xbc_32, ((void *)(v18->f0xc0_64)), v16);
                    if (((v19 == this) | (v19 == NULL)) == 0) {
                        return VCALL(v19, 4)(v19, a2);
                    }
                }
            }
        }
        v20 = (struct s_140be7190_35 *)v1->f0x10_64;
        if (v20 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 0))(v20, 0x299c2d7b)   != 0) {
                v21 = (struct s_140be7190_37 *)v20->f0x8_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 5))(v21, 0xc6d2b81e)   != 0) {
                    v19 = (void *)sub_140be7460(v21->f0xbc_32, ((void *)(v21->f0xc0_64)), v16);
                    if (__builtin_expect(!!(v19 != NULL && v19 != this), 1)) {
                        return VCALL(v19, 4)(v19, a2);
                    }
                }
            }
        }
    }
    v22 = ((char *)(v15)) + 32;
    if (*(uint32_u *)v22 != 0) {
        v23 = (struct s_140be7190_35 *)v1->f0x10_64;
        if (v23 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 0))(v23, 0x299c2d7b)   != 0) {
                v24 = (struct s_140be7190_37 *)v23->f0x8_64;
                return ((uint64_t)(sub_140be73c0(v24->f0xac_32, ((void *)(v24->f0xb0_64)), *(uint32_u *)v22)));
            }
        }
    }
    return 0;
}

void *sub_140be73c0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_140be73c0_32 *v3;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if (v3 != NULL && v3->f0x10_32 == a3) {
            return (void *)v3;
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return NULL;
}

int8_t sub_140be73f0(struct s_140be73f0_0 *a1)
{
    struct s_140be73f0_32 *v1;
    void *v2;
    struct s_140be73f0_0 *v3;
    struct s_140be73f0_33 *v4;
    uint8_t v5;
    uint32_t local_c;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, 0x67f3553d)   != 0) {
        v1 = (struct s_140be73f0_32 *)a1->f0x98_64;
        if (v1 != NULL) {
            v2 = (void *)v1->f0x8_64;
            if (v2 != NULL) {
                v3 = (struct s_140be73f0_0 *)VCALL(v2, 2)(v2);
                a1 = v3 != NULL ? v3 : a1;
            }
        }
    }
    local_c = 0x648b44ee;
    v4 = (struct s_140be73f0_33 *)VCALL(a1, 17)(a1, &local_c);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0;
    } else {
        v5 = v4->f0x60_8;
    }
    return v5;
}

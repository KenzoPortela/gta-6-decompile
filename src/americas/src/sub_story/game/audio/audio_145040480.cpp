#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145040480.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_14006ad10.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401a1510.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e46ba0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/audio/audio_144e58a90.h"
#include "americas/src/sub_story/game/audio/audio_144eb7c30.h"
#include "americas/src/sub_story/game/audio/audio_144eb8ac0.h"
#include "americas/src/sub_story/game/peds/peds_144f64570.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450417f0.h"
#include "americas/src/sub_story/game/system/system_1456aa6b0.h"

uint64_t class_1465ec140::vf8()
{
    return sub_1450404b0(this->f0x8_32, ((void *)(this->f0x10_64)));
}

uint64_t class_1465ec1c0::vf8()
{
    return sub_145040e10(this->f0x8_32, ((void *)(this->f0x10_64)));
}

uint64_t class_1465ec240::vf8()
{
    return sub_145040d10(this->f0x8_32, ((void *)(this->f0x10_64)));
}

uint64_t sub_1450404b0(uint32_t a1, void *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v8;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400;
    v6 = v5 + (v2 & 0xf) * 24;
    if (v6 == v4) {
        return v5;
    }
    v7 = v4 + 16;
    v8 = v6 + 16;
    do {
        sub_1450405a0(((struct s_14000b5b0_32 *)(*(uint64_u *)(((char *)(a2)) + v8 + 16))));
        if (v2 == v1) {
            v5 = v1;
            goto continue_b12;
        }
        v5 = v2 + 1;
        for (;;) {
            if ((uint32_t)v5 >= v1) {
                if (__builtin_expect(!!((uint32_t)v5 == v1), 1)) {
                    v5 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)((uint32_t)v5 >> 4) * 400 + ((uint32_t)v5 & 0xf)))) break;
            v5 = (uint32_t)v5 + 1;
        }
    continue_b12:
        v8 = (uint64_t)((uint32_t)v5 >> 4) * 400 + ((uint32_t)v5 & 0xf) * 24 + 16;
        v2 = v5;
    } while (v8 != v7);
    return v5;
}

void sub_1450405a0(struct s_1450405a0_0 *a1)
{
    uint32_t v1, v2;

    sub_1450405e0(((struct s_1450405e0_0 *)(((char *)((void *)a1)) + 592)));
    if (a1->f0x4c_32 != 0) {
        v1 = 0;
        do {
            sub_144eb7d80(((struct s_140096f50_44 *)(a1)), v1);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a1->f0x4c_32);
    }
    return;
}

void sub_1450405e0(struct s_1450405e0_0 *a1)
{
    uint64_t rbp;
    uint64_t v1, v2, v3, v12, v13, v15, v20, v21, v22, v38, v39, v46, v48, v51;
    void *v4, *v7, *v10, *v14, *v19, *v23, *v33;
    struct s_1450405e0_33 *v5;
    uint32_t v6, v9, v18, v34;
    struct s_1450405e0_41 *v8;
    struct s_1450405e0_42 *v11;
    struct s_1450405e0_36 *v16;
    uint128_t v17, v24, v25, v26, v27, v28, v29, v30, v31, v36, v37, v40, v41, v42, v43;
    struct s_1450405e0_37 *v32;
    struct s_1450405e0_44 *v35;
    struct s_1450405e0_39 *v44, *v45;
    struct s_1450405e0_35 *v47;
    struct s_1450405e0_40 *v49;
    struct s_144e46ba0_0 *v50;
    uint8_t local_e8[32];
    uint8_t local_c8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[12];

    if (a1->f0xc_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)a1->f0x10_64;
        if ((uint8_t)sub_144eb80b0(v4, (uint32_t)v1) == 0) goto continue_b24;
        v5 = ((struct s_1450405e0_33 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v4)) + v2) + 8)));
        v6 = (rbp & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562);
        if ((uint8_t)sub_144da4370(v6) != 0) {
            v7 = (void *)a1->f0x60_64;
            if (*(uint64_u *)(((char *)(v7)) + v3 + 8) != 0) goto L_b14;
        }
        sub_145040ac0(((struct class_1465e7310 *)(v5->f0x20_64)), ((struct s_140004ce0_1 *)(local_e8)), ((void *)(v5->f0x8_64)));
        if (__builtin_expect(!!(*(uint32_u *)(a1->f0x60_64 + v3) == 0), 0)) {
            v8 = ((struct class_146696f80 *)(*(ptr_u *)local_e8));
            v9 = *(uint32_u *)&local_e8[8];
            if (v9 != (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))) {
                if ((uint8_t)sub_144eb8ac0(v8, v9) == 0) {
                    v10 = (void *)a1->f0x60_64;
                    *(uint64_u *)&local_e8[24] = v1;
                    v11 = (struct s_1450405e0_42 *)sub_144f97130(32);
                    if (__builtin_expect(!!(v11 != NULL), 0)) {
                        *(uint64_u *)v11 = 0x4cbebc204cbebc20;
                        *(uint64_u *)(((char *)((void *)v11)) + 8) = 0x4cbebc204cbebc20;
                        v11->f0x10_32 = 0xffffffff;
                    }
                    v12 = (uint64_t)v10 + v3 + 24;
                    v13 = *(uint64_u *)v12;
                    if (v13 != 0) {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 32);
                    }
                    *(ptr_u *)v12 = v11;
                    sub_14006ad10(((struct s_14006ad10_0 *)(local_e8)), ((struct s_14001b020_1 *)(local_c8)));
                    v14 = *(ptr_u *)local_c8;
                    v15 = VCALL(v14, 30)(v14, *(uint32_u *)&local_c8[8]);
                    v1 = *(uint64_u *)&local_e8[24];
                    *(uint32_u *)(*(uint64_u *)(a1->f0x60_64 + v3 + 24) + 16) = v15;
                }
            }
        }
        sub_1401a1510(((void *)(*(uint64_u *)local_e8)), *(uint32_u *)&local_e8[8], ((uint64_t)(local_c8)));
        *(uint32_u *)(a1->f0x60_64 + v3) = *(uint32_u *)local_c8;
        sub_144e08cb0(((struct class_1465e7510 *)(v5->f0x20_64)), &local_a8);
        v16 = ((struct class_146696f80 *)(*(ptr_u *)local_e8));
        v17 = local_a8;
        v18 = *(uint32_u *)&local_e8[8];
        if (v18 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v16->f0x8_64)))) {
            *(uint64_u *)local_c8 = 0;
            *(uint64_u *)&local_c8[8] = 0x3f80000000000000;
        } else {
            *(ptr_u *)&local_e8[24] = a1;
            v19 = (void *)v16->f0x0_64;
            v20 = *(uint64_u *)(((char *)(v19)) + 240);
            if (__builtin_expect(!!(v20 != (uint64_t)sub_144e05fe0), 0)) {
                v21 = ((fn_t)v20)(v16, v18);
                v19 = (void *)v16->f0x0_64;
            } else {
                v21 = sub_144e05fe0(v16, v18);
            }
            v22 = *(uint64_u *)(((char *)(v19)) + 264);
            if (__builtin_expect(!!(v22 != (uint64_t)class_146696f80__vf33), 0)) {
                ((fn_t)v22)(v16, (uint32_t)v21, local_c8);
            } else {
                v23 = ((char *)((void *)v16)) + 16;
                sub_144f64580(((struct class_146696f80 *)(v23)), (uint32_t)v21, local_c8);
            }
            a1 = ((struct s_1450405e0_0 *)(*(ptr_u *)&local_e8[24]));
        }
        v24 = *(uint32_u *)&local_c8[12];
        v25 = *(uint32_u *)local_c8;
        v26 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
        v27 = *(uint32_u *)&local_c8[4];
        v28 = *(uint32_u *)&local_c8[8];
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = v_shuffle32x4(v26, v17, 0, 5, 2, 7);
        v31 = v_shuffle32x4(v26, v17, 4, 1, 2, 7);
        *(uint128_t *)(a1->f0x60_64 + v3 + 32) = v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v31, v31, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle64x2(v17, v26, 1, 2), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v30, v30, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v17, v_shuffle32x4(v24, v24, 0, 0, 0, 0)))))));
        v7 = (void *)a1->f0x60_64;
        v32 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v7)) + v3 + 24)));
        if (__builtin_expect(!!(v32 != NULL), 0)) {
            v33 = *(ptr_u *)local_e8;
            VCALL(v33, 3)(v33, local_88, v32->f0x10_32, v29);
            v34 = *(uint32_u *)&local_88[8];
            v35 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_88));
            v36 = local_a8;
            if (__builtin_expect(!!(v34 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v35->f0x8_64)))), 0)) {
                v37 = u128(0x3f80000000000000, 0x0);
                v38 = v34;
            } else {
                v39 = VCALL(v35, 30)(v35, v34);
                VCALL(v35, 33)(v35, (uint32_t)v39, local_c8);
                v37 = *(uint128_t *)local_c8;
                v38 = (uint64_t)local_c8;
            }
            v40 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
            v41 = (uint32_t)v37;
            v42 = v_shuffle32x4(v40, v36, 0, 5, 2, 7);
            v43 = v_shuffle32x4(v40, v36, 4, 1, 2, 7);
            *(uint128_t *)*(uint64_u *)(a1->f0x60_64 + v3 + 24) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6)), v_shuffle32x4(v43, v43, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_shuffle64x2(v36, v40, 1, 2), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v42, v42, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v36, v_shuffle32x4(v37, v37, 3, 3, 7, 7)))))));
            v7 = (void *)a1->f0x60_64;
        } else {
            v38 = v18;
        }
        v6 = (v38 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562);
    L_b14:
        if ((uint8_t)sub_144da4370(v6) != 0 && *(uint64_u *)(((char *)(v7)) + v3 + 16) != 0) {
            rbp = (uint64_t)sub_145040c40;
            goto continue_b24;
        }
        if ((v_fcmp_une32x4(u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), *(uint128_u *)(((char *)(v7)) + v3 + 48)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v44 = (struct s_1450405e0_39 *)v5->f0x18_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v44, 13))(v44)   == 0) {
                rbp = (uint64_t)sub_145040c40;
                goto continue_b24;
            }
            v7 = (void *)a1->f0x60_64;
        }
        v45 = (struct s_1450405e0_39 *)v5->f0x18_64;
        v46 = *(uint64_u *)(v45->f0x0_64 + 24);
        if (v46 == (uint64_t)class_1465e61e0__vf3) {
            class_1465e61e0__vf3((struct class_1465e61e0 *)v45, local_c8);
        } else if (v46 != (uint64_t)class_1465e6120__vf3) {
            ((fn_t)v46)(v45, local_c8);
        } else {
            class_1465e6120__vf3((struct class_1465e6120 *)v45, local_c8);
        }
        v47 = (struct s_1450405e0_35 *)v5->f0x20_64;
        v48 = *(uint64_u *)(v47->f0x0_64 + 56);
        if (__builtin_expect(!!(v48 != (uint64_t)sub_145040c40), 1)) {
            if (v48 != (uint64_t)sub_144df3e70) {
                v49 = (struct s_1450405e0_40 *)((fn_t)v48)(v47, sub_144df3e70);
            } else {
                v49 = (struct s_1450405e0_40 *)((void * (*)(FD_ANYARGS))sub_144df3e70)(v47, 112);
            }
        } else {
            v49 = (struct s_1450405e0_40 *)sub_145040c40((struct class_1465e7510 *)v47);
        }
        v50 = (struct s_144e46ba0_0 *)v49->f0x20_64;
        v51 = (uint64_t)v7 + v3 + 48;
        local_98 = *(uint128_t *)local_c8;
        sub_144e46f50(v50, local_e8, &local_98);
        *(uint128_t *)v51 = *(uint128_t *)local_e8;
        rbp = (uint64_t)sub_145040c40;
    continue_b24:
        v1 = v1 + 1;
        v2 = v2 + 48;
        v3 = v3 + 64;
    } while (v1 < a1->f0xc_32);
    return;
}

void sub_145040ac0(struct s_145040ae0_2 *a1, struct s_145040ae0_0 *a2, void *a3)
{
    sub_145040ae0(a2, a3, a1); return;
}

void sub_145040ae0(struct s_145040ae0_0 *a1, void *a2, struct s_145040ae0_2 *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8;
    void *v3;
    uint32_t v9;

    v1 = *(uint64_u *)(a3->f0x0_64 + 24);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1465e7510__vf3), 0)) {
        if (__builtin_expect(!!(v1 != (uint64_t)class_1465e7580__vf3), 0)) {
            v2 = ((fn_t)v1)(a3);
        } else {
            v2 = class_1465e7580__vf3((struct class_1465e7580 *)a3);
        }
    } else {
        v2 = class_1465e7510__vf3((struct class_1465e7510 *)a3);
    }
    v3 = (void *)a3->f0x0_64;
    if ((uint32_t)v2 - 4 < 7) {
        v4 = VTCALL(v3, 5)(a3);
        VCALL(a2, 3)(a2, a1, (uint32_t)v4); return;
    }
    v5 = *(uint64_u *)(((char *)(v3)) + 24);
    if (__builtin_expect(!!(v5 != (uint64_t)class_1465e7510__vf3), 0)) {
        if (v5 != (uint64_t)class_1465e7580__vf3) {
            v6 = ((fn_t)v5)(a3);
        } else {
            v6 = class_1465e7580__vf3((struct class_1465e7580 *)a3);
        }
    } else {
        v6 = class_1465e7510__vf3((struct class_1465e7510 *)a3);
    }
    if ((uint32_t)v6 == 3) {
        v7 = *(uint64_u *)(a3->f0x0_64 + 32);
        if (__builtin_expect(!!(v7 != (uint64_t)class_1465e7510__vf4), 0)) {
            if (v7 != (uint64_t)class_1465e7580__vf4) {
                ((fn_t)v7)(a3,   &v8);
            } else {
                ((uint64_t (*)(FD_ANYARGS))class_1465e7580__vf4)((struct class_1465e7580 *)a3,   &v8);
            }
        } else {
            ((uint64_t (*)(FD_ANYARGS))class_1465e7510__vf4)((struct class_1465e7510 *)a3,   &v8);
        }
        v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2, (uint32_t)v8);
        if (v9 != -1) {
            a1->f0x0_64 = (uint64_t)a2;
            a1->f0x8_32 = v9;
            return;
        }
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0xffffffff;
    return;
}

int32_t class_1465e7510__vf3(struct class_1465e7510 *self)
{
    uint64_t v1;
    struct s_145040c10_32 *v2;

    v1 = (uint64_t)self->vt->vf8;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_145040c40), 0)) {
        v2 = (struct s_145040c10_32 *)((fn_t)v1)(self, sub_145040c40);
    } else {
        v2 = (struct s_145040c10_32 *)((void * (*)(FD_ANYARGS))sub_145040c40)(self, 64);
    }
    return v2->f0x28_32;
}

void *sub_145040c40(struct class_1465e7510 *self)
{
    struct s_145040c40_32 *v1;
    uint64_t v2;

    v1 = (struct s_145040c40_32 *)self->f0x18_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 152);
    if (v2 != (uint64_t)sub_144df3e70) {
        return ((void *)(((fn_t)v2)(v1, sub_144df3e70)));
    }
    return (void *)v1->f0x28_64;
}

int32_t class_1465e7580__vf3(struct class_1465e7580 *self)
{
    return *(uint32_u *)(self->f0x28_64 + 40);
}

struct s_145040c80_1 *class_146696f80__vf3(struct class_146696f80 *self, struct s_145040c80_1 *a2, uint32_t a3)
{
    if (__builtin_expect(!!(a3 == -1), 0)) {
        self = NULL;
    }
    a2->f0x0_64 = (uint64_t)self;
    a2->f0x8_32 = a3;
    return a2;
}

uint64_t class_1465e7510__vf4(struct class_1465e7510 *self)
{
    uint64_t v1, v3;
    struct s_145040ca0_32 *v2;

    v1 = (uint64_t)self->vt->vf8;
    if (v1 != (uint64_t)sub_145040c40) {
        v2 = (struct s_145040ca0_32 *)((fn_t)v1)(self, sub_145040c40);
    } else {
        v2 = (struct s_145040ca0_32 *)((void * (*)(FD_ANYARGS))sub_145040c40)(self, 64);
    }
    v3 = *(uint64_u *)(v2->f0x0_64 + 96);
    if (__builtin_expect(!!(v3 != (uint64_t)class_1465ea210__vf12), 0)) {
        return ((fn_t)v3)(v2);
    }
    return class_1465ea210__vf12((struct class_1465ea210 *)v2);
}

uint64_t class_1465e7580__vf4(struct class_1465e7580 *self)
{
    struct s_145040cf0_32 *v1;
    uint64_t v2;

    v1 = (struct s_145040cf0_32 *)self->f0x28_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 96);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1465ea210__vf12), 0)) {
        return ((fn_t)v2)(v1, class_1465ea210__vf12);
    }
    return ((int32_t (*)(FD_ANYARGS))class_1465ea210__vf12)((struct class_1465ea210 *)v1, 144);
}

uint64_t sub_145040d10(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v8;

    v1 = a1 << 4;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    } else {
        v2 = 0;
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400;
    v6 = v5 + (v2 & 0xf) * 24;
    if (__builtin_expect(!!(v6 == v4), 1)) {
        return v5;
    }
    v7 = v4 + 16;
    v8 = v6 + 16;
    for (;;) {
        sub_1456aa6b0(((struct s_14000b5b0_32 *)(*(uint64_u *)(((char *)(a2)) + v8 + 16))));
        if (__builtin_expect(!!(v2 == v1), 0)) {
            v5 = v1;
        } else {
            v5 = v2 + 1;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v5 >= v1), 0)) {
                    if ((uint32_t)v5 == v1) {
                        v5 = v1;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)((uint32_t)v5 >> 4) * 400 + ((uint32_t)v5 & 0xf)))) break;
                v5 = (uint32_t)v5 + 1;
            }
        }
        v8 = (uint64_t)((uint32_t)v5 >> 4) * 400 + ((uint32_t)v5 & 0xf) * 24 + 16;
        if (v8 == v7) break;
        v2 = v5;
    }
    return v5;
}

uint64_t sub_145040e10(uint32_t a1, void *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v8;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400;
    v6 = v5 + (v2 & 0xf) * 24;
    if (v6 == v4) {
        return v5;
    }
    v7 = v4 + 16;
    v8 = v6 + 16;
    do {
        sub_145040f10(((struct s_14000b5b0_32 *)(*(uint64_u *)(((char *)(a2)) + v8 + 16))));
        if (v2 == v1) {
            v5 = v1;
            goto continue_b14;
        }
        v5 = v2 + 1;
        for (;;) {
            if ((uint32_t)v5 >= v1) {
                if (__builtin_expect(!!((uint32_t)v5 == v1), 1)) {
                    v5 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)((uint32_t)v5 >> 4) * 400 + ((uint32_t)v5 & 0xf)))) break;
            v5 = (uint32_t)v5 + 1;
        }
    continue_b14:
        v8 = (uint64_t)((uint32_t)v5 >> 4) * 400 + ((uint32_t)v5 & 0xf) * 24 + 16;
        v2 = v5;
    } while (v8 != v7);
    return v5;
}

void sub_145040f10(struct s_145040f10_0 *a1)
{
    uint32_t v1, v2;

    sub_145040f50(((struct s_1450405e0_0 *)(((char *)((void *)a1)) + 592)));
    if (a1->f0x4c_32 != 0) {
        v1 = 0;
        do {
            sub_144eb7d80(((struct s_140096f50_44 *)(a1)), v1);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a1->f0x4c_32);
    }
    return;
}

void sub_145040f50(struct s_145040f50_0 *a1)
{
    uint64_t v1, v2, v3, v12, v13, v15, v17, v19, v20, v25, v26, v37, v38, v39, v54, v55, v56, v71, v82,
        v94;
    void *v4, *v7, *v10, *v14, *v32, *v36, *v40, *v53, *v66, *v100;
    struct s_145040f50_33 *v5;
    uint32_t v6, v9, v23, v35, v52, v69, v79, v92;
    struct s_145040f50_41 *v8;
    struct s_145040f50_42 *v11;
    struct s_145040f50_35 *v16, *v18;
    struct s_145040f50_40 *v21;
    uint128_t v22, v24, v27, v28, v29, v30, v31, v34, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51,
        v57, v58, v59, v60, v61, v62, v63, v64, v68, v70, v72, v73, v74, v75, v76, v78, v80, v81, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v93, v95, v96, v97, v98, v99;
    struct s_145040f50_36 *v33;
    struct s_145040f50_37 *v50;
    struct s_145040f50_38 *v65;
    struct s_145040f50_44 *v67;
    struct s_145040f50_45 *v77;
    uint8_t local_110[24];
    uint8_t local_f8[32];
    uint8_t local_d8[12];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (a1->f0xc_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 96;
    do {
        v4 = (void *)a1->f0x10_64;
        if ((uint8_t)sub_144eb80b0(v4, (uint32_t)v1) == 0) goto continue_b32;
        v5 = ((struct class_14669af70 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v4)) + v2) + 8)));
        v6 = ((uint64_t)v4 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562);
        if ((uint8_t)sub_144da4370(v6) != 0) {
            v7 = (void *)a1->f0x60_64;
            if (*(uint64_u *)(((char *)(v7)) + v3 - 88) != 0) goto L_b28;
        }
        sub_1450417f0(((struct class_1465e7430 *)(v5->f0x18_64)), ((struct s_140004ce0_1 *)(local_110)), ((void *)(v5->f0x8_64)));
        if (__builtin_expect(!!(*(uint32_u *)(a1->f0x60_64 + v3 - 96) == 0), 0)) {
            v8 = ((struct class_146696f80 *)(*(ptr_u *)local_110));
            v9 = *(uint32_u *)&local_110[8];
            if (v9 != (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))) {
                if ((uint8_t)sub_144eb8ac0(v8, v9) == 0) {
                    v10 = (void *)a1->f0x60_64;
                    v11 = (struct s_145040f50_42 *)sub_144f97130(64);
                    if (v11 != NULL) {
                        *(uint64_u *)v11 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)v11)) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)v11)) + 16) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)v11)) + 24) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)v11)) + 32) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)v11)) + 40) = 0x7f7fffff7f7fffff;
                        v11->f0x30_32 = 0xffffffff;
                    }
                    v12 = (uint64_t)v10 + v3 - 72;
                    v13 = *(uint64_u *)v12;
                    if (v13 != 0) {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 64);
                    }
                    *(ptr_u *)v12 = v11;
                    sub_14006ad10(((struct s_14006ad10_0 *)(local_110)), ((struct s_14001b020_1 *)(local_f8)));
                    v14 = *(ptr_u *)local_f8;
                    v15 = VCALL(v14, 30)(v14, *(uint32_u *)&local_f8[8]);
                    *(uint32_u *)(*(uint64_u *)(a1->f0x60_64 + v3 - 72) + 48) = v15;
                }
            }
        }
        sub_1401a1510(((void *)(*(uint64_u *)local_110)), *(uint32_u *)&local_110[8], ((uint64_t)(local_f8)));
        *(uint32_u *)(a1->f0x60_64 + v3 - 96) = *(uint32_u *)local_f8;
        v16 = (struct s_145040f50_35 *)v5->f0x18_64;
        v17 = *(uint64_u *)(v16->f0x0_64 + 24);
        if (v17 != (uint64_t)class_1465e74a0__vf3) {
            if (__builtin_expect(!!(v17 != (uint64_t)class_1465e7430__vf3), 0)) {
                ((fn_t)v17)(v16, &local_a8, &local_b8);
            } else {
                class_1465e7430__vf3((struct class_1465e7430 *)v16, &local_a8, &local_b8);
            }
        } else {
            class_1465e74a0__vf3((struct class_1465e74a0 *)v16, &local_a8, &local_b8);
        }
        v18 = (struct s_145040f50_35 *)v5->f0x18_64;
        v19 = *(uint64_u *)(v18->f0x0_64 + 32);
        if (v19 != (uint64_t)class_1465e74a0__vf4) {
            if (__builtin_expect(!!(v19 != (uint64_t)class_1465e7430__vf4), 0)) {
                v20 = ((fn_t)v19)(v18, &local_c8);
            } else {
                v20 = class_1465e7430__vf4((struct class_1465e7430 *)v18, &local_c8);
            }
        } else {
            v20 = class_1465e74a0__vf4((struct class_1465e74a0 *)v18, &local_c8);
        }
        if (__builtin_expect(!!((uint8_t)v20 != 0), 0)) {
            v21 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_110));
            v22 = local_c8;
            v23 = *(uint32_u *)&local_110[8];
            if (v23 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v21->f0x8_64)))) {
                v24 = u128(0x3f80000000000000, 0x0);
            } else {
                v25 = VCALL(v21, 30)(v21, v23);
                VCALL(v21, 33)(v21, (uint32_t)v25, local_f8);
                v24 = *(uint128_t *)local_f8;
            }
            v26 = a1->f0x60_64;
            v27 = v_shuffle32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24, 0, 1, 2, 7);
            v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
            v29 = v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7));
            v30 = v_fmuladd32x4(v29, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v28, v_shuffle32x4(v22, v22, 2, 0, 5, 7)));
            v31 = v_fadd32x4(v30, v30);
            *(uint128_t *)(v26 + v3 - 32) = v_fadd32x4(v_fmuladd32x4(v31, v_shuffle32x4(v24, v24, 3, 3, 7, 7), v22), v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v28)));
            *(uint32_u *)&local_110[20] = (v26 & 0xffffffffffffff00) | 1;
        } else {
            v32 = (void *)a1->f0x60_64;
            *(uint32_u *)&local_110[20] = 0;
            *(uint64_u *)(((char *)(v32)) + v3 - 32) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v32)) + v3 - 24) = 0x7f7fffff7f7fffff;
        }
        v33 = ((struct class_146696f80 *)(*(ptr_u *)local_110));
        v34 = local_a8;
        v35 = *(uint32_u *)&local_110[8];
        if (v35 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v33->f0x8_64)))) {
            *(uint64_u *)local_f8 = 0;
            *(uint64_u *)&local_f8[8] = 0x3f80000000000000;
            *(uint128_t *)&local_f8[16] = 0;
        } else {
            v36 = (void *)v33->f0x0_64;
            v37 = *(uint64_u *)(((char *)(v36)) + 240);
            if (v37 != (uint64_t)sub_144e05fe0) {
                v38 = ((fn_t)v37)(v33, v35);
                v36 = (void *)v33->f0x0_64;
            } else {
                v38 = sub_144e05fe0(v33, v35);
            }
            v39 = *(uint64_u *)(((char *)(v36)) + 264);
            if (v39 != (uint64_t)class_146696f80__vf33) {
                ((fn_t)v39)(v33, (uint32_t)v38, local_f8);
            } else {
                v40 = ((char *)((void *)v33)) + 16;
                sub_144f64580(((struct class_146696f80 *)(v40)), (uint32_t)v38, local_f8);
            }
        }
        v41 = v_fsub32x4(v34, *(uint128_u *)&local_f8[16]);
        v42 = *(uint128_t *)local_f8;
        v43 = v_shuffle32x4(v42 ^ u128(0x8000000080000000, 0x8000000080000000), v42, 0, 1, 2, 7);
        v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
        v45 = v_fneg32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7));
        v46 = v_fmuladd32x4(v45, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v44, v_shuffle32x4(v41, v41, 2, 0, 5, 7)));
        v47 = v_fadd32x4(v46, v46);
        v48 = *(uint32_u *)&local_f8[12];
        v49 = v_fmuladd32x4(v45, v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v44));
        *(uint128_t *)(a1->f0x60_64 + v3 - 64) = v_fadd32x4(v_fmuladd32x4(v47, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v41), v49);
        v50 = ((struct class_146696f80 *)(*(ptr_u *)local_110));
        v51 = local_b8;
        v52 = *(uint32_u *)&local_110[8];
        if (__builtin_expect(!!(v52 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v50->f0x8_64)))), 1)) {
            *(uint64_u *)local_f8 = 0;
            *(uint64_u *)&local_f8[8] = 0x3f80000000000000;
        } else {
            v53 = (void *)v50->f0x0_64;
            v54 = *(uint64_u *)(((char *)(v53)) + 240);
            if (__builtin_expect(!!(v54 != (uint64_t)sub_144e05fe0), 0)) {
                v55 = ((fn_t)v54)(v50, v52, v49, v47);
                v53 = (void *)v50->f0x0_64;
            } else {
                v55 = sub_144e05fe0(v50, v52);
            }
            v56 = *(uint64_u *)(((char *)(v53)) + 264);
            if (__builtin_expect(!!(v56 != (uint64_t)class_146696f80__vf33), 1)) {
                ((fn_t)v56)(v50, (uint32_t)v55, local_f8);
            } else {
                v50 = ((struct class_146696f80 *)(((char *)((void *)v50)) + 16));
                sub_144f64580(v50, (uint32_t)v55, local_f8);
            }
        }
        v57 = *(uint128_t *)local_f8;
        v58 = v_shuffle32x4(v57 ^ u128(0x8000000080000000, 0x8000000080000000), v57, 0, 1, 2, 7);
        v59 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
        v60 = v_fneg32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7));
        v61 = v_fmuladd32x4(v60, v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v59, v_shuffle32x4(v51, v51, 2, 0, 5, 7)));
        v62 = v_fadd32x4(v61, v61);
        v63 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
        v64 = *(uint32_u *)&local_f8[12];
        *(uint128_t *)(a1->f0x60_64 + v3 - 48) = v_fadd32x4(v_fmuladd32x4(v62, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v51), v_fmuladd32x4(v60, v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fmul32x4(v63, v59)));
        v7 = (void *)a1->f0x60_64;
        v65 = ((struct s_140052c00_37 *)(*(ptr_u *)(((char *)(v7)) + v3 - 72)));
        if (__builtin_expect(!!(v65 != NULL), 0)) {
            v66 = *(ptr_u *)local_110;
            VCALL(v66, 3)(v66, local_d8, v65->f0x30_32, v63);
            if (__builtin_expect(!!(*(uint8_t *)&local_110[20] == 0), 0)) {
                *(uint128_t *)(*(uint64_u *)(a1->f0x60_64 + v3 - 72) + 32) = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            } else {
                v67 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_d8));
                v68 = local_c8;
                v69 = *(uint32_u *)&local_d8[8];
                if (v69 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v67->f0x8_64)))) {
                    v70 = u128(0x3f80000000000000, 0x0);
                } else {
                    v71 = VCALL(v67, 30)(v67, v69);
                    VCALL(v67, 33)(v67, (uint32_t)v71, local_f8);
                    v70 = *(uint128_t *)local_f8;
                }
                v72 = v_shuffle32x4(v70 ^ u128(0x8000000080000000, 0x8000000080000000), v70, 0, 1, 2, 7);
                v73 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
                v74 = v_fneg32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7));
                v75 = v_fmuladd32x4(v74, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v73, v_shuffle32x4(v68, v68, 2, 0, 5, 7)));
                v76 = v_fadd32x4(v75, v75);
                *(uint128_t *)(*(uint64_u *)(a1->f0x60_64 + v3 - 72) + 32) = v_fadd32x4(v_fmuladd32x4(v76, v_shuffle32x4(v70, v70, 3, 3, 7, 7), v68), v_fmuladd32x4(v74, v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7), v73)));
            }
            v77 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_d8));
            v78 = local_a8;
            v79 = *(uint32_u *)&local_d8[8];
            if (v79 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v77->f0x8_64)))) {
                v80 = 0;
                v81 = u128(0x3f80000000000000, 0x0);
            } else {
                v82 = VCALL(v77, 30)(v77, v79);
                VCALL(v77, 33)(v77, (uint32_t)v82, local_f8);
                v80 = *(uint128_t *)&local_f8[16];
                v81 = *(uint128_t *)local_f8;
            }
            v83 = v_fsub32x4(v78, v80);
            v84 = v_shuffle32x4(v81 ^ u128(0x8000000080000000, 0x8000000080000000), v81, 0, 1, 2, 7);
            v85 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
            v86 = v_shuffle32x4(v84, v84, 2, 0, 5, 7);
            v87 = v_fneg32x4(v86);
            v88 = v_fmuladd32x4(v87, v_shuffle32x4(v83, v83, 1, 2, 4, 7), v_fmul32x4(v85, v_shuffle32x4(v83, v83, 2, 0, 5, 7)));
            v89 = v_fadd32x4(v88, v88);
            v90 = v_fmuladd32x4(v87, v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7), v85));
            *(uint128_t *)*(uint64_u *)(a1->f0x60_64 + v3 - 72) = v_fadd32x4(v_fmuladd32x4(v89, v_shuffle32x4(v81, v81, 3, 3, 7, 7), v83), v90);
            v50 = ((struct class_146696f80 *)(*(ptr_u *)local_d8));
            v91 = local_b8;
            v92 = *(uint32_u *)&local_d8[8];
            if (__builtin_expect(!!(v92 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v50->f0x8_64)))), 1)) {
                v93 = u128(0x3f80000000000000, 0x0);
            } else {
                v94 = VCALL(v50, 30)(v50, v92, v86, v90);
                VCALL(v50, 33)(v50, (uint32_t)v94, local_f8);
                v93 = *(uint128_t *)local_f8;
            }
            v95 = v_shuffle32x4(v93 ^ u128(0x8000000080000000, 0x8000000080000000), v93, 0, 1, 2, 7);
            v96 = v_shuffle32x4(v95, v95, 1, 2, 4, 7);
            v97 = v_fneg32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7));
            v98 = v_fmuladd32x4(v97, v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v96, v_shuffle32x4(v91, v91, 2, 0, 5, 7)));
            v99 = v_fadd32x4(v98, v98);
            *(uint128_t *)(*(uint64_u *)(a1->f0x60_64 + v3 - 72) + 16) = v_fadd32x4(v_fmuladd32x4(v99, v_shuffle32x4(v93, v93, 3, 3, 7, 7), v91), v_fmuladd32x4(v97, v_shuffle32x4(v99, v99, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 7), v96)));
            v7 = (void *)a1->f0x60_64;
        }
        v6 = ((uint64_t)v50 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562);
    L_b28:
        if ((uint8_t)sub_144da4370(v6) != 0 && *(uint64_u *)(((char *)(v7)) + v3 - 80) != 0) goto continue_b32;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)(((char *)(v7)) + v3 - 16))) & 7) == 0), 0)) {
            v100 = (void *)v5->f0x20_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v100, 17))(v100)   == 0) goto continue_b32;
            v7 = (void *)a1->f0x60_64;
        }
        sub_144df38c0(v5, ((char *)(v7)) + v3 - 16);
        sub_145041810(v5, ((void *)(a1->f0x60_64 + v3)));
    continue_b32:
        v1 = v1 + 1;
        v2 = v2 + 48;
        v3 = v3 + 112;
    } while (v1 < a1->f0xc_32);
    return;
}

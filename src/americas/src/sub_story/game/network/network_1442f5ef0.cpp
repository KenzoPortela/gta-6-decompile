#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1442f5ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e430.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/network/network_1414ec640.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/control/control_141a1f610.h"
#include "americas/src/sub_story/game/weapons/weapons_1442f5e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"

struct class_1465ca610 *class_1465ca790::vf3()
{
    struct class_1465ca610 *v1;

    v1 = (struct class_1465ca610 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1465ca610 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ca610 *class_1465ca610::ctor(struct class_1465ca790 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = 0;
    this->vt = ((struct class_1465ca610_vtbl *)((void *)&g_1465ca610));
    this->f0x18_64 = 0;
    return this;
}

int8_t class_1465ca610__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x71e5f742) | (a2 == 0x1698557e);
}

void *class_1465ca610__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1698557e;
    return a2;
}

struct class_1465ca610 *class_1465ca610::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int32_t class_1465ca610::vf5(struct s_1442f6300_0 *a2, struct s_1442f5fa0_2 *a3)
{
    void *rbp;
    struct s_144ecff10_0 *v1;
    struct s_1442f5fa0_32 *v2;
    struct s_1442f5fa0_33 *v3;
    struct s_1442f5fa0_34 *v4;
    struct s_1442f5fa0_37 *v5;
    struct s_1442f5fa0_38 *v6;
    uint32_t v7, v12, v15, v17, v20, v24, v25, v29;
    uint64_t v8, v9, v13, v14, v18, v19, v21, v22, v31;
    struct s_1442f5fa0_36 *v10;
    struct s_1442f5fa0_35 *v11;
    struct s_1442f5fa0_39 *v16;
    struct s_1442f5fa0_41 *v23;
    void *v26;
    struct s_1442f5fa0_42 *v27;
    v256_t v28;
    struct s_1442f5fa0_43 *v30;
    uint64_t local_168;
    uint64_t local_160;
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_118[31];
    uint8_t local_f8[170];

    if (__builtin_expect(!!(this->f0x18_64 == 0), 1)) {
        this->f0x18_64 = sub_1442f6300(a2);
    }
    v1 = (struct s_144ecff10_0 *)a3->f0x8_64;
    local_160 = (uint64_t)a2;
    v2 = (struct s_1442f5fa0_32 *)sub_144ecff10(v1);
    v3 = (struct s_1442f5fa0_33 *)sub_144e63d10(v2->f0x9c_32);
    v4 = (struct s_1442f5fa0_34 *)a3->f0x40_64;
    if (v4 == NULL) {
        v5 = (struct s_1442f5fa0_37 *)a3->f0x38_64;
        rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            return (uint64_t)rbp;
        }
        v6 = (struct s_1442f5fa0_38 *)v5->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 != 0) {
                v8 = (uint64_t)v7 << 3;
                local_168 = v6->f0x10_64;
                v9 = 0;
                do {
                    v10 = ((struct s_1402d7080_32 *)(*(ptr_u *)(local_168 + v9)));
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x1da56761)   != 0) goto break_b20;
                    }
                    v9 = v9 + 8;
                } while (v8 != v9);
            }
            v6 = (struct s_1442f5fa0_38 *)v6->f0x28_64;
            if (v6 == NULL) {
                return (uint64_t)rbp;
            }
        }
    } else {
        v11 = (struct s_1442f5fa0_35 *)v4->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                rbp = (void *)v11->f0x10_64;
                v13 = (uint64_t)v12 << 3;
                v14 = 0;
                do {
                    v10 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(rbp)) + v14)));
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x1da56761)   != 0) goto break_b20;
                    }
                    v14 = v14 + 8;
                } while (v13 != v14);
            }
            v11 = (struct s_1442f5fa0_35 *)v11->f0x28_64;
            rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
            if (__builtin_expect(!!(v11 == NULL), 0)) {
                return (uint64_t)rbp;
            }
        }
    }
break_b20:
    v15 = ((uint64_t)rbp & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v3 == NULL || this->f0x18_64 == 0), 0)) {
        rbp = (void *)(uint64_t)v15;
        return (uint64_t)rbp;
    }
    v16 = (struct s_1442f5fa0_39 *)sub_144dd7540(v2->f0x9c_32);
    if (v16 != NULL && (v16->f0x556_8 & 1) != 0) {
        rbp = (void *)(uint64_t)v15;
        return (uint64_t)rbp;
    }
    v17 = v3->f0x688_32;
    v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v17 << 4);
    if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) {
        v19 = 0;
    } else {
        v19 = *(uint64_u *)v18;
    }
    v20 = v10->f0x48_32;
    v21 = (uint64_t)v20 & 0x1ffff;
    if (v21 == 0x1ffff) {
        v22 = 0;
    } else {
        v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
        if (v23 == NULL) {
            v22 = 0;
        } else {
            v24 = *(uint32_u *)(v23->f0x28_64 + (v21 << 2));
            if (((v24 >> 17) & 0x3ff) != v20 >> 22) {
                v22 = 0;
            } else {
                v25 = v23->f0x30_32;
                if ((v24 & v25) != v25) {
                    v22 = 0;
                } else {
                    v26 = (void *)v23->f0x0_64;
                    if (v26 == NULL) {
                        v22 = 0;
                    } else {
                        v22 = *(uint64_u *)(((char *)(v26)) + (uint32_t)v21 * v23->f0x8_32 + 56);
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(v19 != 0), 0)) {
        rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v19 == v22));
        return (uint64_t)rbp;
    }
    v27 = (struct s_1442f5fa0_42 *)local_160;
    *(uint128_t *)local_118 = 0;
    *(uint32_u *)&local_118[16] = 0x1ffff;
    *(uint64_u *)&local_118[20] = 0;
    *(uint16_u *)&local_118[28] = 255;
    *(uint8_t *)&local_118[30] = 0;
    *(uint128_t *)&local_f8[80] = 0;
    *(uint64_u *)&local_f8[96] = 0;
    *(v256_u *)&local_f8[112] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_f8[144] = 0x358637bd;
    *(uint16_u *)&local_f8[148] = 0;
    *(uint64_u *)&local_f8[152] = 0xbf800000bf800000;
    *(uint32_u *)&local_f8[160] = 0xbf800000;
    *(uint8_t *)&local_f8[164] = 1;
    *(uint8_t *)&local_f8[169] = 0;
    *(uint32_u *)&local_f8[165] = 0;
    v28 = *(v256_u *)(((char *)((void *)v27)) + 672);
    *(v256_u *)local_148 = *(v256_u *)(((char *)((void *)v27)) + 656);
    *(v256_u *)&local_148[16] = v28;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(local_118)), ((struct s_142b7ddb0_1 *)(((char *)((void *)v27)) + 704)));
    v29 = v27->f0x2db_32;
    *(uint32_u *)&local_118[24] = v27->f0x2d8_32;
    *(uint32_u *)&local_118[27] = v29;
    *(ptr_u *)&local_f8[128] = v2;
    sub_144e40a00(v3, &local_158);
    *(uint128_t *)&local_f8[112] = local_158;
    sub_140817720(((struct s_140817720_0 *)(this->f0x18_64)), ((struct s_1408172e0_1 *)(local_148)));
    v30 = (struct s_1442f5fa0_43 *)this->f0x18_64;
    if (v30->f0xc8_32 != 0) {
        v15 = ((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(*(float_u *)(this->f0x8_64 + 8) >= *(float_u *)(v30->f0x88_64 + 80));
    }
    v31 = *(uint64_u *)&local_f8[96];
    if (v31 == 0) {
        rbp = (void *)(uint64_t)v15;
        return (uint64_t)rbp;
    }
    ((fn_t)v31)(local_f8);
    rbp = (void *)(uint64_t)v15;
    return (uint64_t)rbp;
}

uint64_t sub_1442f6300(struct s_1442f6300_0 *a1)
{
    uint32_t v1;
    struct s_1442f6300_32 *v2;
    struct s_1442f6300_33 *v3;
    struct s_1442f6300_34 *v4;
    uint16_t v5;
    void *v6, *v9;
    uint64_t v7, v8;

    v1 = a1->f0xe4_32;
    if (((v1 == 0) | (a1->f0x114_32 == 0)) == 0) {
        v2 = (struct s_1442f6300_32 *)sub_144f97130(216);
        *(v256_u *)(((char *)((void *)v2)) + 160) = v256(0, 0, 0, 0);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 96) = v256(0, 0, 0, 0);
        *(v256_u *)&v2->f0x80_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 184) = v256(0, 0, 0, 0);
        sub_140817870(((struct s_140813400_34 *)(v2)));
        sub_140817870(((struct s_140813400_34 *)(((char *)((void *)v2)) + 56)));
        v2->f0x70_64 = 0;
        v2->f0x78_32 = 0;
        v2->f0x80_32 = 0;
        v2->f0xc8_32 = 8;
        sub_140817ef0(((struct s_1400df830_33 *)(((char *)((void *)v2)) + 136)));
        ((struct class_1461ba660 *)((struct class_1461ba660 *)&v2->f0x70_64))->vf9(0);
        sub_141a1f700(((struct s_140817c70_0 *)(((char *)((void *)v2)) + 112)), v1);
        v3 = (struct s_1442f6300_33 *)a1->f0x0_64;
        if (v3 == NULL) {
            return (uint64_t)v2;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xb3b01a2c)   == 0) {
            return (uint64_t)v2;
        }
        v4 = (struct s_1442f6300_34 *)v3->f0x40_64;
        if (v4 == NULL) {
            return (uint64_t)v2;
        }
        v5 = v4->f0x28_16;
        if (v5 == 0) {
            return (uint64_t)v2;
        }
        v6 = (void *)v4->f0x20_64;
        v7 = (uint32_t)v5 << 3;
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            v8 = v8 + 8;
            *(uint32_u *)(((char *)((void *)v2)) + ((int64_t)*(int32_u *)v9 << 2)) = *(uint32_u *)(((char *)(v9)) + 4);
        } while (v7 != v8);
        return (uint64_t)v2;
    }
    return 0;
}

void class_1465ca610::dtor()
{
    struct s_1442f6430_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1442f6430_33 *v6;
    struct s_1442f6430_34 *v7;
    uint32_t v8, v9;

    this->vt = ((struct class_1465ca610_vtbl *)((void *)&g_1465ca610));
    v1 = (struct s_1442f6430_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v1->f0xc8_32 = 0;
    v2 = v1->f0x7a_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x70_64;
        v4 = (uint64_t)((uint32_t)v2 << 5) * 3;
        v5 = 0;
        do {
            v6 = ((struct s_1442f6430_33 *)(*(ptr_u *)(((char *)(v3)) + v5 + 88)));
            if (v6 == NULL) goto continue_b4;
            v7 = (struct s_1442f6430_34 *)v6->f0x18_64;
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v8 == 1), 0)) {
                VCALL(v6, 0)(v6, 1);
            }
            if (v7 == NULL) goto continue_b4;
            v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 0)(v7, 1);
            }
        continue_b4:
            v5 = v5 + 96;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 216);
    this->f0x18_64 = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417362c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140054630.h"
#include "americas/src/sub_story/game/physics/physics_1400546d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/physics/physics_140899410.h"
#include "americas/src/sub_story/game/renderer/renderer_144372f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1457baaa0.h"

void sub_1417362c0(struct s_1417362c0_0 *a1, uint32_t a2, uint128_t a3, void *a4)
{
    uint128_t v1;
    uint64_t v2;
    struct s_1417363b0_0 *v3;
    void *v4;
    uint128_t local_58;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint128_t *)a4;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x50_8) == 0), 1)) {
        return;
    }
    v2 = sub_144e7b570(a1) + 56;
    v3 = ((struct s_1400277e0_0 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        v3 = (struct s_1417363b0_0 *)sub_144f97130(112);
        if (v3 != NULL) {
            v4 = ((char *)((void *)v3)) + 32;
            *(v256_u *)(((char *)((void *)v3)) + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v3)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)v4 = v256(0, 0, 0, 0);
            *(v256_u *)v3 = v256(0, 0, 0, 0);
            ((struct class_1465e5ab0 *)((struct class_1465e5ab0 *)v4))->ctor();
        }
        *(ptr_u *)v2 = v3;
        v1 = *(uint128_t *)a4;
    }
    local_58 = v1;
    sub_1417363b0(v3, a2, a3, &local_58);
    return;
}

void sub_1417363b0(struct s_1417363b0_0 *a1, uint32_t a2, uint128_t a3, void *a4)
{
    uint128_t v1;
    uint32_t v2, v4, v9, v12, v13, v22, v25, v26, v35, v38, v39;
    void *v3, *v5, *v14, *v16, *v18, *v19, *v21, *v27, *v29, *v31, *v32, *v34, *v40, *v42, *v44, *v45,
        *v47;
    uint64_t v6, v7, v8, v10, v11, v15, v17, v20, v23, v24, v28, v30, v33, v36, v37, v41, v43, v46;
    uint8_t local_b8[48];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a4;
    v2 = a1->f0x14_32;
    v3 = (void *)a1->f0x18_64;
    v4 = (uint32_t)sub_141736980(v2, v3, a2);
    if (__builtin_expect(!!(v4 != -1), 0)) {
        local_68 = v1;
        sub_144372f40(((struct s_144372f40_0 *)(((char *)(v3)) + (uint64_t)v4 * 48)), a3, &local_68);
    } else {
        if (__builtin_expect(!!(a2 != 3), 0)) {
            v5 = ((char *)((void *)a1)) + 16;
            local_78 = v1;
            ((struct class_1465e5ae0 *)((struct class_1465e5ae0 *)local_b8))->ctor(a2, a3, &local_78);
            sub_1457baaa0(((struct s_140003fc0_0 *)(v5)), ((struct class_1465e5ae0 *)(local_b8)));
            v6 = (uint64_t)local_b8;
        } else {
            if (__builtin_expect(!!(v2 != 0), 0)) {
                v7 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
                for (;;) {
                    VCALL(v3, 0)(v3, 0);
                    v3 = ((char *)(v3)) + 48;
                    v8 = v7 - 48;
                    if (v7 == 48) break;
                    v7 = v8;
                }
            }
            a1->f0x14_32 = 0;
            local_88 = v1;
            ((struct class_1465e5ae0 *)((struct class_1465e5ae0 *)local_b8))->ctor(0, a3, &local_88);
            v9 = a1->f0x14_32;
            if (__builtin_expect(!!(v9 != a1->f0x10_32), 0)) {
                v10 = v9;
                v11 = a1->f0x18_64;
            } else {
                v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
                v11 = sub_144d9c140(8, ((uint64_t)v12 << 4) + ((uint64_t)v12 << 5));
                v13 = a1->f0x14_32;
                if (v13 != 0) {
                    v14 = (void *)a1->f0x18_64;
                    v15 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 5);
                    v16 = ((char *)(v14)) + 40;
                    v17 = 0;
                    do {
                        v18 = (void *)(v11 + v17);
                        if (v18 != NULL) {
                            *(ptr_u *)v18 = (void *)&g_1465e5a20;
                            v19 = ((char *)(v16)) + v17;
                            *(uint128_u *)(((char *)(v18)) + 8) = *(uint128_u *)(((char *)(v19)) - 32);
                            *(uint32_u *)(((char *)(v18)) + 24) = *(uint32_u *)(((char *)(v19)) - 16);
                            *(uint32_u *)(((char *)(v18)) + 32) = *(uint32_u *)(((char *)(v19)) - 8);
                            *(ptr_u *)v18 = (void *)&g_1465e5ae0;
                            *(uint64_u *)(((char *)(v18)) + 40) = *(uint64_u *)v19;
                        }
                        v17 = v17 + 48;
                    } while (v15 != v17);
                    do {
                        VCALL(v14, 0)(v14, 0);
                        v14 = ((char *)(v14)) + 48;
                        v15 = v15 - 48;
                    } while (v15 != 0);
                }
                v20 = a1->f0x18_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                a1->f0x18_64 = v11;
                a1->f0x10_32 = v12;
                v10 = a1->f0x14_32;
            }
            a1->f0x14_32 = v10 + 1;
            if (v11 != 0) {
                v21 = (void *)(v11 + (uint64_t)(uint32_t)v10 * 48);
                *(ptr_u *)v21 = (void *)&g_1465e5a20;
                *(uint128_u *)(((char *)(v21)) + 8) = *(uint128_u *)&local_b8[8];
                *(uint32_u *)(((char *)(v21)) + 24) = *(uint32_u *)&local_b8[24];
                *(uint32_u *)(((char *)(v21)) + 32) = *(uint32_u *)&local_b8[32];
                *(ptr_u *)v21 = (void *)&g_1465e5ae0;
                *(uint64_u *)(((char *)(v21)) + 40) = *(uint64_u *)&local_b8[40];
            }
            ((struct class_1465e5a20 *)((struct class_1465e5a20 *)local_b8))->dtor();
            local_88 = v1;
            ((struct class_1465e5ae0 *)((struct class_1465e5ae0 *)local_b8))->ctor(1, a3, &local_88);
            v22 = a1->f0x14_32;
            if (__builtin_expect(!!(v22 != a1->f0x10_32), 0)) {
                v23 = v22;
                v24 = a1->f0x18_64;
            } else {
                v25 = (v22 > 1 ? v22 >> 1 : 1) + v22;
                v24 = sub_144d9c140(8, ((uint64_t)v25 << 4) + ((uint64_t)v25 << 5));
                v26 = a1->f0x14_32;
                if (v26 != 0) {
                    v27 = (void *)a1->f0x18_64;
                    v28 = ((uint64_t)v26 << 4) + ((uint64_t)v26 << 5);
                    v29 = ((char *)(v27)) + 40;
                    v30 = 0;
                    do {
                        v31 = (void *)(v24 + v30);
                        if (v31 != NULL) {
                            *(ptr_u *)v31 = (void *)&g_1465e5a20;
                            v32 = ((char *)(v29)) + v30;
                            *(uint128_u *)(((char *)(v31)) + 8) = *(uint128_u *)(((char *)(v32)) - 32);
                            *(uint32_u *)(((char *)(v31)) + 24) = *(uint32_u *)(((char *)(v32)) - 16);
                            *(uint32_u *)(((char *)(v31)) + 32) = *(uint32_u *)(((char *)(v32)) - 8);
                            *(ptr_u *)v31 = (void *)&g_1465e5ae0;
                            *(uint64_u *)(((char *)(v31)) + 40) = *(uint64_u *)v32;
                        }
                        v30 = v30 + 48;
                    } while (v28 != v30);
                    do {
                        VCALL(v27, 0)(v27, 0);
                        v27 = ((char *)(v27)) + 48;
                        v28 = v28 - 48;
                    } while (v28 != 0);
                }
                v33 = a1->f0x18_64;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                a1->f0x18_64 = v24;
                a1->f0x10_32 = v25;
                v23 = a1->f0x14_32;
            }
            a1->f0x14_32 = v23 + 1;
            if (v24 != 0) {
                v34 = (void *)(v24 + (uint64_t)(uint32_t)v23 * 48);
                *(ptr_u *)v34 = (void *)&g_1465e5a20;
                *(uint128_u *)(((char *)(v34)) + 8) = *(uint128_u *)&local_b8[8];
                *(uint32_u *)(((char *)(v34)) + 24) = *(uint32_u *)&local_b8[24];
                *(uint32_u *)(((char *)(v34)) + 32) = *(uint32_u *)&local_b8[32];
                *(ptr_u *)v34 = (void *)&g_1465e5ae0;
                *(uint64_u *)(((char *)(v34)) + 40) = *(uint64_u *)&local_b8[40];
            }
            ((struct class_1465e5a20 *)((struct class_1465e5a20 *)local_b8))->dtor();
            local_88 = v1;
            ((struct class_1465e5ae0 *)((struct class_1465e5ae0 *)local_b8))->ctor(2, a3, &local_88);
            v35 = a1->f0x14_32;
            if (__builtin_expect(!!(v35 != a1->f0x10_32), 0)) {
                v36 = v35;
                v37 = a1->f0x18_64;
            } else {
                v38 = (v35 > 1 ? v35 >> 1 : 1) + v35;
                v37 = sub_144d9c140(8, ((uint64_t)v38 << 4) + ((uint64_t)v38 << 5));
                v39 = a1->f0x14_32;
                if (v39 != 0) {
                    v40 = (void *)a1->f0x18_64;
                    v41 = ((uint64_t)v39 << 4) + ((uint64_t)v39 << 5);
                    v42 = ((char *)(v40)) + 40;
                    v43 = 0;
                    do {
                        v44 = (void *)(v37 + v43);
                        if (v44 != NULL) {
                            *(ptr_u *)v44 = (void *)&g_1465e5a20;
                            v45 = ((char *)(v42)) + v43;
                            *(uint128_u *)(((char *)(v44)) + 8) = *(uint128_u *)(((char *)(v45)) - 32);
                            *(uint32_u *)(((char *)(v44)) + 24) = *(uint32_u *)(((char *)(v45)) - 16);
                            *(uint32_u *)(((char *)(v44)) + 32) = *(uint32_u *)(((char *)(v45)) - 8);
                            *(ptr_u *)v44 = (void *)&g_1465e5ae0;
                            *(uint64_u *)(((char *)(v44)) + 40) = *(uint64_u *)v45;
                        }
                        v43 = v43 + 48;
                    } while (v41 != v43);
                    do {
                        VCALL(v40, 0)(v40, 0);
                        v40 = ((char *)(v40)) + 48;
                        v41 = v41 - 48;
                    } while (v41 != 0);
                }
                v46 = a1->f0x18_64;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                a1->f0x18_64 = v37;
                a1->f0x10_32 = v38;
                v36 = a1->f0x14_32;
            }
            a1->f0x14_32 = v36 + 1;
            if (v37 != 0) {
                v47 = (void *)(v37 + (uint64_t)(uint32_t)v36 * 48);
                *(ptr_u *)v47 = (void *)&g_1465e5a20;
                *(uint128_u *)(((char *)(v47)) + 8) = *(uint128_u *)&local_b8[8];
                *(uint32_u *)(((char *)(v47)) + 24) = *(uint32_u *)&local_b8[24];
                *(uint32_u *)(((char *)(v47)) + 32) = *(uint32_u *)&local_b8[32];
                *(ptr_u *)v47 = (void *)&g_1465e5ae0;
                *(uint64_u *)(((char *)(v47)) + 40) = *(uint64_u *)&local_b8[40];
            }
            v6 = (uint64_t)local_b8;
        }
        ((struct class_1465e5a20 *)((struct class_1465e5a20 *)v6))->dtor();
    }
    return;
}

struct class_1465e5ae0 *class_1465e5ae0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465e5a20 *)((struct class_1465e5a20 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_1465e5ae0 *class_1465e5ae0::ctor(uint32_t a2, uint128_t a3, void *a4)
{
    uint32_t v1;
    uint128_t local_28;

    ((struct class_1465e5a80 *)((struct class_1465e5a80 *)this))->ctor_2(a2, a3);
    this->vt = ((struct class_1465e5ae0_vtbl *)((void *)&g_1465e5ae0));
    local_28 = *(uint128_t *)a4;
    v1 = (uint32_t)sub_14065c600(this->f0x8_32, ((struct s_140005a50_0 *)(&local_28)));
    this->f0x2c_32 = v1;
    this->f0x28_32 = v1;
    return this;
}

struct class_1465e5a80 *class_1465e5a80::ctor_2(uint32_t a2, float a3)
{
    ((struct class_1465e5a20 *)((struct class_1465e5a20 *)this))->ctor_2(a2, 0);
    this->vt = ((struct class_1465e5a80_vtbl *)((void *)&g_1465e5a80));
    this->f0x20_32 = as_u32(a3);
    return this;
}

int32_t sub_141736980(int32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 <= 0), 1)) {
        return 0xffffffff;
    }
    v1 = ((char *)(a2)) + 8;
    v2 = 0;
    while (*(uint32_u *)v1 != a3) {
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 48;
        if (__builtin_expect(!!((uint32_t)a1 == v2), 1)) {
            return 0xffffffff;
        }
    }
    return v2;
}

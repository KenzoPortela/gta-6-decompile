#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7f30.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_14062fcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/physics/physics_140d01e60.h"
#include "americas/src/sub_story/game/scene/scene_1410a0170.h"
#include "americas/src/sub_story/game/physics/physics_142111c10.h"
#include "americas/src/sub_story/game/vfx/vfx_142985b40.h"
#include "americas/src/sub_story/game/physics/physics_1447919e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

struct class_146206980 *sub_1414e7f30(uint64_t a1, void *a2)
{
    struct class_146206980 *v1;

    v1 = (struct class_146206980 *)sub_144f97130(24);
    ((struct class_146206980 *)(v1))->ctor();
    if ((uint8_t)sub_1414e8030(v1, a2) == 0) {
        __trap("bp");
    }
    return v1;
}

struct class_146206980 *class_146206980::ctor()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_146206980_vtbl *)((void *)&g_146206980));
    this->f0x10_64 = 0;
    return this;
}

struct class_146675608 *sub_1414e7fa0(uint64_t a1, void *a2)
{
    struct class_146675608 *v1;
    uint32_t v2;

    v1 = (struct class_146675608 *)sub_144f97130(104);
    ((struct class_146675608 *)(v1))->ctor();
    if ((uint8_t)sub_1414e8550(((struct s_1414e8550_0 *)(v1)), a2) == 0) {
        __trap("bp");
    }
    v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    return v1;
}

struct class_146675608 *class_146675608::ctor()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 0;
    this->vt = ((struct class_146675608_vtbl *)((void *)&g_146675608));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x64_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 68) = v256(0, 0, 0, 0);
    return this;
}

int32_t sub_1414e8030(struct class_146206980 *a1, void *a2)
{
    struct s_140048b50_0 *v1;
    struct s_140109540_0 *v2, *v4;
    uint64_t v3;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140048b50_0 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), a2, ((void *)("dat")), 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140109540_0 *)sub_144f97130(96);
    sub_1414e80f0(v2);
    v3 = sub_1414e81a0(v2, v1);
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        sub_140109530(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 96);
    } else {
        v4 = (struct s_140109540_0 *)a1->f0x10_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_140109530(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 96);
        }
        a1->f0x10_64 = (uint64_t)v2;
    }
    sub_140048b50(v1);
    return v3;
}

void *sub_1414e80f0(void *a1)
{
    sub_1414e8110(a1);
    return a1;
}

void sub_1414e8110(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return;
}

struct class_1461cec50 *sub_1414e8130(uint64_t a1, void *a2)
{
    struct class_1461cec50 *v1;

    v1 = (struct class_1461cec50 *)sub_144f97130(24);
    ((struct class_1461cec50 *)(v1))->ctor();
    if ((uint8_t)sub_1414e82a0(v1, a2) == 0) {
        __trap("bp");
    }
    return v1;
}

struct class_1461cec50 *class_1461cec50::ctor()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1461cec50_vtbl *)((void *)&g_1461cec50));
    this->f0x10_64 = 0;
    return this;
}

int8_t sub_1414e81a0(struct s_1414e81a0_0 *a1, struct s_1451d2260_0 *a2)
{
    uint64_t v1, v6, v7, v13;
    void *v2, *v14;
    int32_t v3;
    uint128_t v4, v5, v8;
    float v9, v10, v11;
    uint8_t v12;
    uint8_t local_54[44];

    sub_1451d2260(a2, local_54, 44);
    v1 = *(uint32_u *)&local_54[40];
    v2 = (void *)sub_144f97130(v1);
    sub_1451d2260(a2, v2, v1);
    v3 = *(uint32_u *)&local_54[12];
    v4 = v_zext16to32x4((uint64_t)v3);
    a1->f0x0_64 = v4;
    v5 = v_sitof32x4(v4);
    v6 = *(uint64_u *)&local_54[28];
    v7 = *(uint64_u *)&local_54[16];
    v8 = v_fsub32x4((uint128_t)v6, (uint128_t)v7);
    *(uint128_u *)(((char *)((void *)a1)) + 8) = insert128(v_fdiv32x4(v8, v5), v7, 64, 64);
    v9 = *(float_u *)&local_54[24];
    a1->f0x18_f32 = v9;
    a1->f0x1c_64 = v6;
    v10 = *(float_u *)&local_54[36];
    a1->f0x24_f32 = v10;
    a1->f0x44_32 = (uint32_t)(v_fdiv32x4(v5, v8) >> 32);
    v11 = v10 - v9;
    a1->f0x28_64 = v8;
    a1->f0x30_f32 = v11;
    *(uint128_u *)(((char *)((void *)a1)) + 52) = v_fdiv32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v8, v8, 0, 1, 6, 4), (uint128_t)as_u32(v11), 0, 1, 4, 3));
    v12 = (uint8_t)*(uint32_u *)&local_54[8] & 1;
    if (v12 != 0) {
        a1->f0x48_64 = (uint64_t)v2;
        v13 = (uint32_t)(uint16_t)(v3 >> 16) << 3;
        v14 = ((char *)(v2)) + v13;
        a1->f0x50_64 = (uint64_t)v14;
        a1->f0x58_64 = ((*(uint32_u *)&local_54[40] - v13) >> 1) + (uint64_t)v14;
    }
    return v12;
}

int32_t sub_1414e82a0(struct class_1461cec50 *a1, void *a2)
{
    struct s_140048b50_0 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_140109d40_0 *v4;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140048b50_0 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), a2, ((void *)("msk")), 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1414e8340(v1, 0xffffffffffffffff);
    v3 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v2 != 0);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = (struct s_140109d40_0 *)a1->f0x10_64;
        if (v4 != NULL) {
            sub_140109d30(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
        }
        a1->f0x10_64 = v2;
    }
    sub_140048b50(v1);
    return v3;
}

uint64_t sub_1414e8340(struct s_1451d2260_0 *a1, uint64_t a2)
{
    struct s_1414e8340_32 *v1;
    uint8_t v2;
    struct s_1414e8470_16 *v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v1 = (struct s_1414e8340_32 *)sub_144f97130(40);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            sub_1451d2260(a1, 0, 8);
        } else {
            sub_14062fcb0(((struct s_140070840_0 *)(v1)));
            sub_1451d2260(a1, v1, 8);
            v2 = v1->f0x2_8;
            if (__builtin_expect(!!((v1->f0x0_8 & 1) != 0), 1)) {
                if (v2 == 0) {
                    return (uint64_t)v1;
                }
                v1->f0x8_64 = ((uint64_t)(sub_1414e8470(a1, a2)));
                if (v1->f0x2_8 < 2) {
                    return (uint64_t)v1;
                }
                v1->f0x10_64 = ((uint64_t)(sub_1414e8470(a1, a2)));
                if (v1->f0x2_8 < 3) {
                    return (uint64_t)v1;
                }
                v1->f0x18_64 = ((uint64_t)(sub_1414e8470(a1, a2)));
                if (v1->f0x2_8 < 4) {
                    return (uint64_t)v1;
                }
                v3 = (struct s_1414e8470_16 *)sub_1414e8470(a1, a2);
                v1->f0x20_64 = (uint64_t)v3;
                return (uint64_t)v1;
            }
            if (__builtin_expect(!!(v2 == 0), 1)) {
                return (uint64_t)v1;
            }
        }
        v1->f0x8_64 = ((uint64_t)(sub_142985b40(a1, a2)));
        if (__builtin_expect(!!(v1->f0x2_8 >= 2), 1)) {
            v1->f0x10_64 = ((uint64_t)(sub_142985b40(a1, a2)));
            if (v1->f0x2_8 >= 3) {
                v1->f0x18_64 = ((uint64_t)(sub_142985b40(a1, a2)));
                if (v1->f0x2_8 >= 4) {
                    v3 = (struct s_1414e8470_16 *)sub_142985b40(a1, a2);
                    v1->f0x20_64 = (uint64_t)v3;
                }
            }
        }
    }
    return (uint64_t)v1;
}

struct s_1414e8470_16 *sub_1414e8470(struct s_1451d2260_0 *a1, uint64_t a2)
{
    struct s_1414e8470_16 *v1;
    uint64_t v2, v3;
    void *v4;

    v1 = (struct s_1414e8470_16 *)sub_144f97130(48);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_1451d2260(a1, 0, 24);
        v2 = 0;
        v3 = 0;
    } else {
        sub_1410a0170(v1);
        sub_1451d2260(a1, v1, 24);
        v2 = (uint64_t)v1->f0x14_32 << 1;
        v3 = (v1->f0xa_16 - (uint64_t)v1->f0x8_16) << 4;
    }
    v4 = (void *)sub_1414e8530(v2 + v3, a2);
    v1->f0x18_64 = (uint64_t)v4;
    v1->f0x20_64 = (uint64_t)v4;
    v1->f0x28_64 = v3 + (uint64_t)v4;
    sub_1451d2260(a1, v4, (v1->f0xa_16 - (uint32_t)v1->f0x8_16) << 4);
    sub_1451d2260(a1, ((void *)(v1->f0x28_64)), v1->f0x14_32 << 1);
    return v1;
}

uint64_t sub_1414e8530(uint64_t a1, uint64_t a2)
{
    if (a1 == 0) {
        return 0;
    }
    if (a1 <= a2) {
        return sub_144f97130(a1);
    }
    __trap("bp");
}

uint64_t sub_1414e853f(uint64_t a1)
{
    return sub_144f97130(a1);
}

int32_t sub_1414e8550(struct s_1414e8550_0 *a1, void *a2)
{
    struct s_140048b50_0 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v10, v12, v14, v16, v19, v21, v24, v25, v26;
    uint32_t v3;
    void *v4, *v11, *v18, *v23;
    uint64_t v13, v17, v20, v22;
    uint8_t v15;
    uint8_t local_8d;
    uint32_t local_8c;
    uint8_t local_85;
    uint8_t local_84[12];
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = (struct s_140048b50_0 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), a2, ((void *)("mrf")), 1);
    if (v1 != NULL) {
        sub_142111c10(v1, local_60);
        if (*(uint32_u *)local_60 != 0x45566f4d || *(uint32_u *)&local_60[4] != 19) {
            v2 = 0;
            sub_140048b50(v1);
            return v2;
        }
        if (*(uint32_u *)&local_60[8] != 0 || *(uint32_u *)&local_60[16] != 0) {
            v2 = 0;
            sub_140048b50(v1);
            return v2;
        }
        a1->f0x44_32 = *(uint32_u *)&local_60[20];
        v3 = *(uint32_u *)&local_60[24];
        v4 = (void *)sub_144f97130(v3 + (int64_t)*(int32_u *)&local_60[28] - 12);
        a1->f0x50_64 = (uint64_t)v4;
        *(ptr_u *)local_78 = v4;
        *(ptr_u *)&local_78[16] = ((char *)(v4)) + (v3 - 12);
        sub_1451d2260(v1, ((char *)((void *)a1)) + 32, 4);
        a1->f0x18_64 = (uint64_t)v4;
        if (a1->f0x20_32 != 0) {
            v5 = 0;
            do {
                sub_1451d2260(v1, v4, 4);
                v4 = ((char *)(v4)) + 4;
                v6 = v5 + 1;
                v5 = v6;
            } while (v5 < a1->f0x20_32);
        }
        *(ptr_u *)&local_78[8] = v4;
        sub_1451d2260(v1, ((char *)((void *)a1)) + 48, 4);
        a1->f0x28_64 = (uint64_t)v4;
        if (a1->f0x30_32 != 0) {
            v7 = 0;
            do {
                sub_1451d2260(v1, v4, 4);
                v4 = ((char *)(v4)) + 4;
                v8 = v7 + 1;
                v7 = v8;
            } while (v7 < a1->f0x30_32);
        }
        *(ptr_u *)&local_78[8] = v4;
        sub_1451d2260(v1, ((char *)((void *)a1)) + 52, 4);
        sub_1451d2260(v1, local_84, 4);
        v9 = *(uint32_u *)local_84;
        if (a1->f0x58_32 >= v9) {
            v10 = v9;
        } else {
            v11 = (void *)sub_144d9c140(4, (uint64_t)v9 << 3);
            v12 = a1->f0x5c_32;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                memcpy(v11, ((void *)(a1->f0x60_64)), (uint64_t)v12 << 3);
            }
            v13 = a1->f0x60_64;
            if (__builtin_expect(!!(v13 != 0), 0)) {
                sub_144d9c130(v13);
            }
            a1->f0x60_64 = (uint64_t)v11;
            a1->f0x58_32 = v9;
            v10 = *(uint32_u *)local_84;
        }
        if (v10 != 0) {
            v14 = 0;
            do {
                sub_1451d2260(v1, &local_8c, 4);
                sub_1451d2260(v1, &local_8d, 1);
                v15 = local_8d;
                v16 = a1->f0x5c_32;
                if (__builtin_expect(!!(v16 == a1->f0x58_32), 0)) {
                    v17 = (v16 < 2 ? 1 : v16 >> 1) + v16;
                    *(uint64_u *)&local_84[4] = v17;
                    v18 = (void *)sub_144d9c140(4, v17 << 3);
                    v19 = a1->f0x5c_32;
                    if (v19 != 0) {
                        memcpy(v18, ((void *)(a1->f0x60_64)), (uint64_t)v19 << 3);
                    }
                    v20 = a1->f0x60_64;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                    v21 = *(uint64_u *)&local_84[4];
                    a1->f0x60_64 = (uint64_t)v18;
                    a1->f0x58_32 = v21;
                    v22 = a1->f0x5c_32;
                } else {
                    v22 = v16;
                    v18 = (void *)a1->f0x60_64;
                }
                a1->f0x5c_32 = v22 + 1;
                if (v18 != NULL) {
                    v23 = ((char *)(v18)) + ((uint64_t)(uint32_t)v22 << 3);
                    *(uint32_u *)v23 = local_8c;
                    *(uint32_u *)(((char *)(v23)) + 4) = v15;
                }
                v24 = v14 + 1;
                v14 = v24;
            } while (v14 < *(uint32_u *)local_84);
        }
        sub_1451d2260(v1, &local_8d, 1);
        a1->f0x41_8 = local_8d != 0;
        sub_1451d2260(v1, &local_85, 1);
        a1->f0x40_8 = local_85 != 0;
        sub_1447919e0(&local_8c, v1);
        a1->f0x38_32 = local_8c;
        sub_1447919e0(&local_8c, v1);
        a1->f0x3c_32 = local_8c;
        a1->f0x48_64 = (uint64_t)v4;
        sub_140d01e60(((struct s_140d01e60_0 *)(local_78)), v1);
        v25 = *(uint32_u *)&local_60[28];
        if (v25 != 0) {
            a1 = ((struct s_1414e8550_0 *)(*(ptr_u *)&local_78[8]));
            v26 = v25;
            do {
                sub_1451d2260(v1, a1, 1);
                a1 = ((struct s_1414e8550_0 *)(((char *)((void *)a1)) + 1));
                v26 = v26 - 1;
            } while (v26 != 0);
        }
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        sub_140048b50(v1);
        return v2;
    }
    return 0;
}

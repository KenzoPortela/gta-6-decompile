#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c252e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/system/system_140e86880.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c130.h"
#include "americas/src/sub_story/game/streaming/streaming_141fd0460.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143061220.h"
#include "americas/src/sub_story/game/peds/peds_1443219e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/animation/animation_145a05370.h"

void sub_142c252e0(struct class_1463471e0 *a1, struct s_142c25790_0 *a2)
{
    ((struct class_1463470d0 *)((struct class_1463470d0 *)a1))->vf6(a2);
    sub_142c25790(a2, a1->f0x78_32); return;
}

uint64_t class_14634ccc0::vf8()
{
    uint32_t v1, v4, v6, v8, v9, v12, v14, v15, v16, v18;
    uint64_t v2, v17;
    struct s_142c25310_32 *v3;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    uint32_t local_14;

    v1 = this->f0x78_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v4 = v3->f0x20_32;
        if (v4 == 0) {
            v2 = v1;
            return sub_143061220(v2);
        }
        v5 = (void *)v3->f0x28_64;
        v6 = v4 - 1;
        v7 = (uint8_t)v1 & 0x7f;
        v8 = v1 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v1) goto continue_142c2538c;
                    v16 = (v9 << 4) | v15;
                    if (__builtin_expect(!!(v16 == -1), 1)) {
                        v2 = v1;
                        return sub_143061220(v2);
                    }
                    local_14 = 0xa311ffe4;
                    v17 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v5)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 20)), &local_14)));
                    if (__builtin_expect(!!(v17 == 0), 0)) {
                        v2 = this->f0x78_32;
                        return sub_143061220(v2);
                    }
                    return v17;
                continue_142c2538c:
                    v18 = (v14 - 1) & v14;
                    v14 = v18;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v2 = v1;
                break;
            }
            v8 = v9 + 1;
        }
    }
    return sub_143061220(v2);
}

int32_t class_14634ccc0::vf14(struct s_142c25400_1 *a2)
{
    uint32_t v1, v4, v5, v7, v10, v11, v13;
    uint64_t v2, v6, v8, v12;
    void *v3, *v9, *v15;
    int32_t v14;

    v1 = a2->f0x194_32;
    if (v1 != a2->f0x190_32) {
        v2 = v1;
        v3 = (void *)a2->f0x198_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 3);
        v5 = a2->f0x194_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a2->f0x198_64)), (uint64_t)v5 << 3);
        }
        v6 = a2->f0x198_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a2->f0x198_64 = (uint64_t)v3;
        a2->f0x190_32 = v4;
        v2 = a2->f0x194_32;
    }
    a2->f0x194_32 = v2 + 1;
    *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = 0x100efa564c1;
    v7 = a2->f0x194_32;
    if (v7 != a2->f0x190_32) {
        v8 = v7;
        v9 = (void *)a2->f0x198_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 3);
        v11 = a2->f0x194_32;
        if (v11 != 0) {
            memcpy(v9, ((void *)(a2->f0x198_64)), (uint64_t)v11 << 3);
        }
        v12 = a2->f0x198_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x198_64 = (uint64_t)v9;
        a2->f0x190_32 = v10;
        v8 = a2->f0x194_32;
    }
    a2->f0x194_32 = v8 + 1;
    *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = 0x1011a9cbe14;
    v13 = this->f0x78_32;
    if (v13 != 0) {
        v14 = a2->f0x94_32;
        a2->f0x94_32 = v14 + 1;
        v15 = ((char *)((void *)a2)) + (int64_t)v14 * 12;
        *(uint32_u *)(((char *)(v15)) + 100) = v13;
        *(uint32_u *)(((char *)(v15)) + 104) = 0xe4df46d5;
        *(uint8_t *)(((char *)(v15)) + 108) = 0;
    }
    return v13;
}

__regs_t class_1463470d0::vf15(struct s_1400016d0_33 *a2, uint128_t a3)
{
    struct s_142c25630_0 *rax;
    float v1, v4;
    uint32_t v2;
    uint128_t v3;

    v1 = this->f0x14_f32;
    if (__builtin_expect(!!(!(v1 >= 0.0f)), 0)) {
        return __regs(  (uint64_t)rax,   a3);
    }
    v2 = this->f0x18_32;
    if (!(v2 == 0)) {
        if (v2 != 1) {
            rax = (struct s_142c25630_0 *)(uint64_t)v2;
            return __regs(  (uint64_t)rax,   a3);
        }
        rax = (struct s_142c25630_0 *)sub_1405fe460(a2);
        if (rax == NULL) {
            return __regs(  (uint64_t)rax,   a3);
        }
        v3 = ((uint128_t (*)(FD_ANYARGS))sub_142c25630)(rax, 0,   &rax);
        if (as_f32((uint32_t)v3) > 0.0f) {
            v4 = f32_fma(v1 - as_f32((uint32_t)a3), as_f32((uint32_t)v3), as_f32((uint32_t)a3));
            if (!(v1 > as_f32((uint32_t)a3))) {
                a3 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 < v1), 0, 32), (uint128_t)as_u32(v1), insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), v4)), 0, 32));
                return __regs(  (uint64_t)rax,   a3);
            }
            a3 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 < as_f32((uint32_t)a3)), 0, 32), a3, (uint128_t)as_u32(f32_min_x86(v1, v4)));
            return __regs(  (uint64_t)rax,   a3);
        }
    } else {
        rax = (struct s_142c25630_0 *)(uint64_t)v2;
        a3 = (uint128_t)as_u32(v1);
    }
    return __regs(  (uint64_t)rax,   a3);
}

uint128_t sub_142c25630(struct s_142c25630_0 *a1, uint8_t a2)
{
    struct s_142c25630_32 *v1;
    struct s_142c25630_33 *v2;
    uint128_t v3;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        return a1->f0x920_32;
    }
    v1 = (struct s_142c25630_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return a1->f0x920_32;
    }
    v2 = (struct s_142c25630_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return a1->f0x920_32;
    }
    if ((v2->f0x230_8 & 1) != 0) {
        if ((uint8_t)sub_142c256b0(v1) != 0) {
            v3 = a1->f0x9dc_32;
        } else {
            v3 = 0x3f800000;
        }
    } else {
        v3 = sub_142dae0b0(v2->f0x31c_32, (a1->f0x390_8 & 1) == 0);
    }
    if (as_f32((uint32_t)v3) >= 0.0f) {
        return v3;
    }
    return a1->f0x920_32;
}

int8_t sub_142c256b0(struct s_142c25720_0 *a1)
{
    struct s_142c25710_0 *v1;
    uint64_t v2;

    v1 = (struct s_142c25710_0 *)sub_142c256e0(a1);
    if (v1 != NULL) {
        v2 = sub_142c25710(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_142c256e0(struct s_142c25720_0 *a1)
{
    struct s_142c256e0_32 *v1;

    v1 = (struct s_142c256e0_32 *)sub_142c25720(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_140e872e0(v1->f0x30_64, v1->f0x38_64)));
}

int8_t sub_142c25710(struct s_142c25710_0 *a1)
{
    if (a1 != NULL) {
        if (a1->f0x10_32 < 3) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_142c25720(struct s_142c25720_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = ((uint64_t)(sub_14520f7a0(a1->f0x9c_32)));
        if (v1 != 0) {
            return ((uint64_t)(sub_142da4c20(((void *)(v1)), a2)));
        }
    }
    return 0;
}

void class_1463470d0::vf6(struct s_140003fc0_0 *a2)
{
    sub_142c25790(a2, this->f0x30_32);
    sub_142c25790(a2, this->f0x38_32); return;
}

void sub_142c25790(struct s_142c25790_0 *a1, uint64_t a2)
{
    uint32_t v1, v6, v7;
    void *v2, *v5;
    uint64_t v3, v4, v8;

    if ((uint32_t)a2 == 0) {
        return;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            if (*(uint32_u *)(((char *)(v2)) + (v3 << 2)) == (uint32_t)a2) {
                return;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    if (v1 != a1->f0x0_32) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
    } else {
        v6 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v5 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v7 = a1->f0x4_32;
        if (v7 != 0) {
            memcpy(v5, ((void *)(a1->f0x8_64)), (uint64_t)v7 << 2);
        }
        v8 = a1->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x8_64 = (uint64_t)v5;
        a1->f0x0_32 = v6;
        v4 = a1->f0x4_32;
        a2 = (uint32_t)a2;
    }
    a1->f0x4_32 = v4 + 1;
    *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 2)) = a2;
    return;
}

struct class_14659e650 *class_1463470d0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469dbb78));
}

int8_t class_1463470d0__vf2(uint64_t a1, uint32_t a2)
{
    return a2 == 0xf18d2938;
}

void sub_142c25860(uint64_t a1, struct class_146347270 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146347270 *)(a2))->ctor(); return;
}

int8_t class_146347270__vf2(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xf18d2938) | (a2 == 0xdb7d3b5f);
}

void *class_146347270__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xdb7d3b5f;
    return a2;
}

void class_146347270::vf7(struct s_140003fc0_0 *a2)
{
    sub_142c25790(a2, this->f0x78_32); return;
}

uint64_t class_146347270::vf8()
{
    uint64_t v1, v4;
    struct s_140c05810_0 *v2;
    void *v3;

    v1 = sub_143061220(this->f0x30_32);
    if (v1 != 0) {
        return v1;
    }
    v2 = (struct s_140c05810_0 *)sub_140c05930(this->f0x78_32);
    if (v2 != NULL) {
        v3 = (void *)sub_140c05810(v2, this->f0x7c_32, 1);
        if (v3 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 36))(v3)   != 0) {
                v4 = VCALL(v3, 6)(v3);
                return VCALL(v3, 37)(v3, (uint32_t)v4);
            }
        }
    }
    return 0;
}

void class_146347270::vf14(struct s_142c25930_1 *a2, struct s_1400016d0_33 *a3)
{
    uint32_t v1, v4, v5, v7, v10, v11, v14, v16, v17, v18, v21, v22, v27, v28, v29, v32, v33;
    uint64_t v2, v6, v8, v12, v19, v25, v26, v30, v34, v36;
    void *v3, *v9, *v15, *v20, *v23, *v24, *v31, *v35;
    int32_t v13;
    uint8_t local_58[16];

    v1 = a2->f0x194_32;
    if (v1 != a2->f0x190_32) {
        v2 = v1;
        v3 = (void *)a2->f0x198_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 3);
        v5 = a2->f0x194_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a2->f0x198_64)), (uint64_t)v5 << 3);
        }
        v6 = a2->f0x198_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a2->f0x198_64 = (uint64_t)v3;
        a2->f0x190_32 = v4;
        v2 = a2->f0x194_32;
    }
    a2->f0x194_32 = v2 + 1;
    *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = 0x101efa564c1;
    v7 = a2->f0x194_32;
    if (v7 != a2->f0x190_32) {
        v8 = v7;
        v9 = (void *)a2->f0x198_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 3);
        v11 = a2->f0x194_32;
        if (v11 != 0) {
            memcpy(v9, ((void *)(a2->f0x198_64)), (uint64_t)v11 << 3);
        }
        v12 = a2->f0x198_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x198_64 = (uint64_t)v9;
        a2->f0x190_32 = v10;
        v8 = a2->f0x194_32;
    }
    a2->f0x194_32 = v8 + 1;
    *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = 0x1001a9cbe14;
    v14 = this->f0x78_32;
    v13 = a2->f0xc8_32;
    a2->f0xc8_32 = v13 + 1;
    v15 = ((char *)((void *)a2)) + (int64_t)v13 * 12;
    *(uint32_u *)(((char *)(v15)) + 152) = v14;
    *(uint32_u *)(((char *)(v15)) + 156) = 0xe4df46d5;
    *(uint8_t *)(((char *)(v15)) + 160) = 0;
    v16 = this->f0x78_32;
    v17 = this->f0x7c_32;
    v18 = a2->f0x124_32;
    if (v18 != a2->f0x120_32) {
        v19 = v18;
        v20 = (void *)a2->f0x128_64;
    } else {
        v21 = (v18 > 1 ? v18 >> 1 : 1) + v18;
        if (v21 < 5) {
            v22 = v18;
            v20 = ((char *)((void *)a2)) + 304;
        } else {
            v20 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v21 << 4, 20);
            v22 = a2->f0x124_32;
        }
        if (v22 != 0) {
            memcpy(v20, ((void *)(a2->f0x128_64)), (uint64_t)v22 << 4);
        }
        v23 = (void *)a2->f0x128_64;
        if (((v23 == NULL) | ((uint64_t)a2 + 304 == (uint64_t)v23)) == 0) {
            sub_144d9c130(((uint64_t)(v23)));
        }
        a2->f0x128_64 = (uint64_t)v20;
        a2->f0x120_32 = v21;
        v19 = a2->f0x124_32;
    }
    a2->f0x124_32 = v19 + 1;
    v24 = ((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 4);
    *(uint32_u *)v24 = v16;
    *(uint32_u *)(((char *)(v24)) + 4) = 0xa1ecae44;
    *(uint32_u *)(((char *)(v24)) + 8) = v17;
    *(uint8_t *)(((char *)(v24)) + 12) = 0;
    *(uint16_u *)(((char *)(v24)) + 13) = *(uint16_u *)local_58;
    *(uint8_t *)(((char *)(v24)) + 15) = *(uint8_t *)&local_58[2];
    if (a3 == NULL) {
        return;
    }
    *(uint128_t *)local_58 = 0;
    sub_1443220e0(a3, ((struct class_14634cba0 *)(this)), ((struct s_140003fc0_0 *)(local_58)));
    if (*(uint32_u *)&local_58[4] != 0) {
        v25 = 0;
        do {
            v26 = *(uint64_u *)&local_58[8] + (v25 << 3);
            v27 = *(uint32_u *)(v26 + 4);
            v28 = *(uint32_u *)v26;
            v29 = a2->f0x174_32;
            if (v29 != a2->f0x170_32) {
                v30 = v29;
                v31 = (void *)a2->f0x178_64;
            } else {
                v32 = (v29 < 2 ? 1 : v29 >> 1) + v29;
                v31 = (void *)sub_144d9c140(4, ((uint64_t)v32 << 2) + ((uint64_t)v32 << 3));
                v33 = a2->f0x174_32;
                if (v33 != 0) {
                    memcpy(v31, ((void *)(a2->f0x178_64)), ((uint64_t)v33 << 2) + ((uint64_t)v33 << 3));
                }
                v34 = a2->f0x178_64;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                a2->f0x178_64 = (uint64_t)v31;
                a2->f0x170_32 = v32;
                v30 = a2->f0x174_32;
            }
            v25 = v25 + 1;
            a2->f0x174_32 = v30 + 1;
            v35 = ((char *)(v31)) + (uint64_t)(uint32_t)v30 * 12;
            *(uint32_u *)v35 = v28;
            *(uint32_u *)(((char *)(v35)) + 4) = v27;
            *(uint8_t *)(((char *)(v35)) + 8) = 1;
        } while (v25 < *(uint32_u *)&local_58[4]);
    }
    *(uint32_u *)&local_58[4] = 0;
    v36 = *(uint64_u *)&local_58[8];
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    return;
}

void sub_142c25cd0(uint64_t a1, struct class_1463471e0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1463471e0 *)(a2))->ctor(); return;
    }
    return;
}

struct class_1463471e0 *class_1463471e0::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    this->vt = ((struct class_1463471e0_vtbl *)((void *)&g_1463471e0));
    v1 = this->f0x9a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x90_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v2)) + v4 + 8))));
            v4 = v4 + 16;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

int8_t class_1463471e0__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xa0a6f09c) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xf18d2938) | (a2 == 0xcb049901);
    }
    return v1;
}

void *class_1463471e0__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa0a6f09c;
    return a2;
}

void *sub_142c25d90(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xcb049901;
    return a2;
}

int16_t class_1463471e0::vf6(struct s_140003fc0_0 *a2)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5, v7, v11;
    uint32_t v6, v9, v10;
    void *v8;

    sub_142c252e0(this, a2);
    v1 = this->f0x98_16;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = this->f0x90_64 + v2;
        if (*(uint32_u *)v5 == 0) goto continue_b11;
        v6 = a2->f0x4_32;
        if (v6 != a2->f0x0_32) {
            v7 = v6;
            v8 = (void *)a2->f0x8_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v8 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
            v10 = a2->f0x4_32;
            if (v10 != 0) {
                memcpy(v8, ((void *)(a2->f0x8_64)), (uint64_t)v10 << 2);
            }
            v11 = a2->f0x8_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            a2->f0x8_64 = (uint64_t)v8;
            a2->f0x0_32 = v9;
            v7 = a2->f0x4_32;
        }
        a2->f0x4_32 = v7 + 1;
        *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 2)) = *(uint32_u *)v5;
        v4 = this->f0x98_16;
    continue_b11:
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < v4);
    return v4;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140de9360.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/control/control_1402bc450.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_145159860.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"

int32_t sub_140de9360(struct s_140de9360_0 *a1, uint64_t a2, struct s_140de9360_2 *a3)
{
    uint64_t v1;

    v1 = sub_140de9420(((struct s_140007b80_0 *)(((char *)(sub_14515ba70(a1, 256))) + 144)), a2, a3, __noarg);
    if ((uint8_t)v1 != 0) {
        a3->f0x30_64 = (uint64_t)a1;
        a3->f0x18_64 = a3->f0x18_64 + 1;
        if (__builtin_expect(!!(a1->f0x38_64 == 0), 0)) {
            sub_1451598a0(a1);
            v1 = (uint32_t)v1;
        }
    }
    return v1;
}

uint64_t class_146637080::vf71()
{
    uint64_t v1, v2, v3;

    v1 = ((struct class_146636050 *)((struct class_146636050 *)this))->vf71();
    if (__builtin_expect(!!(this->f0x120_64 != 0), 0)) {
        v2 = ((uint64_t)(((char *)(sub_145159620(((void *)(v1))))) + 144));
        v3 = *(uint64_u *)v2;
        v1 = *(uint64_u *)((((uint8_t)v3 & 1) == 0 ? v2 : (v3 & 0xfffffffffffffffe) + 16) + 8);
    }
    return v1;
}

uint64_t class_146636050::vf71()
{
    return ((uint64_t)(sub_145159650(((struct class_14663d2d0 *)(this)))));
}

int8_t sub_140de9420(struct s_140de9420_0 *a1, uint64_t a2, void *a3, uint128_t a4)
{
    uint128_t ymm3h;
    uint64_t rax;
    uint64_t v1, v4, v5, v6, v8, v11, v13, v19, v23, v24, v26, v27, v29, v34, v35;
    void *v2, *v3, *v12, *v21, *v22, *v25, *v28, *v30;
    v256_t v7, v9, v10, v14, v16;
    uint128_t v15, v17, v18;
    struct s_140de9670_16 *v20;
    uint32_t v31;
    struct class_14663bde0 *v32;
    struct s_140de9670_16 *v33;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 1)) {
            v2 = (void *)(v1 & 0xfffffffffffffffe);
            v3 = ((char *)(v2)) + 8;
            v4 = *(uint64_u *)v3;
            v5 = v4 + 1;
            if (v5 <= a1->f0x8_64) {
                v6 = v4 - a2;
                if (__builtin_expect(!!(v4 > a2), 0)) {
                    v7 = concat256_128(ymm3h, a4);
                    v8 = (v6 + 3) & 0xfffffffffffffffc;
                    v9 = zext256_64(v6 - 1);
                    v10 = xor256(v_shuffle64x4(v9, v9, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v11 = 0;
                    v12 = ((char *)(v2)) + (v4 << 3) - 8;
                    do {
                        v13 = v11 + 4;
                        v14 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10), v_eq32x8(v7, v7));
                        v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
                        v16 = v_sext32to64x4(v_shuffle32x4(v15, v15, 3, 2, 1, 0));
                        __unknown("unlifted vpmaskmovq mem=read",   v12,   trunc128_256(v16),   extract128_256(v16, 128),   &v17,   &v18);
                        __unknown("unlifted vpmaskmovq mem=rw",   v12,   trunc128_256(v16),   v18,   extract128_256(v16, 128),   v17);
                        v11 = v13;
                        v12 = ((char *)(v12)) - 32;
                    } while (v8 != v11);
                }
                *(ptr_u *)(((char *)(v2)) + (a2 << 3) + 16) = a3;
                *(uint64_u *)v3 = v5;
                a2 = v5;
                return 1;
            }
            v19 = (((v4 >> 1) + v5) & 0xfffffffffffffffc) | 2;
            v20 = (struct s_140de9670_16 *)sub_140de9670(a1, v19, v5);
            if (v20 == NULL) {
                return 0;
            }
            if (a2 != 0) {
                v21 = ((char *)((void *)v20)) + 16;
                v22 = ((char *)(v2)) + 16;
                v23 = a2 << 3;
                if (v23 != 16) {
                    memcpy(v21, v22, v23);
                } else {
                    *(uint128_u *)v21 = *(uint128_u *)v22;
                }
            }
            v24 = a2 << 3;
            v25 = ((char *)((void *)v20)) + v24;
            *(ptr_u *)(((char *)(v25)) + 16) = a3;
            v26 = *(uint64_u *)v3;
            v27 = v26 - a2;
            if (__builtin_expect(!!(v26 > a2), 0)) {
                v28 = ((char *)(v2)) + v24 + 16;
                v29 = v27 << 3;
                v30 = ((char *)(v25)) + 24;
                if (v29 != 16) {
                    ((void * (*)(FD_ANYARGS))memcpy)(v30, v28, v29,   &a2);
                } else {
                    *(uint128_u *)v30 = *(uint128_u *)v28;
                }
            }
            v31 = atomic_add32((uint64_t)v2, 0xffffffff);
            if (v31 == 1) {
                v32 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v32->vt->vf12__purecall(v32, v2,   &a2);
            }
            a1->f0x0_64 = (uint64_t)v20 | 1;
            a1->f0x8_64 = v19;
            return 1;
        }
        if (__builtin_expect(!!(a1->f0x8_64 == 0), 1)) {
            if (a2 == 0) {
                a1->f0x8_64 = v1;
            }
            *(ptr_u *)(((char *)((void *)a1)) + (a2 << 3)) = a3;
            a2 = rax;
            return 1;
        }
        v33 = (struct s_140de9670_16 *)sub_140de9670(a1, 6, 3);
        if (v33 != NULL) {
            if (a2 <= 2) {
                v34 = a2 << 3;
                v35 = *(uint64_u *)(g_146634bb8 + v34);
                *(uint64_u *)(((char *)((void *)v33)) + *(uint64_u *)(g_146634ba0 + v34)) = a1->f0x0_64;
                *(uint64_u *)(((char *)((void *)v33)) + v35) = a1->f0x8_64;
            }
            *(ptr_u *)(((char *)((void *)v33)) + (a2 << 3) + 16) = a3;
            a2 = (uint64_t)v33 | 1;
            a1->f0x0_64 = a2;
            a1->f0x8_64 = 6;
            return 1;
        }
        return 0;
    }
    a1->f0x0_64 = (uint64_t)a3;
    a2 = rax;
    return 1;
}

struct s_140de9670_16 *sub_140de9670(void *a1, uint64_t a2, uint64_t a3)
{
    struct class_14663bde0 *v1;
    struct s_140de9670_16 *v2;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct s_140de9670_16 *)v1->vt->vf14__purecall(v1, a1, (a2 << 3) + 16, 0);
    if (v2 != NULL) {
        v2->f0x0_32 = 1;
        v2->f0x8_64 = a3;
    }
    return v2;
}

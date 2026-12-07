#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14129bb30.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d80100.h"
#include "americas/src/sub_story/game/frontend/frontend_140db6880.h"
#include "americas/src/sub_story/game/renderer/renderer_14249f9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249fcd0.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ecf0.h"
#include "americas/src/sub_story/game/audio/audio_14439df40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/peds/peds_1455b05b0.h"

int32_t sub_14129bb30(struct s_14129bb30_0 *a1, void *a2)
{
    int32_t v1, v4, v7, v10, v13, v30;
    uint64_t v2, v3, v5, v6, v8, v9, v11, v12, v17, v19, v25;
    uint64_t v14, v15, v16, v21;
    struct s_14129bb30_32 *v18;
    void *v20, *v22, *v23, *v24, *v26, *v27, *v28, *v29, *v31, *v33, *v35;
    struct s_14129bb30_33 *v32;
    struct s_14129bb30_34 *v34;
    uint32_t v36;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    a1->f0x90_64 = (uint64_t)a2;
    v1 = a1->f0x44_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (uint64_t)(uint32_t)v1 * 704;
        v3 = 0;
        for (;;) {
            if ((uint8_t)sub_14129c230(((struct s_14129c230_0 *)(a1->f0x48_64 + v3))) == 0) {
                return 0;
            }
            v3 = v3 + 704;
            if (v2 == v3) break;
        }
    }
    v4 = a1->f0x34_32;
    if (v4 >= 1) {
        v5 = (int64_t)v4 * 88;
        v6 = 0;
        do {
            if ((uint8_t)sub_14129c2c0(((struct s_14129c2c0_0 *)(a1->f0x38_64 + v6)), a1, 0) == 0) {
                return 0;
            }
            v6 = v6 + 88;
        } while (v5 != v6);
    }
    v7 = a1->f0x54_32;
    if (__builtin_expect(!!(v7 > 0), 0)) {
        v8 = ((uint64_t)(uint32_t)v7 << 3) + ((uint64_t)(uint32_t)v7 << 4);
        v9 = 0;
        for (;;) {
            if ((uint8_t)sub_14129c510(((struct s_14129c510_0 *)(a1->f0x58_64 + v9))) == 0) {
                return 0;
            }
            v9 = v9 + 24;
            if (v8 == v9) break;
        }
    }
    v10 = a1->f0x64_32;
    if (v10 >= 1) {
        v11 = (int64_t)v10 << 5;
        v12 = 0;
        do {
            if ((uint8_t)sub_14129be60(((struct s_14129be60_0 *)(a1->f0x68_64 + v12)), a1) == 0) {
                return 0;
            }
            v12 = v12 + 32;
        } while (v11 != v12);
    }
    v13 = a1->f0x74_32;
    if (__builtin_expect(!!(v13 < 1), 0)) {
        return 0;
    }
    v14 = (uint32_t)(v13 - 1);
    v15 = v14;
    v16 = v13;
    for (;;) {
        v17 = v15 << 3;
        v18 = ((struct s_14129bb30_32 *)(*(ptr_u *)(a1->f0x78_64 + v17)));
        if ((uint8_t)sub_14129bdc0(((struct s_140008d40_0 *)(v18)), a1) == 0) {
            return 0;
        }
        if (v15 + 1 >= v13) goto continue_b15;
        sub_144ebb7c0(((struct s_14007c4d0_32 *)(local_50)), v18->f0x60_8, v18->f0x61_8, 0);
        v19 = sub_144ebb890(((struct s_14007c4d0_32 *)(local_50)));
        v20 = *(ptr_u *)(a1->f0x78_64 + v17 + 8);
        sub_144ebb7c0(((struct s_14007c4d0_32 *)(local_50)), *(uint8_t *)(((char *)(v20)) + 96), *(uint8_t *)(((char *)(v20)) + 97), 0);
        if ((uint32_t)v19 <= (uint32_t)sub_144ebb890(((struct s_14007c4d0_32 *)(local_50)))) goto continue_b15;
        v21 = v16;
        for (;;) {
            v22 = (void *)a1->f0x78_64;
            local_58 = v21;
            local_60 = (uint64_t)v22;
            v23 = *(ptr_u *)(((char *)(v22)) + (v21 << 3));
            sub_144ebb7c0(((struct s_14007c4d0_32 *)(local_50)), *(uint8_t *)(((char *)(v23)) + 96), *(uint8_t *)(((char *)(v23)) + 97), 0);
            if (__builtin_expect(!!((uint32_t)v19 <= (uint32_t)sub_144ebb890(((struct s_14007c4d0_32 *)(local_50)))), 0)) {
                v21 = local_58;
                v24 = (void *)local_60;
                break;
            }
            v25 = local_58;
            v26 = (void *)local_60;
            v21 = v25 + 1;
            *(uint64_u *)(((char *)(v26)) + ((uint64_t)((uint32_t)v25 - 1) << 3)) = *(uint64_u *)(((char *)(v26)) + (v25 << 3));
            if (v13 <= (int32_t)v21) {
                v24 = (void *)a1->f0x78_64;
                break;
            }
        }
        *(ptr_u *)(((char *)(v24)) + ((uint64_t)((uint32_t)v21 - 1) << 3)) = v18;
    continue_b15:
        if (v15 > 0) {
            v15 = v15 - 1;
            v16 = v16 - 1;
        } else {
            break;
        }
    }
    v27 = (void *)a1->f0x78_64;
    v28 = ((char *)(v27)) + (v14 << 3);
    v29 = ((char *)(v28)) + 8;
    v30 = v13;
    for (;;) {
        v31 = ((char *)(v29)) - 8;
        v32 = ((struct s_14129bb30_33 *)(*(ptr_u *)v31));
        if (__builtin_expect(!!((sub_overflow_s8(0, v32->f0x1f_8) || v32->f0x10_64 == 0) && v13 > v30), 1)) {
            v33 = *(ptr_u *)v29;
            v32->f0x62_8 = *(uint8_t *)(((char *)(v33)) + 96);
            v32->f0x63_8 = *(uint8_t *)(((char *)(v33)) + 97);
        }
        if (v30 > 1) {
            v29 = v31;
            v30 = v30 - 1;
        } else {
            break;
        }
    }
    v34 = ((struct s_14129bb30_33 *)(*(ptr_u *)v28));
    if (sub_overflow_s8(0, v34->f0x1f_8) || v34->f0x10_64 == 0) {
        v35 = *(ptr_u *)v27;
        v34->f0x62_8 = *(uint8_t *)(((char *)(v35)) + 96);
        v34->f0x63_8 = *(uint8_t *)(((char *)(v35)) + 97);
    }
    v36 = a1->f0x18_32;
    if (v36 != 0) {
        if (sub_140db6880(v36) == 0) {
            return 0;
        }
    }
    return ((uint64_t)local_50 & 0xffffffffffffff00) | 1;
}

int8_t sub_14129bdc0(struct s_14129bdc0_0 *a1, struct s_14129bdc0_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(0.0f >= a1->f0x24_f32), 0)) {
        a1->f0x24_32 = 0x42c80000;
    }
    if (sub_overflow_s8(0, a1->f0xf_8) || a1->f0x0_64 == 0) {
        return 0;
    }
    sub_140d80100(a1, ((char *)((void *)a1)) + 96, ((char *)((void *)a1)) + 97);
    if (__builtin_expect(!!(!sub_overflow_s8(0, a1->f0x1f_8)), 0)) {
        if (a1->f0x10_64 != 0) {
            sub_140d80100(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 16)), ((char *)((void *)a1)) + 98, ((char *)((void *)a1)) + 99);
        }
    }
    v1 = sub_14129be40(a2->f0x64_32, ((void *)(a2->f0x68_64)), a1->f0x20_32);
    a1->f0x58_64 = v1;
    return v1 != 0;
}

uint64_t sub_14129be40(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 >= 1) {
        v1 = (uint32_t)a1;
        do {
            if (__builtin_expect(!!(*(uint32_u *)a2 == a3), 1)) {
                return (uint64_t)a2;
            }
            a2 = ((char *)(a2)) + 32;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a2 = NULL;
    return (uint64_t)a2;
}

int8_t sub_14129be60(struct s_14129be60_0 *a1, struct s_14129c010_0 *a2)
{
    int32_t v1, v14, v17;
    uint64_t v2, v5, v8, v12;
    uint8_t v3;
    void *v4, *v6, *v7, *v9, *v10, *v11, *v15, *v20;
    int64_t v13, v19, v21;
    struct s_14129be60_32 *v16;
    uint32_t v18;
    struct s_14129be60_33 *v22;

    v1 = a1->f0xc_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 7))(v4, a2, a1)   == 0) {
            return 0;
        }
        if ((v3 & 1) == 0) {
            v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x3eb43c60)   != 0 ? 1 : (uint32_t)v3;
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    if ((v3 & 1) != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(a1->f0x10_64 + (v5 << 3));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6)   == 0) {
                return 0;
            }
            v5 = v5 + 1;
        } while ((uint64_t)v1 != v5);
        v7 = *(ptr_u *)a1->f0x10_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0x3eb43c60)   == 0) {
            v8 = v1;
            while ((int32_t)v8 >= 2) {
                v9 = *(ptr_u *)(a1->f0x10_64 + (v8 << 3) - 8);
                v8 = v8 - 1;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 0x3eb43c60)   != 0) {
                    v10 = (void *)a1->f0x10_64;
                    *(uint64_u *)(((char *)(v10)) + (v8 << 3)) = *(uint64_u *)v10;
                    *(ptr_u *)a1->f0x10_64 = v9;
                    break;
                }
            }
            v11 = *(ptr_u *)a1->f0x10_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 1))(v11, 0x3eb43c60)   == 0) {
                return 0;
            }
        }
    } else {
        v12 = sub_14129c000(a2, a1->f0x4_32);
        a1->f0x18_64 = v12;
        if (v12 == 0) {
            return 0;
        }
    }
    v13 = 0;
    v14 = 5;
    for (;;) {
        v15 = (void *)a1->f0x10_64;
        v16 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(v15)) + (v13 << 3))));
        v17 = v16->f0x14_32;
        if (v17 > v14) {
            if (v13 == 0) {
                v18 = 0;
                *(ptr_u *)(((char *)(v15)) + ((uint64_t)v18 << 3)) = v16;
            } else {
                v19 = v13;
                for (;;) {
                    v20 = (void *)a1->f0x10_64;
                    v21 = v19 - 1;
                    v22 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v21 << 3))));
                    if (v17 <= (int32_t)v22->f0x14_32) break;
                    *(ptr_u *)(((char *)(v20)) + (v19 << 3)) = v22;
                    if (v19 <= 1) {
                        v20 = (void *)a1->f0x10_64;
                        v19 = 0;
                        break;
                    }
                    v19 = v21;
                }
                *(ptr_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 3)) = v16;
            }
        } else {
            v14 = v17;
        }
        v13 = v13 + 1;
        if (v13 == v1) {
            return 1;
        }
    }
}

uint64_t sub_14129c000(struct s_14129c010_0 *a1, uint32_t a2)
{
    return sub_14129c010(a1, a2);
}

uint64_t sub_14129c010(struct s_14129c010_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14129c010_32 *v4;

    v1 = a1->f0x34_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x38_64;
        v3 = (uint32_t)v1;
        do {
            if (*(uint32_u *)v2 == a2) {
                return (uint64_t)v2;
            }
            v2 = ((char *)(v2)) + 88;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v4 = (struct s_14129c010_32 *)a1->f0x90_64;
    if (v4 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1424d8350(v4->f0x1c_32, ((void *)(v4->f0x20_64)), a2)));
}

int32_t class_1461f6830::vf7(struct s_140755c60_0 *a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3;
    uint16_t v4;

    if (__builtin_expect(!!(this->f0x6c_8 == 0), 0)) {
        v1 = this->f0x40_32;
        v2 = this->f0x44_32;
        if (v1 == 0) {
            if (v2 != 0) {
                v3 = sub_14129c4f0(a2->f0x54_32, ((void *)(a2->f0x58_64)), v2);
                this->f0x90_64 = v3;
                if (v3 == 0) {
                    return 0;
                }
            }
        } else {
            if (v2 != 0) {
                return 0;
            }
            v4 = (uint16_t)sub_1403d5620(((struct s_1403d5620_0 *)(*(uint64_u *)&g_14ab83d78)), v1, 1);
            this->f0x8c_16 = v4;
            if (v4 == 0) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)this->sub_14129c110() == 0), 1)) {
        return 0;
    }
    v5 = this->f0x68_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        if (sub_14439df40(v5) == 0) {
            return 0;
        }
    }
    return ((struct class_1461f67e0 *)((struct class_1461f67e0 *)this))->vf7();
}

int8_t class_1461f67e0::vf7()
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x2c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = sub_14249f9f0(v1);
        this->f0x38_64 = v2;
        if (v2 == 0) {
            return 0;
        }
    } else {
        v2 = v1;
    }
    return 1;
}

int32_t class_1461f6830::sub_14129c110()
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_1c;

    v1 = this->f0x50_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = ((uint64_t)(sub_1455b05b0(v1)));
        if (v3 == 0) {
            v2 = 0;
        } else {
            sub_145051b80(((struct s_1401decb0_0 *)(&local_1c)), ((void *)(v3)), 0);
            this->f0x88_32 = local_1c;
        }
    }
    return v2;
}

int32_t class_1461f6880::vf7(struct s_1401516f0_0 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = this->f0x40_32;
    v2 = sub_14129c1c0(a2->f0x9c_32, ((void *)(a2->f0xa0_64)), v1);
    this->f0x48_64 = v2;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = sub_14129c1f0(((struct s_14129c1f0_0 *)(a2)), v1);
        this->f0x48_64 = v3;
        if (v3 == 0) {
            return 0;
        }
    }
    return ((struct class_1461f67e0 *)((struct class_1461f67e0 *)this))->vf7();
}

uint64_t sub_14129c1c0(int32_t a1, void *a2, uint32_t a3)
{
    return sub_14129c1d0((uint32_t)a1, a2, a3);
}

uint64_t sub_14129c1d0(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 >= 1) {
        v1 = (uint32_t)a1;
        do {
            if (*(uint32_u *)a2 == a3) {
                return (uint64_t)a2;
            }
            a2 = ((char *)(a2)) + 704;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a2 = NULL;
    return (uint64_t)a2;
}

uint64_t sub_14129c1f0(struct s_14129c1f0_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14129c1f0_32 *v4;

    v1 = a1->f0x44_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x48_64;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 == a2) {
                return (uint64_t)v2;
            }
            v2 = ((char *)(v2)) + 704;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v4 = (struct s_14129c1f0_32 *)a1->f0x90_64;
    if (v4 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_14249fcd0(v4->f0x2c_32, ((void *)(v4->f0x30_64)), a2)));
}

int8_t sub_14129c230(struct s_14129c230_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x54_32;
    if (v1 != 0) {
        rax = sub_14294eff0(v1);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    v2 = a1->f0x74_32;
    if (v2 != 0) {
        v3 = ((uint64_t)(sub_1400bf900(v2)));
        a1->f0x80_64 = v3;
        if (v3 == 0) {
            return 0;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 16))) & 7) == 0) {
            return 0;
        }
        if (!(a1->f0x78_f32 > 0.0f)) {
            return 0;
        }
        rax = 0;
    }
    if (__builtin_expect(!!(!(6.2831855f >= as_f32(a1->f0x20_32 & 0x7fffffff))), 0)) {
        return 0;
    }
    return 6.2831855f >= as_f32((uint32_t)((uint128_t)a1->f0x40_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
}

int32_t sub_14129c2c0(struct s_14129c2c0_0 *a1, struct s_14129c010_0 *a2, struct s_14129c2c0_2 *a3)
{
    uint64_t rsi;
    int32_t v1, v3, v22;
    uint64_t v2, v7, v10, v14, v15, v16, v23, v24, v27;
    void *v4, *v12, *v18, *v19, *v20, *v26;
    uint32_t v5, v6, v8, v11, v13, v17, v25;
    struct s_14129c2c0_32 *v9;
    struct s_14129c2c0_33 *v21;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0xc_32;
    if (v1 < 1) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v3 = a1->f0x2c_32;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            local_48 = (uint64_t)a2;
            local_50 = (uint64_t)a3;
            v4 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)v3 << 3);
            if (v3 < 1) {
                v5 = 0;
                v6 = 0;
            } else {
                v7 = 1;
                v5 = 0;
                v2 = 0;
                for (;;) {
                    v8 = *(uint32_u *)(a1->f0x30_64 + (v7 << 2) - 4);
                    if (__builtin_expect(!!(a2 == NULL), 0)) {
                        if (a3 == NULL) {
                            v9 = (struct s_14129c2c0_32 *)sub_1424d8370(v8);
                        } else {
                            v9 = (struct s_14129c2c0_32 *)sub_1424d8350(a3->f0x1c_32, ((void *)(a3->f0x20_64)), v8);
                        }
                    } else {
                        v9 = (struct s_14129c2c0_32 *)sub_14129c000(a2, v8);
                    }
                    if (v9 == NULL) goto L_b12;
                    *(ptr_u *)(((char *)(v4)) + (v7 << 3) - 8) = v9;
                    v5 = v5 + v9->f0xc_32;
                    v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v7 >= (uint32_t)v3);
                    if (v7 == (uint32_t)v3) {
                        v6 = v3;
                        break;
                    }
                    v7 = v7 + 1;
                }
            }
        } else {
            v4 = NULL;
            v5 = 0;
            v6 = 0;
        }
        a1->f0x4c_32 = 0;
        v10 = a1->f0x50_64;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            sub_144d9c130(v10);
        }
        v11 = v5 + v1;
        a1->f0x50_64 = 0;
        a1->f0x48_32 = 0;
        if (v11 != 0) {
            v12 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
            v13 = a1->f0x4c_32;
            if (__builtin_expect(!!(v13 != 0), 0)) {
                memcpy(v12, ((void *)(a1->f0x50_64)), (uint64_t)v13 << 3);
            }
            v14 = a1->f0x50_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            a1->f0x50_64 = (uint64_t)v12;
            a1->f0x48_32 = v11;
        }
        v15 = 0;
        v16 = v1;
        do {
            v18 = (void *)a1->f0x50_64;
            v17 = a1->f0x4c_32;
            a1->f0x4c_32 = v17 + 1;
            *(uint64_u *)(((char *)(v18)) + ((uint64_t)v17 << 3)) = a1->f0x10_64 + v15;
            v15 = v15 + 80;
            v16 = v16 - 1;
        } while (v16 != 0);
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v19 = ((char *)(v4)) + ((uint64_t)v6 << 3);
            v20 = v4;
            for (;;) {
                v21 = ((struct s_1402ad380_34 *)(*(ptr_u *)v20));
                v22 = v21->f0xc_32;
                if (v22 >= 1) {
                    v23 = ((int64_t)v22 << 4) + ((int64_t)v22 << 6);
                    v24 = 0;
                    do {
                        v26 = (void *)a1->f0x50_64;
                        v25 = a1->f0x4c_32;
                        v27 = v21->f0x10_64 + v24;
                        v24 = v24 + 80;
                        a1->f0x4c_32 = v25 + 1;
                        *(uint64_u *)(((char *)(v26)) + ((uint64_t)v25 << 3)) = v27;
                    } while (v23 != v24);
                }
                v20 = ((char *)(v20)) + 8;
                if (v20 == v19) break;
            }
        }
    L_b12:
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_14129c4f0(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 >= 1) {
        v1 = (uint32_t)a1;
        do {
            if (*(uint32_u *)a2 == a3) {
                return (uint64_t)a2;
            }
            a2 = ((char *)(a2)) + 24;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a2 = NULL;
    return (uint64_t)a2;
}

int8_t sub_14129c510(struct s_14129c510_0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_14129c560_0 *v3;

    if (__builtin_expect(!!(a1->f0x0_32 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0xc_32;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v3 = (struct s_14129c560_0 *)a1->f0x10_64;
            v4 = ((uint64_t)v2 << 3) - 8;
            for (;;) {
                v1 = sub_14129c560(v3);
                if ((uint8_t)v1 == 0) {
                    return v1;
                }
                if (v4 == 0) {
                    return v1;
                }
                v3 = ((struct s_140037f30_1 *)(((char *)((void *)v3)) + 8));
                v4 = v4 - 8;
            }
        }
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return v1;
}

int8_t sub_14129c560(struct s_14129c560_0 *a1)
{
    uint16_t v1;

    v1 = (uint16_t)sub_1403d5620(((struct s_1403d5620_0 *)(*(uint64_u *)&g_14ab83d78)), a1->f0x0_32, 1);
    a1->f0x4_16 = v1;
    return v1 != 0;
}

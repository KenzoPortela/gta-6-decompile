#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fcf090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/audio/audio_140e07810.h"
#include "americas/src/sub_story/game/audio/audio_14437eb80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/camera/camera_1452a14f0.h"

__regs_t class_1467236a0::sub_140fcf090(void *a2, uint32_t a3)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t v1, v4, v5, v12, v13, v14, v25, v26;
    struct s_140fcf090_32 *v2;
    uint32_t v3, v6, v9, v18, v21, v22, v24;
    uint8_t v7, v8, v10, v11;
    uint128_t v15;
    void *v16, *v23, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41, *v42;
    struct s_140fcf090_33 *v17;
    struct s_140fcf090_34 *v19;
    struct s_140fcf090_35 *v20;
    uint8_t local_68[40];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbp;
    local_28 = rbx;
    v1 = a3;
    sub_140fcf440(((struct s_1400189b0_35 *)(this->f0x418_64)), ((struct s_14016dfc0_0 *)(local_68)), a3);
    sub_140fcf460(((struct s_140001140_32 *)(this->f0x410_64)), &local_30, ((struct s_14016e410_3 *)(local_68)));
    sub_140acbf50(a2, &local_30);
    v2 = (struct s_140fcf090_32 *)local_30;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    v4 = ((uint64_t)local_68 & 0xffffffffffffff00) | 1;
    v5 = *(int32_u *)(g_146771a30 + (v1 << 2)) + (uint64_t)g_146771a30;
    switch (v1) {
    case 0:
        if (this->f0x65c_32 == 0) goto L_b16;
        v6 = 0;
        v7 = 0;
        do {
            sub_140fcf500(a2, v7, *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v6 << 2) + 1488));
            v8 = v7 + 1;
            v6 = v8;
            v7 = v8;
        } while (this->f0x65c_32 > v7);
        goto L_b16;
    case 1:
        if (this->f0x660_32 == 0) goto L_b16;
        v9 = 0;
        v10 = 0;
        do {
            sub_140fcf500(a2, v10, *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 2) + 1520));
            v11 = v10 + 1;
            v9 = v11;
            v10 = v11;
        } while (this->f0x660_32 > v10);
        goto L_b16;
    case 2:
        v12 = 1544;
        v13 = 1548;
        v14 = 0;
        break;
    case 3:
        v12 = 1560;
        v13 = 1564;
        v14 = 0;
        break;
    case 4:
        sub_140fcf500(a2, 0, this->f0x628_32);
        v12 = 1580;
        v14 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v13 = 1588;
        v4 = ((uint64_t)local_68 & 0xffffffffffffff00) | 2;
        break;
    case 5:
        sub_140fcf500(a2, 0, this->f0x638_32);
        v12 = 1596;
        v14 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v13 = 1604;
        v4 = ((uint64_t)local_68 & 0xffffffffffffff00) | 2;
        break;
    default:
        __indirect_jump(__undef64(),   v5,   g_146771a30,   v4,   v1,   a2,   this,   &local_30);
    }
    sub_140fcf500(a2, v14, *(uint32_u *)(((char *)((void *)this)) + v12));
    sub_140fcf500(a2, (uint8_t)v4, *(uint32_u *)(((char *)((void *)this)) + v13));
L_b16:
    ((uint64_t (*)(FD_ANYARGS))sub_140acbf60)(a2, 1.0f,   &v15);
    v16 = *(ptr_u *)&local_68[32];
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        VCALL(v16, 0)(v16, 1,   &v15);
    }
    v17 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_68[24]));
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        v18 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
        if (v18 == 1) {
            VCALL(v17, 0)(v17, 1,   &v15);
        }
    }
    v19 = ((struct s_140fcf090_34 *)(*(ptr_u *)&local_68[16]));
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        v20 = (struct s_140fcf090_35 *)v19->f0x18_64;
        v21 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v21 == 1), 0)) {
            VCALL(v19, 0)(v19, 1,   &v15);
        }
        if (v20 != NULL) {
            v22 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
            if (v22 == 1) {
                VCALL(v20, 0)(v20, 1,   &v15);
            }
        }
    }
    v23 = *(ptr_u *)&local_68[8];
    v24 = *(uint32_u *)local_68;
    if (__builtin_expect(!!(v24 == 0), 0)) {
        v25 = v24;
    } else {
        v25 = ((uint64_t)v24 << 4) + ((uint64_t)v24 << 6);
        v26 = 0;
        do {
            v27 = ((char *)(v23)) + v26;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v27)) + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v28)), 0)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v27)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v27)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v27)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v27)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v27)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v27)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v27)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v27)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v27)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v27)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v27)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v27)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v27)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v27)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v26 = v26 + 80;
        } while (v25 != v26);
        v23 = *(ptr_u *)&local_68[8];
    }
    *(uint32_u *)&local_68[4] = 0;
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23,   &v15,   &v25);
    }
    return __regs(  v25,   v15);
}

void sub_140fcf440(struct s_14016dfc0_2 *a1, struct s_14016dfc0_0 *a2, uint32_t a3)
{
    sub_140fcf4a0(((struct s_14016dd30_0 *)(((uint64_t)a3 << 5) + 0x14abbdd20)), a2, a1, a1); return;
}

void sub_140fcf460(struct s_140fcf460_0 *a1, void *a2, struct s_14016e410_3 *a3)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) + 32;
    v2 = ((uint64_t)(sub_14016dcd0(((void *)(a1->f0x8_64)))));
    sub_140fcf620(((struct s_14016e410_0 *)(v1)), a2, ((struct s_14016e410_2 *)(a1)), a3, v2);
    return;
}

void sub_140fcf4a0(struct s_140fcf4a0_0 *a1, struct s_14016dfc0_0 *a2, struct s_14016dfc0_2 *a3, void *a4)
{
    if (a1->f0x1d_8 == 1 && a1->f0x1c_8 != 2) {
        sub_140171970(a1, a3, ((uint64_t)(a4)));
    }
    sub_140fcf4f0(a2, a1, a3); return;
}

void sub_140fcf4f0(struct s_14016dfc0_0 *a1, struct s_14016dfc0_3 *a2, struct s_14016dfc0_2 *a3)
{
    sub_14016dfc0(a1, 4, a3, a2); return;
}

void sub_140fcf500(void *a1, uint8_t a2, uint32_t a3)
{
    struct s_144d9e2f0_0 *v1;
    struct s_140fcf500_33 *v2;
    uint32_t v3, v4, v6, v11, v12;
    struct s_140fcf500_32 *v5;
    uint64_t v7, v8, v9, v10, v13;
    uint8_t local_40[16];

    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a1))) == 0) {
        return;
    }
    v1 = (struct s_144d9e2f0_0 *)sub_1452a14f0(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 400))));
    sub_140e07ae0(v1, ((struct s_140008c80_1 *)(local_40)));
    v2 = ((struct s_140072420_39 *)(*(ptr_u *)&local_40[8]));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x4_32;
    v4 = a2;
    if ((v3 & 0x7fffffff) <= v4) {
        return;
    }
    v5 = ((struct s_14016dc20_32 *)(*(ptr_u *)a1));
    v6 = v3 & 0xff;
    if (v6 != 0) {
        v7 = (uint64_t)(((v6 * 100 + 74) * 0xda75) >> 22) - 1;
        v8 = (v7 >> 1) | v7;
        v9 = (v8 >> 2) | v8;
        v10 = (v9 >> 4) | v9;
        v11 = (uint32_t)(v10 >> 8) | (uint32_t)v10;
        if (v5->f0x18_32 <= v11) {
            v12 = v11 + 1;
            sub_14437f4f0(((struct s_140003fc0_0 *)(((char *)((void *)v5)) + 24)), v12);
            v5 = ((struct s_14016dc20_32 *)(*(ptr_u *)a1));
        }
    }
    v13 = v2->f0x8_64;
    sub_1443801c0(((struct s_140003fc0_0 *)(((char *)((void *)v5)) + 24)), v4 | 0xf90aaf00, v1, a3, (v4 << 4) + (v13 != 1 ? v13 + (uint64_t)v2 + 8 : 0));
    return;
}

void sub_140fcf620(struct s_14016e410_0 *a1, void *a2, struct s_14016e410_2 *a3, struct s_14016e410_3 *a4, uint64_t a5)
{
    struct s_140fcf620_32 *v1;
    uint32_t v2;
    uint64_t local_18;

    sub_14016e410(a1, &local_18, a3, a4, a5);
    sub_140fcf670(a2, &local_18);
    v1 = (struct s_140fcf620_32 *)local_18;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    return;
}

void *sub_140fcf670(void *a1, void *a2)
{
    sub_1407cc710(a1);
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a2))) != 0) {
        if ((uint32_t)sub_14016dec0(a2) == 4) {
            sub_14016de80(a1, a2);
        }
    }
    return a1;
}

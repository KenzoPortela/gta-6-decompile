#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140b58c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/system/system_140324ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_14044b290.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"
#include "americas/src/sub_story/game/physics/physics_144806610.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1465c3410::ctor(void *a2)
{
    int8_t v1;
    int32_t v2, v3, v7, v10, v14, v17, v22, v26;
    void *v4, *v8, *v11, *v15, *v18, *v21, *v23, *v25, *v35;
    uint64_t v5, v6, v9, v12, v13, v16, v19, v20, v24, v28, v29, v34, v38, v39, v41, v43, v44;
    uint128_t v27, v32;
    v256_t v30, v31, v33, v36, v37, v40, v42, v45, v46;

    v1 = this->f0x1a_8;
    if (v1 != 3) {
        v2 = (uint32_t)v1 - 1;
        if (__builtin_expect(!!(v2 > 4), 1)) {
            __trap("bp");
        }
        switch ((uint64_t)v2) {
        case 0:
            ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_7();
            this->vt = ((struct class_1465c3410_vtbl *)((void *)&g_1465c3410));
            sub_140b596f0(((struct s_1401d4770_34 *)(((char *)((void *)this)) + 40)), a2);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 336);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 352);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 368);
            v3 = this->f0x16c_32;
            if (v3 != 0) {
                v4 = (void *)(this->f0x170_64 + 8);
                v5 = (uint64_t)v3 << 5;
                for (;;) {
                    sub_144da62a0(((void *)(*(uint64_u *)a2)), v4);
                    v4 = ((char *)(v4)) + 32;
                    v6 = v5 - 32;
                    if (v5 == 32) break;
                    v5 = v6;
                }
            }
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 384);
            v7 = this->f0x17c_32;
            if (v7 != 0) {
                v8 = (void *)(this->f0x180_64 + 72);
                v9 = (uint64_t)v7 * 112;
                do {
                    sub_144da62a0(((void *)(*(uint64_u *)a2)), v8);
                    v8 = ((char *)(v8)) + 112;
                    v9 = v9 - 112;
                } while (v9 != 0);
            }
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 400);
            v10 = this->f0x18c_32;
            if (v10 != 0) {
                v11 = (void *)(this->f0x190_64 + 8);
                v12 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 5);
                for (;;) {
                    sub_144da62a0(((void *)(*(uint64_u *)a2)), v11);
                    v11 = ((char *)(v11)) + 40;
                    v13 = v12 - 40;
                    if (v12 == 40) break;
                    v12 = v13;
                }
            }
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 416);
            v14 = this->f0x19c_32;
            if (v14 != 0) {
                v15 = (void *)(this->f0x1a0_64 + 88);
                v16 = (uint64_t)v14 << 7;
                do {
                    sub_144da62a0(((void *)(*(uint64_u *)a2)), v15);
                    v15 = ((char *)(v15)) + 128;
                    v16 = v16 - 128;
                } while (v16 != 0);
            }
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 432);
            v17 = this->f0x1ac_32;
            if (v17 != 0) {
                v18 = (void *)(this->f0x1b0_64 + 152);
                v19 = (uint64_t)v17 * 208;
                for (;;) {
                    sub_144da62a0(((void *)(*(uint64_u *)a2)), v18);
                    v18 = ((char *)(v18)) + 208;
                    v20 = v19 - 208;
                    if (v19 == 208) break;
                    v19 = v20;
                }
            }
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 448);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 464);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 480);
            sub_140b597d0(((struct s_140054850_0 *)(((char *)((void *)this)) + 488)), a2);
            sub_140b597d0(((struct s_140054850_0 *)(((char *)((void *)this)) + 504)), a2);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 528);
            sub_140b598e0(((char *)((void *)this)) + 536); return;
        case 1:
            ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_7();
            this->vt = ((struct class_1465c3410_vtbl *)((void *)&g_1465c3730));
            sub_140b59550(((struct s_1401d4770_34 *)(((char *)((void *)this)) + 40)), a2);
            sub_140b59550(((struct s_1401d4770_34 *)(((char *)((void *)this)) + 712)), a2);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 1392);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 1408);
            sub_140b596f0(((struct s_1401d4770_34 *)(((char *)((void *)this)) + 1416)), a2);
            sub_140b596d0(((char *)((void *)this)) + 1704, ((void *)(*(uint64_u *)a2)));
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 1744);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 1760);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 1776);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 1792);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 1808);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 1832);
            v21 = ((char *)((void *)this)) + 1848;
            sub_144da62a0(((void *)(*(uint64_u *)a2)), v21);
            v22 = *(uint32_u *)(((char *)((void *)this)) + 1844);
            if (v22 != 0) {
                v23 = (void *)(*(uint64_u *)v21 + 16);
                v24 = ((uint64_t)v22 << 3) + ((uint64_t)v22 << 4);
                do {
                    sub_144da62a0(((void *)(*(uint64_u *)a2)), v23);
                    v23 = ((char *)(v23)) + 24;
                    v24 = v24 - 24;
                } while (v24 != 0);
            }
            v25 = ((char *)((void *)this)) + 1864;
            sub_144da62a0(((void *)(*(uint64_u *)a2)), v25); return;
        case 2:
            break;
        case 3:
            ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_7();
            this->vt = ((struct class_1465c3410_vtbl *)((void *)&g_1465c3740));
            sub_144806610(((char *)((void *)this)) + 40, a2);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 120);
            v25 = ((char *)((void *)this)) + 136;
            sub_144da62a0(((void *)(*(uint64_u *)a2)), v25); return;
        case 4:
            ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_7();
            this->vt = ((struct class_1465c3410_vtbl *)((void *)&g_1465c3748));
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 48);
            v26 = this->f0x2c_32;
            if (v26 == 0) {
                sub_140b597d0(((struct s_140054850_0 *)(((char *)((void *)this)) + 56)), a2); return;
            }
            v27 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            v28 = (uint64_t)v26 * 144 - 144;
            v29 = (v28 / 144 + 8) & 0xfffffffffffffff8;
            v30 = zext256_64(mulhi_u64(v28, 0xe38e38e38e38e38f));
            v31 = v_lshr64x4(v_shuffle64x4(v30, v30, 0, 0, 0, 0), 7);
            v32 = trunc128_256(v31) | u128(0x8000000000000000, 0x8000000000000000);
            v33 = or256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v34 = 0;
            v35 = (void *)(this->f0x30_64 + 1040);
            do {
                v36 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
                v37 = or256(v36, v256(0x3, 0x2, 0x1, 0x0));
                v38 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v37) ^ u128(0x8000000000000000, 0x8000000000000000), v32));
                v39 = v_truncsats32to16x4((((uint128_t)v38 << 64) | v38) ^ v27);
                if (((uint8_t)v39 & 1) != 0) {
                    *(uint32_u *)(((char *)(v35)) - 1008) = 0;
                }
                if (((uint8_t)(v39 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v35)) - 864) = 0;
                }
                v40 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)));
                v41 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ v27);
                if (((uint8_t)v41 & 1) != 0) {
                    *(uint32_u *)(((char *)(v35)) - 720) = 0;
                }
                if (((uint8_t)(v41 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v35)) - 576) = 0;
                }
                v42 = or256(v36, v256(0x7, 0x6, 0x5, 0x4));
                v43 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v42) ^ u128(0x8000000000000000, 0x8000000000000000), v32));
                v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ v27);
                if (((uint8_t)(v44 >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v35)) - 432) = 0;
                }
                if (((uint8_t)(v44 >> 48) & 1) != 0) {
                    *(uint32_u *)(((char *)(v35)) - 288) = 0;
                }
                v45 = v_sgt64x4(xor256(v42, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
                v46 = concat256_128(v_truncsats32to16x8(v45), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128) ^ v27) >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v35)) - 144) = 0;
                }
                if (__builtin_expect(!!(((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v45, v45, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v27) >> 48) & 1) != 0), 0)) {
                    *(uint32_u *)v35 = 0;
                }
                v34 = v34 + 8;
                v35 = ((char *)(v35)) + 1152;
            } while (v29 != v34);
            sub_140b597d0(((struct s_140054850_0 *)(((char *)((void *)this)) + 56)), a2); return;
        default:
            __unreachable();
        }
        __trap("bp");
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_7();
    this->vt = ((struct class_1465c3410_vtbl *)((void *)&g_1465c3738));
    sub_140b59410(((char *)((void *)this)) + 112);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 160);
    v25 = ((char *)((void *)this)) + 176;
    sub_144da62a0(((void *)(*(uint64_u *)a2)), v25); return;
}

struct class_146209118 *class_146209118::ctor_7()
{
    this->ctor_14();
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    sub_140b59340(((char *)((void *)this)) + 16);
    return this;
}

void sub_140b59340(void *a1)
{
    uint64_t v1;
    void *v2;
    struct s_144db8d90_0 *v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        }
        sub_140038160(v3, a1); return;
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_140b59410(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_1461e0360 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct class_1461e0360 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct class_1461e0360 *)(*(ptr_u *)a1));
    }
    if (v6 == NULL) {
        return;
    }
    ((struct class_1461e0360 *)(v6))->ctor_2(((void *)(*(uint64_u *)v1))); return;
}

struct s_140b59550_0 *sub_140b59550(struct s_140b59550_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    sub_140b596f0(a1, a2);
    sub_140b596d0(((char *)((void *)a1)) + 288, ((void *)(*(uint64_u *)a2)));
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 328);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 344);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 360);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 376);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 392);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 408);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 424);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 448);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 464);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 480);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 504);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 520);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 536);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 560);
    v1 = a1->f0x22c_32;
    if (v1 != 0) {
        v2 = (void *)(a1->f0x230_64 + 16);
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        do {
            sub_144da62a0(((void *)(*(uint64_u *)a2)), v2);
            v2 = ((char *)(v2)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
    }
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 576);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 592);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 608);
    sub_140b597d0(((struct s_140054850_0 *)(((char *)((void *)a1)) + 616)), a2);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 640);
    return a1;
}

void *sub_140b596d0(void *a1, void *a2)
{
    sub_144da62a0(a2, ((char *)(a1)) + 24);
    return a1;
}

struct s_140b596f0_0 *sub_140b596f0(struct s_140b596f0_0 *a1, void *a2)
{
    sub_140038160(((void *)(*(uint64_u *)a2)), a1);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 16);
    sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 32);
    sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 48);
    sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 64);
    sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 80);
    sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 96);
    sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 112);
    sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 128);
    sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 144);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 160);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 176);
    sub_1447e1610(((char *)((void *)a1)) + 216);
    *(uint128_u *)(((char *)((void *)a1)) + 224) = 0;
    a1->f0xf0_32 = 1;
    return a1;
}

void sub_140b597d0(struct s_140b597d0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v9;
    uint64_t v6, v7, v8, v10;
    bool v12;

    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 8);
    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = ((char *)(v2)) + 16;
    v10 = v7 + 16;
    do {
        sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(v9)) + v10);
        if (v4 == v3) {
            v11 = v3;
            goto continue_b16;
        }
        v11 = v4 + 1;
        for (;;) {
            v12 = v11 == v3;
            if (v11 >= v3) {
                if (v12) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) goto continue_b16;
            v11 = v11 + 1;
        }
        v11 = v3;
    continue_b16:
        v10 = (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf) * 24 + 16;
        v4 = v11;
    } while (v10 != v8);
    return;
}

void sub_140b598e0(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2, *v6;
    struct s_144db8d90_0 *v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (__builtin_expect(!!(v2 == NULL || *(uint64_u *)a1 == 0), 1)) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (void *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = *(ptr_u *)a1;
    }
    if (v6 == NULL) {
        return;
    }
    sub_140b59a20(v6);
    sub_140b59a20(((char *)(v6)) + 4); return;
}

void *sub_140b59a20(void *a1)
{
    uint64_t v1;
    void *v2;
    int32_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return a1;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = *(uint32_u *)a1;
    if ((uint8_t)sub_144db8d90(((struct s_144db8d90_0 *)(*(uint64_u *)v2)), v3 != 1 ? v3 + (uint64_t)a1 : 0) == 0) {
        __trap("bp");
    }
    return a1;
}

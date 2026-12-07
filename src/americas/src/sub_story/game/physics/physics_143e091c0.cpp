#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143e091c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e0920.h"
#include "americas/src/sub_story/game/peds/peds_1412d8710.h"
#include "americas/src/sub_story/game/streaming/streaming_14197cb60.h"
#include "americas/src/sub_story/game/audio/audio_141cc36e0.h"
#include "americas/src/sub_story/game/stats/stats_14209e200.h"
#include "americas/src/sub_story/game/network/network_143ddd4e0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/physics/physics_14558ea70.h"
#include "americas/src/sub_story/game/network/network_1455c6b50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
uint64_t sub_143e09604(FD_ANYARGS);

struct class_14654fd08 *class_14654fd08::ctor(void *a2)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_12();
    this->vt = ((struct class_14654fd08_vtbl *)((void *)&g_14654fd08));
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 48);
    v1 = this->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x30_64;
        v3 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 3);
        do {
            sub_14558ea70(v2, a2);
            v2 = ((char *)(v2)) + 136;
            v3 = v3 - 136;
        } while (v3 != 0);
    }
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 64);
    v4 = this->f0x3c_32;
    if (v4 != 0) {
        v5 = (void *)this->f0x40_64;
        v6 = (uint64_t)v4 << 4;
        do {
            sub_140038160(((void *)(*(uint64_u *)a2)), v5);
            v5 = ((char *)(v5)) + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 80);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 96);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 112);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 128);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 144);
    sub_143e09340(((char *)((void *)this)) + 264);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 328);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 152);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 160);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 168);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 176);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 232);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 240);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 256);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 368);
    this->f0x110_8 = this->f0x110_8 & 0xbf;
    sub_143e09470(this);
    return this;
}

void sub_143e09340(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2, *v6;
    struct s_144db8d90_0 *v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (__builtin_expect(!!(v2 == NULL || *(uint64_u *)a1 == 0), 1)) {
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
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    }
    v6 = (void *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)a1;
    }
    if (v6 == NULL) {
        return;
    }
    sub_143e09b90(v6, ((void *)(*(uint64_u *)v1))); return;
}

void sub_143e09470(struct class_14654fd08 *a1)
{
    struct s_143e09470_32 *v1;
    uint64_t v2, v3, v6, v7, v8, v9, v11, v12;
    void *v4, *v14;
    struct s_141cc36e0_0 *v5;
    uint32_t v10, v13;
    uint64_t local_20;

    if (__builtin_expect(!!(a1->f0x18_16 != 111), 1)) {
        __trap("bp");
    }
    v1 = (struct s_143e09470_32 *)a1->f0x148_64;
    v1->f0x0_64 = (uint64_t)a1;
    v1->f0xc_32 = 0;
    v1->f0x14_32 = a1->f0x2c_32;
    v1->f0x10_32 = 0;
    if (a1->f0x144_32 >= 2) {
        v2 = 0;
        v3 = 1;
        do {
            v4 = *(ptr_u *)&g_146c32280;
            v5 = (struct s_141cc36e0_0 *)VCALL(v4, 3)(v4, *(uint32_u *)(a1->f0x148_64 + v2 + 32));
            *(ptr_u *)(a1->f0x148_64 + v2 + 24) = v5;
            sub_141cc36e0(v5);
            v3 = v3 + 1;
            v2 = v2 + 24;
        } while (v3 < a1->f0x144_32);
    }
    v6 = a1->f0x170_64;
    if (v6 != 0) {
        a1->f0x178_64 = sub_143e095d0(v6);
    }
    if (a1->f0x2c_32 != 0) {
        v7 = 0;
        v8 = 0;
        do {
            sub_1455c6b50(((struct s_1455c6b50_0 *)(a1->f0x30_64 + v7)), a1->f0x178_64);
            v8 = v8 + 1;
            v7 = v7 + 136;
        } while (v8 < a1->f0x2c_32);
    }
    v9 = a1->f0x160_64;
    v10 = (uint32_t)v9 & 7;
    if (v10 == 4) {
        v11 = (a1->f0x178_64 << 52) | (v9 & 0xfffffffffffff);
        a1->f0x160_64 = v11;
    } else if (v10 == 6) {
        sub_140070a30(&local_20, ((void *)(a1->f0x16c_32 + a1->f0xf0_64)), v9 >> 3, 1);
        v12 = local_20;
        a1->f0x160_64 = v12;
    }
    v13 = a1->f0x128_32;
    if (v13 != 0) {
        v14 = (void *)sub_144d9c140(a1->f0x12c_32, v13);
        a1->f0x158_64 = (uint64_t)v14;
        memset(v14, 0, a1->f0x128_32);
    }
    sub_143e09610(a1); return;
}

uint64_t sub_143e095d0(uint64_t a1)
{
    uint64_t v1, v3, v5;
    void *v2, *v4;

    v1 = *(uint64_u *)&g_1498c19a0;
    if (v1 < 3) {
        __trap("bp");
    }
    v2 = *(ptr_u *)&g_1498c19b0;
    v3 = 2;
    do {
        v4 = ((char *)(v2)) + (v3 << 3);
        if (*(uint64_u *)v4 != 0) goto continue_143e095f0;
        v5 = atomic_cas64((uint64_t)v4, 0, a1);
        if (__builtin_expect(!!(-v5 == 0), 1)) {
            return v3;
        }
    continue_143e095f0:
        v3 = v3 + 1;
    } while (v1 != v3);
    __trap("bp");
}

uint64_t sub_143e09609(void)
{
    uint64_t rcx;

    return sub_143e09604(rcx, 0);
}

void sub_143e09610(struct s_143e09610_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v11, v17;
    uint64_t v6, v7, v14, v15, v18;
    uint8_t v9;
    void *v10, *v12, *v13, *v16;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c18a0)));
    v1 = *(uint32_u *)&g_1498c18c0;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c18a0))); return;
    }
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c18a0))); return;
    }
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = *(uint64_u *)&g_1498c18c8;
    v7 = ((v5 >> 16) ^ v5) & v3;
    v8 = *(uint32_u *)(v6 + v7 * 24);
    if (((v8 == v2) | (v8 == 0)) != 0) {
        v9 = v8 != 0;
    } else {
        v10 = (void *)(v6 + 24);
        do {
            v7 = ((uint32_t)(((uint64_t)v10 + v7 * 24 - v6) >> 3) * 0xaaaaaaab) & v3;
            v11 = *(uint32_u *)(v6 + v7 * 24);
            v9 = v11 != 0;
        } while (v11 != 0 && v11 != v2);
    }
    if (v9 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c18a0))); return;
    }
    v12 = (void *)(v6 + v7 * 24);
    v13 = ((char *)(v12)) + 12;
    if (*(uint32_u *)v13 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c18a0))); return;
    }
    v14 = 8;
    v15 = 0;
    do {
        v16 = (void *)(*(uint64_u *)(((char *)(v12)) + 16) + v14);
        v17 = *(uint32_u *)(((char *)(v16)) - 8);
        if (v17 == 1) {
            sub_143e09ab0(((struct s_143e09ab0_0 *)(a1)), ((struct s_143e09ab0_1 *)(v16)));
        } else if (v17 == 0) {
            v18 = *(uint32_u *)v16;
            sub_143e09750(((struct s_14024a040_38 *)((v18 << 7) + (v18 << 3) + a1->f0x30_64)), *(uint64_u *)(((char *)(v16)) + 8));
        }
        v15 = v15 + 1;
        v14 = v14 + 48;
    } while (v15 < *(uint32_u *)v13);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c18a0))); return;
}

void sub_143e09750(struct s_143e09750_0 *a1, uint64_t a2)
{
    uint128_t xmm7;
    uint128_t v1, v25, v31, v33;
    uint64_t v2, v3, v6, v9, v13, v15, v17, v21, v22, v27, v36, v38, v39, v40, v41, v42;
    uint32_t v4, v8, v12, v14, v16, v18, v19, v20, v34;
    void *v5, *v10, *v11, *v28, *v35, *v37, *v43;
    bool v7;
    v256_t v23, v24, v26, v29, v30, v32;

    v1 = v_eq32x4(xmm7, xmm7);
    v2 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (uint32_t)(v3 >> 33) ^ (uint32_t)v3;
    v5 = *(ptr_u *)&g_14aae3878;
    v6 = *(uint32_u *)&g_14aae3870;
    for (;;) {
        v7 = (uint32_t)v6 == 0;
        if (!v7) {
            v8 = v6 - 1;
            v9 = v8 & v4;
            v10 = ((char *)(v5)) + (v9 << 4);
            v11 = *(ptr_u *)v10;
            if (v11 != a1) {
                for (;;) {
                    if (v11 == NULL) break;
                    v9 = (uint32_t)(((uint64_t)v10 - (uint64_t)v5 + 16) >> 4) & v8;
                    v10 = ((char *)(v5)) + (v9 << 4);
                    v11 = *(ptr_u *)v10;
                    if (v11 == a1) goto L_b28;
                }
                v12 = *(uint32_u *)&g_14aae3874;
                if (v12 == (uint32_t)v6 * 75 / 100) goto L_b8;
                *(ptr_u *)v10 = a1;
                v13 = (uint64_t)v10 - (uint64_t)v5;
                *(uint32_u *)&g_14aae3874 = v12 + 1;
                v14 = v13 >> 4;
                if ((uint32_t)v6 == (uint32_t)(v13 >> 4)) break;
                for (;;) {
                    v15 = v14;
                    if (*(uint64_u *)(((char *)(v5)) + (v15 << 4)) != 0) break;
                    v16 = v14 + 1;
                    if ((uint32_t)v6 == v16) goto break_b35;
                    v14 = v16;
                }
                v6 = v15;
                break;
            }
        L_b28:
            if ((uint32_t)v6 == (uint32_t)v9) break;
            for (;;) {
                v17 = (uint32_t)v9;
                if (*(uint64_u *)(((char *)(v5)) + (v17 << 4)) != 0) break;
                v18 = (uint32_t)v9 + 1;
                if ((uint32_t)v6 == v18) goto break_b35;
                v9 = v18;
            }
            v6 = v17;
            break;
        }
    L_b8:
        v19 = v6 << 1;
        v20 = v19 < 33 ? 32 : v19;
        v21 = sub_144d9c140(8, (uint64_t)v20 << 4);
        *(uint64_u *)&g_14aae3878 = v21;
        *(uint32_u *)&g_14aae3870 = v20;
        v22 = ((uint64_t)v20 + 3) & 0xfffffffffffffffc;
        v23 = zext256_64((uint64_t)v20 - 1);
        v24 = v_shuffle64x4(v23, v23, 0, 0, 0, 0);
        v25 = trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000);
        v26 = xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v27 = 0;
        v28 = (void *)(v21 + 48);
        do {
            v29 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000), v25) & 1) != 0) {
                *(uint64_u *)(((char *)(v28)) - 48) = 0;
            }
            v30 = or256(v29, v256(0x3, 0x2, 0x1, 0x0));
            v31 = v_sgt64x2(trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000), v25);
            if (((uint8_t)((v_shuffle32x4(v31, v31, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v28)) - 32) = 0;
            }
            v32 = v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
            v33 = extract64_256(v32, 128);
            if (((uint8_t)((v_shuffle64x2(v33, v33, 0, 0) ^ v1) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v28)) - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v32, 128), extract128_256(v32, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                *(uint64_u *)v28 = 0;
            }
            v27 = v27 + 4;
            v28 = ((char *)(v28)) + 64;
        } while (v22 != v27);
        if (!v7) {
            v34 = v20 - 1;
            v35 = (void *)(v21 + 16);
            v36 = ((uint64_t)(uint32_t)v6 << 4) + (uint64_t)v5;
            v37 = v5;
            do {
                v38 = *(uint64_u *)v37;
                if (v38 == 0) goto continue_143e099e5;
                v39 = ((v38 >> 33) ^ v38) * 0xff51afd7ed558ccd;
                v40 = ((v39 >> 33) ^ v39) * 0xc4ceb9fe1a85ec53;
                v41 = v34 & ((uint32_t)(v40 >> 33) ^ (uint32_t)v40);
                for (;;) {
                    v42 = v41 << 4;
                    v43 = (void *)(v21 + v42);
                    if (*(uint64_u *)v43 == 0) break;
                    v41 = (uint32_t)((v42 + (uint64_t)v35 - v21) >> 4) & v34;
                }
                *(uint64_u *)v43 = v38;
                *(uint64_u *)(((char *)(v43)) + 8) = *(uint64_u *)(((char *)(v37)) + 8);
                *(uint64_u *)v37 = 0;
            continue_143e099e5:
                v37 = ((char *)(v37)) + 16;
            } while ((uint64_t)v37 != v36);
        }
        if (v5 == NULL) {
            v5 = (void *)v21;
            v6 = v20;
        } else {
            sub_144d9c130(((uint64_t)(v5)));
            v5 = *(ptr_u *)&g_14aae3878;
            v6 = *(uint32_u *)&g_14aae3870;
        }
    }
break_b35:
    *(uint64_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v6 << 4) + 8) = a2;
    a1->f0x6f_8 = a1->f0x6f_8 | 0x80;
    return;
}

void sub_143e09ab0(struct s_143e09ab0_0 *a1, struct s_143e09ab0_1 *a2)
{
    uint64_t v1;

    v1 = a1->f0xe8_64 + a2->f0x0_32;
    a2->f0x20_16 = *(uint16_u *)(v1 + 16);
    *(uint128_u *)(((char *)((void *)a2)) + 16) = *(uint128_u *)v1;
    if ((a1->f0x111_8 & 1) != 0) {
        *(uint16_u *)v1 = 0xdc55;
        *(uint8_t *)(v1 + 2) = (uint8_t)(a2->f0x8_32 * 101) ^ 0x85;
        *(uint8_t *)(v1 + 3) = (a2->f0x9_8 * 101) ^ 0x94;
        *(uint8_t *)(v1 + 4) = (a2->f0xa_8 * 101) ^ 0xa7;
        *(uint8_t *)(v1 + 5) = (a2->f0xb_8 * 101) ^ 0xb6;
        *(uint8_t *)(v1 + 6) = (uint8_t)(a2->f0xc_32 * 101) ^ 0xc1;
        *(uint8_t *)(v1 + 7) = (a2->f0xd_8 * 101) ^ 0xd0;
        *(uint8_t *)(v1 + 8) = (a2->f0xe_8 * 101) ^ 0xe3;
        *(uint8_t *)(v1 + 9) = (a2->f0xf_8 * 101) ^ 0xf2;
        *(uint8_t *)(v1 + 10) = (uint8_t)(a2->f0x4_32 * 101) ^ 0xd;
        *(uint8_t *)(v1 + 11) = (a2->f0x5_8 * 101) ^ 0x1c;
        *(uint8_t *)(v1 + 12) = (a2->f0x6_8 * 101) ^ 0x2f;
        *(uint8_t *)(v1 + 13) = (a2->f0x7_8 * 101) ^ 0x3e;
        return;
    }
    *(uint16_u *)v1 = 505;
    *(uint64_u *)(v1 + 2) = a2->f0x8_64;
    *(uint32_u *)(v1 + 10) = a2->f0x4_32;
    return;
}

void *sub_143e09b90(void *a1, void *a2)
{
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 200);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 208);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 216);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 224);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 232);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 240);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 248);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 256);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 264);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 272);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 280);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 288);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 296);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 304);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 312);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 320);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 328);
    return a1;
}

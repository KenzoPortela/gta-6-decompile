#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/audio/audio_1408ffe40.h"
#include "americas/src/sub_story/game/scene/scene_142010fb0.h"
#include "americas/src/sub_story/game/scene/scene_142011210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145457e60.h"
#include "americas/src/sub_story/game/scene/scene_145d4f860.h"
#include "americas/src/sub_story/game/scene/scene_145d4fb60.h"
#include "americas/src/sub_story/game/scene/scene_145d4fff0.h"

void class_1463df050::vf6(struct s_1400535c0_34 *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    if (a2 == NULL) {
        return;
    }
    this->sub_140a794a0(((struct s_140057c80_38 *)(a2)), a3, a4, v1);
    VCALL(a2, 4)(a2, (uint32_t)a3); return;
}

void class_1463df420::vf4(uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)this->f0x38_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        ((struct class_1463df010 *)((struct class_1463df010 *)this))->vf4(0); return;
    }
    v2 = (void *)VCALL(v1, 4)(v1);
    ((struct class_1463df010 *)((struct class_1463df010 *)this))->vf4(0);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 4)(v2, a2); return;
    }
    return;
}

void *sub_140a79160(struct s_140a79160_0 *a1)
{
    struct class_1463e1fe0 *v1;
    struct s_140a79160_32 *v2;
    int32_t v3, v4, v5, v7;
    uint64_t v6, v9, v10, v12;
    void *v8, *v11;
    uint8_t v13;

    v1 = (struct class_1463e1fe0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463e1fe0 *)(v1))->ctor(a1);
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_1493f35a0));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct s_140a79160_32 *)sub_145d4fb60();
    }
    v3 = v2->f0x14_32;
    v4 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (__builtin_expect(!!(v3 == v2->f0x10_32), 0)) {
        v5 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v6 = sub_144d9c140(4, (uint64_t)v5 << 2);
        v7 = v2->f0x14_32;
        v8 = (void *)v2->f0x18_64;
        if (v7 != 0) {
            v9 = (uint64_t)v7 << 2;
            v10 = 0;
            do {
                v11 = (void *)(v6 + v10);
                if (v11 != NULL) {
                    *(uint32_u *)v11 = *(uint32_u *)(((char *)(v8)) + v10);
                }
                v10 = v10 + 4;
            } while (v9 != v10);
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        v2->f0x18_64 = v6;
        v2->f0x10_32 = v5;
        v12 = v2->f0x14_32;
    } else {
        v12 = v3;
        v6 = v2->f0x18_64;
    }
    v2->f0x14_32 = v12 + 1;
    if (v6 != 0) {
        *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v12 << 2)) = v4;
    }
    v2->f0x22_8 = 1;
    v13 = v2->f0x20_8;
    v2->f0x21_8 = v13;
    v2->f0x24_8 = 1;
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 11))(a1, v13)   != 0 ? (void *)v1 : NULL;
}

struct class_1463e2310 *class_1463e2240__vf4(struct class_1463e2240 *self)
{
    struct class_1463e2310 *v1;
    struct s_140a79280_32 *v2;
    uint32_t v3, v4, v5, v6, v8;
    uint64_t v7, v10, v11, v13;
    void *v9, *v12;

    v1 = (struct class_1463e2310 *)sub_144f97130(120);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e2310 *)(v1))->ctor(self);
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_14ab83eb8));
    if (v2 == NULL) {
        v2 = (struct s_140a79280_32 *)sub_145d4f860();
    }
    v3 = v2->f0x14_32;
    v4 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (__builtin_expect(!!(v3 == v2->f0x10_32), 0)) {
        v5 = v3 >> 1;
        v6 = (v3 > 1 ? v5 : 1) + v3;
        v7 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v6 << 2, (uint8_t)v5);
        v8 = v2->f0x14_32;
        v9 = (void *)v2->f0x18_64;
        if (v8 != 0) {
            v10 = (uint64_t)v8 << 2;
            v11 = 0;
            do {
                v12 = (void *)(v7 + v11);
                if (v12 != NULL) {
                    *(uint32_u *)v12 = *(uint32_u *)(((char *)(v9)) + v11);
                }
                v11 = v11 + 4;
            } while (v10 != v11);
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        v2->f0x18_64 = v7;
        v2->f0x10_32 = v6;
        v13 = v2->f0x14_32;
    } else {
        v13 = v3;
        v7 = v2->f0x18_64;
    }
    v2->f0x14_32 = v13 + 1;
    if (v7 != 0) {
        *(uint32_u *)(v7 + ((uint64_t)(uint32_t)v13 << 2)) = v4;
    }
    v2->f0x22_8 = 1;
    v2->f0x21_8 = v2->f0x20_8;
    v2->f0x24_8 = 1;
    return v1;
}

int32_t class_1463e0ca0::vf4()
{
    struct class_1463df760 *v1;
    struct s_140a793a0_32 *v2;
    uint32_t v3, v4, v5, v7;
    uint64_t v6, v9, v10, v12;
    void *v8, *v11;

    v1 = (struct class_1463df760 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463df760 *)(v1))->ctor(((struct class_1463df710 *)(this)));
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_1485681b0));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct s_140a793a0_32 *)sub_145d4fff0();
    }
    v3 = v2->f0x14_32;
    v4 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (__builtin_expect(!!(v3 == v2->f0x10_32), 0)) {
        v5 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v6 = sub_144d9c140(4, (uint64_t)v5 << 2);
        v7 = v2->f0x14_32;
        v8 = (void *)v2->f0x18_64;
        if (v7 != 0) {
            v9 = (uint64_t)v7 << 2;
            v10 = 0;
            do {
                v11 = (void *)(v6 + v10);
                if (v11 != NULL) {
                    *(uint32_u *)v11 = *(uint32_u *)(((char *)(v8)) + v10);
                }
                v10 = v10 + 4;
            } while (v9 != v10);
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        v2->f0x18_64 = v6;
        v2->f0x10_32 = v5;
        v12 = v2->f0x14_32;
    } else {
        v12 = v3;
        v6 = v2->f0x18_64;
    }
    v2->f0x14_32 = v12 + 1;
    if (v6 != 0) {
        *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v12 << 2)) = v4;
    }
    v2->f0x22_8 = 1;
    v2->f0x21_8 = v2->f0x20_8;
    v2->f0x24_8 = 1;
    return 0;
}

void class_1463df050::sub_140a794a0(struct s_140057c80_38 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    struct s_140a794a0_32 *v3;
    struct s_140a79550_0 *v4;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = a5;
    v2 = ((char *)((void *)this)) + 120;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = (struct s_140a794a0_32 *)sub_144f97130(16);
    if (v3 != NULL) {
        v3->f0x0_64 = (uint64_t)a2;
        v3->f0x8_32 = 0;
        v3->f0xc_8 = a3;
        v3->f0xd_8 = a4;
    }
    if (v1 == 0) {
        v4 = ((struct s_140a79550_0 *)(((char *)((void *)this)) + 64));
    } else {
        v4 = ((struct s_140a79550_0 *)(((char *)((void *)this)) + 80));
    }
    local_54 = a2->f0x1c_32;
    sub_140a79550(v4, ((struct s_140a79550_1 *)(local_50)), &local_54);
    *(ptr_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 4) + 8) = v3;
    sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
}

void sub_140a79550(struct s_140a79550_0 *a1, struct s_140a79550_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v23, v31;
    uint32_t v2, v5, v6, v9, v10, v11, v13, v14, v15, v16, v17, v18, v41, v43;
    struct s_140a79550_32 *v3, *v19, *v40, *v42;
    bool v4;
    uint64_t v7, v20, v25, v29, v30, v33, v35, v36, v39, v44;
    void *v8, *v26, *v46;
    uint8_t v12;
    v256_t v21, v22, v24, v27, v28, v32, v34, v37, v38;
    struct s_140a79550_33 *v45;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_140a79550_32 *)a1->f0x8_64;
        v4 = v2 == 0;
        if (__builtin_expect(!!(!v4), 1)) {
            v5 = *(uint32_u *)a3;
            v6 = v2 - 1;
            v7 = v5 & v6;
            v8 = ((char *)((void *)v3)) + (v7 << 4);
            v9 = *(uint32_u *)v8;
            if (v9 != v5) {
                v10 = v9;
                while (v10 != 0) {
                    v7 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3 + 16) >> 4) & v6;
                    v8 = ((char *)((void *)v3)) + (v7 << 4);
                    v11 = *(uint32_u *)v8;
                    if (v11 == v5) goto L_b40;
                    v10 = v11;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) goto L_b8;
                *(uint32_u *)v8 = v5;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v12 = 1;
                v3 = (struct s_140a79550_32 *)a1->f0x8_64;
                v13 = a1->f0x0_32;
                v14 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3) >> 4);
                if (v13 == v14) {
                    v15 = v14;
                    v7 = v14;
                    break;
                }
                v7 = v14;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                        v15 = v13;
                        goto break_b44;
                    }
                    v16 = (uint32_t)v7 + 1;
                    if (v13 == v16) {
                        v15 = v13;
                        v7 = v15;
                        goto break_b44;
                    }
                    v7 = v16;
                }
            }
            for (;;) {
            L_b40:
                if (v2 == (uint32_t)v7) break;
                if (*(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                    v15 = v2;
                    v12 = 0;
                    goto break_b44;
                }
                v7 = (uint32_t)v7 + 1;
            }
            v15 = v2;
            v12 = 0;
            v7 = v15;
            break;
        }
    L_b8:
        v17 = v2 << 1;
        v18 = v17 < 33 ? 32 : v17;
        v19 = (struct s_140a79550_32 *)sub_144d9c140(8, (uint64_t)v18 << 4);
        a1->f0x8_64 = (uint64_t)v19;
        a1->f0x0_32 = v18;
        v20 = ((uint64_t)v18 + 7) & 0xfffffffffffffff8;
        v21 = zext256_64((uint64_t)v18 - 1);
        v22 = v_shuffle64x4(v21, v21, 0, 0, 0, 0);
        v23 = trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000);
        v24 = xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v25 = 0;
        v26 = ((char *)((void *)v19)) + 112;
        do {
            v27 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
            v28 = or256(v27, v256(0x3, 0x2, 0x1, 0x0));
            v29 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v30 = v_truncsats32to16x4((((uint128_t)v29 << 64) | v29) ^ v1);
            if (((uint8_t)v30 & 1) != 0) {
                *(uint32_u *)(((char *)(v26)) - 112) = 0;
            }
            if (((uint8_t)(v30 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v26)) - 96) = 0;
            }
            v31 = v_truncsats32to16x8(zext256_128(v23));
            v32 = concat256_128(v31, v_truncsats32to16x8(v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
            v33 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v33 & 1) != 0) {
                *(uint32_u *)(((char *)(v26)) - 80) = 0;
            }
            if (((uint8_t)(v33 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v26)) - 64) = 0;
            }
            v34 = or256(v27, v256(0x7, 0x6, 0x5, 0x4));
            v35 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v34) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v36 = v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v1);
            if (((uint8_t)(v36 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v26)) - 48) = 0;
            }
            if (((uint8_t)(v36 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v26)) - 32) = 0;
            }
            v37 = v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v38 = concat256_128(v_truncsats32to16x8(v37), v31);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v26)) - 16) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v37, v37, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)v26 = 0;
            }
            v25 = v25 + 8;
            v26 = ((char *)(v26)) + 128;
        } while (v20 != v25);
        if (!v4) {
            v39 = ((uint64_t)v2 << 4) + (uint64_t)v3;
            v40 = v3;
            do {
                v41 = v40->f0x0_32;
                if (v41 == 0) goto continue_b35;
                v42 = (struct s_140a79550_32 *)a1->f0x8_64;
                v43 = a1->f0x0_32 - 1;
                v44 = v43 & v41;
                v45 = ((struct s_140057970_32 *)(((char *)((void *)v42)) + (v44 << 4)));
                if (__builtin_expect(!!(v45->f0x0_32 != 0), 0)) {
                    v46 = ((char *)((void *)v42)) + 16;
                    do {
                        v44 = (uint32_t)(((v44 << 4) + (uint64_t)v46 - (uint64_t)v42) >> 4) & v43;
                        v45 = ((struct s_140057970_32 *)(((char *)((void *)v42)) + (v44 << 4)));
                    } while (v45->f0x0_32 != 0);
                }
                v45->f0x0_32 = v41;
                v45->f0x8_64 = v40->f0x8_64;
                v40->f0x0_32 = 0;
            continue_b35:
                v40 = ((struct s_140057970_32 *)(((char *)((void *)v40)) + 16));
            } while ((uint64_t)v40 != v39);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
break_b44:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v15;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v12;
    return;
}

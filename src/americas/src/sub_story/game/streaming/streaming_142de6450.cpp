#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142de6450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14136bc50.h"
#include "americas/src/sub_story/game/scene/scene_14296c5a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_142de6450(uint32_t a1, struct s_142de6990_2 *a2, void *a3)
{
    struct class_146622fc0 *v1;
    struct s_142de6450_32 *v2;
    uint32_t v3, v8;
    struct s_144ef3fe0_0 *v4;
    bool v5;
    uint8_t v6;
    uint64_t v7, v9, v10, v12, v13;
    void *v11;
    uint32_t local_54;
    uint8_t local_50[17];

    local_54 = a1;
    sub_142de65b0();
    v1 = (struct class_146622fc0 *)sub_144f97130(24);
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v1->f0x8_16 = 0;
    v1->vt = ((struct class_146622fc0_vtbl *)((void *)&g_146622fc0));
    v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v1->f0x10_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v4 = (struct s_144ef3fe0_0 *)((struct class_146622fc0 *)(v1))->vf4((uint64_t)(__noarg));
    v5 = v4 == NULL;
    if (v5) {
        v6 = 1;
    } else {
        v7 = sub_142de6770(a1, v4);
        v6 = (uint8_t)v7 ^ 1;
    }
    sub_14296ca10(((struct s_1400155c0_1 *)(local_50)), &local_54);
    v8 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v9 = v8 & 0xf;
        v11 = *(ptr_u *)local_50;
        v10 = v8 >> 4;
    } else {
        v11 = *(ptr_u *)local_50;
        v9 = v8 & 0xf;
        v10 = v8 >> 4;
        v12 = v10 * 400 + (uint64_t)v11 + v9 * 24;
        *(uint32_u *)(v12 + 16) = a1;
        *(uint128_u *)(v12 + 24) = 0;
    }
    v13 = sub_142de6840(((struct s_140003fc0_0 *)(((char *)(v11)) + v10 * 400 + v9 * 24 + 24)), v1);
    if (((v6 ^ 1) | v5) == 0) {
        sub_142de6990(v4, a1, a2);
    }
    if (__builtin_expect(!!((uint8_t)v13 == 0), 0)) {
        v1->vt->vf0(v1, 1); return;
    }
    return;
}

void sub_142de65b0(void)
{
    uint32_t v1, v3, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v7;
    uint64_t v6, v13;

    v1 = *(uint32_u *)&g_14ab76cf8;
    v2 = *(ptr_u *)&g_14ab76d00;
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
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v7 = ((char *)(v2)) + (v6 + 16);
    v8 = v3;
    do {
        if (__builtin_expect(!!((uint8_t)sub_142de6ba0(((struct s_1400095e0_32 *)(((char *)(v7)) + 8))) == 0), 1)) {
            if (v4 != v8) {
                for (;;) {
                    v9 = v4 + 1;
                    if (v9 >= v8) {
                        if (v9 == v8) break;
                        v4 = v9;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) {
                            v4 = v9;
                            goto continue_b24;
                        }
                        v4 = v9;
                    }
                }
                v4 = v8;
            } else {
                v8 = v4;
            }
        } else {
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                    v10 = v4 + 1;
                    if (v8 == v10) {
                        v4 = v8;
                        break;
                    }
                    v4 = v10;
                }
            }
            sub_142dd8870(v4);
            v2 = *(ptr_u *)&g_14ab76d00;
            v11 = *(uint32_u *)&g_14ab76cf8 << 4;
            if (__builtin_expect(!!(v4 == v11), 0)) {
                v8 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v8 = v11;
                        break;
                    }
                    v12 = v4 + 1;
                    if (v11 == v12) {
                        v8 = v11;
                        v4 = v8;
                        break;
                    }
                    v4 = v12;
                }
            }
        }
    continue_b24:
        v13 = (uint64_t)(v4 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 24;
        v7 = (void *)(v13 + 16);
    } while (v13 != (uint64_t)(*(uint32_u *)&g_14ab76cf8 & 0xfffffff) * 400 + *(uint64_u *)&g_14ab76d00);
    return;
}

void *class_146622fc0::vf4(uint64_t x1)
{
    uint32_t v1, v3, v4;
    struct s_142de6720_32 *v2;

    v1 = this->f0x10_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    return NULL;
}

uint64_t sub_142de6770(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14ab76cf8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab76d00;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 24) != a1) goto continue_142de67e4;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                return sub_142de6aa0(*(uint32_u *)(v14 + 28), ((void *)(*(uint64_u *)(v14 + 32))), a2);
            continue_142de67e4:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

int32_t sub_142de6840(struct s_142de6840_0 *a1, void *a2)
{
    uint64_t rbp;
    void *v1, *v4, *v6, *v7, *v12, *v15, *v16, *v19;
    uint32_t v2, v9, v10, v11;
    uint64_t v3, v5, v13, v14, v17, v18;
    uint8_t v8;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7)   != 0) break;
            if (__builtin_expect(!!(v5 == 8), 0)) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0x4_32;
        v4 = v1;
        v1 = (void *)a1->f0x8_64;
    }
    v8 = ((uint32_t)(~((uint64_t)v4 - (uint64_t)v1) >> 3) == 0) | ((uint64_t)v4 == (uint64_t)v1 + ((uint64_t)(uint32_t)v3 << 3));
    v9 = (rbp & 0xffffffffffffff00) | v8;
    if (__builtin_expect(!!(v8 != 1), 0)) {
        return v9;
    }
    if ((uint32_t)v3 == a1->f0x0_32) {
        v10 = ((uint32_t)v3 > 1 ? (uint32_t)v3 >> 1 : 1) + (uint32_t)v3;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
        v11 = a1->f0x4_32;
        v12 = (void *)a1->f0x8_64;
        if (v11 != 0) {
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            do {
                v15 = ((char *)(v1)) + v14;
                if (v15 != NULL) {
                    v16 = ((char *)(v12)) + v14;
                    v17 = *(uint64_u *)v16;
                    *(uint64_u *)v16 = 0;
                    *(uint64_u *)v15 = v17;
                }
                v14 = v14 + 8;
            } while (v13 != v14);
            v18 = 0;
            do {
                v19 = *(ptr_u *)(((char *)(v12)) + v18);
                if (v19 != NULL) {
                    VCALL(v19, 0)(v19, 1);
                }
                v18 = v18 + 8;
            } while (v13 != v18);
            v12 = (void *)a1->f0x8_64;
        }
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_32 = v10;
        v3 = a1->f0x4_32;
    }
    a1->f0x4_32 = v3 + 1;
    if (v1 != NULL) {
        *(ptr_u *)(((char *)(v1)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    }
    return v9;
}

void sub_142de6990(struct s_144ef3fe0_0 *a1, uint32_t a2, struct s_142de6990_2 *a3)
{
    struct class_1462b03e0 *v1;
    uint128_t v2, v3;
    uint8_t local_f8[28];
    uint8_t local_d8[188];

    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v1 != NULL) {
        *(uint128_t *)local_f8 = 0;
        *(uint32_u *)&local_f8[20] = a3->f0x0_32;
        *(uint32_u *)&local_f8[16] = a2;
        sub_1402a6520(a1, ((struct s_14007c4d0_32 *)(local_f8)), 2);
        *(uint8_t *)&local_f8[25] = a3->f0x4_8;
        *(uint8_t *)&local_f8[24] = a3->f0x5_8;
        ((struct class_146209880 *)((struct class_146209880 *)local_d8))->ctor();
        v2 = *(uint128_t *)local_f8;
        *(ptr_u *)local_d8 = (void *)&g_146383290;
        v3 = *(uint128_u *)&local_f8[12];
        *(uint128_u *)&local_d8[160] = v2;
        *(uint128_u *)&local_d8[172] = v3;
        *(uint32_u *)&local_d8[16] = 586;
        v1->vt->vf1(v1, local_d8, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    }
    return;
}

struct class_146383290 *class_146383290::vf1()
{
    struct class_146383290 *v1;
    uint128_t v2;

    v1 = (struct class_146383290 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146383290_vtbl *)((void *)&g_146383290));
        v2 = *(uint128_u *)(((char *)((void *)this)) + 172);
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        *(uint128_u *)(((char *)((void *)v1)) + 172) = v2;
        v1->f0x10_32 = 586;
    }
    return v1;
}

uint64_t sub_142de6aa0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3;
    void *v4;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)a1 << 3) - 8;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(((char *)(a2)) + v3);
            v1 = VCALL(v4, 3)(v4, a3);
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            if (v2 != v3) {
                v3 = v3 + 8;
            } else {
                break;
            }
        }
    }
    return v1;
}

int8_t sub_142de6af0(struct s_142de6af0_0 *a1, struct s_142de6af0_1 *a2)
{
    if (a1->f0x8_8 != a2->f0x8_8) {
        return 0;
    }
    return a1->f0x10_32 == a2->f0x10_32;
}

int8_t class_146622fc0::vf2()
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_142de6b10_32 *v3;

    v1 = this->f0x10_32;
    v2 = 1;
    if (v1 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v2 = v3->f0x0_64 == 0;
        }
    }
    return v2;
}

int8_t class_146622fc0::vf3(uint64_t a2)
{
    struct s_142de6b60_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    return this->f0x10_32 == ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2);
}

int8_t sub_142de6ba0(struct s_142de6ba0_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v7, v14;
    uint64_t v3, v4, v12;
    void *v5, *v6, *v8, *v9, *v10, *v11, *v13;

    if (a1->f0x4_32 == 0) {
        v1 = 1;
    } else {
        v2 = 0;
        do {
            v3 = v2;
            v4 = v3 << 3;
            v5 = *(ptr_u *)(a1->f0x8_64 + v4);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 2))(v5)   == 0) {
                v2 = v2 + 1;
            } else {
                v6 = (void *)a1->f0x8_64;
                v7 = a1->f0x4_32 - 1;
                if (v7 != v2) {
                    v8 = ((char *)(v6)) + v4;
                    v9 = *(ptr_u *)v8;
                    v10 = ((char *)(v6)) + ((uint64_t)v7 << 3);
                    v11 = *(ptr_u *)v10;
                    if (v9 == v11) {
                        v12 = v7;
                        v3 = (uint32_t)v12;
                    } else {
                        *(uint64_u *)v10 = 0;
                        *(ptr_u *)v8 = v11;
                        if (v9 == NULL) {
                            v3 = v7;
                            v12 = v7;
                        } else {
                            VCALL(v9, 0)(v9, 1, v7);
                            v12 = a1->f0x4_32 - 1;
                            v6 = (void *)a1->f0x8_64;
                            v3 = (uint32_t)v12;
                        }
                    }
                } else {
                    v12 = v7;
                }
                a1->f0x4_32 = v3;
                v13 = *(ptr_u *)(((char *)(v6)) + (v12 << 3));
                if (v13 != NULL) {
                    VCALL(v13, 0)(v13, 1, v3);
                }
            }
            v14 = a1->f0x4_32;
        } while (v2 < v14);
        v1 = v14 == 0;
    }
    return v1;
}

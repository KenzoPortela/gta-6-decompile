#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f03250.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/script/script_14021e9f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1407cb700.h"
#include "americas/src/sub_story/game/system/system_1447898e0.h"
#include "americas/src/sub_story/game/animation/animation_14478a530.h"
#include "americas/src/sub_story/game/system/system_14478a7a0.h"
#include "americas/src/sub_story/game/network/network_144d9daf0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db10.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/task/ai_144dd5810.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144e372a0.h"
#include "americas/src/sub_story/game/task/ai_144f048d0.h"

uint64_t sub_144f03250(uint64_t a1, struct class_146675ab0 *a2, uint32_t a3)
{
    uint64_t v1, v2, v7, v8, v9, v10;
    float v3;
    struct s_144f03250_33 *v4;
    uint16_t v5;
    void *v6;
    uint8_t local_e0[8];
    uint8_t local_d8[24];
    uint8_t local_80[70];

    v1 = sub_144e37510(a2);
    *(uint64_u *)local_d8 = a1;
    *(uint64_u *)&local_d8[16] = 8;
    *(uint32_u *)&local_80[24] = 0;
    *(uint16_u *)&local_80[28] = 0;
    *(uint64_u *)&local_80[32] = 0;
    *(uint32_u *)&local_80[16] = 0;
    *(uint128_u *)local_80 = 0;
    *(uint32_u *)&local_80[40] = 0xffffffff;
    *(uint64_u *)&local_80[48] = 0;
    v2 = sub_144f03b10(((struct s_144f03b10_0 *)(local_d8)), (uint8_t)v1, a3, 0, 0);
    if (*(uint8_t *)&local_80[69] != 0) {
        return v2;
    }
    for (;;) {
        sub_144f033e0(a2, local_e0, ((struct s_140088c80_2 *)(local_80)));
        if (*(uint8_t *)local_e0 != 1) {
            v2 = sub_144f041c0(((struct s_144f041c0_0 *)(local_d8)));
            if (*(uint8_t *)&local_80[69] != 0) break;
        } else {
            v3 = *(float_u *)&local_e0[4];
            if (v3 != 1.0f && *(uint8_t *)&local_80[28] == 26) {
                if (*(uint8_t *)&local_80[29] == 0) {
                    v4 = ((struct s_1401ef610_36 *)(*(ptr_u *)(*(uint64_u *)local_80 + 16)));
                    v5 = v4->f0x10_16;
                    if (v5 != 0) {
                        v6 = (void *)v4->f0x0_64;
                        v7 = (uint32_t)v5 << 5;
                        v8 = 0;
                        do {
                            v9 = (uint64_t)v6 + v8 + 16;
                            *(float_u *)v9 = v3 * *(float_u *)v9;
                            v8 = v8 + 32;
                        } while (v7 != v8);
                    }
                } else {
                    v10 = *(uint64_u *)*(uint64_u *)&local_80[8] + ((uint64_t)*(uint32_u *)&local_80[16] << 5) + 16;
                    *(float_u *)v10 = v3 * *(float_u *)v10;
                }
            }
            v2 = sub_144f034f0(((struct s_144f034f0_0 *)(local_d8)));
            if (*(uint8_t *)&local_80[69] != 0) break;
        }
    }
    return v2;
}

void sub_144f033e0(struct class_146675ab0 *a1, void *a2, struct s_140088c80_2 *a3)
{
    uint64_t v1, v2;
    uint8_t local_21;
    uint64_t local_20;

    local_21 = 0;
    v1 = (uint64_t)a1->vt->vf1__purecall;
    if (__builtin_expect(!!(v1 == (uint64_t)class_146675ad0__vf1), 0)) {
        class_146675ad0__vf1((struct class_146675ad0 *)a1, ((struct s_140088c80_1 *)(&local_20)), a3, &local_21);
    } else if (v1 != (uint64_t)class_146675af0__vf1) {
        if (__builtin_expect(!!(v1 != (uint64_t)sub_144e37630), 0)) {
            ((fn_t)v1)(a1, &local_20, a3, &local_21);
        } else {
            sub_144e37630(a1, ((struct s_1400feec0_32 *)(&local_20)), a3, ((uint64_t)(&local_21)));
        }
    } else {
        class_146675af0__vf1((struct class_146675af0 *)a1, ((struct s_1400feec0_32 *)(&local_20)), a3, ((uint64_t)(&local_21)));
    }
    v2 = a1->f0x18_64;
    if (v2 != 0 && local_21 == 0) {
        sub_144f033e0(((struct class_146675ab0 *)(v2)), a2, a3);
    } else {
        *(uint64_u *)a2 = local_20;
    }
    return;
}

struct s_140088c80_1 *class_146675ad0__vf1(struct class_146675ad0 *self, struct s_140088c80_1 *a2, struct s_140088c80_2 *a3, void *a4)
{
    sub_140088c80(self, a2, a3, a4);
    return a2;
}

struct s_144f03610_2 *class_146675af0__vf1(struct class_146675af0 *self, struct s_144f03610_2 *a2, struct s_144f036d0_1 *a3, uint64_t a4)
{
    sub_144f03610(self->f0x2c_32, ((void *)(self->f0x30_64)), a2, a3, a4);
    return a2;
}

uint64_t sub_144f034f0(struct s_144f034f0_0 *a1)
{
    void *v1;
    uint64_t v2, v4, v5, v8, v10;
    uint32_t v3, v6, v9;
    uint16_t v7;
    uint8_t v11;
    uint8_t local_88[62];

    v1 = ((char *)((void *)a1)) + 88;
    v2 = sub_144f036f0(((struct s_144f036f0_0 *)(v1)));
    if (__builtin_expect(!!(a1->f0x80_32 != -1), 1)) {
        return v2;
    }
    if (a1->f0x78_64 != 0) {
        return v2;
    }
    v3 = a1->f0x14_32;
    v4 = a1->f0x8_32 + 1;
    do {
        a1->f0x8_32 = v4;
        if ((uint32_t)v4 >= v3) {
            a1->f0x9d_8 = 1;
            return v2;
        }
        v5 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 24);
        v6 = a1->f0x90_32;
        v7 = a1->f0x94_16;
        *(uint32_u *)&local_88[24] = 0;
        *(uint16_u *)&local_88[28] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint128_t *)local_88 = 0;
        *(uint32_u *)&local_88[16] = 0;
        *(uint32_u *)&local_88[40] = 0xffffffff;
        *(uint64_u *)&local_88[48] = v5;
        *(uint32_u *)&local_88[56] = v6;
        *(uint16_u *)&local_88[60] = v7;
        ((void (*)(FD_ANYARGS))sub_144f03cd0)(local_88, (uint8_t)v7);
        *(v256_u *)v1 = *(v256_u *)local_88;
        v8 = *(uint64_u *)&local_88[32];
        a1->f0x78_64 = v8;
        v9 = *(uint32_u *)&local_88[40];
        a1->f0x80_32 = v9;
        v10 = *(uint64_u *)&local_88[54];
        v11 = v8 == 0;
        v2 = (v8 & 0xffffffffffffff00) | v11;
        a1->f0x88_64 = *(uint64_u *)&local_88[48];
        a1->f0x8e_64 = v10;
        v4 = v4 + 1;
    } while (((v9 == -1) & v11) != 0);
    return v2;
}

void sub_144f03610(uint32_t a1, void *a2, struct s_144f03610_2 *a3, struct s_144f036d0_1 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v5, v6;
    struct class_1466770e0 *v4;

    v1 = (void *)a5;
    a3->f0x0_8 = 1;
    a3->f0x4_32 = 0x3f800000;
    *(uint8_t *)v1 = 0;
    if (a1 == 0) {
        return;
    }
    v2 = (uint64_t)a1 << 3;
    v3 = 0;
    for (;;) {
        v4 = ((struct class_1466770e0 *)(*(ptr_u *)(((char *)(a2)) + v3)));
        v5 = (uint64_t)v4->vt->vf1;
        if (__builtin_expect(!!(v5 != (uint64_t)class_1466770e0__vf1), 0)) {
            if (v5 == (uint64_t)class_146677110__vf1) {
                if ((uint8_t)class_146677110__vf1((struct class_146677110 *)v4, a4, a3) == 0) goto continue_b5;
                break;
            }
            v6 = ((fn_t)v5)(v4, a4, a3);
        } else {
            v6 = class_1466770e0__vf1(v4, a4, a3);
        }
        if ((uint8_t)v6 != 0) break;
    continue_b5:
        v3 = v3 + 8;
        if (v2 == v3) {
            return;
        }
    }
    *(uint8_t *)v1 = 1;
    return;
}

int8_t class_146677110__vf1(struct class_146677110 *self, struct s_144f03fb0_1 *a2, void *a3)
{
    return ((struct class_146677110 *)(self))->sub_144f03fb0(a2, a3);
}

int8_t class_1466770e0__vf1(struct class_1466770e0 *self, struct s_144f036d0_1 *a2, void *a3)
{
    return ((struct class_1466770e0 *)(self))->sub_144f039c0(a2->f0x18_32, a2->f0x1c_8, a3);
}

uint64_t sub_144f036f0(struct s_144f036f0_0 *a1)
{
    int32_t v1, v3, v4, v6, v10, v11, v13;
    uint64_t v2, v7, v9, v14, v16, v20, v23, v25;
    struct s_144f036f0_32 *v5, *v12, *v21;
    void *v8, *v15, *v24;
    int32_t v17;
    struct s_144f036f0_33 *v18;
    uint8_t v19;
    uint16_t v22;

    v1 = a1->f0x38_32;
    if (__builtin_expect(!!(a1->f0x3c_8 != 0), 0)) {
        if (v1 != 0) {
            if (a1->f0x3d_8 != 1 || a1->f0x1c_8 != 26) {
                v2 = v1;
            } else {
                v3 = a1->f0x10_32;
                v4 = v3 + 1;
                a1->f0x10_32 = v4;
                v5 = (struct s_144f036f0_32 *)a1->f0x8_64;
                if (v5 == NULL) {
                    v2 = v4;
                } else {
                    v6 = v5->f0x10_16;
                    if (v4 >= v6) {
                        v2 = v4;
                    } else {
                        v7 = -v6;
                        v8 = (void *)(((uint64_t)v4 << 5) + v5->f0x0_64 + 24);
                        v2 = v4;
                        v9 = v3 + 2;
                        while (*(uint64_u *)v8 == 0) {
                            v2 = v2 + 1;
                            a1->f0x10_32 = v9;
                            if ((uint32_t)(v7 + v9 + 1) == 1) goto L_b13;
                            v8 = ((char *)(v8)) + 32;
                            v9 = (uint32_t)v9 + 1;
                        }
                    }
                    if ((uint32_t)v2 < v6) {
                        return v2;
                    }
                }
            }
        L_b13:
            a1->f0x28_32 = 0xffffffff;
            a1->f0x20_64 = 0;
            *(v256_u *)a1 = v256(0, 0, 0, 0);
            return v2;
        }
    } else if (v1 == 0) {
        if (a1->f0x3d_8 == 1 && a1->f0x1c_8 == 26) {
            v10 = a1->f0x10_32;
            v11 = v10 + 1;
            a1->f0x10_32 = v11;
            v12 = (struct s_144f036f0_32 *)a1->f0x8_64;
            if (v12 != NULL) {
                v13 = v12->f0x10_16;
                if (v11 >= v13) {
                    v2 = v11;
                } else {
                    v14 = -v13;
                    v15 = (void *)(((uint64_t)v11 << 5) + v12->f0x0_64 + 24);
                    v2 = v11;
                    v16 = v10 + 2;
                    while (*(uint64_u *)v15 == 0) {
                        a1->f0x10_32 = v16;
                        if ((uint32_t)(v14 + v16 + 1) == 1) goto L_b15;
                        v15 = ((char *)(v15)) + 32;
                        v2 = v2 + 1;
                        v16 = (uint32_t)v16 + 1;
                    }
                }
                if ((uint32_t)v2 < v13) {
                    return v2;
                }
            }
        }
    L_b15:
        v17 = a1->f0x28_32 + 1;
        a1->f0x28_32 = v17;
        if (v17 >= (int32_t)(*(uint32_u *)(a1->f0x20_64 + 20) & 0x7fff)) {
            a1->f0x20_64 = 0;
            a1->f0x28_32 = 0xffffffff;
        }
        sub_144f03900(a1);
    }
    v2 = (int32_t)a1->f0x28_32;
    v18 = (struct s_144f036f0_33 *)a1->f0x20_64;
    if ((~v2 | (uint64_t)v18) == 0) {
        *(v256_u *)a1 = v256(0, 0, 0, 0);
        return v2;
    }
    v20 = v18->f0x0_64 + (v2 << 5);
    v19 = a1->f0x3d_8;
    v2 = *(uint64_u *)(v20 + 24);
    if ((((uint8_t)(v2 >> 32) != 26) | (v19 ^ 1)) == 0) {
        v21 = ((struct s_1401ef610_36 *)(*(ptr_u *)(v20 + 16)));
        v22 = v21->f0x10_16;
        v23 = (uint16_t)(v22 + (uint32_t)(v22 == 0));
        v24 = (void *)(v21->f0x0_64 + 24);
        v25 = 0;
        while (*(uint64_u *)v24 == 0) {
            v25 = v25 + 1;
            if (__builtin_expect(!!(v23 == v25), 0)) {
                v25 = v23;
                break;
            }
            v24 = ((char *)(v24)) + 32;
        }
        v20 = (uint32_t)v25 >= v22 ? 0 : v20;
    } else {
        v21 = NULL;
        v25 = 0;
    }
    a1->f0x0_64 = v20;
    a1->f0x8_64 = (uint64_t)v21;
    a1->f0x10_32 = v25;
    a1->f0x18_32 = v2;
    a1->f0x1c_8 = (uint8_t)(v2 >> 32);
    a1->f0x1d_8 = v19;
    return v2;
}

void sub_144f03900(struct s_144f03900_0 *a1)
{
    uint32_t v1;
    struct s_144f03900_32 *v2;
    int32_t v3, v9;
    struct s_144f03900_33 *v4;
    uint16_t v5;
    uint64_t v6, v8;
    void *v7;

    v1 = a1->f0x28_32;
    v2 = (struct s_144f03900_32 *)a1->f0x20_64;
    if (((v1 == -1) & (v2 == NULL)) != 0) {
        return;
    }
    v3 = v1;
    do {
        v4 = ((struct s_1401ef610_36 *)(*(ptr_u *)(v2->f0x0_64 + ((int64_t)v3 << 5) + 16)));
        if (v4 == NULL) {
            return;
        }
        v5 = v4->f0x10_16;
        v6 = (uint16_t)(v5 + (uint32_t)(v5 == 0));
        v7 = (void *)(v4->f0x0_64 + 24);
        v8 = 0;
        while (*(uint64_u *)v7 == 0) {
            v8 = v8 + 1;
            if (__builtin_expect(!!(v6 == v8), 0)) {
                v8 = v6;
                break;
            }
            v7 = ((char *)(v7)) + 32;
        }
        if ((uint32_t)v8 < v5) {
            return;
        }
        v9 = v3 + 1;
        a1->f0x28_32 = v9;
        if (__builtin_expect(!!(v9 >= (int32_t)(v2->f0x14_32 & 0x7fff)), 0)) {
            a1->f0x20_64 = 0;
            a1->f0x28_32 = 0xffffffff;
            v3 = 0xffffffff;
            v2 = NULL;
        } else {
            v3 = v9;
        }
    } while (((v2 != NULL) | (v3 != -1)) != 0);
    return;
}

int8_t class_1466770e0::sub_144f039c0(uint64_t a2, uint8_t a3, void *a4)
{
    uint32_t v1, v2, v4, v6, v10, v14, v17, v19, v23;
    uint64_t v3, v5, v11, v12, v16, v18, v25;
    uint8_t v7, v8, v15, v20, v21, v24;
    void *v9, *v22;
    uint128_t v13;
    uint8_t local_20[8];

    v1 = this->f0x20_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (this->f0x24_32 != 0) {
            v2 = this->f0x10_32;
            if (__builtin_expect(!!((((uint32_t)a2 == 0) | (v2 == 0)) != 0), 0)) {
                return 0;
            }
            v3 = this->f0x18_64;
            v4 = v2 - 1;
            v5 = v4 & (uint32_t)a2;
            v6 = *(uint32_u *)(v3 + (v5 << 2));
            v7 = v6 != 0;
            v8 = v7;
            if (__builtin_expect(!!(((v6 != (uint32_t)a2) & v7) == 1), 1)) {
                v9 = (void *)(v3 + 4);
                do {
                    v5 = (uint32_t)(((uint64_t)v9 + (v5 << 2) - v3) >> 2) & v4;
                    v10 = *(uint32_u *)(v3 + (v5 << 2));
                    v8 = v10 != 0;
                } while (v10 != 0 && v10 != (uint32_t)a2);
            }
            if (v8 == 0) {
                return 0;
            }
        }
        v11 = (uint64_t)local_20;
        v12 = (a2 & 0xffffffffffffff00) | this->f0xc_8;
        v13 = this->f0x8_32;
    } else {
        if (__builtin_expect(!!(v1 != a3), 1)) {
            return 0;
        }
        if (__builtin_expect(!!(this->f0x24_32 != 0), 0)) {
            v14 = this->f0x10_32;
            if (__builtin_expect(!!(v14 == 0), 1)) {
                v15 = 1;
            } else {
                v15 = (uint32_t)a2 == 0;
            }
            if (v15 != 0) {
                return 0;
            }
            v16 = this->f0x18_64;
            v17 = v14 - 1;
            v18 = v17 & (uint32_t)a2;
            v19 = *(uint32_u *)(v16 + (v18 << 2));
            v20 = v19 != 0;
            v21 = v20;
            if (((v19 != (uint32_t)a2) & v20) == 1) {
                v22 = (void *)(v16 + 4);
                for (;;) {
                    v18 = (uint32_t)(((uint64_t)v22 + (v18 << 2) - v16) >> 2) & v17;
                    v23 = *(uint32_u *)(v16 + (v18 << 2));
                    v24 = v23 != 0;
                    v21 = v24;
                    if ((v24 & (v23 != (uint32_t)a2)) == 0) break;
                }
            }
            if (v21 == 0) {
                return 0;
            }
        }
        v11 = (uint64_t)local_20;
        v12 = (a2 & 0xffffffffffffff00) | this->f0xc_8;
        v13 = this->f0x8_32;
    }
    sub_144e37860(v13, v12, ((struct s_1400feec0_32 *)(v11)));
    v25 = *(uint64_u *)v11;
    *(uint64_u *)a4 = v25;
    return 1;
}

uint64_t sub_144f03b10(struct s_144f03b10_0 *a1, uint8_t a2, int32_t a3, uint8_t a4, uint32_t a5)
{
    uint64_t v1, v4, v8, v11, v15, v16, v18;
    struct s_144f03b10_33 *v2;
    int8_t v3;
    uint32_t v5, v7, v9, v10, v12, v17;
    int64_t v6;
    void *v13, *v14;
    uint8_t v19;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[62];

    a1->f0x9d_8 = 0;
    v1 = a1->f0x0_64 + 16;
    v2 = ((struct s_14000b8b0_2 *)(*(ptr_u *)v1));
    v3 = v2->f0x80_8;
    if (__builtin_expect(!!(a3 > -1), 0)) {
        if (v3 > a3) {
            v4 = *(uint64_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)a3 << 3) + 64);
            if (v4 != 0) {
                v5 = a1->f0x14_32;
                a1->f0x14_32 = v5 + 1;
                *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v5 << 3) + 24) = v4;
            }
        }
    } else if (v3 >= 1) {
        v6 = 0;
        v7 = a1->f0x14_32;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v2)) + (v6 << 3) + 64);
            if (v8 != 0) {
                v9 = v7 + 1;
                a1->f0x14_32 = v9;
                *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v7 << 3) + 24) = v8;
                v2 = ((struct s_14000b8b0_2 *)(*(ptr_u *)v1));
                v7 = v9;
            }
            v6 = v6 + 1;
        } while (v6 < (int8_t)v2->f0x80_8);
    }
    v10 = a1->f0x14_32;
    local_a8 = v10;
    if (v10 == 0) {
        v11 = v10;
    } else {
        v12 = a5;
        v13 = ((char *)((void *)a1)) + 88;
        v14 = ((char *)((void *)a1)) + 136;
        a1->f0x8_32 = 0;
        v11 = 0;
        do {
            local_a0 = v11;
            v15 = *(uint64_u *)(((char *)((void *)a1)) + (v11 << 3) + 24);
            *(uint32_u *)&local_98[24] = 0;
            *(uint16_u *)&local_98[28] = 0;
            *(uint64_u *)&local_98[32] = 0;
            *(uint128_t *)local_98 = 0;
            *(uint32_u *)&local_98[16] = 0;
            *(uint32_u *)&local_98[40] = 0xffffffff;
            *(uint64_u *)&local_98[48] = v15;
            *(uint32_u *)&local_98[56] = v12;
            *(uint8_t *)&local_98[60] = a4;
            *(uint8_t *)&local_98[61] = a2;
            sub_144f03cd0(((struct s_144f036f0_0 *)(local_98)));
            *(v256_u *)v13 = *(v256_u *)local_98;
            v16 = *(uint64_u *)&local_98[32];
            a1->f0x78_64 = v16;
            v17 = *(uint32_u *)&local_98[40];
            a1->f0x80_32 = v17;
            v18 = *(uint64_u *)&local_98[48];
            v19 = (v16 == 0) & (v17 == -1);
            a1->f0x8e_64 = *(uint64_u *)&local_98[54];
            *(uint64_u *)v14 = v18;
            if (v19 != 1) {
                return (v16 & 0xffffffffffffff00) | v19;
            }
            v11 = local_a0 + 1;
            a1->f0x8_32 = v11;
        } while (local_a8 != v11);
    }
    a1->f0x9d_8 = 1;
    return v11;
}

void sub_144f03cd0(struct s_144f03cd0_0 *a1)
{
    uint8_t v1, v32;
    uint32_t v2, v5;
    struct s_144f03cd0_32 *v3, *v13, *v28, *v31;
    uint64_t v4, v7, v8, v10, v12, v14, v17, v18, v20, v22, v25, v27, v30, v33, v34, v37, v39;
    struct s_144f03cd0_33 *v6, *v9, *v16, *v19;
    void *v11, *v21, *v26, *v38;
    int32_t v15;
    struct s_144f03cd0_35 *v23;
    uint16_t v24, v36;
    bool v29;
    struct s_144f03cd0_34 *v35;

    v1 = a1->f0x3c_8;
    v2 = a1->f0x38_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (__builtin_expect(!!(v1 != 26), 0)) {
            if (v2 != 0) {
                v3 = (struct s_144f03cd0_32 *)a1->f0x30_64;
                v4 = (uint64_t)v3->f0x14_32 & 0x7fff;
                if (v4 == 0) {
                    v3 = NULL;
                    v5 = 0xffffffff;
                } else if ((v3->f0x8_64 >> ((uint64_t)v1 & 0x3f)) & 1) {
                    if ((v3->f0x10_32 >> (v2 & 0x1f)) & 1) {
                        v6 = (struct s_144f03cd0_33 *)v3->f0x0_64;
                        v7 = ((uint64_t)v1 << 32) | v2;
                        v8 = v4;
                        v9 = v6;
                        do {
                            v10 = v8 >> 1;
                            v11 = ((char *)((void *)v9)) + (v10 << 5);
                            v12 = *(uint64_u *)(((char *)(v11)) + 24);
                            v8 = v12 >= v7 ? v10 : ~v10 + v8;
                            v9 = (struct s_144f03cd0_33 *)(v12 < v7 ? (uint64_t)v11 + 32 : (uint64_t)v9);
                        } while ((int64_t)v8 > 0);
                        if ((uint64_t)v9 == ((uint32_t)v4 << 5) + (uint64_t)v6) {
                            v3 = NULL;
                            v5 = 0xffffffff;
                        } else if (v9->f0x18_64 != v7) {
                            v3 = NULL;
                            v5 = 0xffffffff;
                        } else {
                            v5 = (uint32_t)(((uint64_t)v9 - (uint64_t)v6) >> 5);
                        }
                    } else {
                        v3 = NULL;
                        v5 = 0xffffffff;
                    }
                } else {
                    v3 = NULL;
                    v5 = 0xffffffff;
                }
                a1->f0x20_64 = (uint64_t)v3;
                a1->f0x28_32 = v5;
            }
        } else if (v2 != 0) {
            v13 = (struct s_144f03cd0_32 *)a1->f0x30_64;
            v14 = (uint64_t)v13->f0x14_32 & 0x7fff;
            if (v14 == 0) {
                v15 = 0xffffffff;
                v13 = NULL;
            } else if ((v13->f0xb_8 & 4) == 0) {
                v15 = 0xffffffff;
                v13 = NULL;
            } else if ((v13->f0x10_32 >> (v2 & 0x1f)) & 1) {
                v17 = (uint64_t)v2 | 0x1a00000000;
                v16 = (struct s_144f03cd0_33 *)v13->f0x0_64;
                v18 = v14;
                v19 = v16;
                do {
                    v20 = v18 >> 1;
                    v21 = ((char *)((void *)v19)) + (v20 << 5);
                    v22 = *(uint64_u *)(((char *)(v21)) + 24);
                    v18 = v22 >= v17 ? v20 : ~v20 + v18;
                    v19 = (struct s_144f03cd0_33 *)(v22 < v17 ? (uint64_t)v21 + 32 : (uint64_t)v19);
                } while ((int64_t)v18 > 0);
                if ((uint64_t)v19 == ((uint32_t)v14 << 5) + (uint64_t)v16) {
                    v15 = 0xffffffff;
                    v13 = NULL;
                } else if (v19->f0x18_64 != v17) {
                    v15 = 0xffffffff;
                    v13 = NULL;
                } else {
                    v15 = (uint32_t)(((uint64_t)v19 - (uint64_t)v16) >> 5);
                }
            } else {
                v15 = 0xffffffff;
                v13 = NULL;
            }
            a1->f0x20_64 = (uint64_t)v13;
            a1->f0x28_32 = v15;
            if (__builtin_expect(!!(((v15 == -1) & (v13 == NULL)) == 0), 0)) {
                v23 = ((struct s_1401ef610_36 *)(*(ptr_u *)(v13->f0x0_64 + ((int64_t)v15 << 5) + 16)));
                v24 = v23->f0x10_16;
                v25 = (uint16_t)(v24 + (uint32_t)(v24 == 0));
                v26 = (void *)(v23->f0x0_64 + 24);
                v27 = 0;
                while (*(uint64_u *)v26 == 0) {
                    v27 = v27 + 1;
                    if (v25 == v27) {
                        v27 = v25;
                        break;
                    }
                    v26 = ((char *)(v26)) + 32;
                }
                if ((uint32_t)v27 >= v24) {
                    a1->f0x20_64 = 0;
                    a1->f0x28_32 = 0xffffffff;
                }
            }
        }
    } else if (v2 == 0) {
        v28 = (struct s_144f03cd0_32 *)a1->f0x30_64;
        v29 = ((uint32_t)v28->f0x14_16 & 0x7fff) == 0;
        if (__builtin_expect(!!(v29), 0)) {
            v28 = NULL;
        }
        a1->f0x20_64 = (uint64_t)v28;
        a1->f0x28_32 = -(int32_t)v29;
        sub_144f03900(a1);
    }
    v30 = (int32_t)a1->f0x28_32;
    v31 = (struct s_144f03cd0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!((~v30 | (uint64_t)v31) == 0), 1)) {
        return;
    }
    v33 = v31->f0x0_64 + (v30 << 5);
    v32 = a1->f0x3d_8;
    v34 = *(uint64_u *)(v33 + 24);
    if (__builtin_expect(!!((((uint8_t)(v34 >> 32) != 26) | (v32 ^ 1)) == 0), 1)) {
        v35 = ((struct s_1401ef610_36 *)(*(ptr_u *)(v33 + 16)));
        v36 = v35->f0x10_16;
        v37 = (uint16_t)(v36 + (uint32_t)(v36 == 0));
        v38 = (void *)(v35->f0x0_64 + 24);
        v39 = 0;
        while (*(uint64_u *)v38 == 0) {
            v39 = v39 + 1;
            if (v37 == v39) {
                v39 = v37;
                break;
            }
            v38 = ((char *)(v38)) + 32;
        }
        v33 = (uint32_t)v39 >= v36 ? 0 : v33;
    } else {
        v35 = NULL;
        v39 = 0;
    }
    a1->f0x0_64 = v33;
    a1->f0x8_64 = (uint64_t)v35;
    a1->f0x10_32 = v39;
    a1->f0x18_32 = v34;
    a1->f0x1c_8 = (uint8_t)(v34 >> 32);
    a1->f0x1d_8 = v32;
    return;
}

int8_t class_146677110::sub_144f03fb0(struct s_140088c80_2 *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    struct s_144d9db10_0 *v2;
    struct s_144f03fb0_33 *v3;
    uint64_t v4, v8, v9, v16, v17, v18, v20, v22, v25;
    uint32_t v5, v10, v11, v14, v19, v21, v23, v24;
    void *v6, *v7, *v15;
    struct s_140088f00_0 *v12;
    struct s_144f03fb0_32 *v13;
    uint64_t local_48;
    uint64_t local_40;

    if (__builtin_expect(!!(a2->f0x1c_8 != 26), 0)) {
        return 0;
    }
    if (a2->f0x18_32 != this->f0x20_32) {
        return 0;
    }
    v1 = (struct s_144d9e2f0_0 *)sub_144f041a0(*(uint64_u *)a2->f0x8_64, a2->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_144debac0(&local_40, ((void *)(sub_144d9e2f0(v1, this->f0x24_32))));
    v2 = (struct s_144d9db10_0 *)local_40;
    if (__builtin_expect(!!((uint8_t)sub_144d9db10(v2) != 0), 0)) {
        v3 = (struct s_144f03fb0_33 *)sub_144d9daf0(v2);
        v4 = v3->f0x18_64;
        v5 = this->f0x10_32;
        v6 = (void *)this->f0x18_64;
        v7 = (void *)(v4 != 1 ? v4 + (uint64_t)v3 + 24 : 0);
        if (v5 == 0) {
            v8 = 0;
        } else {
            v8 = 0;
            while (*(uint32_u *)(((char *)(v6)) + (v8 << 2)) == 0) {
                v8 = v8 + 1;
                if (v5 == v8) goto L_144f04024;
            }
        }
        if ((uint32_t)v8 != v5) {
            v9 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v8 << 2));
            for (;;) {
                if (sub_144d9e2f0(((struct s_1400525e0_35 *)(v7)), v9) != 0) goto L_b33;
                for (;;) {
                    v10 = (uint32_t)v8 + 1;
                    if (v10 >= v5) {
                        if (v5 == v10) goto L_144f04024;
                        v8 = v10;
                    } else {
                        v11 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v10 << 2));
                        if (v11 != 0) break;
                        v8 = v10;
                    }
                }
                v9 = v11;
                v8 = v10;
            }
        }
    }
L_144f04024:
    sub_140092750(&local_40, sub_144d9e2f0(v1, this->f0x24_32));
    v12 = (struct s_140088f00_0 *)local_40;
    if ((uint8_t)sub_140088f00(v12) == 0) {
        return 0;
    }
    v13 = (struct s_144f03fb0_32 *)sub_140088ee0(v12);
    v14 = this->f0x10_32;
    v15 = (void *)this->f0x18_64;
    if (v14 == 0) {
        v16 = 0;
    } else {
        v16 = 0;
        while (*(uint32_u *)(((char *)(v15)) + (v16 << 2)) == 0) {
            v16 = v16 + 1;
            if (v14 == v16) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!((uint32_t)v16 == v14), 0)) {
        return 0;
    }
    v17 = v13->f0x18_64;
    v18 = v17 != 1 ? v17 + (uint64_t)v13 + 24 : 0;
    v19 = v13->f0x14_32 & 0x7fffffff;
    v20 = (uint64_t)v19 << 2;
    v21 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v16 << 2));
    for (;;) {
        if (v19 != 0) {
            v22 = 0;
            for (;;) {
                if (*(uint32_u *)(v18 + v22) == v21) goto L_b33;
                v22 = v22 + 4;
                if (v20 == v22) break;
            }
        }
        for (;;) {
            v23 = (uint32_t)v16 + 1;
            if (v23 >= v14) {
                if (v14 == v23) {
                    return 0;
                }
                v16 = v23;
            } else {
                v24 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v23 << 2));
                if (v24 != 0) break;
                v16 = v23;
            }
        }
        v21 = v24;
        v16 = v23;
    }
L_b33:
    sub_144e37860(this->f0x8_32, this->f0xc_8, ((struct s_1400feec0_32 *)(&local_48)));
    v25 = local_48;
    *(uint64_u *)a3 = v25;
    return 1;
}

void *sub_144f041a0(uint64_t a1, uint32_t a2)
{
    return *(ptr_u *)(((char *)(sub_144f048d0(((void *)(a1)), a2))) + 24);
}

uint64_t sub_144f041c0(struct s_144f041c0_0 *a1)
{
    uint32_t v1, v4, v14, v15, v18, v20, v21, v27, v29, v31, v41, v45, v47, v48, v61, v64, v66;
    struct s_144f041c0_32 *v2, *v25;
    int32_t v3, v5, v26, v28, v42, v52;
    uint64_t v6, v7, v9, v16, v22, v24, v30, v32, v33, v34, v36, v49, v51, v55, v58, v60, v62, v63, v67;
    int64_t v8, v35;
    void *v10, *v11, *v12, *v13, *v19, *v23, *v37, *v38, *v39, *v40, *v46, *v50, *v59;
    struct s_144f041c0_34 *v17, *v44, *v56;
    bool v43;
    struct s_144f041c0_33 *v53;
    uint8_t v54;
    uint16_t v57, v65;
    uint8_t local_88[62];

    v1 = a1->f0x90_32;
    if (__builtin_expect(!!(a1->f0x94_8 != 0), 0)) {
        if (v1 == 0) goto L_b13;
        if (__builtin_expect(!!(a1->f0x95_8 != 1 || a1->f0x74_8 != 26), 0)) {
            v2 = (struct s_144f041c0_32 *)a1->f0x88_64;
            v3 = a1->f0x80_32;
            v4 = v2->f0x14_32;
            v5 = (v4 & 0x7fff) - 1;
            if (__builtin_expect(!!(v3 != v5), 0)) {
                if (v3 >= v5) {
                    v6 = v4;
                } else {
                    v7 = ((int64_t)v3 << 5) + 56;
                    v8 = v3;
                    do {
                        v9 = v2->f0x0_64 + v7;
                        *(uint128_t *)(v9 - 56) = *(uint128_t *)(v9 - 24);
                        v10 = (void *)(v9 - 40);
                        v11 = *(ptr_u *)v10;
                        v12 = (void *)(v9 - 8);
                        v13 = *(ptr_u *)v12;
                        if (v11 != v13) {
                            *(uint64_u *)v12 = 0;
                            *(ptr_u *)v10 = v13;
                            sub_144dd5ae0(v11);
                        }
                        v8 = v8 + 1;
                        *(uint64_u *)(v9 - 32) = *(uint64_u *)v9;
                        v14 = v2->f0x14_32;
                        v7 = v7 + 32;
                    } while (v8 < (int64_t)((uint64_t)(v14 & 0x7fff) - 1));
                    v6 = v14;
                }
            } else {
                sub_144dd5ae0(((void *)(*(uint64_u *)(v2->f0x0_64 + ((int64_t)v3 << 5) + 16))));
                v6 = v2->f0x14_32;
            }
            v15 = ((uint32_t)v6 & 0xffff8000) | ((uint32_t)(v6 - 1) & 0x7fff);
            v2->f0x14_32 = v15;
            v16 = v15;
        } else {
            v17 = (struct s_144f041c0_34 *)a1->f0x60_64;
            v18 = a1->f0x68_32;
            v19 = (void *)v17->f0x0_64;
            *(uint64_u *)(((char *)(v19)) + ((uint64_t)v18 << 5) + 24) = 0;
            v20 = v18 + 1;
            a1->f0x68_32 = v20;
            v21 = v17->f0x10_16;
            if (v20 >= v21) {
                v16 = v20;
            } else {
                v22 = -v21;
                v23 = ((char *)(v19)) + ((uint64_t)v20 << 5) + 24;
                v16 = v20;
                v24 = v18 + 2;
                while (*(uint64_u *)v23 == 0) {
                    v16 = v16 + 1;
                    a1->f0x68_32 = v24;
                    if ((uint32_t)(v22 + v24 + 1) == 1) goto L_b51;
                    v23 = ((char *)(v23)) + 32;
                    v24 = (uint32_t)v24 + 1;
                }
            }
            if ((uint32_t)v16 < v21) goto L_b23;
        }
    L_b51:
        a1->f0x78_64 = 0;
        a1->f0x80_32 = 0xffffffff;
        goto L_b52;
    }
    if (v1 == 0) {
        if (__builtin_expect(!!(a1->f0x95_8 != 1 || a1->f0x74_8 != 26), 1)) {
            v25 = (struct s_144f041c0_32 *)a1->f0x88_64;
            v26 = a1->f0x80_32;
            v27 = v25->f0x14_32;
            v28 = (v27 & 0x7fff) - 1;
            if (v26 == v28) {
                sub_144dd5ae0(((void *)(*(uint64_u *)(v25->f0x0_64 + ((int64_t)v26 << 5) + 16))));
                v29 = v25->f0x14_32;
                v25->f0x14_32 = (v29 & 0xffff8000) | ((v29 - 1) & 0x7fff);
                v30 = 0;
                v31 = 0xffffffff;
            } else {
                v32 = a1->f0x78_64;
                if (v26 >= v28) {
                    v33 = v27;
                } else {
                    v34 = ((int64_t)v26 << 5) + 56;
                    v35 = v26;
                    do {
                        v36 = v25->f0x0_64 + v34;
                        *(uint128_t *)(v36 - 56) = *(uint128_t *)(v36 - 24);
                        v37 = (void *)(v36 - 40);
                        v38 = *(ptr_u *)v37;
                        v39 = (void *)(v36 - 8);
                        v40 = *(ptr_u *)v39;
                        if (v38 != v40) {
                            *(uint64_u *)v39 = 0;
                            *(ptr_u *)v37 = v40;
                            sub_144dd5ae0(v38);
                        }
                        v35 = v35 + 1;
                        *(uint64_u *)(v36 - 32) = *(uint64_u *)v36;
                        v41 = v25->f0x14_32;
                        v34 = v34 + 32;
                    } while (v35 < (int64_t)((uint64_t)(v41 & 0x7fff) - 1));
                    v33 = v41;
                }
                v42 = (uint32_t)(v33 - 1) & 0x7fff;
                v25->f0x14_32 = ((uint32_t)v33 & 0xffff8000) | v42;
                v43 = v26 < v42;
                v30 = v43 ? v32 : 0;
                v31 = v43 ? v26 : -1;
            }
            a1->f0x78_64 = v30;
            a1->f0x80_32 = v31;
        } else {
            v44 = (struct s_144f041c0_34 *)a1->f0x60_64;
            v45 = a1->f0x68_32;
            v46 = (void *)v44->f0x0_64;
            *(uint64_u *)(((char *)(v46)) + ((uint64_t)v45 << 5) + 24) = 0;
            v47 = v45 + 1;
            a1->f0x68_32 = v47;
            v48 = v44->f0x10_16;
            if (__builtin_expect(!!(v47 >= v48), 1)) {
                v16 = v47;
            } else {
                v49 = -v48;
                v50 = ((char *)(v46)) + ((uint64_t)v47 << 5) + 24;
                v16 = v47;
                v51 = v45 + 2;
                while (*(uint64_u *)v50 == 0) {
                    a1->f0x68_32 = v51;
                    if ((uint32_t)(v49 + v51 + 1) == 1) goto L_b33;
                    v50 = ((char *)(v50)) + 32;
                    v16 = v16 + 1;
                    v51 = (uint32_t)v51 + 1;
                }
            }
            if ((uint32_t)v16 < v48) goto L_b23;
        L_b33:
            v52 = a1->f0x80_32 + 1;
            a1->f0x80_32 = v52;
            if (v52 >= (int32_t)(*(uint32_u *)(a1->f0x78_64 + 20) & 0x7fff)) {
                a1->f0x78_64 = 0;
                a1->f0x80_32 = 0xffffffff;
            }
        }
        sub_144f03900(((struct s_144f036f0_0 *)(((char *)((void *)a1)) + 88)));
        goto L_b13;
    L_b23:
        if (a1->f0x80_32 == -1) goto L_b24;
        return v16;
    }
L_b13:
    v16 = (int32_t)a1->f0x80_32;
    v53 = (struct s_144f041c0_33 *)a1->f0x78_64;
    if (__builtin_expect(!!((~v16 | (uint64_t)v53) != 0), 1)) {
        v54 = a1->f0x95_8;
        v55 = v53->f0x0_64 + (v16 << 5);
        v16 = *(uint64_u *)(v55 + 24);
        if ((((uint8_t)(v16 >> 32) != 26) | (v54 ^ 1)) == 0) {
            v56 = ((struct s_1401ef610_36 *)(*(ptr_u *)(v55 + 16)));
            v57 = v56->f0x10_16;
            v58 = (uint16_t)(v57 + (uint32_t)(v57 == 0));
            v59 = (void *)(v56->f0x0_64 + 24);
            v60 = 0;
            while (*(uint64_u *)v59 == 0) {
                v60 = v60 + 1;
                if (v58 == v60) {
                    v60 = v58;
                    break;
                }
                v59 = ((char *)(v59)) + 32;
            }
            v55 = (uint32_t)v60 >= v57 ? 0 : v55;
        } else {
            v56 = NULL;
            v60 = 0;
        }
        a1->f0x58_64 = v55;
        a1->f0x60_64 = (uint64_t)v56;
        a1->f0x68_32 = v60;
        a1->f0x70_32 = v16;
        a1->f0x74_8 = (uint8_t)(v16 >> 32);
        a1->f0x75_8 = v54;
        if (a1->f0x80_32 == -1) goto L_b24;
        return v16;
    }
L_b52:
    *(v256_u *)&a1->f0x58_64 = v256(0, 0, 0, 0);
    if (a1->f0x80_32 != -1) {
        return v16;
    }
L_b24:
    if (__builtin_expect(!!(a1->f0x78_64 != 0), 1)) {
        return v16;
    }
    v61 = a1->f0x14_32;
    v62 = a1->f0x8_32 + 1;
    do {
        a1->f0x8_32 = v62;
        if ((uint32_t)v62 >= v61) {
            a1->f0x9d_8 = 1;
            return v16;
        }
        v63 = *(uint64_u *)(((char *)((void *)a1)) + (v62 << 3) + 24);
        v64 = a1->f0x90_32;
        v65 = a1->f0x94_16;
        *(uint32_u *)&local_88[24] = 0;
        *(uint16_u *)&local_88[28] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint128_t *)local_88 = 0;
        *(uint32_u *)&local_88[16] = 0;
        *(uint32_u *)&local_88[40] = 0xffffffff;
        *(uint64_u *)&local_88[48] = v63;
        *(uint32_u *)&local_88[56] = v64;
        *(uint16_u *)&local_88[60] = v65;
        ((void (*)(FD_ANYARGS))sub_144f03cd0)(local_88, (uint8_t)v65);
        *(v256_u *)&a1->f0x58_64 = *(v256_u *)local_88;
        v16 = *(uint64_u *)&local_88[32];
        a1->f0x78_64 = v16;
        v66 = *(uint32_u *)&local_88[40];
        a1->f0x80_32 = v66;
        v67 = *(uint64_u *)&local_88[54];
        a1->f0x88_64 = *(uint64_u *)&local_88[48];
        a1->f0x8e_64 = v67;
        if (v66 != -1) {
            return v16;
        }
        v62 = v62 + 1;
    } while (v16 == 0);
    return v16;
}

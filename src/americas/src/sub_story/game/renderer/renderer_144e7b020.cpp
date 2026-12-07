#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140054560.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/physics/physics_140054630.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/scene/scene_14052f4e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c725c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b8c0.h"
#include "americas/src/sub_story/game/physics/physics_144e7b8f0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

uint64_t class_1463d19b0::vf2()
{
    void *v1, *v3, *v4, *v5, *v7, *v8, *v15, *v17, *v19, *v20;
    uint64_t v2, v12, v21, v22, v24, v25;
    uint32_t v6, v9, v10, v11, v14, v16, v18, v23;
    struct s_144e7b020_32 *v13;
    uint64_t local_58;

    ((struct class_1465e3fe0 *)((struct class_1465e3fe0 *)this))->vf2();
    v1 = ((char *)((void *)this)) + 168;
    v2 = 0;
    do {
        v3 = ((char *)(v1)) + (v2 << 6);
        v4 = ((char *)(v3)) + 32;
        sub_140004b40(((struct s_140004b40_0 *)(v4)));
        v5 = ((char *)(v3)) + 20;
        *(uint32_u *)v5 = 0;
        v6 = *(uint32_u *)v3;
        v7 = ((char *)(v3)) + 8;
        v8 = *(ptr_u *)v7;
        v9 = v6 << 4;
        if (v9 == 0) {
            v10 = 0;
        } else {
            v10 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
                v11 = v10 + 1;
                if (v9 == v11) {
                    v10 = v9;
                    break;
                }
                v10 = v11;
            }
        }
        v12 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4);
        if (v12 == (uint64_t)(v6 & 0xfffffff) * 272) goto continue_b20;
        v13 = ((struct s_144e7b020_32 *)(((char *)(v8)) + (v12 + 16)));
        do {
            if (__builtin_expect(!!(*(uint32_u *)(v13->f0x8_64 + 16) == 1), 0)) {
                v14 = *(uint32_u *)v5;
                v15 = ((char *)(v3)) + 16;
                if (__builtin_expect(!!(v14 == *(uint32_u *)v15), 0)) {
                    v16 = (v14 > 1 ? v14 >> 1 : 1) + v14;
                    v17 = (void *)sub_144d9c140(4, (uint64_t)v16 << 2);
                    v18 = *(uint32_u *)v5;
                    if (__builtin_expect(!!(v18 != 0), 0)) {
                        v19 = *(ptr_u *)(((char *)(v3)) + 24);
                        local_58 = (uint64_t)v17;
                        memcpy(v17, v19, (uint64_t)v18 << 2);
                    }
                    v20 = ((char *)(v3)) + 24;
                    v21 = *(uint64_u *)v20;
                    if (__builtin_expect(!!(v21 != 0), 0)) {
                        local_58 = (uint64_t)v17;
                        sub_144d9c130(v21);
                    }
                    *(ptr_u *)v20 = v17;
                    *(uint32_u *)v15 = v16;
                    v22 = *(uint32_u *)v5;
                } else {
                    v22 = v14;
                    v17 = *(ptr_u *)(((char *)(v3)) + 24);
                }
                *(uint32_u *)v5 = v22 + 1;
                *(uint32_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v22 << 2)) = v13->f0x0_32;
            }
            if (__builtin_expect(!!(v10 == v9), 1)) {
                v23 = v9;
                goto continue_b8;
            }
            v23 = v10 + 1;
            for (;;) {
                if (__builtin_expect(!!(v23 >= v9), 0)) {
                    if (v23 == v9) {
                        v23 = v9;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) break;
                v23 = v23 + 1;
            }
        continue_b8:
            v24 = ((v23 & 0xf) << 4) + ((uint64_t)(v23 >> 4) * 272 + (uint64_t)v8);
            v13 = (struct s_144e7b020_32 *)(v24 + 16);
            v10 = v23;
        } while (v24 != (uint64_t)(*(uint32_u *)v3 & 0xfffffff) * 272 + *(uint64_u *)v7);
    continue_b20:
        v25 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v4)))));
        v2 = v2 + 1;
    } while (v2 != 4);
    return v25;
}

uint64_t class_1465e3fe0::vf2()
{
    void *v1, *v3, *v9, *v12, *v15, *v16, *v22, *v24;
    int32_t v2, v17;
    int64_t v4;
    uint64_t v5, v8, v11, v14, v18, v25, v26;
    struct s_144e7b240_32 *v6;
    uint32_t v7, v10, v13, v20, v21, v23;
    struct s_144e7b240_34 *v19;

    v1 = ((char *)((void *)this)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    this->f0x6c_32 = 0;
    this->f0x7c_32 = 0;
    this->f0x8c_32 = 0;
    v2 = this->f0xc_32 - 1;
    if (v2 >= 0) {
        v3 = ((char *)((void *)this)) + 72;
        v4 = (uint32_t)v2;
        for (;;) {
            v5 = v4 << 3;
            sub_144e7b820(((struct s_144e7b820_0 *)(*(uint64_u *)(this->f0x10_64 + v5))));
            sub_140004b40(((struct s_140004b40_0 *)(v3)));
            v6 = ((struct s_144e7b240_32 *)(*(ptr_u *)(this->f0x10_64 + v5)));
            if (__builtin_expect(!!((uint8_t)sub_144e7b4e0(v6->f0x70_64, v6->f0x7c_32) != 0), 0)) {
                v7 = this->f0x6c_32;
                if (v7 != this->f0x68_32) {
                    v8 = v7;
                } else {
                    sub_140054850(((struct s_140054850_0 *)(((char *)((void *)this)) + 104)), (v7 > 1 ? v7 >> 1 : 1) + v7);
                    v8 = this->f0x6c_32;
                }
                v9 = (void *)this->f0x70_64;
                this->f0x6c_32 = v8 + 1;
                *(uint32_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 2)) = v4;
                v6 = ((struct s_144e7b240_32 *)(*(ptr_u *)(this->f0x10_64 + v5)));
            }
            if (__builtin_expect(!!((uint8_t)sub_144e7b5b0(((struct s_14000bb80_33 *)(v6))) != 0), 0)) {
                v10 = this->f0x7c_32;
                if (v10 == this->f0x78_32) {
                    sub_140054850(((struct s_140054850_0 *)(((char *)((void *)this)) + 120)), (v10 > 1 ? v10 >> 1 : 1) + v10);
                    v11 = this->f0x7c_32;
                } else {
                    v11 = v10;
                }
                v12 = (void *)this->f0x80_64;
                this->f0x7c_32 = v11 + 1;
                *(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 2)) = v4;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
            if (*(uint32_u *)(*(uint64_u *)(this->f0x10_64 + v5) + 16) != 1) goto continue_b5;
            v13 = this->f0x8c_32;
            if (__builtin_expect(!!(v13 == this->f0x88_32), 0)) {
                sub_140054850(((struct s_140054850_0 *)(((char *)((void *)this)) + 136)), (v13 > 1 ? v13 >> 1 : 1) + v13);
                v14 = this->f0x8c_32;
            } else {
                v14 = v13;
            }
            v15 = (void *)this->f0x90_64;
            this->f0x8c_32 = v14 + 1;
            *(uint32_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 2)) = v4;
        continue_b5:
            if (v4 > 0) {
                v4 = v4 - 1;
            } else {
                break;
            }
        }
    }
    v16 = ((char *)((void *)this)) + 72;
    sub_140004b40(((struct s_140004b40_0 *)(v16)));
    v17 = this->f0x1c_32;
    this->f0x9c_32 = 0;
    if (__builtin_expect(!!(v17 < 1), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v16)));
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v18 = v17;
    for (;;) {
        v19 = ((struct s_140003340_34 *)(*(ptr_u *)(this->f0x20_64 + (v18 << 3) - 8)));
        if (v19->f0x10_32 == 1) {
            v20 = this->f0x9c_32;
            if (v20 == this->f0x98_32) {
                v21 = (v20 < 2 ? 1 : v20 >> 1) + v20;
                v22 = (void *)sub_144d9c140(4, (uint64_t)v21 << 2);
                v23 = this->f0x9c_32;
                if (v23 != 0) {
                    v24 = (void *)this->f0xa0_64;
                    if (v23 != 1) {
                        memcpy(v22, v24, (uint64_t)v23 << 2);
                    } else {
                        *(uint32_u *)v22 = *(uint32_u *)v24;
                    }
                }
                v25 = this->f0xa0_64;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                this->f0xa0_64 = (uint64_t)v22;
                this->f0x98_32 = v21;
                v26 = this->f0x9c_32;
            } else {
                v26 = v20;
                v22 = (void *)this->f0xa0_64;
            }
            this->f0x9c_32 = v26 + 1;
            *(uint32_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v26 << 2)) = v18 - 1;
        } else {
            sub_144e7b4f0(((struct s_144e7b4f0_0 *)(v19)));
        }
        if (v18 > 1) {
            v18 = v18 - 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v16)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

int8_t sub_144e7b4e0(uint64_t a1, int32_t a2)
{
    return (a2 > 0) | (a1 != 0);
}

void sub_144e7b4f0(struct s_144e7b4f0_0 *a1)
{
    uint64_t local_10;

    if ((uint8_t)sub_144e7b530(a1->f0x20_32) != 0) {
        if ((uint8_t)sub_144da4370(a1->f0x50_8) != 0) {
            sub_144e3ba40(((uint64_t)(a1)), &local_10);
            sub_144e7b540(((struct s_1400df830_32 *)(local_10)));
        }
    }
    return;
}

int8_t sub_144e7b530(uint32_t a1)
{
    return (a1 != 10) & (a1 != 0);
}

void sub_144e7b540(struct s_144e7b580_0 *a1)
{
    struct s_140054630_0 *v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = ((struct s_140054630_0 *)(*(ptr_u *)(sub_144e7b570(a1) + 56)));
        if (v1 != NULL) {
            sub_140054630(v1); return;
        }
    }
    return;
}

uint64_t sub_144e7b570(struct s_144e7b580_0 *a1)
{
    return ((uint64_t)(sub_144e7b580(a1)));
}

void *sub_144e7b580(struct s_144e7b580_0 *a1)
{
    if (a1 != NULL) {
        if ((uint8_t)sub_144da4370(a1->f0x50_8) != 0) {
            return (void *)a1->f0x40_64;
        }
    }
    return NULL;
}

int32_t sub_144e7b5b0(struct s_144e7b5b0_0 *a1)
{
    void *v1, *v4;
    uint32_t v2, v3;
    uint64_t v5, v6, v7;

    v1 = ((char *)((void *)a1)) + 80;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x24_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x28_64;
        v5 = ((uint64_t)v2 << 3) - 8;
        v6 = 0;
        for (;;) {
            v7 = sub_144e7b620(((struct s_144e7b620_0 *)(*(uint64_u *)(((char *)(v4)) + v6))));
            if ((uint8_t)v7 == 0) break;
            if (v5 != v6) {
                v6 = v6 + 8;
            } else {
                break;
            }
        }
        v3 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

uint64_t sub_144e7b620(struct s_144e7b620_0 *a1)
{
    struct s_144e7b680_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_144e7b680_0 *)a1->f0x8_64;
    v2 = a1->f0x18_64;
    v3 = a1->f0x20_64;
    if (v2 != 0) {
        return ((fn_t)v3)(v2, v1);
    }
    if (v3 == (uint64_t)sub_144e7b680) {
        return sub_144e7b680(v1);
    }
    if (v3 == (uint64_t)sub_144e7b730) {
        return sub_144e7b730(v1);
    }
    if (v3 != (uint64_t)sub_144f6f700) {
        return ((fn_t)v3)(v1);
    }
    return (v3 & 0xffffffffffffff00) | 1;
}

uint64_t sub_144e7b680(struct s_144e7b680_0 *a1)
{
    struct s_144e7b680_32 *v1;
    uint64_t v2;

    v1 = (struct s_144e7b680_32 *)a1->f0x18_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 232);
    if (__builtin_expect(!!(v2 != (uint64_t)class_14633c140__vf29), 0)) {
        return ((fn_t)v2)(v1, class_14633c140__vf29);
    }
    return ((int8_t (*)(FD_ANYARGS))class_14633c140__vf29)((struct class_14633c140 *)v1, 176);
}

int8_t class_14633c140__vf29(struct class_14633c140 *self)
{
    uint32_t v1, v2, v4, v6;
    struct s_144e7b6b0_32 *v3;
    uint64_t v5;
    uint8_t v7;

    if (__builtin_expect(!!(self->f0x2c_8 != 1), 0)) {
        return 1;
    }
    v1 = self->f0x28_32;
    v2 = v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 != NULL) {
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
        v5 = v3->f0x0_64;
        v6 = v1 >> 22;
        if (((v4 >> 17) & 0x3ff) != v6) {
            v7 = 0;
        } else {
            v7 = (~v4 & v3->f0x30_32) == 0;
        }
        if (v7 != 0) {
            return v5 != 0;
        }
    }
    return 0;
}

uint64_t sub_144e7b730(struct s_144e7b730_0 *a1)
{
    struct s_144e7b730_32 *v1, *v5;
    uint64_t v2, v3, v6, v7;
    struct class_1465e5b10 *v4;
    uint128_t local_18;

    v1 = (struct s_144e7b730_32 *)a1->f0x18_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 232);
    if (__builtin_expect(!!(v2 != (uint64_t)class_14633c140__vf29), 0)) {
        v3 = ((fn_t)v2)(v1, class_14633c140__vf29);
    } else {
        v3 = ((int8_t (*)(FD_ANYARGS))class_14633c140__vf29)((struct class_14633c140 *)v1, 176);
    }
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        return 0;
    }
    v4 = (struct class_1465e5b10 *)a1->f0x40_64;
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        local_18 = u128(0x3400000034000000, 0x3400000034000000);
        v5 = (struct s_144e7b730_32 *)a1->f0x18_64;
        v6 = (uint64_t)v4->vt->vf3;
        if (__builtin_expect(!!(v6 != (uint64_t)class_1465e5b10__vf3), 0)) {
            v7 = ((fn_t)v6)(v4, v5, &local_18);
            return v7;
        }
        v7 = class_1465e5b10__vf3(v4, v5, &local_18);
        return v7;
    }
    return 0;
}

uint64_t class_1465e5b10__vf3(struct class_1465e5b10 *self, void *a2, void *a3)
{
    void *v1;
    uint64_t v2, v4, v5;
    uint128_t v3;
    uint128_t local_28;

    v1 = (void *)(uint64_t)self->vt;
    v2 = *(uint64_u *)(((char *)(v1)) + 8);
    if (v2 != (uint64_t)sub_1451005c0) {
        ((fn_t)v2)(self);
        v1 = (void *)(uint64_t)self->vt;
    }
    v3 = *(uint128_t *)a3;
    local_28 = v3;
    v4 = *(uint64_u *)(((char *)(v1)) + 64);
    if (__builtin_expect(!!(v4 != (uint64_t)class_1465e5b10__vf8), 0)) {
        v5 = ((fn_t)v4)(v3, a2, &local_28);
    } else {
        v5 = class_1465e5b10__vf8(self, a2, &local_28);
    }
    return v5;
}

void sub_144e7b820(struct s_144e7b820_0 *a1)
{
    void *v1, *v3, *v6;
    int32_t v2;
    uint64_t v4, v5;

    if (__builtin_expect(!!((uint8_t)sub_144e07ba0(a1->f0x88_8, 2) == 0), 1)) {
        sub_144e7b8c0(a1, 2, 0); return;
    }
    v1 = ((char *)((void *)a1)) + 80;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x24_32;
    if (v2 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        sub_144e7b8c0(a1, 2, 0); return;
    }
    v3 = ((char *)((void *)a1)) + 32;
    v4 = ((int64_t)v2 << 3) - 8;
    v5 = (int64_t)v2 + 1;
    do {
        v6 = (void *)(a1->f0x28_64 + v4);
        if ((uint8_t)sub_144e07ba0(*(uint8_t *)(*(uint64_u *)v6 + 56), 4) != 0) {
            sub_14052f4e0(((struct s_1400095e0_32 *)(v3)), v6);
        }
        v5 = v5 - 1;
        v4 = v4 - 8;
    } while (v5 > 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    sub_144e7b8c0(a1, 2, 0); return;
}

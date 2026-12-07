#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1444a5a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/task/ai_1417b3de0.h"
#include "americas/src/sub_story/game/audio/audio_141d00bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f903c0.h"
#include "americas/src/sub_story/game/system/system_144488990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14448d1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4430.h"

struct class_146623370 *class_146623370::ctor(uint16_t a2)
{
    void *v1;
    struct s_14448f8b0_0 *v2;
    struct s_14448f8e0_0 *v3;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_146623370_vtbl *)((void *)&g_146623370));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x40_64 = (uint64_t)&g_149df8f20;
    this->f0x48_8 = 1;
    v2 = (struct s_14448f8b0_0 *)sub_144f97130(32);
    if (v2 != NULL) {
        sub_14448f8b0(v2, v1);
    }
    this->f0x30_64 = (uint64_t)v2;
    v3 = (struct s_14448f8e0_0 *)sub_144f97130(32);
    if (v3 != NULL) {
        sub_14448f8e0(v3, ((uint64_t)(&g_149df8f20)), v1);
    }
    this->f0x38_64 = (uint64_t)v3;
    this->f0x8_16 = a2;
    return this;
}

int32_t sub_1444a5ab0(struct s_1444a5ab0_0 *a1, void *a2, uint64_t a3, struct s_1444a5ab0_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    uint32_t v1, v3, v9, v11, v12, v13;
    struct s_1444a5ab0_32 *v2;
    uint8_t v4, v8;
    struct s_1444a5ab0_33 *v5, *v7;
    bool v6;
    uint64_t v10;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    if (__builtin_expect(!!((uint16_t)a3 <= 6), 1)) {
        return 0;
    }
    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        return 0;
    }
    v3 = a4->f0x4_32;
    v2 = (struct s_1444a5ab0_32 *)a1->f0x30_64;
    local_70 = (uint16_t)a3;
    local_6c = v3;
    local_68 = (uint64_t)v2 + ((uint64_t)v1 << 2);
    do {
        v4 = v2->f0x2_8;
        rbp = (rbp & 0xffffffffffffff00) | v4;
        v5 = ((struct s_1444a5ab0_33 *)(*(ptr_u *)(a1->f0x10_64 + ((uint64_t)v2->f0x0_16 << 3))));
        v6 = v4 == 0;
        if (v6) {
            v7 = v5;
        } else {
            v7 = v5;
            v8 = rbp;
            do {
                v7 = (struct s_1444a5ab0_33 *)v7->f0x10_64;
                v8 = v8 - 1;
            } while (v8 != 0);
        }
        v9 = local_6c;
        v10 = v7->f0x0_64;
        local_60 = v10;
        if (v9 != 0) {
            if ((uint32_t)sub_1455b4430(a4->f0x0_32, ((void *)(a4->f0x8_64)), v10) == -1) goto continue_b20;
        }
        if (!v6) {
            for (;;) {
                v5 = (struct s_1444a5ab0_33 *)v5->f0x10_64;
                v11 = (rbp & 0xffffffffffffff00) | (uint8_t)((uint8_t)rbp - 1);
                if ((uint8_t)rbp != 1) {
                    rbp = v11;
                } else {
                    rbp = v11;
                    break;
                }
            }
        }
        v12 = v5->f0x8_32;
        if (__builtin_expect(!!((uint16_t)a3 == 7), 0)) {
            if ((~v12 & *(uint32_u *)a2) != 0) goto continue_b20;
        } else if (local_70 == 9) {
            if ((*(uint32_u *)a2 & v12) != 0) goto continue_b20;
        } else {
            if (local_70 != 8) goto continue_b20;
            if ((*(uint32_u *)a2 & v12) == 0) goto continue_b20;
        }
        sub_141f903c0(((struct s_14174afa0_0 *)(a5)), ((struct s_1400155c0_1 *)(local_58)), &local_60);
        if (*(uint8_t *)&local_58[16] == 1) {
            v13 = *(uint32_u *)&local_58[12];
            *(uint64_u *)((uint64_t)(v13 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v13 & 0xf) << 3) + 16) = v10;
        }
    continue_b20:
        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
        a3 = (uint32_t)a3;
    } while ((uint64_t)v2 != local_68);
    return 0;
}

void class_1466233a0::vf3(uint64_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    struct s_1444a5bf0_32 *v2;
    uint64_t local_30;
    uint32_t local_24;

    local_30 = a2;
    v1 = this->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1444a5bf0_32 *)(*(ptr_u *)(this->f0x18_64 + ((a2 % v1) << 3))));
    for (; v2 != NULL; v2 = ((struct s_1444a5bf0_32 *)(v2->f0x10_64))) {
        if (v2->f0x0_64 == a2) {
            local_24 = *(uint32_u *)sub_144493550(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_30);
            VCALL(a4, 9)(a4, &local_24, a3, this->f0x10_16, a2);
            this->vt->vf2(this, a2);
            break;
        }
    }
    return;
}

uint64_t class_1466233a0::vf4(void *a2, uint64_t a3)
{
    uint32_t v1, v2;
    struct s_1444a5c80_32 *v3;
    void *v4;
    uint32_t local_1c;
    uint64_t local_18;

    local_18 = a3;
    v1 = *(uint32_u *)a2;
    local_1c = v1;
    v2 = this->f0x20_32;
    if (v2 != 0) {
        v3 = ((struct s_1444a5c80_32 *)(*(ptr_u *)(this->f0x18_64 + ((a3 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_1444a5c80_32 *)(v3->f0x10_64))) {
            if (v3->f0x0_64 == a3) {
                v4 = (void *)sub_144493550(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_18);
                *(uint32_u *)v4 = v1;
                this->f0x12_8 = 1;
                return (uint64_t)v4;
            }
        }
    }
    v4 = (void *)sub_14110b1a0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_18, &local_1c);
    this->f0x12_8 = 1;
    return (uint64_t)v4;
}

struct class_1466233a0 *class_1466233a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1466233a0::dtor()
{
    uint32_t v1, v3, v9, v11;
    uint64_t v2, v6, v8, v10, v14;
    struct s_1444a5d20_32 *v4, *v5;
    void *v7;
    struct s_1444a5d20_33 *v12, *v13;

    this->vt = ((struct class_1466233a0_vtbl *)((void *)&g_1466233a0));
    this->f0x8_64 = (uint64_t)&g_1463936e0;
    v1 = this->f0x20_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1444a5d20_32 *)(*(ptr_u *)(this->f0x18_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1444a5d20_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x20_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x18_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x18_64 = 0;
    v7 = ((char *)((void *)this)) + 48;
    this->f0x28_32 = 0;
    this->f0x20_32 = 0;
    this->f0x34_32 = 0;
    v8 = this->f0x38_64;
    if (v8 == 0) {
        *(uint128_u *)v7 = 0;
    } else {
        sub_144d9c130(v8);
        v9 = this->f0x20_32;
        *(uint128_u *)v7 = 0;
        if (v9 != 0) {
            v10 = 0;
            v11 = v9;
            do {
                v12 = ((struct s_1444a5d20_33 *)(*(ptr_u *)(this->f0x18_64 + (v10 << 3))));
                if (v12 == NULL) goto continue_b14;
                do {
                    v13 = (struct s_1444a5d20_33 *)v12->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 24);
                    v12 = v13;
                } while (v12 != NULL);
                v11 = this->f0x20_32;
            continue_b14:
                v10 = v10 + 1;
            } while (v10 < v11);
        }
    }
    v14 = this->f0x18_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x18_64 = 0;
    this->f0x28_32 = 0;
    this->f0x20_32 = 0;
    return;
}

void class_1466233a0::sub_1444a5e20()
{
    uint32_t v1, v5, v7, v15;
    int16_t v2, v3;
    void *v4, *v16;
    uint64_t v6, v8, v9, v11, v13, v14, v17;
    struct s_1444a5e20_32 *v10;
    struct s_1444a5e20_33 *v12;

    if (this->f0x12_8 != 1) {
        return;
    }
    v1 = this->f0x34_32;
    v2 = this->f0x20_16;
    v3 = this->f0x28_16;
    if ((uint16_t)v1 != v3) {
        if (v1 < v3) {
            if (this->f0x30_32 < v3) {
                v4 = (void *)sub_144d9c140(2, (uint32_t)v3 << 2);
                v5 = this->f0x34_32;
                if (__builtin_expect(!!(v5 != 0), 0)) {
                    memcpy(v4, ((void *)(this->f0x38_64)), (uint64_t)v5 << 2);
                }
                v6 = this->f0x38_64;
                if (__builtin_expect(!!(v6 != 0), 0)) {
                    sub_144d9c130(v6);
                }
                this->f0x38_64 = (uint64_t)v4;
                this->f0x30_32 = v3;
            }
        }
        this->f0x34_32 = v3;
        v7 = v3;
    } else {
        v7 = v1;
    }
    if (v2 != 0) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = ((struct s_1444a5e20_32 *)(*(ptr_u *)(this->f0x18_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b17;
            v11 = this->f0x38_64 + ((uint64_t)(uint16_t)v9 << 2);
            *(uint16_u *)v11 = v8;
            *(uint8_t *)(v11 + 2) = 0;
            v12 = (struct s_1444a5e20_33 *)v10->f0x10_64;
            if (v12 == NULL) {
                v9 = (uint32_t)v9 + 1;
            } else {
                v13 = ((uint64_t)v10 & 0xffffffffffff0000) | 1;
                do {
                    v14 = this->f0x38_64 + ((uint64_t)(uint16_t)(v9 + v13) << 2);
                    *(uint16_u *)v14 = v8;
                    *(uint8_t *)(v14 + 2) = v13;
                    v15 = (uint32_t)v13 + 1;
                    v12 = (struct s_1444a5e20_33 *)v12->f0x10_64;
                    v13 = v15;
                } while (v12 != NULL);
                v9 = (uint32_t)v9 + v15;
            }
        continue_b17:
            v8 = v8 + 1;
        } while (v8 != v2);
        v7 = this->f0x34_32;
    }
    v16 = (void *)this->f0x38_64;
    v17 = v7;
    sub_141d00bc0(v16, ((char *)(v16)) + (v17 << 2), v17, this);
    this->f0x12_8 = 0;
    return;
}

void *sub_1444a5f40(void *a1, struct s_1444a5f40_1 *a2)
{
    uint8_t v1, v3, v4;
    struct s_1444a5f40_33 *v2;

    v1 = a2->f0x2_8;
    v2 = ((struct s_1444a5f40_33 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1 + 24) + ((uint64_t)a2->f0x0_16 << 3))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = v1;
        for (;;) {
            v2 = (struct s_1444a5f40_33 *)v2->f0x10_64;
            v4 = v3 - 1;
            if (v3 == 1) break;
            v3 = v4;
        }
    }
    return ((char *)((void *)v2)) + 8;
}

int32_t class_146623370::sub_1444a5f70(void *a2, uint64_t a3)
{
    uint32_t local_4;

    local_4 = *(uint32_u *)(((char *)(a2)) + this->f0x8_16);
    return sub_1444a6290(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a3, &local_4);
}

void class_146623370::vf1(void *a2, uint16_t a3, struct s_140003fc0_0 *a4, uint64_t a5)
{
    uint32_t v1, v4, v5, v9, v11, v12, v15, v16, v17, v18, v19;
    struct s_1444a5fa0_32 *v2;
    uint64_t v3, v6, v8;
    void *v7, *v13;
    uint128_t v10, v14;
    uint64_t local_30;
    uint8_t local_28[17];

    if (a3 != 3) {
        return;
    }
    v1 = *(uint32_u *)a2;
    *(uint16_u *)local_28 = 0;
    v2 = (struct s_1444a5fa0_32 *)this->f0x38_64;
    if ((uint8_t)sub_1444a6e30(v2->f0x0_16, ((struct s_1400065c0_32 *)(v2->f0x18_64)), v1, ((struct s_140001140_32 *)(((char *)((void *)this)) + 32)), ((uint64_t)(local_28))) == 0) {
        return;
    }
    v3 = *(uint64_u *)(this->f0x28_64 + ((uint32_t)*(uint16_u *)local_28 << 4));
    local_30 = v3;
    if (a4->f0x4_32 != 0) {
        v4 = a4->f0x0_32;
        if (v4 == 0) {
            return;
        }
        v5 = v4 - 1;
        v6 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
        v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v9 = (v8 >> 33) ^ v8;
        v7 = (void *)a4->f0x8_64;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = ((char *)(v7)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v15 != 0), 0)) {
                v16 = (uint16_t)v15;
                for (;;) {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) == v3) {
                        if ((v17 | (v12 << 4)) != -1) goto break_b13;
                        return;
                    }
                    v18 = (v16 - 1) & v16;
                    if (v18 == 0) break;
                    v16 = v18;
                }
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                return;
            }
            v11 = v12 + 1;
        }
    }
break_b13:
    sub_141f903c0(((struct s_14174afa0_0 *)(a5)), ((struct s_1400155c0_1 *)(local_28)), &local_30);
    if (*(uint8_t *)&local_28[16] == 1) {
        v19 = *(uint32_u *)&local_28[12];
        *(uint64_u *)((uint64_t)(v19 >> 4) * 144 + *(uint64_u *)local_28 + ((uint64_t)(v19 & 0xf) << 3) + 16) = v3;
    }
    return;
}

int32_t class_146623370::vf2(uint64_t a2)
{
    return sub_1444a6980(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a2);
}

int32_t class_146623370::vf3(uint64_t a2, uint32_t a3, void *a4)
{
    struct s_1444a6110_32 *v1;
    uint64_t v2;
    void *v3;
    uint16_t local_2e;
    uint32_t local_2c;

    local_2e = 0;
    v1 = (struct s_1444a6110_32 *)this->f0x30_64;
    v2 = sub_14448ff00(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140001140_32 *)(((char *)((void *)this)) + 32)), ((uint64_t)(&local_2e)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        v3 = ((char *)((void *)this)) + 16;
        local_2c = *(uint32_u *)(this->f0x28_64 + ((uint32_t)local_2e << 4) + 8);
        VCALL(a4, 9)(a4, &local_2c, a3, this->f0x8_16, a2);
        v2 = sub_1444a6980(((struct s_14448fdc0_0 *)(v3)), a2);
    }
    return v2;
}

struct class_146623370 *class_146623370::deleting_dtor(uint32_t a2)
{
    struct s_14448fc20_0 *v1;
    struct s_14448fc20_0 *v2;
    void *v3;
    uint64_t v4, v5;

    this->vt = ((struct class_146623370_vtbl *)((void *)&g_146623370));
    v1 = (struct s_14448fc20_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14448fc20(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
        this->f0x30_64 = 0;
    }
    v2 = (struct s_14448fc20_0 *)this->f0x38_64;
    if (v2 != NULL) {
        sub_14448fc20(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
        this->f0x38_64 = 0;
    }
    if (this->f0x48_8 == 0) {
        v3 = (void *)this->f0x40_64;
        if (v3 != NULL) {
            VCALL(v3, 2)(v3, 1);
            this->f0x40_64 = 0;
        }
    }
    this->f0x24_32 = 0;
    v4 = this->f0x28_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v5 = this->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

int32_t sub_1444a6290(struct s_1444a6290_0 *a1, uint64_t a2, void *a3)
{
    struct s_1444a6290_32 *v1;
    uint64_t v2, v6, v10;
    uint32_t v3, v4, v5, v8, v9, v12, v13, v16;
    void *v7, *v11, *v14, *v17;
    uint16_t v15;
    uint8_t local_2a[2];

    v1 = (struct s_1444a6290_32 *)a1->f0x20_64;
    v2 = sub_14448ff00(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140001140_32 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(local_2a)));
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        v4 = *(uint32_u *)a3;
        v5 = a1->f0x14_32;
        if (v5 != a1->f0x10_32) {
            v6 = v5;
            v7 = (void *)a1->f0x18_64;
        } else {
            v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 4);
            v9 = a1->f0x14_32;
            if (v9 != 0) {
                memcpy(v7, ((void *)(a1->f0x18_64)), (uint64_t)v9 << 4);
            }
            v10 = a1->f0x18_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            a1->f0x18_64 = (uint64_t)v7;
            a1->f0x10_32 = v8;
            v6 = a1->f0x14_32;
        }
        a1->f0x14_32 = v6 + 1;
        v11 = ((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 4);
        *(uint64_u *)v11 = a2;
        *(uint32_u *)(((char *)(v11)) + 8) = v4;
        v12 = a1->f0x14_32 - 1;
    } else {
        v13 = v3 - 1;
        v14 = (void *)a1->f0x18_64;
        v15 = *(uint16_u *)(a1->f0x8_64 + ((uint64_t)v13 << 1));
        a1->f0x4_32 = v13;
        v16 = *(uint32_u *)a3;
        v17 = ((char *)(v14)) + ((uint32_t)v15 << 4);
        *(uint64_u *)v17 = a2;
        *(uint32_u *)(((char *)(v17)) + 8) = v16;
        v12 = v15;
    }
    v2 = sub_1444a63b0(((struct s_14448fdc0_32 *)(a1->f0x28_64)), v12);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        return sub_144490280(((struct s_14448fdc0_32 *)(a1->f0x20_64)), v12);
    }
    return v2;
}

int8_t sub_1444a63b0(struct s_1444a63b0_0 *a1, uint16_t a2)
{
    uint64_t r14;
    uint64_t rbp;
    uint64_t v1, v9, v11, v22, v24, v28;
    uint16_t v2, v4, v5, v10, v16, v17, v18, v23, v27;
    struct s_1444a63b0_32 *v3, *v15;
    uint32_t v6, v19;
    struct s_1444a63b0_34 *v7;
    void *v8, *v12, *v13, *v14, *v21, *v25, *v26;
    struct s_1444a63b0_33 *v20;
    uint8_t local_38[4];
    uint32_t local_34;

    v1 = sub_1444a65f0(a1, a2);
    if ((uint8_t)v1 != 0) {
        return (uint8_t)v1 ^ 1;
    }
    v2 = a1->f0x0_16;
    if (v2 == 0xffff) {
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v3 = (struct s_1444a63b0_32 *)a1->f0x18_64;
        v4 = v3->f0xe_16;
        if (v4 != 0xffff) {
            v5 = v4;
        } else {
            rbp = (uint32_t)v1;
            sub_1444904e0(v3);
            v5 = v3->f0xe_16;
            v1 = rbp;
        }
        v6 = (rbp & 0xffffffffffff0000) | 0xffff;
        v7 = ((struct s_144490040_33 *)(*(ptr_u *)(v3->f0x10_64 + ((uint64_t)v5 << 3))));
        v8 = (void *)v7->f0x10_64;
        if (v8 != NULL) {
            v9 = v7->f0x8_64;
            v10 = *(uint16_u *)v8;
            v11 = (uint64_t)v8 - v9;
            if (v10 == 0xffff) {
                v7->f0x10_64 = 0;
                v12 = (void *)v7->f0x18_64;
                VCALL(v12, 0)(v12, v7->f0x20_16);
                v1 = (uint32_t)v1;
            } else {
                v7->f0x10_64 = v9 + ((uint64_t)v10 << 1);
            }
            if ((uint16_t)(v11 >> 1) != 0xffff) {
                v7->f0x24_16 = v7->f0x24_16 + 1;
                v13 = (void *)v7->f0x0_64;
                if (v13 != NULL) {
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v13)) + (uint64_t)(uint16_t)(v11 >> 1) * 20)), a2);
                    v1 = (uint32_t)v1;
                }
                v6 = (uint32_t)(v11 >> 1);
            }
        }
        a1->f0x0_16 = v6 | (v7->f0x20_32 << 8);
        a1->f0x8_8 = a1->f0x8_8 + 1;
    } else {
        local_34 = 0xffff0000;
        v14 = (void *)((uint32_t)(uint8_t)v2 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v2 >> 8) << 3)));
        if ((uint8_t)sub_1444a6620(a1, ((struct s_144490b40_1 *)(v14)), a2, 0xffff, ((uint64_t)(&local_34))) == 0) {
            return (uint8_t)(uint64_t)(uint32_t)v1 ^ 1;
        }
        *(uint32_u *)local_38 = 0xffff0000;
        sub_144490c60(a1, ((struct s_144490b40_1 *)(v14)), ((struct s_14006eb50_1 *)(&local_34)), ((struct s_14006eb50_1 *)(local_38)));
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v15 = (struct s_1444a63b0_32 *)a1->f0x18_64;
        v16 = *(uint16_u *)local_38;
        v17 = v15->f0xe_16;
        if (v17 != 0xffff) {
            v18 = v17;
        } else {
            sub_1444904e0(v15);
            v18 = v15->f0xe_16;
        }
        v19 = (r14 & 0xffffffffffff0000) | 0xffff;
        v20 = ((struct s_144490040_33 *)(*(ptr_u *)(v15->f0x10_64 + ((uint64_t)v18 << 3))));
        v21 = (void *)v20->f0x10_64;
        if (v21 != NULL) {
            v22 = v20->f0x8_64;
            v23 = *(uint16_u *)v21;
            v24 = (uint64_t)v21 - v22;
            if (v23 == 0xffff) {
                v20->f0x10_64 = 0;
                v25 = (void *)v20->f0x18_64;
                VCALL(v25, 0)(v25, v20->f0x20_16);
            } else {
                v20->f0x10_64 = v22 + ((uint64_t)v23 << 1);
            }
            if ((uint16_t)(v24 >> 1) != 0xffff) {
                v20->f0x24_16 = v20->f0x24_16 + 1;
                v26 = (void *)v20->f0x0_64;
                if (v26 != NULL) {
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v26)) + (uint64_t)(uint16_t)(v24 >> 1) * 20)), v16);
                }
                v19 = (uint32_t)(v24 >> 1);
            }
        }
        v27 = (v20->f0x20_32 << 8) | v19;
        v28 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(uint8_t)(v27 >> 8) << 3)) + (uint64_t)(uint8_t)v19 * 20;
        *(uint16_u *)(v28 + 2) = a1->f0x0_16;
        *(uint16_u *)(v28 + 4) = *(uint16_u *)&local_38[2];
        a1->f0x0_16 = v27;
        a1->f0x8_8 = a1->f0x8_8 + 1;
        v1 = (uint32_t)v1;
    }
    return (uint8_t)v1 ^ 1;
}

int8_t sub_1444a65f0(struct s_1444a65f0_0 *a1, uint16_t a2)
{
    uint8_t local_2[2];

    return sub_1444a6820(a1->f0x0_16, ((struct s_14448ff00_1 *)(a1->f0x18_64)), a2, ((struct s_140001140_32 *)(a1->f0x10_64)), ((uint64_t)(local_2)));
}

int32_t sub_1444a6620(struct s_1444a6620_0 *a1, struct s_1444a6620_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1, v3, v6;
    int8_t v2;
    void *v4;
    uint32_t v5;
    uint16_t v7;
    struct s_144490c60_1 *v8;
    uint32_t local_28;
    uint8_t local_24[4];

    if (a2->f0x2_16 == 0xffff) {
        v1 = sub_1444a6740(((struct s_140001140_32 *)(a1->f0x10_64)), a2, a3, a4, a5);
    } else {
        v2 = a2->f0x0_8;
        if (v2 != 0) {
            v3 = (uint32_t)((uint64_t)v2 - 1);
            v4 = *(ptr_u *)(a1->f0x10_64 + 8);
            v5 = *(uint32_u *)(((char *)(v4)) + ((uint32_t)a3 << 4) + 8);
            v6 = 0;
            do {
                if (__builtin_expect(!!(v5 >= *(uint32_u *)(((char *)(v4)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a2)) + (v6 << 1) + 12) << 4) + 8)), 0)) {
                    if (v3 != v6) goto continue_1444a666b;
                    v6 = v2;
                }
                v7 = *(uint16_u *)(((char *)((void *)a2)) + (v6 << 1) + 2);
                local_28 = 0xffff0000;
                if (v7 == 0xffff) goto L_1444a66d6;
                v8 = (struct s_144490c60_1 *)((uint32_t)(uint8_t)v7 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v7 >> 8) << 3)));
                goto L_b12;
            continue_1444a666b:
                v6 = v6 + 1;
            } while (v2 != v6);
        }
        local_28 = 0xffff0000;
    L_1444a66d6:
        v8 = NULL;
    L_b12:
        if ((uint8_t)sub_1444a6620(a1, v8, a3, a4, ((uint64_t)(&local_28)))   != 0) {
            *(uint32_u *)local_24 = 0xffff0000;
            sub_144490c60(a1, v8, ((struct s_14006eb50_1 *)(&local_28)), ((struct s_14006eb50_1 *)(local_24)));
            return sub_1444a6740(((struct s_140001140_32 *)(a1->f0x10_64)), a2, *(uint16_u *)local_24, *(uint16_u *)&local_24[2], a5);
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_1444a6740(struct s_1444a6740_0 *a1, struct s_1444a6740_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    struct s_1444a6740_32 *v1;
    uint8_t v2, v3, v4;
    void *v5, *v8, *v9, *v13;
    uint16_t v6, v7, v10, v12;
    uint64_t v11;
    uint128_t v14;

    v1 = (struct s_1444a6740_32 *)a5;
    v2 = a2->f0x0_8;
    if (v2 != 4) {
        v3 = v2 + 1;
        a2->f0x0_8 = v3;
        *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)v2 << 1) + 12) = a3;
        *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)v3 << 1) + 2) = a4;
        if (v2 == 0) {
            return v2 == 4;
        }
        v4 = v2;
        v5 = (void *)a1->f0x8_64;
    } else {
        v6 = a2->f0x12_16;
        v5 = (void *)a1->f0x8_64;
        if (*(uint32_u *)(((char *)(v5)) + ((uint32_t)a3 << 4) + 8) >= *(uint32_u *)(((char *)(v5)) + ((uint32_t)v6 << 4) + 8)) {
            v1->f0x0_16 = a3;
            v1->f0x2_16 = a4;
            return v2 == 4;
        }
        a2->f0x12_16 = a3;
        v7 = a2->f0xa_16;
        a2->f0xa_16 = a4;
        v1->f0x0_16 = v6;
        v1->f0x2_16 = v7;
        v4 = 3;
    }
    do {
        v8 = ((char *)((void *)a2)) + ((uint64_t)v4 << 1);
        v9 = ((char *)(v8)) + 12;
        v10 = *(uint16_u *)v9;
        v11 = (uint64_t)a2 + ((uint64_t)((uint32_t)v4 - 1) << 1) + 12;
        v12 = *(uint16_u *)v11;
        if (*(uint32_u *)(((char *)(v5)) + ((uint32_t)v10 << 4) + 8) >= *(uint32_u *)(((char *)(v5)) + ((uint32_t)v12 << 4) + 8)) {
            return v2 == 4;
        }
        *(uint16_u *)v9 = v12;
        *(uint16_u *)v11 = v10;
        v13 = ((char *)(v8)) + 2;
        v14 = *(uint32_u *)v13;
        *(uint32_u *)v13 = v_shuffle16x8(v14, v14, 1, 0, 2, 3, 4, 5, 6, 7);
        v4 = v4 - 1;
    } while (v4 != 0);
    return v2 == 4;
}

int8_t sub_1444a6820(uint64_t a1, struct s_1444a6820_1 *a2, uint16_t a3, struct s_1444a6820_3 *a4, uint64_t a5)
{
    uint64_t r15;
    void *v1, *v2, *v7, *v15;
    uint64_t v3, v5, v9, v12, v16, v17, v20, v21, v22;
    uint8_t v4, v6;
    uint32_t v8, v11, v19;
    uint16_t v10, v13, v18;
    bool v14;

    v1 = (void *)a5;
    if ((uint16_t)a1 == 0xffff) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint32_t)a3 << 4;
    v4 = 0;
    v5 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
    do {
        if ((v4 & 1) != 0) {
            v5 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
            v4 = 0;
        }
        v6 = *(uint8_t *)v5;
        r15 = (r15 & 0xffffffffffffff00) | v6;
        if (v6 == 0) continue;
        v7 = (void *)a4->f0x8_64;
        v8 = *(uint32_u *)(((char *)(v7)) + v3 + 8);
        if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 0)) {
            v9 = 0;
            for (;;) {
                v10 = *(uint16_u *)(v5 + (v9 << 1) + 12);
                v11 = *(uint32_u *)(((char *)(v7)) + ((uint32_t)v10 << 4) + 8);
                if (v8 < v11) {
                    v12 = v5 + (v9 << 1) + 2;
                    a1 = *(uint16_u *)v12;
                    v4 = 1;
                    goto continue_b23;
                }
                if (v8 <= v11) {
                    v13 = v10;
                    *(uint16_u *)v1 = v13;
                    return 1;
                }
                v14 = (v4 & 1) != 0;
                v15 = (void *)(v14 ? 0 : v5);
                r15 = *(uint8_t *)v15;
                if ((uint32_t)v9 == (uint32_t)(r15 - 1)) break;
                v9 = v9 + 1;
                if (v9 >= r15) {
                    return 0;
                }
                v5 = (uint64_t)v15;
                v4 = v14 ? 0 : (uint32_t)v4;
            }
        } else {
            v16 = (uint32_t)(uint16_t)a1 >> 8;
            v17 = (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
            v9 = 0;
            for (;;) {
                v18 = *(uint16_u *)(v5 + (v9 << 1) + 12);
                v19 = *(uint32_u *)(((char *)(v7)) + ((uint32_t)v18 << 4) + 8);
                if (v8 < v19) {
                    v20 = v5 + (v9 << 1) + 2;
                    a1 = *(uint16_u *)v20;
                    v4 = 1;
                    goto continue_b23;
                }
                if (v8 <= v19) {
                    v13 = v18;
                    *(uint16_u *)v1 = v13;
                    return 1;
                }
                if ((v4 & 1) != 0) {
                    v5 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + (v16 << 3)) + v17;
                    r15 = (r15 & 0xffffffffffffff00) | *(uint8_t *)v5;
                    v4 = 0;
                }
                v21 = (uint8_t)r15;
                if ((uint32_t)v9 == (uint32_t)(v21 - 1)) break;
                v9 = v9 + 1;
                if (v9 >= v21) goto continue_b23;
            }
        }
        v22 = v5 + ((uint64_t)(uint32_t)v9 << 1) + 4;
        a1 = *(uint16_u *)v22;
        v4 = 1;
    continue_b23:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

int32_t sub_1444a6980(struct s_1444a6980_0 *a1, uint64_t a2)
{
    struct s_1444a6980_32 *v1;
    uint64_t v2, v5, v9;
    uint16_t v3;
    uint32_t v4, v7, v8;
    void *v6;
    uint16_t local_22;

    local_22 = 0xffff;
    v1 = (struct s_1444a6980_32 *)a1->f0x20_64;
    v2 = sub_14448ff00(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140001140_32 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(&local_22)));
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return v2;
    }
    v3 = local_22;
    sub_1444914c0(v1, v3);
    sub_1444a6a60(((struct s_14448fdc0_32 *)(a1->f0x28_64)), v3);
    *(uint64_u *)(a1->f0x18_64 + ((uint32_t)v3 << 4)) = 0;
    v4 = a1->f0x4_32;
    if (v4 != a1->f0x0_32) {
        v5 = v4;
        v6 = (void *)a1->f0x8_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(2, (uint64_t)v7 << 1);
        v8 = a1->f0x4_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(a1->f0x8_64)), (uint64_t)v8 << 1);
        }
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = v7;
        v5 = a1->f0x4_32;
    }
    a1->f0x4_32 = v5 + 1;
    v2 = (uint32_t)v5;
    *(uint16_u *)(((char *)(v6)) + (v2 << 1)) = v3;
    return v2;
}

void sub_1444a6a60(struct s_1444a6a60_0 *a1, uint16_t a2)
{
    uint16_t v1, v8, v13, v19, v23, v32;
    void *v2, *v5, *v9, *v14, *v15, *v24, *v25, *v38, *v40;
    uint64_t v3, v4, v10, v17, v20, v21, v28, v29, v30, v33, v35, v36, v37;
    uint32_t v6, v7, v12, v31, v39;
    struct s_1444a6a60_34 *v11;
    uint8_t v16, v22, v26, v27;
    struct s_1444a6a60_37 *v18;
    struct s_1444a6a60_39 *v34;
    uint8_t local_53[19];

    v1 = a1->f0x0_16;
    v2 = (void *)sub_144d9c140(2, 2);
    *(uint16_u *)v2 = v1;
    *(ptr_u *)&local_53[3] = a1;
    *(uint16_u *)&local_53[1] = a2;
    v3 = (uint64_t)((uint32_t)(uint8_t)v1 << 2) * 5;
    v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v1 >> 8) << 3));
    *(uint8_t *)local_53 = 0;
    v5 = (void *)(v4 + v3);
    if (__builtin_expect(!!((uint8_t)sub_1444a6df0(v5, ((void *)(*(uint64_u *)(a1->f0x10_64 + 8))), a2, local_53) == 0), 1)) {
        *(ptr_u *)&local_53[11] = v2;
        v6 = 1;
        v7 = 1;
        for (;;) {
            v8 = *(uint16_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)local_53 << 1) + 2);
            if (v8 == 0xffff) {
                v2 = *(ptr_u *)&local_53[11];
                sub_144d9c130(((uint64_t)(v2))); return;
            }
            v9 = *(ptr_u *)&local_53[11];
            if (v6 != v7) {
                v2 = v9;
                v10 = v7;
            } else {
                v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v2 = (void *)sub_144d9c140(2, v10 << 1);
                if (v7 != 0) {
                    memcpy(v2, v9, (uint64_t)v7 << 1);
                }
                sub_144d9c130(((uint64_t)(v9)));
                *(ptr_u *)&local_53[11] = v2;
            }
            v11 = ((struct s_1444a6a60_34 *)(*(ptr_u *)&local_53[3]));
            v12 = v6 + 1;
            *(uint16_u *)(((char *)(v2)) + ((uint64_t)v6 << 1)) = v8;
            v3 = (uint64_t)((uint32_t)(uint8_t)v8 << 2) * 5;
            v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(v11->f0x18_64 + 16) + ((uint64_t)((uint32_t)v8 >> 8) << 3));
            *(uint8_t *)local_53 = 0;
            v5 = (void *)(v4 + v3);
            if ((uint8_t)sub_1444a6df0(v5, ((void *)(*(uint64_u *)(v11->f0x10_64 + 8))), *(uint16_u *)&local_53[1], local_53) == 0) {
                v6 = v12;
                v7 = v10;
            } else {
                v13 = v8;
                break;
            }
        }
    } else {
        v12 = 1;
        v10 = 1;
        v13 = v1;
    }
    v14 = (void *)(v4 + v3);
    v15 = ((char *)(v14)) + 12;
    v16 = *(uint8_t *)v14;
    if (v16 == 0) {
        v17 = 0;
        v18 = ((struct s_1444914c0_37 *)(*(ptr_u *)&local_53[3]));
    } else {
        v19 = *(uint16_u *)&local_53[1];
        v18 = ((struct s_1444914c0_37 *)(*(ptr_u *)&local_53[3]));
        v20 = 0;
        while (*(uint16_u *)(((char *)(v15)) + (v20 << 1)) != v19) {
            v20 = v20 + 1;
            if (v16 == v20) {
                v17 = v16;
                goto L_b18;
            }
        }
        v17 = (uint32_t)v20;
    }
L_b18:
    if (*(uint16_u *)(((char *)(v14)) + 2) == 0xffff) {
        v21 = sub_144491c30(v14, *(uint16_u *)&local_53[1]);
    } else {
        *(ptr_u *)&local_53[11] = v15;
        *(uint64_u *)&local_53[3] = v17;
        v22 = v17;
        do {
            v4 = v12;
            v23 = *(uint16_u *)(((char *)(v14)) + ((uint64_t)v22 << 1) + 2);
            if (v12 != (uint32_t)v10) goto continue_b26;
            v10 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v24 = (void *)sub_144d9c140(2, v10 << 1);
            if (v12 != 0) {
                memcpy(v24, v2, v4 << 1);
            }
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            v2 = v24;
        continue_b26:
            v12 = v12 + 1;
            *(uint16_u *)(((char *)(v2)) + (v4 << 1)) = v23;
            v25 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(v18->f0x18_64 + 16) + ((uint64_t)((uint32_t)v23 >> 8) << 3));
            v14 = ((char *)(v25)) + (uint64_t)(uint8_t)v23 * 20;
            v26 = *(uint8_t *)v14;
            v22 = v26;
        } while (*(uint16_u *)(((char *)(v14)) + 2) != 0xffff);
        if (v23 != v13) {
            v27 = v26 - 1;
            *(uint16_u *)(*(uint64_u *)&local_53[11] + ((uint64_t)*(uint8_t *)&local_53[3] << 1)) = *(uint16_u *)(((char *)(v14)) + ((uint64_t)v26 << 1) + 10);
            *(uint8_t *)v14 = v27;
            v21 = v27 > 1;
        } else {
            v21 = sub_144491c30(v14, *(uint16_u *)&local_53[1]);
        }
    }
    if ((uint8_t)v21 == 0) {
        if (v12 != 0) {
            v28 = *(uint16_u *)(((char *)(v2)) + ((uint64_t)(v12 - 1) << 1));
            if (v12 == 1) {
                v29 = (v4 & 0xffffffffffff0000) | 0xffff;
                v30 = 0;
            } else {
                v30 = v12 - 2;
                v29 = *(uint16_u *)(((char *)(v2)) + (v30 << 1));
            }
            for (;;) {
                if (((uint8_t)sub_144491c90(v18, v28, (uint16_t)v29) & 1) != 0) break;
                if ((uint32_t)v30 == 0) {
                    v31 = (v29 & 0xffffffffffff0000) | 0xffff;
                    v30 = 0;
                } else {
                    v30 = (uint32_t)v30 - 1;
                    v31 = *(uint16_u *)(((char *)(v2)) + (v30 << 1));
                }
                if ((uint16_t)v29 != 0xffff) {
                    v28 = (uint32_t)v29;
                    v29 = v31;
                } else {
                    break;
                }
            }
        }
    }
    v32 = v18->f0x0_16;
    v33 = (uint8_t)v32;
    v34 = ((struct s_1444914c0_39 *)(*(ptr_u *)(*(uint64_u *)(v18->f0x18_64 + 16) + ((uint64_t)((uint32_t)v32 >> 8) << 3))));
    v35 = v34->f0x0_64 + ((v33 << 2) + (v33 << 4));
    if (*(uint8_t *)v35 == 0) {
        v18->f0x0_16 = *(uint16_u *)(v35 + 2);
        v18->f0x4_32 = v18->f0x4_32 - 1;
        v36 = v34->f0x10_64;
        v37 = v34->f0x8_64;
        v38 = (void *)(v37 + (v33 << 1));
        v34->f0x10_64 = (uint64_t)v38;
        v39 = ((uint32_t)v36 - (uint32_t)v37) >> 1;
        *(uint16_u *)v38 = -(int32_t)(v36 == 0) | v39;
        if (v36 == 0) {
            v40 = (void *)v34->f0x18_64;
            VCALL(v40, 1)(v40, v34->f0x20_16, v39);
        }
        v34->f0x24_16 = v34->f0x24_16 - 1;
        v18->f0x8_8 = v18->f0x8_8 - 1;
    }
    if (v2 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v2))); return;
}

int8_t sub_1444a6df0(void *a1, void *a2, uint16_t a3, void *a4)
{
    uint64_t r10;
    uint32_t v1, v3, v4;
    uint64_t v2;
    uint8_t v5;

    v1 = *(uint32_u *)(((char *)(a2)) + ((uint32_t)a3 << 4) + 8);
    v2 = (r10 & 0xffffffffffffff00) | *(uint8_t *)a1;
    for (;;) {
        v3 = v2 - 1;
        v4 = *(uint32_u *)(((char *)(a2)) + ((uint32_t)*(uint16_u *)(((char *)(a1)) + ((uint64_t)(uint8_t)v3 << 1) + 12) << 4) + 8);
        if (v1 >= v4) {
            v5 = v1 <= v4;
            break;
        }
        if ((uint8_t)v3 == 0) {
            v2 = 0;
            v5 = 0;
            break;
        }
        v2 = v3;
    }
    *(uint8_t *)a4 = v2;
    return v5;
}

int8_t sub_1444a6e30(uint64_t a1, struct s_1444a6e30_1 *a2, uint32_t a3, struct s_1444a6e30_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v8, v11, v13, v14, v18, v19, v20;
    int8_t v5, v15;
    uint32_t v7, v10, v17;
    uint16_t v9, v12, v16;

    v1 = (void *)a5;
    if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 0)) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
    do {
        if (((uint8_t)v3 & 1) != 0) {
            v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
            v3 = 0;
        }
        v5 = *(uint8_t *)v4;
        if (v5 == 0) continue;
        v6 = (void *)a4->f0x8_64;
        if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 1)) {
            v7 = (uint64_t)v5 - 1;
            v8 = 0;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v3 = (uint32_t)v9 << 4;
                v10 = *(uint32_u *)(((char *)(v6)) + v3 + 8);
                if (v10 > a3) {
                    v11 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v11;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto continue_b22;
                }
                if (v10 >= a3) {
                    v12 = v9;
                    *(uint16_u *)v1 = v12;
                    return 1;
                }
                if (v7 == (uint32_t)v8) break;
                v8 = v8 + 1;
                if (v8 == v5) {
                    return 0;
                }
            }
        } else {
            v13 = (uint32_t)(uint16_t)a1 >> 8;
            v14 = (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
            v8 = 0;
            v15 = v5;
            for (;;) {
                v16 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v17 = *(uint32_u *)(((char *)(v6)) + ((uint32_t)v16 << 4) + 8);
                if (v17 > a3) {
                    v18 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v18;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto continue_b22;
                }
                if (v17 >= a3) {
                    v12 = v16;
                    *(uint16_u *)v1 = v12;
                    return 1;
                }
                if (((uint8_t)v3 & 1) != 0) {
                    v4 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + (v13 << 3)) + v14;
                    v15 = *(uint8_t *)v4;
                    v3 = 0;
                }
                v19 = v15;
                if ((uint32_t)v8 == (uint32_t)(v19 - 1)) break;
                v8 = v8 + 1;
                if (v8 >= v19) goto continue_b22;
            }
        }
        v20 = v4 + ((uint64_t)(uint32_t)v8 << 1) + 4;
        a1 = *(uint16_u *)v20;
        v3 = (v3 & 0xffffffffffffff00) | 1;
    continue_b22:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

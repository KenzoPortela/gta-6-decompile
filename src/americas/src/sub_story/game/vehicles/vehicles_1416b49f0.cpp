#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416b49f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_1401a7910.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcbb0.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407955f0.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/animation/animation_140e69ee0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/streaming/streaming_14156aef0.h"
#include "americas/src/sub_story/game/scene/scene_141598280.h"
#include "americas/src/sub_story/game/network/network_1416de570.h"
#include "americas/src/sub_story/game/network/network_141a602d0.h"
#include "americas/src/sub_story/game/task/ai_141fb0d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144db7790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b6490.h"
#include "americas/src/sub_story/game/physics/physics_145ebd4f0.h"
#include "americas/src/sub_story/game/physics/physics_145ebd520.h"
#include "americas/src/sub_story/game/physics/physics_145ebd540.h"
#include "americas/src/sub_story/game/physics/physics_145ebd580.h"

int8_t class_1465f6400::sub_1416b49f0()
{
    struct class_1465f6400 *self = this;
    uint16_t v1, v2;
    uint64_t v3, v4, v6, v8;
    uint128_t v5;
    struct class_1465b2330 *v7;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = self->f0x1b0_16;
    if (__builtin_expect(!!(v1 != 8), 0)) {
        v2 = v1;
    } else {
        if ((uint8_t)self->sub_1416b4bd0() == 0) {
            return 0;
        }
        v3 = sub_140e8fd60(((struct s_1406d1780_3 *)(self)));
        if ((uint8_t)v3 < 2) {
            return 0;
        }
        if ((uint8_t)self->sub_140e93540() != 0) {
            return 0;
        }
        if ((uint8_t)sub_1416b5260(((struct s_1406d1780_3 *)(self))) != 0) {
            v4 = 0x4e20;
            self->sub_1457b6490(v4);
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_1416b4ca0((uint8_t)v3) == 0), 0)) {
            v4 = 0x7530;
            self->sub_1457b6490(v4);
            return 0;
        }
        local_28 = *(uint128_t *)&self->f0xf0_32;
        if (__builtin_expect(!!((uint8_t)sub_1416b4d10(&local_28, &local_2c, __noarg, __noarg) != 0), 0)) {
            v4 = 0x4e20;
            self->sub_1457b6490(v4);
            return 0;
        }
        ((void (*)(FD_ANYARGS))sub_1416b4cc0)(  &v5);
        if (__builtin_expect(!!(!(as_f32(local_2c) > as_f32((uint32_t)v5) * as_f32((uint32_t)v5))), 0)) {
            if ((uint8_t)sub_14522b360(((void *)(*(uint64_u *)&g_14a9e88c0)), self->f0xf0_32, self->f0xf4_32) == 0) {
                v4 = 5000;
                self->sub_1457b6490(v4);
                return 0;
            }
            v2 = (uint32_t)((uint8_t)self->sub_140e97c70() != 2) + 9;
        } else {
            v2 = 10;
        }
        self->f0x1b0_16 = v2;
    }
    if (__builtin_expect(!!(v2 != 10), 0)) {
        if (v2 != 9) {
            return 0;
        }
        v6 = self->sub_140e97e60();
        if ((uint8_t)v6 == 4) {
            return 0;
        }
        v7 = (struct class_1465b2330 *)self->f0xe8_64;
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v7->vt->vf0_deleting_dtor(v7, 1);
            self->f0xe8_64 = 0;
            v6 = (uint32_t)v6;
        }
        if ((uint8_t)v6 == 2) {
            v8 = 0x2710;
            goto L_b29;
        }
        self->f0x1b0_16 = 10;
    }
    if ((uint8_t)self->sub_1416b5540() != 0) {
        if (__builtin_expect(!!((uint8_t)self->sub_1416b4da0() != 0), 1)) {
            self->sub_1416b4ce0();
            self->f0x1b0_16 = 11;
            return 1;
        }
        sub_1415986c0(((struct s_1406d1780_3 *)(self)), 1);
    }
    v8 = 0x3a98;
L_b29:
    self->sub_1457b6490(v8);
    self->f0x1b0_16 = 8;
    return 0;
}

int8_t class_1465f6400::sub_1416b4bd0()
{
    uint64_t rax;
    uint32_t v1, v2, v3;

    if (__builtin_expect(!!(this->f0x1af_8 != 1), 1)) {
        return 0;
    }
    if (this->f0xc_32 != 1) {
        rax = sub_1405dcbb0(this->f0x14_32);
        if ((uint32_t)rax < 5000) {
            return 0;
        }
    }
    v1 = this->f0x190_32;
    if ((v1 >> 9) & 1) {
        return 0;
    }
    v2 = this->f0x130_32;
    if (v2 != 0) {
        rax = sub_144f982f0(v2);
        if ((uint8_t)rax != 0) {
            if ((v1 & 0xc000) != 0x4000) {
                return 0;
            }
            this->f0x190_32 = v1 | 0x8000;
            this->f0x130_32 = (*(uint8_t *)(this->f0x88_64 + 40) & 1) != 0 ? v2 + 0x9c40 : v2 + 0x2710;
            return 0;
        }
    }
    v3 = this->f0x128_32;
    if (v3 != 0) {
        rax = sub_144f982f0(v3);
        if ((uint8_t)rax != 0) {
            rax = sub_1401a7910(v3);
            if ((uint32_t)rax < 2500) {
                return 0;
            }
        }
    }
    return 1;
}

int8_t sub_1416b4ca0(uint8_t a1)
{
    struct s_1416b4ca0_32 *v1;

    v1 = ((struct s_1416b4ca0_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x245_8 >= a1;
}

void sub_1416b4cc0(void)
{
    if (*(uint64_u *)&g_14a4b9c50 == 0) {
        return;
    }
    return;
}

void class_1465f6400::sub_1416b4ce0()
{
    sub_1415984d0(((struct s_14012eab0_0 *)(this)), 3);
    this->f0x191_8 = this->f0x191_8 & 0x7f;
    this->f0x130_32 = 0;
    return;
}

uint64_t sub_1416b4d10(void *a1, void *a2, uint8_t a3, uint128_t a4)
{
    uint128_t v1, v3, v4, v5, v6, v7;
    struct s_1416b4d80_16 *v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    local_48 = v1;
    sub_140e90b90(&local_38, ((struct s_1400044d0_16 *)(&local_48)), a3, a4);
    v2 = (struct s_1416b4d80_16 *)((struct s_1416b4d80_16 * (*)(FD_ANYARGS))sub_1416b4d80)(  &v3);
    v4 = v_fsub32x4(v1, local_38);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (a2 != NULL) {
        *(uint32_u *)a2 = v7;
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v3) * as_f32((uint32_t)v3) > as_f32((uint32_t)v7));
}

struct s_1416b4d80_16 *sub_1416b4d80(void)
{
    struct s_1416b4d80_16 *v1;

    v1 = ((struct s_14011d5f0_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        return v1;
    }
    return v1;
}

int32_t class_1465f6400::sub_1416b4da0()
{
    uint64_t v1, v5;
    uint32_t v2, v4;
    void *v3;

    if ((uint8_t)sub_144db7790() == 0) {
        return 0;
    }
    if ((*(uint8_t *)(this->f0x88_64 + 40) & 1) == 0 || (this->f0x190_8 & 0x10) != 0) {
        return 0;
    }
    v1 = sub_140e8fd60(((struct s_1406d1780_3 *)(this)));
    if ((uint8_t)v1 < 2) {
        return 0;
    }
    if ((uint8_t)sub_1416b4ca0((uint8_t)v1) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(this->f0x94_32 != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_1416b5000(((struct s_1406d1780_3 *)(this)), (uint8_t)v1) == 0) {
        return 0;
    }
    v2 = (uint8_t)v1;
    if (this->f0x90_32 >= v2) {
        return sub_1416b4ea0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 144)));
    }
    v3 = (void *)sub_144d9c140(1, (uint8_t)v1);
    v4 = this->f0x94_32;
    if (v4 != 0) {
        memcpy(v3, ((void *)(this->f0x98_64)), v4);
    }
    v5 = this->f0x98_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x98_64 = (uint64_t)v3;
    this->f0x90_32 = v2;
    return sub_1416b4ea0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 144)));
}

int32_t sub_1416b4ea0(struct s_1416b4ea0_0 *a1)
{
    uint64_t v1, v5, v9, v13, v14;
    struct s_1416b4ea0_32 *v2;
    uint32_t v3, v6, v7, v8, v11, v12, v15, v16;
    int32_t v4;
    void *v10;

    v1 = sub_144db7790();
    v2 = ((struct s_1416b4ea0_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (((v2 != NULL) & (uint8_t)v1) != 1) {
        return 0;
    }
    v3 = a1->f0x0_32;
    if (v3 > v2->f0x245_8) {
        return 0;
    }
    if (a1->f0x4_32 != 0) {
        return 0;
    }
    v4 = v2->f0x244_8;
    v5 = 0;
    v6 = v3;
    v7 = 64;
    do {
        v8 = v4 > 63 ? 0 : v4;
        v9 = (uint64_t)(v8 >> 5) << 2;
        if ((*(uint32_u *)(((char *)((void *)v2)) + v9 + 572) >> (v8 & 0x1f)) & 1) goto continue_b11;
        if ((uint32_t)v5 != v6) {
            v10 = (void *)a1->f0x8_64;
        } else {
            v11 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v10 = (void *)sub_144d9c140(1, v11);
            v12 = a1->f0x4_32;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                memcpy(v10, ((void *)(a1->f0x8_64)), v12);
            }
            v13 = a1->f0x8_64;
            if (__builtin_expect(!!(v13 != 0), 0)) {
                sub_144d9c130(v13);
            }
            a1->f0x8_64 = (uint64_t)v10;
            a1->f0x0_32 = v11;
            v5 = a1->f0x4_32;
            v2 = ((struct s_1416b4ea0_32 *)(*(ptr_u *)&g_14a4b9c50));
        }
        a1->f0x4_32 = v5 + 1;
        *(uint8_t *)(((char *)(v10)) + (uint32_t)v5) = v8;
        v14 = (uint64_t)v2 + v9 + 572;
        *(uint32_u *)v14 = *(uint32_u *)v14 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
        sub_14285f3f0(v2);
        v15 = a1->f0x0_32;
        v16 = a1->f0x4_32;
        if (__builtin_expect(!!(v16 == v15), 0)) {
            v2->f0x244_8 = (int32_t)v8 > 62 ? 0 : (uint32_t)(uint8_t)(v8 + 1);
            return 1;
        }
        v5 = v16;
        v6 = v15;
    continue_b11:
        v4 = v8 + 1;
        v7 = v7 - 1;
    } while (v7 != 0);
    sub_141598e00(a1);
    a1->f0x4_32 = 0;
    return 0;
}

int32_t sub_1416b5000(struct s_1416b5000_0 *a1, uint8_t a2)
{
    struct s_1416b5000_32 *v1, *v15;
    uint64_t v2, v3, v4, v7, v9, v13, v14, v16, v21, v25;
    void *v5, *v10, *v12, *v22;
    uint32_t v6, v11, v20, v23, v24;
    uint8_t v8;
    uint128_t v17, v19;
    float v18;

    v1 = (struct s_1416b5000_32 *)a1->f0x88_64;
    if ((v1->f0x28_8 & 1) == 0) {
        return 0;
    }
    v2 = ((uint64_t)(sub_140e8f270(v1, a1->f0x19a_8, 0)));
    if (v2 == 0) {
        return 0;
    }
    a1->f0xc4_32 = 0;
    v3 = a1->f0xc8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = a2;
    a1->f0xc8_64 = 0;
    a1->f0xc0_32 = 0;
    if (a2 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)sub_144d9c140(4, v4 << 2);
        v6 = a1->f0xc4_32;
        if (v6 != 0) {
            memcpy(v5, ((void *)(a1->f0xc8_64)), (uint64_t)v6 << 2);
        }
        v7 = a1->f0xc8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0xc8_64 = (uint64_t)v5;
        a1->f0xc0_32 = a2;
    }
    v8 = (uint8_t)sub_14156aef0(*(uint8_t *)(v2 + 56), *(uint8_t *)(v2 + 57));
    if (*(uint16_u *)&g_14a4a03d8 <= (uint16_t)v8) {
        return 0;
    }
    v9 = *(uint64_u *)&g_14a4a03d0 + (uint64_t)v8 * 72;
    v10 = (void *)(v9 + 40);
    if (__builtin_expect(!!(*(uint16_u *)v10 != (uint16_t)v4 || a1->f0xc4_32 != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint16_t)v4 == 0), 0)) {
        v11 = 0;
        v12 = NULL;
    } else {
        v12 = (void *)(v9 + 32);
        v13 = 0;
        v14 = 0;
        do {
            v15 = (struct s_1416b5000_32 *)a1->f0x88_64;
            v16 = *(uint64_u *)(*(uint64_u *)v12 + v13);
            if ((v15->f0x28_8 & 1) != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_140e919f0)(v16,   &v17);
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_140e9a9c0)(v16,   &v17);
            }
            if (as_f32((uint32_t)v17) > 0.0f) {
                v18 = as_f32((uint32_t)v17);
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_140e919a0)(a1->f0x80_64, v15,   &v19);
                v18 = as_f32((uint32_t)v19);
            }
            v20 = a1->f0xc4_32;
            if (v20 != a1->f0xc0_32) {
                v21 = v20;
                v22 = (void *)a1->f0xc8_64;
            } else {
                v23 = (v20 < 2 ? 1 : v20 >> 1) + v20;
                v22 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
                v24 = a1->f0xc4_32;
                if (v24 != 0) {
                    memcpy(v22, ((void *)(a1->f0xc8_64)), (uint64_t)v24 << 2);
                }
                v25 = a1->f0xc8_64;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                a1->f0xc8_64 = (uint64_t)v22;
                a1->f0xc0_32 = v23;
                v21 = a1->f0xc4_32;
            }
            v14 = v14 + 1;
            a1->f0xc4_32 = v21 + 1;
            *(float_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v21 << 2)) = v18;
            v13 = v13 + 40;
        } while (v14 < *(uint16_u *)v10);
        v11 = a1->f0xc4_32;
    }
    return ((uint64_t)v12 & 0xffffffffffffff00) | (uint8_t)(v11 == a2);
}

int8_t sub_1416b5260(struct s_1416b5260_0 *a1)
{
    struct s_1416b5260_32 *v1, *v9;
    struct s_1416b5260_33 *v2;
    uint8_t v3, v10;
    uint32_t v4, v6, v8, v12, v16, v19;
    uint128_t v5, v22, v23, v24, v25, v26, v27, v29, v30;
    uint64_t v7, v15, v18, v20, v21, v32;
    void *v11, *v17;
    struct s_1416b5260_34 *v13;
    uint16_t v14;
    float v28, v31;
    uint32_t local_d8;
    uint8_t local_d4[28];
    uint128_t local_b8;

    v1 = (struct s_1416b5260_32 *)a1->f0x88_64;
    v2 = ((struct s_1402570f0_32 *)(*(ptr_u *)&g_14a4b9c50));
    v3 = v1->f0x28_8 & 1;
    *(uint32_u *)&local_d4[8] = v1->f0x0_32;
    if (v3 != 0) {
        sub_141fb0d50(v1, a1->f0x19a_8, &local_b8);
    } else {
        local_b8 = 0;
    }
    v4 = v2->f0x6c_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = local_b8;
    *(ptr_u *)&local_d4[20] = a1;
    *(ptr_u *)&local_d4[12] = v2;
    v6 = movemask32x4(v_fcmp_oeq32x4(v5, 0));
    *(uint32_u *)&local_d4[4] = ((uint64_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 7);
    v7 = 0;
    v8 = v4;
    do {
        v9 = (struct s_1416b5260_32 *)a1->f0x88_64;
        v10 = a1->f0x19b_8;
        v11 = (void *)(v7 * 48 + v2->f0x70_64);
        if ((uint8_t)sub_14285e6d0((uint32_t)v7, v9, v10) != 0) goto continue_b27;
        v12 = *(uint32_u *)(((char *)(v11)) + 4);
        if (v12 == 0) goto continue_b27;
        local_d8 = v8;
        v13 = ((struct s_1412c0200_0 *)(*(ptr_u *)(((char *)(v11)) + 8)));
        v14 = a1->f0x194_16;
        v15 = ((uint64_t)v12 << 5) + (uint64_t)v13;
        do {
            if (v13->f0x0_32 != *(uint32_u *)&local_d4[8]) goto continue_b20;
            v16 = v13->f0xc_32;
            if (v16 == 0) goto continue_b20;
            v17 = (void *)v13->f0x10_64;
            v18 = 0;
            for (;;) {
                if (v14 == (uint16_t)*(uint8_t *)(((char *)(v17)) + v18)) break;
                v18 = v18 + 1;
                if (v16 == v18) goto continue_b20;
            }
            v19 = v13->f0x18_32;
            if (v19 != 0) {
                if ((uint8_t)sub_145ebd4f0((uint32_t)v7) != 0) {
                    v20 = sub_145ebd520((uint32_t)v7);
                    if (v20 != 0) {
                        if ((uint32_t)(v20 >> 8) != 0) {
                            v21 = ((uint64_t)(sub_14285e880((uint32_t)(v20 >> 8))));
                            if (v21 != 0 && *(uint32_u *)v21 == v19) goto continue_b20;
                        }
                    }
                }
            }
            v22 = *(uint128_t *)(((char *)(v11)) + 16);
            v23 = *(uint128_t *)(((char *)(v11)) + 32);
            a1 = ((struct s_1406d1780_3 *)(*(ptr_u *)&local_d4[20]));
            v2 = ((struct s_1402570f0_32 *)(*(ptr_u *)&local_d4[12]));
            v8 = local_d8;
            v24 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v22, v23));
            v25 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v23, v22));
            v26 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 240), v24) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v25));
            v27 = v_fmul32x4(v26, v26);
            v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
            if (v28 > 0.0f) {
                if (v28 > 400.0f) {
                    if (*(uint8_t *)&local_d4[4] == 7) goto continue_b27;
                    v29 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v5, v24) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v25));
                    v30 = v_fmul32x4(v29, v29);
                    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                    if (v31 > 0.0f && v31 > 400.0f) goto continue_b27;
                }
            }
            v32 = sub_145ebd540((uint32_t)v7, v9, v10);
            if ((uint8_t)v32 == 0) {
                return 1;
            }
            sub_145ebd580((uint32_t)v7, v9, v10);
            *(uint32_u *)local_d4 = 0xffffffff;
            if ((uint8_t)sub_14285e740((uint32_t)v7) != 0) {
                if ((uint8_t)sub_14285e770(a1, v11, local_d4) != 0) {
                    sub_1415997f0((uint32_t)v7, *(uint32_u *)local_d4);
                }
            }
            a1->f0x191_8 = a1->f0x191_8 | 8;
            v8 = v2->f0x6c_32;
            goto continue_b27;
        continue_b20:
            v13 = ((struct s_1412c0200_0 *)(((char *)((void *)v13)) + 32));
        } while ((uint64_t)v13 != v15);
        v8 = local_d8;
        a1 = ((struct s_1406d1780_3 *)(*(ptr_u *)&local_d4[20]));
        v2 = ((struct s_1402570f0_32 *)(*(ptr_u *)&local_d4[12]));
    continue_b27:
        v7 = v7 + 1;
    } while (v7 < v8);
    return 0;
}

int8_t class_1465f6400::sub_1416b5540()
{
    struct s_1416b5540_33 *v1;
    struct s_1416b5540_34 *v2;
    uint8_t v3, v4, v7, v15;
    struct s_1416b5540_36 *v5;
    uint16_t v6, v21;
    uint32_t v8, v11, v14, v22, v24, v27;
    struct s_1416b5540_37 *v9;
    struct s_1416b5540_32 *v10;
    uint64_t v12, v13, v17, v25, v26;
    void *v16;
    struct s_1416b5540_38 *v18;
    struct s_1416b5540_39 *v19;
    struct s_1416b5540_40 *v20;
    struct s_1416b5540_41 *v23;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1416b5540_33 *)sub_140e8f2e0(*(uint32_u *)(this->f0x88_64 + 4));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1416b5540_34 *)v1->f0x180_64;
    if (v2 != NULL) {
        v3 = this->f0x19b_8;
        v4 = (uint8_t)((this->f0x190_32 & 0x10) >> 4) | *(uint8_t *)(this->f0x80_64 + 25);
        if ((v4 & (v3 != 0)) == 0) {
            v5 = (struct s_1416b5540_36 *)v2->f0x40_64;
            if (v5 != NULL) {
                v6 = v5->f0x104_32;
                if (((uint8_t)v6 & 4) == 0 && !((v6 >> 14) & 1) && v5->f0x8_32 == 0) {
                    if (v5->f0x108_32 == 1) {
                        v7 = 1;
                        sub_1415987d0(v5, 1, v3);
                        v8 = this->f0x168_32;
                        v5->f0x108_32 = 2;
                        local_38 = *(uint128_t *)(((char *)((void *)this)) + 240);
                        sub_140e8fe30(v5, &local_38, v8, 0);
                        v9 = (struct s_1416b5540_37 *)v5->f0x20_64;
                        v9->f0xc8_8 = 1;
                        sub_1416de570(((struct class_1462f8a40 *)(v9)));
                        v10 = (struct s_1416b5540_32 *)this->f0x88_64;
                        if ((v10->f0x28_8 & 1) != 0) {
                            v5->f0x120_64 = *(uint64_u *)(this->f0x80_64 + 16);
                            this->f0x199_8 = 0;
                            v10 = (struct s_1416b5540_32 *)sub_140e92df0(*(uint32_u *)(this->f0x88_64 + 4));
                            if ((uint8_t)(uint64_t)v10 != 0) {
                                v11 = this->f0x154_32;
                                if (v11 != -1) {
                                    v10 = (struct s_1416b5540_32 *)(uint64_t)v11;
                                } else {
                                    v12 = *(uint64_u *)&g_146df5b88;
                                    v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
                                    *(uint64_u *)&g_146df5b88 = v13;
                                    v14 = (uint32_t)v13 & 0x7fff;
                                    this->f0x154_32 = v14;
                                    v10 = (struct s_1416b5540_32 *)(uint64_t)v14;
                                }
                                if (v5->f0x13c_32 != (uint32_t)(uint64_t)v10) {
                                    v5->f0x13c_32 = (uint32_t)(uint64_t)v10;
                                    ((uint64_t (*)(FD_ANYARGS))sub_141a602d0)(v5, 0,   &v10);
                                }
                            }
                        }
                        if (v4 == 0 || (int8_t)v5->f0x104_8 < 0) {
                            this->f0x19a_8 = v7;
                            return 1;
                        }
                        ((uint64_t (*)(FD_ANYARGS))sub_141a602d0)(v5, 1,   &v10);
                        this->f0x19a_8 = v7;
                        return 1;
                    }
                }
            }
            if (v4 != 0) {
                return 0;
            }
        }
    }
    v15 = v1->f0x138_8;
    if (v15 == 0) {
        return 0;
    }
    v16 = (void *)v1->f0x130_64;
    v17 = 0;
    do {
        v18 = ((struct s_1416b5540_38 *)(*(ptr_u *)(((char *)(v16)) + (v17 << 3))));
        if (v18 == NULL) goto continue_1416b572e;
        v19 = (struct s_1416b5540_39 *)v18->f0x180_64;
        if (v19 == NULL) goto continue_1416b572e;
        v20 = (struct s_1416b5540_40 *)v19->f0x40_64;
        if (v20 == NULL) goto continue_1416b572e;
        v21 = v20->f0x104_32;
        if (((uint8_t)v21 & 4) != 0 || (v21 >> 14) & 1 || v20->f0x8_32 != 0) goto continue_1416b572e;
        if (v20->f0x108_32 != 1) goto continue_1416b572e;
        sub_1415987d0(v20, 1, this->f0x19b_8);
        v22 = this->f0x168_32;
        v20->f0x108_32 = 2;
        local_48 = *(uint128_t *)(((char *)((void *)this)) + 240);
        sub_140e8fe30(v20, &local_48, v22, 0);
        v23 = (struct s_1416b5540_41 *)v20->f0x20_64;
        v23->f0xc8_8 = 1;
        sub_1416de570(((struct class_1462f8a40 *)(v23)));
        v10 = (struct s_1416b5540_32 *)this->f0x88_64;
        if ((v10->f0x28_8 & 1) == 0) {
            v7 = (uint8_t)v17 + 2;
            this->f0x19a_8 = v7;
            return 1;
        }
        v20->f0x120_64 = *(uint64_u *)(this->f0x80_64 + 16);
        this->f0x199_8 = 0;
        v10 = (struct s_1416b5540_32 *)sub_140e92df0(*(uint32_u *)(this->f0x88_64 + 4));
        if ((uint8_t)(uint64_t)v10 == 0) {
            v7 = (uint8_t)v17 + 2;
            this->f0x19a_8 = v7;
            return 1;
        }
        v24 = this->f0x154_32;
        if (v24 != -1) {
            v10 = (struct s_1416b5540_32 *)(uint64_t)v24;
        } else {
            v25 = *(uint64_u *)&g_146df5b88;
            v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
            *(uint64_u *)&g_146df5b88 = v26;
            v27 = (uint32_t)v26 & 0x7fff;
            this->f0x154_32 = v27;
            v10 = (struct s_1416b5540_32 *)(uint64_t)v27;
        }
        if (v20->f0x13c_32 != (uint32_t)(uint64_t)v10) {
            v20->f0x13c_32 = (uint32_t)(uint64_t)v10;
            ((uint64_t (*)(FD_ANYARGS))sub_141a602d0)(v20, 0,   &v10);
        }
        v7 = (uint8_t)v17 + 2;
        this->f0x19a_8 = v7;
        return 1;
    continue_1416b572e:
        v17 = v17 + 1;
    } while (v15 != v17);
    return 0;
}

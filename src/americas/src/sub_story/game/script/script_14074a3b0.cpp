#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/control/control_140329920.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/scene/scene_140539770.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1453b39b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d51d0.h"
#include "americas/src/sub_story/game/system/system_14583afa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a9cc0.h"

void sub_14074a3b0(uint32_t a1)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint32_t v9, v13;
    void *v10, *v14;
    uint64_t v11, v12, v15, v16, v17;
    uint8_t local_4c[20];
    uint8_t local_38[8];

    v2 = *(uint8_t *)&g_14ab7a118;
    v1 = *(uint8_t *)&g_14ab7a0e8;
    *(ptr_u *)&local_4c[12] = local_38;
    *(uint64_u *)&local_4c[4] = 0x800000008;
    v3 = *(uint8_t *)&g_14ab7a148;
    *(uint8_t *)local_38 = v1;
    *(uint8_t *)&local_38[1] = v2;
    v4 = *(uint8_t *)&g_14ab7a178;
    *(uint8_t *)&local_38[2] = v3;
    v5 = *(uint8_t *)&g_14ab7a1a8;
    *(uint8_t *)&local_38[3] = v4;
    v6 = *(uint8_t *)&g_14ab7a1d8;
    *(uint8_t *)&local_38[4] = v5;
    v7 = *(uint8_t *)&g_14ab7a208;
    *(uint8_t *)&local_38[5] = v6;
    *(uint8_t *)&local_38[6] = v7;
    v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    *(uint8_t *)&local_38[7] = *(uint8_t *)&g_14ab7a238;
    if (v8 == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_4c = 0;
    }
    v9 = *(uint32_u *)&g_14ab78804;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = *(ptr_u *)&g_14ab78808;
        v11 = (uint64_t)v9 << 3;
        v12 = 0;
        for (;;) {
            sub_14074a530(((struct s_14074a530_0 *)(*(uint64_u *)(((char *)(v10)) + v12))), *(uint32_u *)&local_4c[8], ((void *)(*(uint64_u *)&local_4c[12])), a1, ((uint64_t)(local_4c)));
            v12 = v12 + 8;
            if (v11 == v12) break;
        }
    }
    *(uint32_u *)&g_14ab78804 = 0;
    v13 = *(uint32_u *)&g_14ab787f4;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_14ab787f8;
        v15 = (uint64_t)v13 << 3;
        v16 = 0;
        do {
            sub_14074a530(((struct s_14074a530_0 *)(*(uint64_u *)(((char *)(v14)) + v16))), *(uint32_u *)&local_4c[8], ((void *)(*(uint64_u *)&local_4c[12])), a1, ((uint64_t)(local_4c)));
            v16 = v16 + 8;
        } while (v15 != v16);
    }
    *(uint32_u *)&local_4c[8] = 0;
    v17 = *(uint64_u *)&local_4c[12];
    if (__builtin_expect(!!((uint64_t)local_38 != v17 && v17 != 0), 0)) {
        sub_144d9c130(v17);
    }
    return;
}

void sub_14074a530(struct s_14074a530_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v13;
    uint32_t v2, v8, v11, v18, v19, v20, v21;
    uint64_t v3, v9, v12, v14, v15, v16, v17;
    struct s_14074a530_33 *v4, *v7, *v10;
    uint8_t v5, v6;
    uint8_t local_160[16];
    uint8_t local_150[64];
    uint8_t local_110[16];
    uint8_t local_100[88];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    if (a1->f0x28_64 == 0) {
        return;
    }
    v1 = (void *)a5;
    v2 = a1->f0x1c_32;
    if (__builtin_expect(!!(v2 != 2), 0)) {
        if (v2 != 1) {
            return;
        }
        a1->f0x1c_32 = 0;
        if (a1->f0x20_32 == 0) {
            return;
        }
        *(ptr_u *)&local_110[8] = local_100;
        *(uint64_u *)local_110 = 8;
        sub_1453b39b0(a2, a3, ((struct s_140003fc0_0 *)(local_110)));
        sub_14074ad40(a1, ((struct s_1400095e0_32 *)(local_110)), a4, *(uint32_u *)v1);
        *(uint32_u *)&local_110[4] = 0;
        v3 = *(uint64_u *)&local_110[8];
        if ((uint64_t)local_100 == v3) {
            return;
        }
    } else {
        *(ptr_u *)&local_160[8] = local_150;
        *(uint64_u *)local_160 = 8;
        sub_1453b39b0(a2, a3, ((struct s_140003fc0_0 *)(local_160)));
        v4 = (struct s_14074a530_33 *)a1->f0x28_64;
        v5 = v4->f0x18_8;
        v6 = v5;
        if (v5 == 1) {
            if ((uint8_t)sub_14074a8a0(*(uint32_u *)(v4->f0x8_64 + 8)) != 0) goto L_b4;
        }
        if (__builtin_expect(!!(a1->f0x20_32 != 0), 0)) {
            sub_14074ad40(a1, ((struct s_1400095e0_32 *)(local_160)), a4, *(uint32_u *)v1);
            v4 = (struct s_14074a530_33 *)a1->f0x28_64;
            v6 = v4->f0x18_8;
        }
    L_b4:
        if (__builtin_expect(!!((v6 & 1) != 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_14074a8a0(*(uint32_u *)(v4->f0x8_64 + 8)) != 0), 0)) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v7 = (struct s_14074a530_33 *)a1->f0x28_64;
                } else {
                    v7 = v4;
                }
                v8 = v4->f0x14_32;
                v9 = a4;
                VCALL(v7, 4)(v7, v9);
                v10 = (struct s_14074a530_33 *)a1->f0x28_64;
                v11 = v10->f0x14_32;
                if (v11 != 0) {
                    if ((uint8_t)sub_14074a820(v11, *(uint32_u *)v1) != 0) {
                        v12 = (uint64_t)&local_110[15] & 0xfffffffffffffff0;
                        if (v12 != 0) {
                            *(ptr_u *)v12 = a1;
                            *(ptr_u *)(v12 + 8) = local_160;
                            v10 = (struct s_14074a530_33 *)a1->f0x28_64;
                        }
                        v13 = ((char *)((void *)a1)) + 32;
                        v14 = (uint64_t)local_99 & 0xfffffffffffffff0;
                        *(ptr_u *)&local_100[72] = (void *)sub_1459aa0d0;
                        *(ptr_u *)&local_100[64] = (void *)sub_14074ac50;
                        *(ptr_u *)&local_100[80] = (void *)sub_140004380;
                        if (v14 == 0) {
                            v15 = (uint64_t)sub_14074ac50;
                            v16 = (uint64_t)sub_140004380;
                        } else {
                            *(uint128_t *)v14 = *(uint128_t *)v12;
                            v15 = *(uint64_u *)&local_100[64];
                            v16 = *(uint64_u *)&local_100[80];
                        }
                        *(uint64_u *)&local_99[65] = v15;
                        *(ptr_u *)&local_99[73] = (void *)sub_1459aa0d0;
                        *(uint64_u *)&local_99[81] = v16;
                        VCALL(v10, 5)(v10, local_a8, v9, v13);
                        *(uint32_u *)v1 = *(uint32_u *)v1 | *(uint32_u *)(a1->f0x28_64 + 20);
                        v17 = *(uint64_u *)&local_100[80];
                        if (v17 == 0) goto L_b9;
                        ((fn_t)v17)(v12);
                        goto L_b9;
                    }
                }
                if (a1->f0x20_32 != 0) {
                    sub_14074ad40(a1, ((struct s_1400095e0_32 *)(local_160)), v9, *(uint32_u *)v1);
                }
            L_b9:
                v18 = ~(*(uint32_u *)v1 | *(uint32_u *)(a1->f0x28_64 + 20)) & v8;
                if (v18 != 0) {
                    v19 = clz32(v18);
                    v20 = v18;
                    for (;;) {
                        sub_1456d5160(*(uint32_u *)&local_160[4], ((void *)(*(uint64_u *)&local_160[8])), a1, v19 ^ 0x1f);
                        v21 = ~((uint32_t)0x80000000 >> ((uint8_t)v19 & 0x1f)) & v20;
                        v19 = clz32(v21);
                        if (v21 == 0) break;
                        v20 = v21;
                    }
                }
            }
        }
        *(uint32_u *)&local_160[4] = 0;
        v3 = *(uint64_u *)&local_160[8];
        if (__builtin_expect(!!((uint64_t)local_150 == v3), 1)) {
            return;
        }
    }
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    return;
}

int8_t sub_14074a820(uint32_t a1, uint32_t a2)
{
    return (a2 & a1) == 0;
}

void *sub_14074a830(uint8_t a1)
{
    void *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ab15c8)));
    if (a1 > 31) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)(g_149ab14c8 + ((uint64_t)a1 << 3));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab15c8)));
    return v1;
}

int32_t class_1465b4da0::vf4()
{
    uint32_t v1;

    v1 = (this->f0x14_32 & 0xffffffef) | ((uint32_t)(this->f0x24_32 != -1) << 4);
    this->f0x14_32 = v1;
    return v1;
}

int8_t sub_14074a8a0(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v11, v12, v13, v15;
    void *v3, *v8;
    uint128_t v5, v9;
    uint64_t v14;
    uint32_t local_4;

    sub_140019da0(a1, &local_4);
    v1 = *(uint32_u *)&g_1499ff980;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 1;
    }
    v2 = local_4;
    v3 = *(ptr_u *)&g_1499ff988;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 144;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 3) + 16) != v2) goto continue_14074a914;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return 1;
                }
                v14 = (uint64_t)(v13 >> 4) * 144;
                return *(uint8_t *)(((char *)(v3)) + v14 + ((uint64_t)(v12 & 0xf) << 3) + 20);
            continue_14074a914:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 1;
}

int32_t class_1461950e0::vf4()
{
    uint32_t v1, v3;
    uint8_t v2;

    v2 = this->f0x20_64 != 0;
    v1 = this->f0x14_32;
    v3 = ((-(uint32_t)(v2 & this->f0x4a_8) ^ v1) & 8) ^ (uint32_t)((v1 & 0xfffffffb) + ((uint64_t)(this->f0x49_8 & v2) << 2));
    this->f0x14_32 = v3;
    return v3;
}

int32_t class_146195080::vf4()
{
    uint32_t v1, v3;
    uint8_t v2;

    v2 = (this->f0x20_64 != 0) | this->f0x28_8;
    v1 = this->f0x14_32;
    v3 = ((-(uint32_t)(v2 & this->f0x4e_8) ^ v1) & 8) ^ (uint32_t)((v1 & 0xfffffffb) + ((uint64_t)(this->f0x4d_8 & v2) << 2));
    this->f0x14_32 = v3;
    return v3;
}

uint64_t class_1465b4ce0::vf5(struct s_1402432d0_32 *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    uint32_t local_34;
    uint8_t local_30[24];

    if (__builtin_expect(!!((*(uint8_t *)a4 & 0x10) == 0 || this->f0x25_8 == 1), 0)) {
        this->sub_1456d5130(&local_34);
        ((struct class_1465f0ab0 *)((struct class_1465f0ab0 *)local_30))->ctor(local_34);
        ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, local_30);
        this->f0x25_8 = 0;
    }
    v1 = a2->f0x60_64;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v1 = ((fn_t)v1)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return v1;
}

uint64_t class_1465b4da0::vf5(struct s_1402432d0_32 *a2, uint32_t a3)
{
    struct s_14074aa40_32 *v1, *v4;
    uint32_t v2, v3, v5, v6;
    uint64_t v7;
    uint8_t local_50[24];

    v1 = (struct s_14074aa40_32 *)this->f0x8_64;
    v2 = this->f0x28_32;
    v3 = v1->f0x2c_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        this->f0x20_32 = v3;
        ((struct class_1465f0ab0 *)((struct class_1465f0ab0 *)local_50))->ctor(v3);
        ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, local_50);
        v4 = (struct s_14074aa40_32 *)this->f0x8_64;
        v5 = this->f0x28_32;
    } else {
        v4 = v1;
        v5 = v2;
    }
    if (__builtin_expect(!!((uint32_t)((struct class_1465b5030 *)(v4))->sub_14074ab00(this->f0x24_32) + v5 < a3), 0)) {
        if (this->f0x20_32 != v3) {
            v6 = v3;
        } else {
            v6 = v1->f0x30_32;
        }
        this->f0x20_32 = v6;
        this->f0x28_32 = a3;
        ((struct class_1465f0ab0 *)((struct class_1465f0ab0 *)local_50))->ctor(v6);
        ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, local_50);
    }
    v7 = a2->f0x60_64;
    if (__builtin_expect(!!(v7 != 0), 1)) {
        v7 = ((fn_t)v7)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return v7;
}

int32_t class_1465b5030::sub_14074ab00(uint32_t a2)
{
    return sub_14074ab10(*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)a2 << 2) + 16));
}

int32_t sub_14074ab10(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 16;
    if (__builtin_expect(!!(v1 < 319), 0)) {
        v2 = v1 < 334 - a1 ? (uint32_t)15 : 335;
    } else {
        v2 = a1;
    }
    return v2;
}

struct class_1465f0ab0 *class_1465f0ab0::ctor(uint32_t a2, uint64_t x1)
{
    ((struct class_1465f0a70 *)((struct class_1465f0a70 *)this))->ctor(4);
    this->vt = ((struct class_1465f0ab0_vtbl *)((void *)&g_1465f0ab0));
    this->f0x10_32 = a2;
    return this;
}

uint64_t class_1461950e0::vf5(struct s_1402432d0_32 *a2, uint64_t a3, void *a4)
{
    struct s_1456d5280_1 *v1;
    uint64_t v2;
    uint8_t local_40[32];

    v1 = (struct s_1456d5280_1 *)this->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (this->f0x49_8 == 1) {
            if (this->f0x48_8 != 0 || (*(uint8_t *)a4 & 4) == 0) {
                sub_1456d51d0(v1, this->f0x44_32, ((struct class_1465f0b70 *)(local_40)));
                sub_14583afa0(((struct class_14655d0b0 *)(local_40)), 2);
                ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, local_40);
            }
        }
        if (this->f0x4a_8 == 1) {
            if (this->f0x48_8 != 0 || (*(uint8_t *)a4 & 8) == 0) {
                sub_1456d51d0(((struct s_14063af60_36 *)(this->f0x20_64)), this->f0x44_32, ((struct class_1465f0b70 *)(local_40)));
                sub_14583afa0(((struct class_14655d0b0 *)(local_40)), 3);
                ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, local_40);
            }
        }
    }
    v2 = a2->f0x60_64;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v2 = ((fn_t)v2)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return v2;
}

void sub_14074ac50(struct s_14074ac50_0 *a1, struct s_14074ac50_1 *a2)
{
    uint32_t v1, v6;
    void *v2, *v7;
    uint64_t v3, v4, v8, v9;
    struct s_14074ac50_32 *v5;

    v1 = a2->f0x8_32;
    if (v1 >= 2) {
        v2 = (void *)a1->f0x0_64;
        v3 = VCALL(a2, 1)(a2);
        v4 = (uint64_t)v2 + ((uint64_t)(v1 >> 5) << 2) + 32;
        *(uint32_u *)v4 = (*(uint32_u *)v4 & ~((uint32_t)1 << (v1 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v1 & 0x1f)) & -(int32_t)((uint32_t)v3 != 2));
        v5 = (struct s_14074ac50_32 *)a1->f0x8_64;
        v6 = v5->f0x4_32;
        if (v6 != 0) {
            v7 = (void *)v5->f0x8_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                sub_14074ace0(((void *)(*(uint64_u *)(((char *)(v7)) + v9))), a2);
                v9 = v9 + 8;
            } while (v8 != v9);
        }
    }
    return;
}

void sub_14074ace0(void *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_30[32];
    uint64_t local_10;

    *(ptr_u *)&local_30[24] = &local_10;
    *(uint64_u *)&local_30[16] = 0x100000001;
    local_10 = (uint64_t)a2;
    *(ptr_u *)local_30 = &local_10;
    *(uint32_u *)&local_30[8] = 1;
    VCALL(a1, 6)(a1, local_30);
    *(uint32_u *)&local_30[20] = 0;
    v1 = *(uint64_u *)&local_30[24];
    if (__builtin_expect(!!((uint64_t)&local_10 != v1 && v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    return;
}

void sub_14074ad40(struct s_14074ad40_0 *a1, struct s_14074ad40_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v6, v7, v8, v9, v11, v15;
    void *v3, *v10, *v14, *v16, *v17;
    uint64_t v4, v5, v12, v13;
    uint32_t local_ac;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[64];
    uint8_t local_50[16];

    a1->f0x20_32 = a1->f0x20_32 & ~a4;
    local_98 = (uint64_t)local_90;
    *(uint64_u *)local_a0 = 8;
    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = a3;
    } else {
        v3 = (void *)a2->f0x8_64;
        local_ac = a3;
        v4 = (uint64_t)v1 << 3;
        if (v1 > 8) {
            v5 = sub_144d9c140(8, v4);
            if (v5 == 0) {
                v5 = (uint64_t)local_90;
            }
            local_98 = v5;
            *(uint32_u *)local_a0 = v1;
        } else {
            v5 = (uint64_t)local_90;
        }
        memcpy(((void *)(v5)), v3, v4);
        *(uint32_u *)&local_a0[4] = v1;
        local_a8 = (uint64_t)a1;
        v6 = a1->f0x20_32;
        if (__builtin_expect(!!(v6 != 0), 1)) {
            v7 = v1;
            v8 = clz32(v6);
            v9 = v6;
            for (;;) {
                if (v7 != 0) {
                    v10 = (void *)local_98;
                    v11 = v8 ^ 0x1f;
                    v12 = (uint64_t)v7 << 3;
                    v13 = 0;
                    do {
                        v14 = *(ptr_u *)(((char *)(v10)) + v13);
                        ((struct class_1465f0ad0 *)((struct class_1465f0ad0 *)local_50))->ctor(v11);
                        sub_14074ace0(v14, local_50);
                        v13 = v13 + 8;
                    } while (v12 != v13);
                }
                v15 = ~((uint32_t)0x80000000 >> ((uint8_t)v8 & 0x1f)) & v9;
                if (v15 == 0) break;
                v7 = *(uint32_u *)&local_a0[4];
                v8 = clz32(v15);
                v9 = v15;
            }
        }
        v16 = (void *)local_98;
        v2 = local_ac;
        a1 = (struct s_14074ad40_0 *)local_a8;
        *(uint32_u *)&local_a0[4] = 0;
        if ((void *)local_90 != v16 && v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
    }
    a1->f0x20_32 = 0;
    v17 = (void *)a1->f0x28_64;
    VCALL(v17, 6)(v17, v2);
    return;
}

struct class_1465f0ad0 *class_1465f0ad0::ctor(uint32_t a2)
{
    ((struct class_1465f0a70 *)((struct class_1465f0a70 *)this))->ctor(a2);
    this->vt = ((struct class_1465f0ad0_vtbl *)((void *)&g_1465f0ad0));
    return this;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/network/network_1408654a0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/stats/stats_140b449b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/network/network_141010e60.h"
#include "americas/src/sub_story/game/task/ai_141867cc0.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"
#include "americas/src/sub_story/game/network/network_14225da30.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142350cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_142350df0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423a5490.h"
#include "americas/src/sub_story/game/frontend/frontend_1423a5ed0.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/streaming/streaming_144042ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1444cd640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/scene/scene_144e236f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145751080.h"
#include "americas/src/sub_story/game/streaming/streaming_145751180.h"
#include "americas/src/sub_story/game/animation/animation_1457512e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/text/text_1458d7e00.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb4e30.h"
#include "americas/src/sub_story/game/text/text_145de07f0.h"
#include "americas/src/sub_story/game/task/ai_145eaad30.h"

void sub_14131c000(struct class_146308290 *a1)
{
    sub_144ec8b60();
    sub_14131c030(&g_147455f40, a1); return;
}

uint64_t sub_14131c030(void *a1, struct s_14131c030_1 *a2)
{
    uint32_t v1;
    uint32_t local_1c;

    v1 = a2->f0x348_32;
    local_1c = v1;
    sub_14131ccd0(v1);
    sub_14131c190(v1);
    sub_14131c0c0(v1);
    sub_14131c110(v1);
    sub_14131c090(v1);
    return sub_14131d270(((struct s_14131d270_0 *)(((char *)(a1)) + 0x8ccd0)), &local_1c);
}

void sub_14131c090(uint32_t a1)
{
    sub_14131ca00(((struct s_140003fc0_0 *)(sub_14131c0b0())), a1); return;
}

void *sub_14131c0b0(void)
{
    return *(ptr_u *)&g_149e24df8;
}

void sub_14131c0c0(uint32_t a1)
{
    uint8_t local_18[8];

    if (*(uint64_u *)&g_149e249a8 != 0) {
        sub_140644b10(((struct s_140005030_32 *)(local_18)), 2);
        sub_14131cb00(((struct s_14024a9a0_32 *)(*(uint64_u *)&g_149e249a8)), a1);
        sub_140644920(((struct s_140005030_32 *)(local_18)));
    }
    return;
}

void sub_14131c110(uint32_t a1)
{
    uint8_t local_18[8];

    if (*(uint64_u *)&g_149e249b0 != 0) {
        sub_140644b10(((struct s_140005030_32 *)(local_18)), 2);
        sub_14131c160(((struct s_140003fc0_0 *)(*(uint64_u *)&g_149e249b0)), a1);
        sub_140644920(((struct s_140005030_32 *)(local_18)));
    }
    return;
}

void sub_14131c160(struct s_14131c8f0_0 *a1, uint32_t a2)
{
    sub_14131c8f0(a1, a2);
    sub_14131c8f0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), a2); return;
}

void sub_14131c190(uint32_t a1)
{
    struct s_14131c200_0 *v1;
    uint8_t local_30[8];
    uint8_t local_28[12];

    if (*(uint64_u *)&g_149e24998 != 0) {
        sub_140644b10(((struct s_140005030_32 *)(local_30)), 2);
        ((struct class_146625090 *)((struct class_146625090 *)local_28))->ctor();
        v1 = ((struct s_14131c200_0 *)(*(ptr_u *)&g_149e24998));
        *(ptr_u *)local_28 = (void *)&g_1466250e0;
        *(uint32_u *)&local_28[8] = a1;
        sub_14131c200(v1, ((struct s_14131c280_1 *)(local_28)));
        sub_140644920(((struct s_140005030_32 *)(local_30)));
    }
    return;
}

struct class_146625090 *class_146625090::ctor()
{
    this->vt = ((struct class_146625090_vtbl *)((void *)&g_146625090));
    return this;
}

void sub_14131c200(struct s_14131c200_0 *a1, struct s_14131c280_1 *a2)
{
    struct s_14131c200_32 *v1;
    uint32_t v2;
    int32_t v3;

    if (a1->f0x28_16 == 0) {
        return;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
    v2 = 0;
    do {
        sub_14131c260(((void *)(*(uint64_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8))), a2);
        v3 = v2 + 1;
        if (v3 < v1->f0x10_16) {
            v2 = v3;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

int32_t sub_14131c260(void *a1, struct s_14131c280_1 *a2)
{
    return sub_14131c280(((struct s_14131c280_0 *)(VCALL(a1, 6)(a1))), a2);
}

int32_t sub_14131c280(struct s_14131c280_0 *a1, struct s_14131c280_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    void *v4;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_14131c330(local_1c);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   != 0), 0)) {
        v1 = sub_145751180(a1, a2);
    } else {
        sub_14131c340(local_20);
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_20)   == 0), 0)) {
            v2 = VCALL(a1, 17)(a1, a2);
            v3 = ((uint64_t)local_20 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v2 != 0) {
                return v3;
            }
            v4 = (void *)sub_14131c350(((struct s_140003fc0_0 *)(a1->f0x8_64)));
            if (v4 != NULL) {
                VCALL(v4, 2)(v4, a2);
                return v3;
            }
            return 0;
        }
        v1 = sub_1457512e0(((struct class_1461a9480 *)(a1)), ((struct s_1457512e0_1 *)(a2)));
    }
    return v1;
}

void sub_14131c330(void *a1)
{
    *(uint32_u *)a1 = 0xed96a9d5;
    return;
}

void sub_14131c340(void *a1)
{
    *(uint32_u *)a1 = 0xda26ec47;
    return;
}

void *sub_14131c350(struct s_14131c350_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return *(ptr_u *)(a1->f0x8_64 + ((uint64_t)(v1 - 1) << 3));
    }
    return NULL;
}

int32_t class_1461a9af0::vf17(struct s_14131c370_1 *a2)
{
    uint64_t v1, v2;
    uint8_t local_28[4];
    uint8_t local_24[4];
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_14131c440(local_1c);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   != 0), 0)) {
        v1 = sub_145751080(this, a2->f0x10_32, a2->f0x18_64);
    } else {
        sub_14131c450(local_20);
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_20)   != 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_1422ff840)(this, a2->f0x10_32,   &v2);
        } else {
            sub_14131c460(local_24);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_24)   != 0) {
                ((void (*)(FD_ANYARGS))sub_1422ff850)(this,   &v2);
            } else {
                sub_14131c470(local_28);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_28)   == 0) {
                    v1 = ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf17(a2);
                    return v1;
                }
                ((void (*)(FD_ANYARGS))sub_14131c5a0)(this, a2->f0x8_32,   &v2);
            }
        }
        v1 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v1;
}

void sub_14131c440(void *a1)
{
    *(uint32_u *)a1 = 0x7fdb4400;
    return;
}

void sub_14131c450(void *a1)
{
    *(uint32_u *)a1 = 0x73e0faa;
    return;
}

void sub_14131c460(void *a1)
{
    *(uint32_u *)a1 = 0x83db044b;
    return;
}

void sub_14131c470(void *a1)
{
    *(uint32_u *)a1 = 0xc5adcdf0;
    return;
}

int32_t class_1461a9480::vf17(struct s_14131c370_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v5, v7;
    struct s_14088b410_0 *v3, *v6;
    int8_t v4, v8;
    uint8_t local_24[4];
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_14131c590(local_24);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_24)   != 0), 0)) {
        v1 = this->f0x64_32;
        a2->f0x10_32 = v1;
        v2 = v1;
    } else {
        sub_14131c580(local_20);
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_20)   != 0), 0)) {
            v3 = (struct s_14088b410_0 *)this->f0x58_64;
            v2 = sub_145de07f0(v3);
            if ((uint8_t)v2 != 0) {
                v4 = (uint8_t)sub_144043390(v3, a2->f0x10_32);
                a2->f0x14_8 = v4;
                v2 = sub_144da4370(this->f0x1c_32);
                if ((uint8_t)v2 != 0) {
                    v2 = sub_145bb4e30(this, v4 & (a2->f0x10_32 != 0x71c21326));
                }
            }
        } else {
            sub_14131c570(local_1c);
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0), 1)) {
                v5 = ((struct class_1461a9390 *)((struct class_1461a9390 *)this))->vf17(a2);
                return v5;
            }
            v6 = (struct s_14088b410_0 *)this->f0x58_64;
            v2 = sub_145de07f0(v6);
            if ((uint8_t)v2 != 0) {
                v7 = sub_144043360(v6);
                v8 = (uint8_t)v7 ^ 1;
                a2->f0x10_8 = v8;
                v2 = (v7 & 0xffffffffffffff00) | v8;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

void sub_14131c570(void *a1)
{
    *(uint32_u *)a1 = 0x8588cfb5;
    return;
}

void sub_14131c580(void *a1)
{
    *(uint32_u *)a1 = 0x9a9ccbd4;
    return;
}

void sub_14131c590(void *a1)
{
    *(uint32_u *)a1 = 0xf00760f7;
    return;
}

void sub_14131c5a0(struct class_1461a9af0 *a1, uint64_t a2)
{
    if (a1->f0x74_32 == (uint32_t)a2) {
        sub_144036260(((struct s_140005030_32 *)(((char *)((void *)a1)) + 112)));
        a2 = (uint32_t)a2;
    }
    if (a1->f0x7c_32 == (uint32_t)a2) {
        sub_144036260(((struct s_140005030_32 *)(((char *)((void *)a1)) + 120)));
        a2 = (uint32_t)a2;
    }
    if (a1->f0x84_32 == (uint32_t)a2) {
        sub_144036260(((struct s_140005030_32 *)(((char *)((void *)a1)) + 128)));
        a2 = (uint32_t)a2;
    }
    if (a1->f0x8c_32 == (uint32_t)a2) {
        sub_144036260(((struct s_140005030_32 *)(((char *)((void *)a1)) + 136)));
        a2 = (uint32_t)a2;
    }
    if (a1->f0x94_32 == (uint32_t)a2) {
        sub_144036260(((struct s_140005030_32 *)(((char *)((void *)a1)) + 144)));
        a2 = (uint32_t)a2;
    }
    if (a1->f0x9c_32 == (uint32_t)a2) {
        sub_144036260(((struct s_140005030_32 *)(((char *)((void *)a1)) + 152)));
        a2 = (uint32_t)a2;
    }
    if (a1->f0xa4_32 == (uint32_t)a2) {
        sub_144036260(((struct s_140005030_32 *)(((char *)((void *)a1)) + 160)));
        a2 = (uint32_t)a2;
    }
    if (a1->f0xac_32 == (uint32_t)a2) {
        sub_144036260(((struct s_140005030_32 *)(((char *)((void *)a1)) + 168)));
        a2 = (uint32_t)a2;
    }
    if (a1->f0xb4_32 == (uint32_t)a2) {
        sub_144036260(((struct s_140005030_32 *)(((char *)((void *)a1)) + 176)));
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!(a1->f0xbc_32 == (uint32_t)a2), 0)) {
        sub_144036260(((struct s_140005030_32 *)(((char *)((void *)a1)) + 184))); return;
    }
    return;
}

int32_t class_1461a9390::vf17(struct s_14131c370_1 *a2)
{
    uint64_t v1, v3;
    uint8_t v2;
    uint8_t local_1c[4];

    sub_14131c880(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
        sub_14131c890(local_1c);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
            sub_14131c8a0(local_1c);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
                sub_14131c8b0(local_1c);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
                    sub_14131c8c0(local_1c);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
                        sub_14131c8d0(local_1c);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
                            sub_14131c8e0(local_1c);
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
                                a2 = NULL;
                                return (uint64_t)a2;
                            }
                        }
                        sub_1422fd320(((struct class_1461a9480 *)(this)), 0);
                        a2 = (struct s_14131c740_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
                        return (uint64_t)a2;
                    }
                }
                v1 = sub_144e236f0(this->f0x22_8);
                a2 = (struct s_14131c740_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
                if ((uint8_t)v1 == 0) {
                    return (uint64_t)a2;
                }
                sub_1422fd2f0(((struct class_1461a9480 *)(this)));
                return (uint64_t)a2;
            }
        }
    }
    v2 = a2->f0x8_8;
    if (__builtin_expect(!!(a2->f0x9_8 == 0), 1)) {
        v3 = sub_144da4370(this->f0x1c_32);
        a2 = (struct s_14131c740_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
        if ((uint8_t)v3 != 0) {
            return (uint64_t)a2;
        }
    }
    sub_1422fd260(((struct class_1461a9480 *)(this)), v2);
    a2 = (struct s_14131c740_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
    return (uint64_t)a2;
}

void sub_14131c880(void *a1)
{
    *(uint32_u *)a1 = 0xfcdbf01f;
    return;
}

void sub_14131c890(void *a1)
{
    *(uint32_u *)a1 = 0xef3021ab;
    return;
}

void sub_14131c8a0(void *a1)
{
    *(uint32_u *)a1 = 0x45deb98;
    return;
}

void sub_14131c8b0(void *a1)
{
    *(uint32_u *)a1 = 0x76413745;
    return;
}

void sub_14131c8c0(void *a1)
{
    *(uint32_u *)a1 = 0x1a3b5b4f;
    return;
}

void sub_14131c8d0(void *a1)
{
    *(uint32_u *)a1 = 0xdd16fdd2;
    return;
}

void sub_14131c8e0(void *a1)
{
    *(uint32_u *)a1 = 0xf00bc210;
    return;
}

void sub_14131c8f0(struct s_14131c8f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v17;
    void *v6, *v10;
    uint128_t v7, v11;
    uint64_t v16;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x8_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 208;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v14 * 12 + 16) == a2) {
                    v15 = (v9 << 4) | v14;
                    if (__builtin_expect(!!(v15 == -1), 1)) {
                        return;
                    }
                    sub_144036260(((struct s_140005030_32 *)(((char *)(v6)) + (uint64_t)(v15 >> 4) * 208 + (uint64_t)(v14 & 0xf) * 12 + 20)));
                    v16 = sub_1458d7e00(a1->f0x0_32, ((void *)(a1->f0x8_64)), a2);
                    if ((uint32_t)v16 == -1) {
                        return;
                    }
                    sub_14225da30(a1, (uint32_t)v16); return;
                }
                v17 = (v13 - 1) & v13;
                if (v17 == 0) break;
                v13 = v17;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

void sub_14131ca00(struct s_14131ca00_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v14, v15, v16, v18;
    void *v2, *v10, *v13;
    uint128_t v7, v11;
    uint64_t v17;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v1 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = ((char *)(v2)) + (uint64_t)v9 * 208;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 12) != a2) goto continue_14131ca8a;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                sub_144036260(((struct s_140005030_32 *)(((char *)(v2)) + (uint64_t)(v16 >> 4) * 208 + (uint64_t)(v15 & 0xf) * 12 + 20)));
                v17 = sub_145eaad30(a1->f0x0_32, ((void *)(a1->f0x8_64)), a2);
                if ((uint32_t)v17 == -1) {
                    return;
                }
                sub_14225da30(a1, (uint32_t)v17); return;
            continue_14131ca8a:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

void sub_14131cb00(struct s_14131cb00_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15;
    uint64_t v7, v16;
    struct s_14131cb00_32 *v8;

    v1 = ((char *)((void *)a1)) + 8;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x38_32;
    v3 = (void *)a1->f0x40_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 208 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 208 + (v5 & 0xf) * 12;
    if (v7 == (uint64_t)(v2 & 0xfffffff) * 208) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v8 = ((struct s_140014c20_0 *)(((char *)(v3)) + (v7 + 16)));
    v9 = v4;
    v10 = v2;
    do {
        if (v8->f0x8_32 == a2) {
            if (v5 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 208 + (v5 & 0xf)))) break;
                    v11 = v5 + 1;
                    if (v9 == v11) {
                        v5 = v9;
                        break;
                    }
                    v5 = v11;
                }
            }
            sub_1440360b0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 56)), v5);
            v12 = a1->f0x38_32;
            v3 = (void *)a1->f0x40_64;
            v13 = v12 << 4;
            if (v5 != v13) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 208 + (v5 & 0xf)))) {
                        v10 = v12;
                        v9 = v13;
                        break;
                    }
                    v14 = v5 + 1;
                    if (v13 == v14) {
                        v9 = v13;
                        v10 = v12;
                        v5 = v9;
                        break;
                    }
                    v5 = v14;
                }
            } else {
                v10 = v12;
                v9 = v5;
            }
        } else if (v5 == v9) {
            v9 = v5;
        } else {
            for (;;) {
                v15 = v5 + 1;
                if (v15 >= v9) {
                    if (v15 == v9) break;
                    v5 = v15;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 208 + (v15 & 0xf)))) {
                        v5 = v15;
                        goto continue_b12;
                    }
                    v5 = v15;
                }
            }
            v5 = v9;
        }
    continue_b12:
        v16 = (v5 & 0xf) * 12 + (uint64_t)(v5 >> 4) * 208;
        v8 = ((struct s_140014c20_0 *)(((char *)(v3)) + v16 + 16));
    } while (v16 != (uint64_t)(v10 & 0xfffffff) * 208);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_14131ccd0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v8, v9, v13, v15, v16, v17, v18, v19, v20, v21;
    void *v2;
    uint64_t v6, v10, v22;
    struct s_14131ccd0_32 *v7;
    struct s_1457cdc30_0 *v11;
    struct s_14131ccd0_34 *v12, *v14;
    uint8_t local_58[8];
    uint8_t local_50[16];

    sub_140644b10(((struct s_140005030_32 *)(local_58)), 2);
    sub_140644ef0();
    sub_14131d610(a1);
    v1 = *(uint32_u *)&g_149e24948;
    v2 = *(ptr_u *)&g_149e24950;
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
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v7 = ((struct s_14131ccd0_32 *)(((char *)(v2)) + (v6 + 16)));
        v8 = v3;
        v9 = v1;
        do {
            v10 = v7->f0x8_64;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                if (*(uint32_u *)(((char *)(sub_14131cf10(((void *)(v10))))) + 1228) == a1) {
                    v11 = (struct s_1457cdc30_0 *)sub_140787a40();
                    *(uint64_u *)local_50 = v10;
                    v12 = (struct s_14131ccd0_34 *)v7->f0x10_64;
                    *(ptr_u *)&local_50[8] = v12;
                    if (v12 != NULL) {
                        v13 = atomic_add32((uint64_t)&v12->f0x8_32, 1);
                    }
                    sub_1422f3700(v11, ((struct s_1422f3700_1 *)(local_50)));
                    v14 = (struct s_14131ccd0_34 *)v7->f0x10_64;
                    if (v14 != NULL) {
                        v15 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
                        if (v15 == 1) {
                            VCALL(v14, 1)(v14);
                            v16 = atomic_add32((uint64_t)&v14->f0xc_32, 0xffffffff);
                            if (v16 == 1) {
                                VCALL(v14, 2)(v14);
                            }
                        }
                    }
                    *(uint128_u *)&v7->f0x8_64 = 0;
                    if (v4 != v8) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                            v17 = v4 + 1;
                            if (v8 == v17) {
                                v4 = v8;
                                break;
                            }
                            v4 = v17;
                        }
                    }
                    sub_1444ce9b0(v4);
                    v18 = *(uint32_u *)&g_149e24948;
                    v2 = *(ptr_u *)&g_149e24950;
                    v19 = v18 << 4;
                    if (v4 == v19) {
                        v9 = v18;
                        v8 = v4;
                        goto continue_b13;
                    }
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                            v9 = v18;
                            v8 = v19;
                            goto continue_b13;
                        }
                        v20 = v4 + 1;
                        if (v19 == v20) {
                            v8 = v19;
                            v9 = v18;
                            v4 = v8;
                            goto continue_b13;
                        }
                        v4 = v20;
                    }
                }
            }
            if (v4 == v8) {
                v8 = v4;
            } else {
                for (;;) {
                    v21 = v4 + 1;
                    if (v21 >= v8) {
                        if (v21 == v8) break;
                        v4 = v21;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) {
                            v4 = v21;
                            goto continue_b13;
                        }
                        v4 = v21;
                    }
                }
                v4 = v8;
            }
        continue_b13:
            v22 = (v4 & 0xf) * 24 + (uint64_t)(v4 >> 4) * 400;
            v7 = ((struct s_14131ccd0_32 *)(((char *)(v2)) + v22 + 16));
        } while (v22 != (uint64_t)(v9 & 0xfffffff) * 400);
    }
    sub_140645130();
    sub_140644920(((struct s_140005030_32 *)(local_58)));
    return;
}

void *sub_14131cf10(void *a1)
{
    return ((char *)(a1)) - 8;
}

int32_t class_1461b31e0::vf17(struct s_14131cf20_1 *a2)
{
    uint32_t v1, v4;
    struct s_14239ac30_0 *v2;
    uint64_t v3;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    VCALL(a2, 1)(a2, &local_2c);
    sub_14131d190(&local_30);
    v1 = local_2c;
    if (v1 != local_30) {
        this->f0x1c45_8 = 0;
    }
    sub_14131d1a0(&local_34);
    if (__builtin_expect(!!(v1 != local_34), 0)) {
        sub_14131d1b0(&local_38);
        if (v1 == local_38) {
            v2 = ((struct class_1461c3fb0 *)(((char *)((void *)this)) + 128));
            sub_1423a6f10(v2);
        } else {
            sub_14131d1c0(&local_3c);
            if (v1 == local_3c) {
                v2 = ((struct class_1461c3fb0 *)(((char *)((void *)this)) + 128));
                sub_1423a7180(v2);
            } else {
                sub_14131d1d0(&local_40);
                if (v1 == local_40) {
                    v2 = ((struct class_1461c3fb0 *)(((char *)((void *)this)) + 128));
                    sub_1423a71c0(v2);
                } else {
                    sub_14131d1e0(&local_44);
                    if (v1 == local_44) {
                        v2 = ((struct class_1461c3fb0 *)(((char *)((void *)this)) + 128));
                        sub_1423a7230(v2);
                    } else {
                        sub_14131d190(&local_48);
                        if (v1 == local_48) {
                            v2 = ((struct class_1461c3fb0 *)(((char *)((void *)this)) + 128));
                            sub_1423a5a50(v2);
                        } else {
                            sub_14131d1f0(&local_4c);
                            if (v1 == local_4c) {
                                v2 = ((struct class_1461c3fb0 *)(((char *)((void *)this)) + 128));
                                sub_1423a5ed0(v2);
                            } else {
                                sub_14131d200(&local_50);
                                if (v1 == local_50) {
                                    v2 = ((struct class_1461c3fb0 *)(((char *)((void *)this)) + 128));
                                    sub_1423a7a20(v2, ((void *)(a2->f0x10_64)));
                                } else {
                                    sub_14131d210(&local_54);
                                    if (v1 == local_54) {
                                        v2 = ((struct class_1461c3fb0 *)(((char *)((void *)this)) + 128));
                                        sub_1423acc70(v2);
                                    } else {
                                        sub_14131d220(&local_58);
                                        if (v1 == local_58) {
                                            v2 = ((struct class_1461c3fb0 *)(((char *)((void *)this)) + 128));
                                            sub_14239ac30(v2);
                                        } else {
                                            sub_14131d230(&local_5c);
                                            if (v1 == local_5c) {
                                                v2 = ((struct class_1461c3fb0 *)(((char *)((void *)this)) + 128));
                                                sub_1423a79f0(v2);
                                            } else {
                                                sub_14131d240(&local_60);
                                                if (v1 != local_60) {
                                                    sub_14131d250(&local_64);
                                                    if (v1 == local_64) {
                                                        sub_142350cf0(0);
                                                        v3 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                                        v4 = 0;
                                                    } else {
                                                        sub_14131d260(&local_68);
                                                        if (v1 != local_68) {
                                                            v4 = (uint32_t)((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf17(((struct s_14131c370_1 *)(a2)));
                                                            return v4;
                                                        }
                                                        if (a2->f0x10_32 != 0x946f81f8) {
                                                            return 0;
                                                        }
                                                        sub_142350cf0(1);
                                                        v3 = 0;
                                                        v4 = 0;
                                                    }
                                                    sub_1423511e0(v3);
                                                    return v4;
                                                }
                                                v2 = ((struct class_1461c3fb0 *)(((char *)((void *)this)) + 128));
                                                sub_1423a7250(v2);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    sub_1423a70b0(((struct class_1461c3fb0 *)(((char *)((void *)this)) + 128)));
    return 0;
}

void sub_14131d190(void *a1)
{
    *(uint32_u *)a1 = 0x3cfc2493;
    return;
}

void sub_14131d1a0(void *a1)
{
    *(uint32_u *)a1 = 0xa23f570e;
    return;
}

void sub_14131d1b0(void *a1)
{
    *(uint32_u *)a1 = 0x50edc617;
    return;
}

void sub_14131d1c0(void *a1)
{
    *(uint32_u *)a1 = 0x283fdd4;
    return;
}

void sub_14131d1d0(void *a1)
{
    *(uint32_u *)a1 = 0x7ae93cbf;
    return;
}

void sub_14131d1e0(void *a1)
{
    *(uint32_u *)a1 = 0x3bc9f83a;
    return;
}

void sub_14131d1f0(void *a1)
{
    *(uint32_u *)a1 = 0xabb7d37d;
    return;
}

void sub_14131d200(void *a1)
{
    *(uint32_u *)a1 = 0x45aec2bf;
    return;
}

void sub_14131d210(void *a1)
{
    *(uint32_u *)a1 = 0x2e5f06dc;
    return;
}

void sub_14131d220(void *a1)
{
    *(uint32_u *)a1 = 0x5812252c;
    return;
}

void sub_14131d230(void *a1)
{
    *(uint32_u *)a1 = 0x7adc2073;
    return;
}

void sub_14131d240(void *a1)
{
    *(uint32_u *)a1 = 0xd207280a;
    return;
}

void sub_14131d250(void *a1)
{
    *(uint32_u *)a1 = 0x687efe46;
    return;
}

void sub_14131d260(void *a1)
{
    *(uint32_u *)a1 = 0x5e9e5059;
    return;
}

uint64_t sub_14131d270(struct s_14131d270_0 *a1, void *a2)
{
    void *v1, *v3, *v16, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45,
        *v46, *v47, *v48;
    uint32_t v2, v4, v5, v6, v11, v12, v13, v15, v17, v18, v19, v20, v21, v27, v28;
    uint64_t v7, v8, v9, v10, v22, v23, v24, v25, v26, v30, v31, v32;
    bool v14, v29;
    uint8_t local_88[32];
    uint8_t local_68[16];
    uint8_t local_58[17];

    v1 = ((char *)((void *)a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    *(uint128_t *)local_88 = 0;
    v2 = a1->f0x8_32;
    v3 = (void *)a1->f0x10_64;
    v4 = v2 << 4;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    } else {
        v5 = 0;
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v8 != v7) {
        v9 = v7 + 16;
        v10 = v8 + 16;
        for (;;) {
            *(uint128_t *)local_68 = *(uint128_u *)(((char *)(v3)) + v10);
            v11 = *(uint32_u *)local_68;
            if ((uint8_t)sub_142262a00(a1, v11, *(uint32_u *)a2) != 0) {
                sub_1406d25e0(((struct s_14016dd30_0 *)(local_88)), ((struct s_1400155c0_1 *)(local_58)), local_68);
                if (*(uint8_t *)&local_58[16] == 1) {
                    v12 = *(uint32_u *)&local_58[12];
                    *(uint32_u *)((uint64_t)(v12 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v12 & 0xf) << 2) + 16) = v11;
                }
            }
            if (__builtin_expect(!!(v5 != v4), 0)) {
                v13 = v5 + 1;
                for (;;) {
                    v14 = v13 == v4;
                    if (v13 >= v4) {
                        if (v14) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) goto L_b16;
                    v13 = v13 + 1;
                }
                v13 = v4;
            } else {
                v13 = v4;
            }
        L_b16:
            v10 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4) + 16;
            if (v10 == v9) break;
            v5 = v13;
        }
        v15 = *(uint32_u *)local_88;
        v16 = *(ptr_u *)&local_88[8];
        v17 = v15 << 4;
        if (v17 != 0) {
            v18 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v18 >> 4) * 80 + (v18 & 0xf)))) {
                    v19 = v15;
                    v20 = v17;
                    break;
                }
                v21 = v18 + 1;
                if (v17 == v21) {
                    v18 = v17;
                    v19 = v15;
                    v20 = v17;
                    break;
                }
                v18 = v21;
            }
        } else {
            v18 = 0;
            v19 = v15;
            v20 = 0;
        }
    } else {
        v18 = 0;
        v19 = 0;
        v16 = NULL;
        v20 = 0;
    }
    v22 = (uint64_t)(v19 << 4) * 5;
    v23 = (uint64_t)(v18 >> 4) * 80 + ((uint64_t)(v18 & 0xf) << 2);
    if (v23 != v22) {
        v24 = v22 + 16;
        *(ptr_u *)&local_88[24] = ((char *)((void *)a1)) + 8;
        v25 = v23 + 16;
        for (;;) {
            v26 = sub_141abd610(a1->f0x8_32, ((void *)(a1->f0x10_64)), *(uint32_u *)(((char *)(v16)) + v25));
            if ((uint32_t)v26 != -1) {
                sub_141010e60(((struct s_140005570_0 *)(*(uint64_u *)&local_88[24])), (uint32_t)v26);
            }
            v27 = v20;
            if (v18 != v20) {
                v28 = v18 + 1;
                for (;;) {
                    v29 = v28 == v20;
                    if (v28 >= v20) {
                        if (v29) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v28 >> 4) * 80 + (v28 & 0xf)))) {
                        v27 = v28;
                        goto L_b29;
                    }
                    v28 = v28 + 1;
                }
            }
        L_b29:
            v25 = (uint64_t)(v27 >> 4) * 80 + ((uint64_t)(v27 & 0xf) << 2) + 16;
            if (v25 == v24) break;
            v18 = v27;
        }
    }
    if (v19 != 0) {
        v30 = v19;
        v31 = (v30 << 4) + (v30 << 6);
        v32 = 0;
        for (;;) {
            v33 = ((char *)(v16)) + v32;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v33)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v33)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v33)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v33)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v33)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v33)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v33)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v33)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v33)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v33)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v33)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v33)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v33)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v33)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v33)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v32 = v32 + 80;
            if (v31 == v32) break;
        }
    }
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_14131d610(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v20, v22, v23, v26, v28, v29, v30,
        v31, v32, v33, v39, v40, v41, v44, v45, v46, v47, v53, v54, v58, v64, v65;
    void *v2, *v12, *v15, *v21, *v24, *v27, *v37, *v42, *v50, *v51, *v56, *v57, *v61, *v62, *v63;
    uint128_t v8, v9, v13, v25, v38, v52;
    uint64_t v19, v34, v35, v36, v43, v48, v49, v55, v59, v60;
    uint64_t local_60;

    sub_141867cf0();
    v1 = *(uint32_u *)&g_1474f92b0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1474f92b8;
    v3 = v1 - 1;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v2)) + (uint64_t)v11 * 336;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 20) != a1) goto continue_14131d7f0;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = (uint64_t)v2 + (uint64_t)(v18 >> 4) * 336 + (uint64_t)(v17 & 0xf) * 20;
                sub_14131d9b0(((struct s_140005030_32 *)(v19 + 20)));
                sub_14131d9b0(((struct s_140005030_32 *)(v19 + 28)));
                v20 = *(uint32_u *)&g_1474f92b0;
                if (v20 == 0) {
                    return;
                }
                v21 = *(ptr_u *)&g_1474f92b8;
                v22 = v20 - 1;
                for (;;) {
                    v23 = v7 & v22;
                    v24 = ((char *)(v21)) + (uint64_t)v23 * 336;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v9));
                    if (v26 != 0) {
                        v27 = ((char *)(v24)) + 16;
                        v28 = (uint16_t)v26;
                        do {
                            v29 = ctz32(v28);
                            if (*(uint32_u *)(((char *)(v27)) + (uint64_t)v29 * 20) != a1) goto continue_14131d813;
                            v30 = (v23 << 4) | v29;
                            if (v30 == -1) {
                                return;
                            }
                            v31 = v30 >> 4;
                            v32 = v31;
                            v33 = v29 & 0xf;
                            v34 = v20;
                            for (;;) {
                                v35 = v31;
                                v36 = v35 * 336;
                                v37 = ((char *)(v21)) + v36;
                                v38 = *(uint128_t *)v37;
                                v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                                v40 = v39 == 0 ? 16 : ctz32(v39);
                                if (__builtin_expect(!!(v31 != v32), 0)) {
                                    if (v40 == 0) break;
                                    v41 = v34 - 1;
                                    local_60 = v40;
                                    v42 = ((char *)(v37)) + 16;
                                    v43 = 0;
                                    for (;;) {
                                        v44 = *(uint32_u *)v42;
                                        v45 = ((v44 >> 16) ^ v44) * 0x85ebca6b;
                                        v46 = ((v45 >> 13) ^ v45) * 0xc2b2ae35;
                                        v47 = ((v46 >> 7) ^ (v46 >> 23)) & v41;
                                        if (v32 - v47 + (v32 < v47 ? (uint32_t)v34 : 0) <= (v31 < v47 ? (uint32_t)v34 : 0) + (v31 - v47)) break;
                                        v43 = v43 + 1;
                                        if (v40 == v43) {
                                            v48 = v40;
                                            goto L_b17;
                                        }
                                        v42 = ((char *)(v42)) + 20;
                                    }
                                    v49 = v33;
                                    v50 = ((char *)(v21)) + (uint64_t)v32 * 336;
                                    *(uint8_t *)(((char *)(v50)) + v49) = *(uint8_t *)(((char *)(v37)) + v43);
                                    v51 = ((char *)(v50)) + v49 * 20;
                                    *(uint32_u *)(((char *)(v51)) + 16) = *(uint32_u *)v42;
                                    sub_14131daf0(((struct s_140094bc0_1 *)(((char *)(v51)) + 20)), ((struct s_140196350_32 *)(((char *)(v42)) + 4)));
                                    sub_14131daf0(((struct s_140094bc0_1 *)(((char *)(v51)) + 28)), ((struct s_140196350_32 *)(((char *)(v42)) + 12)));
                                    v21 = *(ptr_u *)&g_1474f92b8;
                                    v37 = ((char *)(v21)) + v36;
                                    v52 = *(uint128_t *)v37;
                                    v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                                    v48 = v53 != 0 ? ctz32(v53) : 16;
                                } else {
                                    v48 = v40;
                                    v43 = v33;
                                }
                                v54 = v48 - 1;
                                if (v54 != (uint32_t)v43) {
                                    v55 = (uint32_t)v43;
                                    *(uint8_t *)(((char *)(v37)) + v55) = *(uint8_t *)(((char *)(v37)) + v54);
                                    v56 = ((char *)(v37)) + (uint64_t)v54 * 20;
                                    v57 = ((char *)(v37)) + v55 * 20;
                                    *(uint32_u *)(((char *)(v57)) + 16) = *(uint32_u *)(((char *)(v56)) + 16);
                                    sub_14131daf0(((struct s_140094bc0_1 *)(((char *)(v57)) + 20)), ((struct s_140196350_32 *)(((char *)(v56)) + 20)));
                                    sub_14131daf0(((struct s_140094bc0_1 *)(((char *)(v57)) + 28)), ((struct s_140196350_32 *)(((char *)(v56)) + 28)));
                                    v21 = *(ptr_u *)&g_1474f92b8;
                                    v32 = v35;
                                    v33 = v54;
                                } else {
                                    v32 = v35;
                                    v33 = v43;
                                }
                            L_b17:
                                if ((uint32_t)v48 != 16) break;
                                v58 = *(uint32_u *)&g_1474f92b0;
                                v31 = (v31 + 1) & (v58 - 1);
                                v34 = v58;
                            }
                            v60 = (uint64_t)v32 * 336 + (uint64_t)v21;
                            v59 = v33;
                            v61 = (void *)(v60 + v59 * 20);
                            v62 = ((char *)(v61)) + 20;
                            *(uint8_t *)(v59 + v60) = 128;
                            sub_14131d9b0(((struct s_140005030_32 *)(v62)));
                            v63 = ((char *)(v61)) + 28;
                            sub_14131d9b0(((struct s_140005030_32 *)(v63)));
                            sub_14131d9b0(((struct s_140005030_32 *)(v63)));
                            sub_14131d9b0(((struct s_140005030_32 *)(v62)));
                            *(uint32_u *)&g_1474f92b4 = *(uint32_u *)&g_1474f92b4 - 1;
                            return;
                        continue_14131d813:
                            v64 = (v28 - 1) & v28;
                            v28 = v64;
                        } while (v28 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                        return;
                    }
                    v7 = v23 + 1;
                }
            continue_14131d7f0:
                v65 = (v16 - 1) & v16;
                v16 = v65;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_14131d9b0(struct s_14131d9b0_0 *a1)
{
    sub_14131d9d0(a1);
    a1->f0x4_32 = 0;
    return;
}

void sub_14131d9d0(void *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6;
    uint64_t v3;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 5208;
    v4 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 136);
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(ptr_u *)(*(uint64_u *)v5 + 5232);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    }
    sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v6)) + 5512)), v1, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 129) & 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
    *(uint32_u *)a1 = 0;
    return;
}

struct s_14131daf0_0 *sub_14131daf0(struct s_14131daf0_0 *a1, struct s_14131daf0_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        sub_14131d9b0(((struct s_140005030_32 *)(a1)));
        v1 = a2->f0x0_64;
        a2->f0x4_32 = 0;
        a1->f0x0_64 = v1;
        a2->f0x0_32 = 0;
    }
    return a1;
}

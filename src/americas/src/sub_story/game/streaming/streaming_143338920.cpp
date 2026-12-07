#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"
#include "americas/src/sub_story/game/network/network_1401291e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/system/system_14021ec30.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/audio/audio_14087add0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/stats/stats_140a28500.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc20b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2c50.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/peds/peds_14130caa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/audio/audio_14156e830.h"
#include "americas/src/sub_story/game/task/ai_1416265c0.h"
#include "americas/src/sub_story/game/network/network_1416670a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141868ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b540.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b580.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb63e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bde460.h"
#include "americas/src/sub_story/game/streaming/streaming_141d0a9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d54ce0.h"
#include "americas/src/sub_story/game/network/network_141d5cdf0.h"
#include "americas/src/sub_story/game/physics/physics_141e05db0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b24ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433368b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143336a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/network/network_1452d3cd0.h"
#include "americas/src/sub_story/game/network/network_1452d3d60.h"
#include "americas/src/sub_story/game/audio/audio_1453c8340.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dd4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145878350.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a5df0.h"
#include "americas/src/sub_story/game/streaming/streaming_14595fbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a9cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6a5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d52be0.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda840.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda890.h"

uint64_t sub_143338920(void)
{
    *(uint64_u *)&g_14abb9af8 = 4;
    return sub_143338930();
}

uint64_t sub_143338930(void)
{
    uint64_t v1, v4, v6, v7, v8, v9, v10;
    void *v2, *v5;
    uint32_t v3;

    sub_143338ab0();
    *(uint32_u *)&g_14abb9aec = 0;
    v1 = *(uint64_u *)&g_14abb9af0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14abb9ae8 = 0;
    *(uint64_u *)&g_14abb9af0 = 0;
    v2 = *(ptr_u *)&g_14abb9ae0;
    v3 = *(uint32_u *)&g_14abb9adc;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 560;
        v5 = ((char *)(v2)) + 23;
        v6 = 0;
        do {
            v7 = *(uint64_u *)(((char *)(v2)) + v6 + 552);
            if (v7 != 0) {
                ((fn_t)v7)(((uint64_t)v5 + v6) & 0xfffffffffffffff0);
            }
            v6 = v6 + 560;
        } while (v4 != v6);
        v2 = *(ptr_u *)&g_14abb9ae0;
    }
    *(uint32_u *)&g_14abb9adc = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_14abb9ad8 = 0;
    *(uint64_u *)&g_14abb9ae0 = 0;
    if (*(uint16_u *)&g_14abb9ad2 != 0) {
        v8 = *(uint64_u *)&g_14abb9ac8;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (*(uint16_u *)&g_14abb9ac2 != 0) {
        v9 = *(uint64_u *)&g_14abb9ab8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    *(ptr_u *)&g_14abb8e58 = (void *)&g_1463f8700;
    sub_145d52be0(((struct s_145d52be0_0 *)(&g_14abb8e58)));
    *(ptr_u *)&g_14abb8e58 = (void *)&g_1463f8580;
    *(ptr_u *)&g_14abb8200 = (void *)&g_1463f8680;
    sub_145d52be0(((struct s_145d52be0_0 *)(&g_14abb8200)));
    *(ptr_u *)&g_14abb8200 = (void *)&g_1463f8580;
    *(ptr_u *)&g_14abb75a8 = (void *)&g_1463f8600;
    sub_145d52be0(((struct s_145d52be0_0 *)(&g_14abb75a8)));
    *(ptr_u *)&g_14abb75a8 = (void *)&g_1463f8580;
    *(ptr_u *)&g_14abb6950 = (void *)&g_1463f8540;
    v10 = sub_145d52be0(((struct s_145d52be0_0 *)(&g_14abb6950)));
    *(ptr_u *)&g_14abb6950 = (void *)&g_1463f8580;
    return v10;
}

void sub_143338ab0(void)
{
    void *v1, *v8, *v11;
    uint32_t v2, v6, v12;
    uint64_t v3, v4, v7, v9, v10, v13, v14;
    struct s_1406b9940_0 *v5;
    struct s_1406b9940_0 *v15;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abb6930)));
    *(uint32_u *)&g_14abb6928 = 0;
    *(uint32_u *)&g_14abb6924 = 0;
    sub_145d52be0(((struct s_145d52be0_0 *)(&g_14abb6950)));
    sub_145d52be0(((struct s_145d52be0_0 *)(&g_14abb75a8)));
    sub_145d52be0(((struct s_145d52be0_0 *)(&g_14abb8200)));
    sub_145d52be0(((struct s_145d52be0_0 *)(&g_14abb8e58)));
    *(uint64_u *)&g_14abb9ab0 = 0;
    v1 = *(ptr_u *)&g_14abb9ae0;
    v2 = *(uint32_u *)&g_14abb9adc;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 560;
        v4 = 0;
        do {
            v5 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 != NULL) {
                sub_1406b9940(v5);
                sub_144fefc30(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 8);
            }
            v4 = v4 + 560;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_14abb9ae0;
        v6 = *(uint32_u *)&g_14abb9adc;
        if (v6 != 0) {
            v7 = (uint64_t)v6 * 560;
            v8 = ((char *)(v1)) + 23;
            v9 = 0;
            do {
                v10 = *(uint64_u *)(((char *)(v1)) + v9 + 552);
                if (v10 != 0) {
                    ((fn_t)v10)(((uint64_t)v8 + v9) & 0xfffffffffffffff0);
                }
                v9 = v9 + 560;
            } while (v7 != v9);
            v1 = *(ptr_u *)&g_14abb9ae0;
        }
    }
    *(uint32_u *)&g_14abb9adc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_14abb9ae0 = 0;
    *(uint32_u *)&g_14abb9ad8 = 0;
    v11 = *(ptr_u *)&g_14abb9af0;
    v12 = *(uint32_u *)&g_14abb9aec;
    if (v12 != 0) {
        v13 = (uint64_t)v12 << 3;
        v14 = 0;
        do {
            v15 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v11)) + v14)));
            if (v15 != NULL) {
                sub_1406b9940(v15);
                sub_144fefc30(v15);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 8);
            }
            v14 = v14 + 8;
        } while (v13 != v14);
        v11 = *(ptr_u *)&g_14abb9af0;
    }
    *(uint32_u *)&g_14abb9aec = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    *(uint64_u *)&g_14abb9af0 = 0;
    *(uint32_u *)&g_14abb9ae8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abb6930))); return;
}

int8_t sub_143338c70(struct s_143338c70_0 *a1)
{
    return a1->f0xc50_64 != 0;
}

uint64_t sub_143338c80(struct s_143338c80_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!((uint8_t)sub_145eda840(a1->f0x38_32) != 0), 0)) {
        v1 = 0xffffeeee;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   == 0) {
        v1 = 0x120c0000;
    } else if ((uint8_t)sub_1452d3d60(((struct s_141bde460_1 *)(((char *)((void *)a1)) + 48))) == 0) {
        v1 = 0x120f0000;
    } else {
        v2 = a1->f0xc_32;
        v1 = v2 != -4370 ? v2 : 0;
    }
    return v1;
}

int32_t sub_143338ce0(struct s_143338ce0_0 *a1, struct s_143338ce0_1 *a2)
{
    uint64_t rsi;
    uint16_t v1;
    uint32_t v2;
    bool v3;

    if (a1->f0x8_32 == a2->f0x8_32) {
        v1 = a1->f0x812_16;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (v1 != a2->f0x812_16) {
            return v2;
        }
        v3 = v1 == 0;
        if ((uint32_t)strcmp(((void *)(v3 ? (uint64_t)&g_14678d1bb : (uint64_t)a1 + 2068)), ((void *)(v3 ? (uint64_t)&g_14678d1bb : (uint64_t)a2 + 2068))) != 0) {
            return v2;
        }
    }
    return 0;
}

void *sub_143338d40(uint32_t a1)
{
    struct s_143338d40_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = ((struct s_14130cb40_39 *)(*(ptr_u *)&g_14abb75a0));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xb8_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0xb0_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + (v6 << 5));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 32 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + ((uint32_t)v2 << 5) && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 8);
    }
    return NULL;
}

void *sub_143338db0(uint32_t a1)
{
    struct s_143338db0_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = ((struct s_1402c4480_34 *)(*(ptr_u *)&g_14abb75a0));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xa0_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x98_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + (v6 << 5));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 32 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + ((uint32_t)v2 << 5) && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 8);
    }
    return NULL;
}

void sub_143338e20(struct s_143338e20_0 *a1, struct s_143338e20_1 *a2)
{
    uint32_t v1, v2;
    struct s_1433368b0_0 *v3, *v6;
    uint64_t v4, v7, v8;
    struct s_143338f00_0 *v5;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 != 0 && a2->f0x0_32 == 0), 0)) {
        sub_142401230(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (struct s_1433368b0_0 *)a2->f0x8_64;
            v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
            v5 = (struct s_143338f00_0 *)a1->f0x8_64;
            v6 = v3;
            v7 = v4;
            do {
                if (v5 != NULL) {
                    sub_143338f00(v5, v6);
                }
                v5 = ((struct s_143338f00_0 *)(((char *)((void *)v5)) + 48));
                v6 = ((struct s_1433368b0_0 *)(((char *)((void *)v6)) + 48));
                v7 = v7 - 48;
            } while (v7 != 0);
            do {
                sub_1433368b0(v3);
                v3 = ((struct s_1433368b0_0 *)(((char *)((void *)v3)) + 48));
                v4 = v4 - 48;
            } while (v4 != 0);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v8 = a1->f0x8_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

struct s_143338f00_0 *sub_143338f00(struct s_143338f00_0 *a1, struct s_143338f00_1 *a2)
{
    uint64_t v1, v4, v8;
    struct s_143336a30_0 *v2;
    uint32_t v3, v6, v7;
    void *v5;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_8 = a2->f0x8_8;
    a1->f0xa_16 = a2->f0xa_16;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    if (a2->f0x24_32 == 0) {
        return a1;
    }
    v1 = 0;
    do {
        v2 = (struct s_143336a30_0 *)sub_144f97130(48);
        sub_143336a30(v2);
        sub_143339010(v2, ((struct s_142ed0dc0_0 *)(*(uint64_u *)(a2->f0x28_64 + (v1 << 3)))));
        v3 = a1->f0x24_32;
        if (v3 != a1->f0x20_32) {
            v4 = v3;
            v5 = (void *)a1->f0x28_64;
        } else {
            v6 = (v3 < 2 ? 1 : v3 >> 1) + v3;
            v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v7 = a1->f0x24_32;
            if (v7 != 0) {
                memcpy(v5, ((void *)(a1->f0x28_64)), (uint64_t)v7 << 3);
            }
            v8 = a1->f0x28_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0x28_64 = (uint64_t)v5;
            a1->f0x20_32 = v6;
            v4 = a1->f0x24_32;
        }
        v1 = v1 + 1;
        a1->f0x24_32 = v4 + 1;
        *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v2;
    } while (v1 < a2->f0x24_32);
    return a1;
}

struct s_143339010_0 *sub_143339010(struct s_143339010_0 *a1, struct s_143339010_1 *a2)
{
    uint64_t v1, v4, v8;
    struct s_143336a30_0 *v2;
    uint32_t v3, v6, v7;
    void *v5;

    sub_143339110(a1);
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_8 = a2->f0x8_8;
    a1->f0xa_16 = a2->f0xa_16;
    if (a2->f0x24_32 == 0) {
        return a1;
    }
    v1 = 0;
    do {
        v2 = (struct s_143336a30_0 *)sub_144f97130(48);
        sub_143336a30(v2);
        sub_143339010(v2, ((struct s_142ed0dc0_0 *)(*(uint64_u *)(a2->f0x28_64 + (v1 << 3)))));
        v3 = a1->f0x24_32;
        if (v3 != a1->f0x20_32) {
            v4 = v3;
            v5 = (void *)a1->f0x28_64;
        } else {
            v6 = (v3 < 2 ? 1 : v3 >> 1) + v3;
            v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v7 = a1->f0x24_32;
            if (v7 != 0) {
                memcpy(v5, ((void *)(a1->f0x28_64)), (uint64_t)v7 << 3);
            }
            v8 = a1->f0x28_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0x28_64 = (uint64_t)v5;
            a1->f0x20_32 = v6;
            v4 = a1->f0x24_32;
        }
        v1 = v1 + 1;
        a1->f0x24_32 = v4 + 1;
        *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v2;
    } while (v1 < a2->f0x24_32);
    return a1;
}

void sub_143339110(struct s_143339110_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1433368b0_0 *v4;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        a1->f0x24_32 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct s_1433368b0_0 *)(*(ptr_u *)(a1->f0x28_64 + (v2 << 3))));
        if (v4 != NULL) {
            sub_1433368b0(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
            v3 = a1->f0x24_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    a1->f0x24_32 = 0;
    return;
}

struct class_1463f8700 *class_1463f8700::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f8700_vtbl *)((void *)&g_1463f8700));
    sub_145d52be0(((struct s_145d52be0_0 *)(this)));
    this->vt = ((struct class_1463f8700_vtbl *)((void *)&g_1463f8580));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

int32_t sub_1433391b0(struct s_1458a5df0_0 *a1, struct s_1433391b0_1 *a2)
{
    if (a2->f0x0_64 != 0) {
        return sub_1458a5df0(a1, a2);
    }
    return 0;
}

int32_t sub_1433391c0(struct s_143338c80_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_143338c80(a1);
    return v1 == 0 ? 0xffffeeee : v1;
}

struct class_1463f8680 *class_1463f8680::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f8680_vtbl *)((void *)&g_1463f8680));
    sub_145d52be0(((struct s_145d52be0_0 *)(this)));
    this->vt = ((struct class_1463f8680_vtbl *)((void *)&g_1463f8580));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

struct class_1463f8600 *class_1463f8600::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f8600_vtbl *)((void *)&g_1463f8600));
    sub_145d52be0(((struct s_145d52be0_0 *)(this)));
    this->vt = ((struct class_1463f8600_vtbl *)((void *)&g_1463f8580));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

int32_t sub_143339260(struct s_1458a5df0_0 *a1, struct s_143339260_1 *a2)
{
    struct s_143339260_32 *v1;

    v1 = (struct s_143339260_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(v1->f0x10_8 != 0), 0)) {
        return sub_1458a5df0(a1, a2);
    }
    if (__builtin_expect(!!(a2->f0xc24_8 == 0), 0)) {
        return sub_1458a5df0(a1, a2);
    }
    return 0;
}

struct class_1463f8540 *class_1463f8540::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f8540_vtbl *)((void *)&g_1463f8540));
    sub_145d52be0(((struct s_145d52be0_0 *)(this)));
    this->vt = ((struct class_1463f8540_vtbl *)((void *)&g_1463f8580));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void sub_1433392d0(struct s_1433392d0_0 *a1, struct s_1433392d0_1 *a2)
{
    uint64_t v1, v2;

    if ((uint64_t)a1 + 16 == (uint64_t)a2) {
        return;
    }
    v1 = a1->f0x70_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 31) & 0xfffffffffffffff0);
    }
    v2 = a2->f0x58_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 31) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    a1->f0x60_64 = a2->f0x50_64;
    a1->f0x68_64 = v2;
    a1->f0x70_64 = a2->f0x60_64;
    return;
}

int32_t sub_143339340(void *a1, struct s_143339340_1 *a2)
{
    struct s_14128ba10_0 *v1;
    uint128_t v2, v3;
    uint64_t v4, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18;
    void *v5;
    uint32_t v6;
    struct s_143339340_32 *v14;
    uint8_t local_728[16];
    uint8_t local_718[16];
    uint8_t local_708[16];
    uint8_t local_6f8[16];
    uint8_t local_6e8[16];
    uint8_t local_6c9[281];
    uint8_t local_5a8[552];
    uint8_t local_378[264];
    uint8_t local_270[15];
    uint8_t local_261[537];

    v1 = (struct s_14128ba10_0 *)sub_140643cd0();
    sub_14128ba10(v1, local_378, 256, a1, ((uint64_t)(&g_14678d1bb)), 0);
    sub_1453c8340(((struct s_140008d40_0 *)(local_5a8)), ((void *)("%s.rpf")), a1);
    *(uint128_t *)local_5a8 = 0;
    v2 = *(uint128_t *)local_5a8;
    *(uint128_t *)local_718 = v2;
    sub_1403c9020(((struct s_140008d40_0 *)(local_5a8)));
    sub_1453c8340(((struct s_140008d40_0 *)(local_5a8)), ((void *)("%s.%s")), a1, "zmt");
    v3 = *(uint128_t *)local_5a8;
    *(uint128_t *)local_5a8 = 0;
    *(uint128_t *)local_728 = v3;
    sub_1403c9020(((struct s_140008d40_0 *)(local_5a8)));
    v4 = *(uint64_u *)local_718;
    sub_140fc20b0(((struct s_140fc20d0_0 *)(local_708)), ((void *)(*(int8_t *)&local_718[15] < 0 ? (uint64_t)local_718 : (v4 == 0 ? (uint64_t)&g_14678d1bb : v4))), 0);
    v5 = *(ptr_u *)&local_708[8];
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = *(uint64_u *)local_728;
        v8 = VCALL(v5, 31)(v5, *(int8_t *)&local_728[15] < 0 ? (uint64_t)local_728 : (v7 != 0 ? v7 : (uint64_t)&g_14678d1bb));
        sub_1456dd4b0(((struct s_140fc20d0_0 *)(local_708)));
        if (v8 == 0) {
            v6 = 0;
        } else {
            if (*(int8_t *)&local_718[15] > -1) {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_6f8)), ((void *)(*(uint64_u *)local_718)), *(uint16_u *)&local_718[8]);
            } else {
                *(uint128_t *)local_6f8 = *(uint128_t *)local_718;
            }
            if (*(int8_t *)&local_728[15] > -1) {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_6e8)), ((void *)(*(uint64_u *)local_728)), *(uint16_u *)&local_728[8]);
            } else {
                *(uint128_u *)local_6e8 = *(uint128_t *)local_728;
            }
            v9 = a2->f0x118_64;
            if (v9 != 0) {
                ((fn_t)v9)((uint64_t)local_6c9 & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
            }
            *(uint64_u *)&local_6c9[257] = a2->f0x110_64;
            *(uint64_u *)&local_6c9[265] = v9;
            v10 = a2->f0x120_64;
            v11 = (uint64_t)&local_5a8[15] & 0xfffffffffffffff0;
            *(uint64_u *)&local_6c9[273] = v10;
            if (v11 != 0) {
                if (*(int8_t *)&local_6f8[15] > -1) {
                    sub_1401bd1f0(((struct s_140008d40_0 *)(v11)), ((void *)(*(uint64_u *)local_6f8)), *(uint16_u *)&local_6f8[8]);
                } else {
                    *(uint128_u *)v11 = *(uint128_t *)local_6f8;
                }
                v12 = v11 + 16;
                if (*(int8_t *)&local_6e8[15] > -1) {
                    sub_1401bd1f0(((struct s_140008d40_0 *)(v12)), ((void *)(*(uint64_u *)local_6e8)), *(uint16_u *)&local_6e8[8]);
                } else {
                    *(uint128_u *)v12 = *(uint128_u *)local_6e8;
                }
                v13 = *(uint64_u *)&local_6c9[265];
                if (v13 != 0) {
                    ((fn_t)v13)(v11 + 32, (uint64_t)local_6c9 & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v11 + 304) = *(uint64_u *)&local_6c9[257];
                *(uint64_u *)(v11 + 312) = v13;
                v10 = *(uint64_u *)&local_6c9[273];
                *(uint64_u *)(v11 + 320) = v10;
            }
            *(ptr_u *)&local_5a8[528] = (void *)sub_1433396f0;
            *(ptr_u *)&local_5a8[536] = (void *)sub_141b7b580;
            *(ptr_u *)&local_5a8[544] = (void *)sub_141b7b540;
            if (v10 != 0) {
                ((fn_t)v10)((uint64_t)local_6c9 & 0xfffffffffffffff0, sub_141b7b540, sub_141b7b580);
            }
            sub_1403c9020(((struct s_140008d40_0 *)(local_6e8)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_6f8)));
            v14 = (struct s_143339340_32 *)sub_144f97130(8);
            v14->f0x0_64 = 0xfffffff;
            sub_141420e90(((struct s_140001550_33 *)(v14)), v8, 1, (__clobbered_r9 & 0xffffffffffff0000) | 42, 0);
            v15 = *(uint64_u *)&local_5a8[536];
            if (v15 != 0) {
                ((fn_t)v15)((uint64_t)local_261 & 0xfffffffffffffff0, v11);
            }
            v16 = *(uint64_u *)&local_5a8[544];
            *(uint64_u *)&local_261[513] = *(uint64_u *)&local_5a8[528];
            *(uint64_u *)&local_261[521] = v15;
            *(uint64_u *)&local_261[529] = v16;
            sub_145878350(v14, ((struct s_140ec35c0_35 *)(local_270)));
            v17 = *(uint64_u *)&local_5a8[544];
            if (v17 != 0) {
                ((fn_t)v17)(v11);
            }
            v6 = (v11 & 0xffffffffffffff00) | 1;
        }
    }
    sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_708)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_728)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_718)));
    v18 = a2->f0x120_64;
    if (v18 != 0) {
        ((fn_t)v18)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return v6;
}

uint64_t sub_1433396f0(struct s_1433396f0_0 *a1, void *a2)
{
    struct s_1433396f0_0 *v1;
    struct class_1462fd890 *v2;
    uint64_t v3, v4, v5, v6;
    struct class_1462fd890 *v7;
    void *v8;
    uint8_t local_30[16];

    v1 = (struct s_1433396f0_0 *)a1->f0x0_64;
    sub_140fc20b0(((struct s_140fc20d0_0 *)(local_30)), ((void *)((int8_t)a1->f0xf_8 < 0 ? (uint64_t)a1 : (v1 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v1))), 0);
    v2 = ((struct class_1462fd890 *)(*(ptr_u *)&local_30[8]));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = a1->f0x10_64;
        v4 = v2->vt->vf4(v2, (int8_t)a1->f0x1f_8 < 0 ? (uint64_t)&a1->f0x10_64 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb), 1);
        if (v4 != -1) {
            v5 = sub_140f83c30(a2);
            v6 = sub_1459a9de0(a2);
            v7 = ((struct class_1462fd890 *)(*(ptr_u *)&local_30[8]));
            v7->vt->vf10(v7, v4, v5, (uint32_t)v6);
            v8 = *(ptr_u *)&local_30[8];
            VCALL(v8, 17)(v8, v4);
        }
        sub_1456dd4b0(((struct s_140fc20d0_0 *)(local_30)));
    }
    ((fn_t)a1->f0x130_64)(((uint64_t)a1 + 47) & 0xfffffffffffffff0, a2);
    return sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_30)));
}

int8_t sub_1433397d0(uint32_t a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1 != 0x86c4f67d && a1 != 0x6210773 && a1 != 0x38586be1) {
        v1 = 0;
    }
    return v1;
}

void *sub_1433397f0(struct s_1433397f0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 6));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = v7 < a2 ? (uint64_t)v6 + 64 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + ((uint32_t)v1 << 6) && *(uint32_u *)v4 == a2) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

uint64_t sub_143339860(uint32_t a1, uint32_t a2)
{
    struct s_143339860_32 *v1;
    uint16_t v2, v9;
    struct s_143339860_33 *v3, *v5, *v10;
    uint64_t v4, v6, v11, v12;
    void *v7, *v13;
    uint32_t v8, v14;

    v1 = ((struct s_143339860_32 *)(*(ptr_u *)&g_14abb9aa8));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x38_16;
    if (v2 != 0) {
        v3 = (struct s_143339860_33 *)v1->f0x30_64;
        v4 = v2;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + v6 * 40;
            v8 = *(uint32_u *)v7;
            v4 = v8 >= a1 ? v6 : ~v6 + v4;
            v5 = (struct s_143339860_33 *)(v8 < a1 ? (uint64_t)v7 + 40 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v3 + (uint64_t)v2 * 40 && v5->f0x0_32 == a1) {
            return ((uint64_t)(sub_143339930(((void *)(v5->f0x18_64)), v5->f0x20_16, a2)));
        }
    }
    v9 = v1->f0x50_16;
    if (v9 == 0) {
        return 0;
    }
    v10 = (struct s_143339860_33 *)v1->f0x48_64;
    v11 = v9;
    v5 = v10;
    do {
        v12 = v11 >> 1;
        v13 = ((char *)((void *)v5)) + v12 * 40;
        v14 = *(uint32_u *)v13;
        v11 = v14 >= a1 ? v12 : ~v12 + v11;
        v5 = (struct s_143339860_33 *)(v14 < a1 ? (uint64_t)v13 + 40 : (uint64_t)v5);
    } while ((int64_t)v11 > 0);
    if ((uint64_t)v5 != (uint64_t)v10 + (uint64_t)v9 * 40 && v5->f0x0_32 == a1) {
        return ((uint64_t)(sub_143339930(((void *)(v5->f0x18_64)), v5->f0x20_16, a2)));
    }
    return 0;
}

void *sub_143339930(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = a2;
        do {
            if (*(uint32_u *)a1 == a3) {
                return a1;
            }
            a1 = ((char *)(a1)) + 48;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}

void *sub_143339950(struct s_143339950_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 5));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = v7 < a2 ? (uint64_t)v6 + 32 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + ((uint32_t)v1 << 5) && *(uint32_u *)v4 == a2) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

void *sub_1433399c0(uint32_t a1)
{
    struct s_1433399c0_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = ((struct s_140d159c0_34 *)(*(ptr_u *)&g_14abb81f8));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x50_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x48_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 24 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + (uint64_t)v2 * 24 && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 8);
    }
    return NULL;
}

void *sub_143339a30(uint32_t a1)
{
    struct s_143339a30_32 *v1;

    v1 = ((struct s_140150f90_33 *)(*(ptr_u *)&g_14abb75a0));
    if (v1 == NULL) {
        return NULL;
    }
    return (void *)(v1->f0x70_64 + ((uint64_t)a1 << 5) + 8);
}

void *sub_143339a50(uint32_t a1)
{
    struct s_143339a50_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = ((struct s_141667570_34 *)(*(ptr_u *)&g_14abb9aa8));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xb0_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0xa8_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + (v6 << 5));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 32 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + ((uint32_t)v2 << 5) && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 8);
    }
    return NULL;
}

uint64_t sub_143339ac0(uint32_t a1)
{
    struct s_143339ac0_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = ((struct s_1403ac9f0_33 *)(*(ptr_u *)&g_14abb9aa8));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0xc8_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0xc0_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + (v6 << 5));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 32 : v5;
    } while ((int64_t)v4 > 0);
    if (__builtin_expect(!!(v5 != (uint64_t)v3 + ((uint32_t)v2 << 5) && *(uint32_u *)v5 == a1), 0)) {
        return v5 + 8;
    }
    return 0;
}

void *sub_143339b30(uint32_t a1)
{
    struct s_143339b30_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = ((struct s_1405e4a60_38 *)(*(ptr_u *)&g_14abb9aa8));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xf8_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0xf0_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 24 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + (uint64_t)v2 * 24 && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 8);
    }
    return NULL;
}

void *sub_143339ba0(struct s_143339ba0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0xd0_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0xc8_64;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 2));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = v7 < a2 ? (uint64_t)v6 + 12 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 12 && *(uint32_u *)v4 == a2) {
        return (void *)(v4 + 4);
    }
    return NULL;
}

void *sub_143339c10(struct s_143339c10_0 *a1)
{
    struct s_143339c10_32 *v1;
    void *v2;

    v1 = ((struct s_140261fe0_0 *)(*(ptr_u *)&g_14abb9aa8));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)(v1->f0x20_16 != 0 ? (uint64_t)v1 + 16 : 0);
    }
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_32 = 0;
    return v2;
}

int8_t sub_143339c40(struct s_143339c40_0 *a1)
{
    uint128_t xmm6;
    uint64_t v1, v6, v9, v10;
    struct s_143339c40_32 *v2;
    void *v3, *v8, *v11, *v12, *v13, *v16, *v18;
    uint32_t v4;
    struct s_143339c40_33 *v5;
    int16_t v7;
    v256_t v14, v15, v19, v20, v25, v26, v27, v29;
    uint128_t v17, v21, v22, v23, v24, v28;
    int32_t v30, v32;
    bool v31;

    v1 = sub_1452d3cd0(((struct s_140500000_0 *)(&g_14abb6920)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    a1->f0x8_16 = 0;
    v2 = ((struct s_140070340_33 *)(*(ptr_u *)&g_14abb75a0));
    if (v2->f0x60_16 == 0) {
        return v1;
    }
    v3 = (void *)(((uint64_t)a1 + 31) & 0xfffffffffffffff0);
    v4 = 0;
    v5 = ((struct s_1400682f0_33 *)(((char *)((void *)v2)) + 80));
    do {
        v6 = v5->f0x8_64 + (uint64_t)v4 * 104;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a1->f0x60_64))(v3, v6 + 8)   == 0) goto continue_b9;
        v7 = a1->f0x8_16;
        v8 = (void *)a1->f0x0_64;
        if (__builtin_expect(!!(v7 != a1->f0xa_16), 0)) {
            v9 = v7;
        } else {
            v10 = (uint64_t)v7 << 2;
            v11 = (void *)sub_144d9c140(4, v10 + 64);
            memcpy(v11, v8, v10);
            v12 = ((char *)(v11)) + v10;
            v13 = ((char *)(v12)) + 28;
            v14 = concat256_128(__clobbered_ymm6h, xmm6);
            v15 = v_eq32x8(v14, v14);
            v16 = ((char *)(v12)) + 52;
            v17 = (uint64_t)v12 + 48;
            v18 = ((char *)(v12)) + 60;
            v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 24), (uint128_t)(uint64_t)v13, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v12 + 16), (uint128_t)((uint64_t)v12 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 8), (uint128_t)((uint64_t)v12 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)((uint64_t)v12 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v15);
            v21 = ((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20));
            v22 = v_shuffle64x2((uint128_t)((uint64_t)v12 + 40), (uint128_t)((uint64_t)v12 + 44), 0, 2);
            v23 = v_shuffle64x2((uint128_t)((uint64_t)v12 + 32), (uint128_t)((uint64_t)v12 + 36), 0, 2);
            v24 = (uint64_t)v12 + 56;
            v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v13,   trunc128_256(v25),   0,   extract128_256(v25, 128),   0);
            v26 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v24, (uint128_t)(uint64_t)v18, 0, 2), v_shuffle64x2(v17, (uint128_t)(uint64_t)v16, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v22, v23), v256(0, 0, 0, 0))));
            v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v15);
            v28 = ((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27));
            v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v18,   trunc128_256(v29),   0,   extract128_256(v29, 128),   0);
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            a1->f0xa_16 = v7 + 16;
            a1->f0x0_64 = (uint64_t)v11;
            v9 = a1->f0x8_16;
            v8 = v11;
            xmm6 = trunc128_256(v15);
        }
        a1->f0x8_16 = v9 + 1;
        *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v9 << 2)) = *(uint32_u *)(v6 + 16);
    continue_b9:
        v30 = v4 + 1;
        v31 = v30 >= v5->f0x10_16;
        v32 = v31 ? 0 : v30;
        v5 = v31 ? NULL : v5;
        v4 = v32;
    } while (((v5 != NULL) | (v4 != 0)) != 0);
    return v1;
}

uint64_t sub_143339ed0(uint32_t a1, void *a2)
{
    struct s_140b1ed80_0 *v1;
    struct s_143339ed0_32 *v2;
    uint16_t v3;
    void *v4, *v6;
    uint64_t v5;
    uint32_t v7;

    if (a2 == NULL) {
        v1 = ((struct s_140b1ed80_0 *)(*(ptr_u *)&g_14abb75a0));
        a2 = (void *)sub_140b1ed80(v1, a1);
        if (a2 == NULL) {
            return 0;
        }
    }
    v2 = ((struct s_1400682f0_33 *)(*(ptr_u *)a2));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x10_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = 0;
    for (;;) {
        v6 = ((char *)(v4)) + (v5 << 3);
        if (*(uint32_u *)v6 == 0xe4df46d5) break;
        v5 = v5 + 1;
        if (v3 == v5) {
            return 0;
        }
    }
    v7 = *(uint32_u *)(((char *)(v6)) + 4);
    if (v7 == 0) {
        return 0;
    }
    return ((uint64_t)(sub_143338d40(v7)));
}

void sub_143339f40(void *a1)
{
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abb9b20)));
    v1 = *(uint32_u *)&g_14abb9afc;
    if (v1 != *(uint32_u *)&g_14abb9af8) {
        *(uint32_u *)&g_14abb9afc = v1 + 1;
        *(ptr_u *)(g_14abb9b00 + ((uint64_t)v1 << 3)) = a1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abb9b20))); return;
}

void class_146204a50::dtor()
{
    this->vt = ((struct class_146204a50_vtbl *)((void *)&g_146204a50));
    sub_143339fa0(this); return;
}

void sub_143339fa0(void *a1)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2, v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abb9b20)));
    v1 = *(uint32_u *)&g_14abb9afc;
    v2 = v1;
    v3 = v1 + 1;
    while ((int32_t)v2 >= 1) {
        v4 = v2 - 1;
        v5 = v3 - 1;
        if (*(uint64_u *)(g_14abb9af8 + (v2 << 3)) == (uint64_t)a1) {
            v6 = v1 - 1;
            if (v1 != v5) {
                *(uint64_u *)(g_14abb9b00 + (v4 << 3)) = *(uint64_u *)(g_14abb9b00 + ((uint64_t)v6 << 3));
            }
            *(uint32_u *)&g_14abb9afc = v6;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abb9b20))); return;
        }
        v2 = v4;
        v3 = v5;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abb9b20))); return;
}

void sub_14333a020(void)
{
    uint64_t v1, v5, v9;
    uint32_t v2, v4, v6, v11, v12;
    struct s_14333a020_32 *v3;
    struct s_14333a020_33 *v7, *v13;
    void *v8;
    struct s_14333a020_34 *v10;
    uint8_t local_c58[128];
    uint8_t local_bd8[64];

    if ((uint8_t)sub_1452d3cd0(((struct s_140500000_0 *)(&g_14abb6920))) != 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(g_1463f81d0 + (v1 << 2));
        if ((uint8_t)sub_145eda840(v2) == 0) goto continue_b15;
        v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_bd8)), 0, 0);
        *(uint64_u *)&local_bd8[29] = 0;
        *(uint64_u *)&local_bd8[24] = 0;
        *(uint32_u *)&local_bd8[37] = 1;
        *(uint8_t *)&local_bd8[41] = 1;
        *(uint64_u *)&local_bd8[44] = 0;
        *(uint64_u *)&local_bd8[56] = 0;
        *(v256_u *)local_c58 = v256(0, 0, 0, 0);
        *(v256_u *)&local_c58[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c58[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c58[96] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_bd8[20] = 0xffffffff;
        *(uint32_u *)&local_bd8[16] = v2;
        v4 = v3->f0x4_32 + 1;
        v5 = 0xffffffffffffff40;
        for (;;) {
            v6 = v4 - 1;
            if (v4 == 1) {
                v7 = ((struct s_14041bc50_35 *)(((char *)((void *)v3)) + 96));
                break;
            }
            v8 = (void *)v3->f0x8_64;
            v9 = v5 + 192;
            if (*(uint32_u *)(((char *)(v8)) + v5 + 336) == v2) {
                v7 = ((struct s_14041bc50_35 *)(((char *)(v8)) + v9));
                break;
            }
            v4 = v6;
            v5 = v9;
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_bd8)));
        for (;;) {
        continue_b9:
            if (v7->f0x94_32 == -1) break;
            sub_145eda890(((struct s_145eda890_0 *)(local_c58)), v2, v7);
            sub_145a84ca0(((struct s_141b79280_1 *)(local_c58)));
            v10 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
            v12 = v7->f0x94_32 + 1;
            v11 = v10->f0x4_32;
            for (;;) {
                if (v12 >= v11) break;
                v13 = (struct s_14333a020_33 *)(v10->f0x8_64 + (uint64_t)v12 * 192);
                if (v13->f0x90_32 == v7->f0x90_32) {
                    v7 = v13;
                    goto continue_b9;
                }
                v12 = v12 + 1;
            }
            v7 = ((struct s_14041bc50_35 *)(((char *)((void *)v10)) + 96));
        }
    continue_b15:
        v1 = v1 + 1;
    } while (v1 != 8);
    return;
}

void sub_14333a1b0(void)
{
    sub_142b25ef0(((struct s_1400262f0_0 *)(*(uint64_u *)&g_14a922f90)));
    if ((uint8_t)sub_1452d3cd0(((struct s_140500000_0 *)(*(uint64_u *)&g_149df78e0))) == 0) {
        sub_14333a1f0();
        sub_14333a020();
        sub_145b6a5e0(); return;
    }
    return;
}

void sub_14333a1f0(void)
{
    sub_14595fbc0();
    sub_143338ab0();
    sub_141d54ce0(((struct s_141d54ce0_0 *)(*(uint64_u *)&g_14a922f90)));
    sub_142ebf630(((struct s_141cc0aa0_0 *)(*(uint64_u *)&g_1498f84b8))); return;
}

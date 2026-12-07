#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066170.h"
#include "americas/src/sub_story/game/scene/scene_1400709b0.h"
#include "americas/src/sub_story/game/scene/scene_1400709f0.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ca500.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_1402190d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/peds/peds_1407c62b0.h"
#include "americas/src/sub_story/game/peds/peds_1407c62e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c62f0.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/script/script_14088a550.h"
#include "americas/src/sub_story/game/animation/animation_1408a7790.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/task/ai_140c44260.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6b030.h"
#include "americas/src/sub_story/game/script/script_140d20ac0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vfx/vfx_141043990.h"
#include "americas/src/sub_story/game/audio/audio_141077f60.h"
#include "americas/src/sub_story/game/audio/audio_14107c430.h"
#include "americas/src/sub_story/game/audio/audio_1412d1940.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/system/system_14154db60.h"
#include "americas/src/sub_story/game/audio/audio_141564b30.h"
#include "americas/src/sub_story/game/network/network_141626510.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/network/network_1417caca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419322e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419af0e0.h"
#include "americas/src/sub_story/game/network/network_141b25d00.h"
#include "americas/src/sub_story/game/network/network_141c17f00.h"
#include "americas/src/sub_story/game/network/network_141d62d80.h"
#include "americas/src/sub_story/game/system/system_141d6e5c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83dd0.h"
#include "americas/src/sub_story/game/stats/stats_142098c60.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_143ddd4e0.h"
#include "americas/src/sub_story/game/network/network_144045fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/camera/camera_14549ce50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_14592d080.h"

uint64_t sub_143dddad0(void)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_143dde870_0 *v3;

    v1 = *(uint32_u *)&g_1498c16ec;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_143dde870_0 *)&g_1498c16f0;
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        do {
            ((void (*)(FD_ANYARGS))sub_143dde870)(v3,   &v2);
            v3 = ((struct s_143dde870_0 *)(((char *)((void *)v3)) + 48));
            v4 = v4 - 48;
        } while (v4 != 0);
    }
    *(uint64_u *)&g_1498c16e8 = 5;
    return v2;
}

uint128_t sub_143dddb20(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1498c1818;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_1498c1818 = 0;
    return 0;
}

void sub_143dddb50(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1498c1834 = 0;
    v1 = *(uint64_u *)&g_1498c1838;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498c1830 = 0;
    *(uint64_u *)&g_1498c1838 = 0;
    return;
}

void sub_143dddb90(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14aad4530;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_14aad4538;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void sub_143dddbc0(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14aad4550;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_14aad4558;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void sub_143dddbf0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1498c1848;
    v2 = *(uint32_u *)&g_1498c1844;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_1498c1844 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1498c1840 = 0;
    *(uint64_u *)&g_1498c1848 = 0;
    return;
}

void sub_143dddc50(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149df7868 != 0) {
        v1 = *(uint64_u *)&g_149df7858;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143dddc70(void)
{
    uint32_t v1, v4, v7;
    void *v2, *v3, *v5;
    uint64_t v6;

    v1 = *(uint32_u *)&g_1498c18c4;
    v2 = *(ptr_u *)&g_1498c18c8;
    if (v1 != 0) {
        v3 = ((char *)(v2)) + 16;
        v4 = v1;
        do {
            v5 = ((char *)(v3)) - 16;
            if (*(uint32_u *)v5 == 0) goto continue_b6;
            *(uint32_u *)v5 = 0;
            *(uint32_u *)(((char *)(v3)) - 4) = 0;
            v6 = *(uint64_u *)v3;
            if (v6 != 0) {
                sub_144d9c130(v6);
                v4 = *(uint32_u *)&g_1498c18c4;
            }
            v7 = v4 - 1;
            *(uint32_u *)(((char *)(v3)) - 8) = 0;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_1498c18c4 = v7;
            v4 = v7;
        continue_b6:
            v3 = ((char *)(v3)) + 24;
        } while (v4 != 0);
        v2 = *(ptr_u *)&g_1498c18c8;
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_1498c18c0 = 0;
    *(uint64_u *)&g_1498c18c8 = 0;
    return;
}

void sub_143dddd00(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_14aae3878;
    v2 = *(uint32_u *)&g_14aae3874;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_14aae3874 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14aae3870 = 0;
    *(uint64_u *)&g_14aae3878 = 0;
    return;
}

void sub_143dddd60(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1498c18d8;
    v2 = *(uint32_u *)&g_1498c18d4;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_1498c18d4 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 24;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1498c18d0 = 0;
    *(uint64_u *)&g_1498c18d8 = 0;
    return;
}

void sub_143ddddc0(void)
{
    struct s_143dde0d0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = ((struct s_143dde0d0_0 *)(*(ptr_u *)&g_1498c1908));
    v2 = *(uint32_u *)&g_1498c1904;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 6;
        do {
            sub_143dde0d0(v1);
            v1 = ((struct s_143dde0d0_0 *)(((char *)((void *)v1)) + 64));
            v3 = v3 - 64;
        } while (v3 != 0);
        v1 = ((struct s_143dde0d0_0 *)(*(ptr_u *)&g_1498c1908));
    }
    *(uint32_u *)&g_1498c1904 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1498c1900 = 0;
    *(uint64_u *)&g_1498c1908 = 0;
    return;
}

void sub_143ddde30(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1498c1920;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_1498c1928;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void sub_143ddde60(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1498c1944 = 0;
    v1 = *(uint64_u *)&g_1498c1948;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498c1940 = 0;
    *(uint64_u *)&g_1498c1948 = 0;
    return;
}

int32_t sub_143dddea0(void)
{
    uint64_t v1;

    *(uint64_u *)&g_1498c1990 = 0;
    v1 = *(uint64_u *)&g_1498c1998;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1498c1988 = 0;
    *(uint64_u *)&g_1498c1998 = 0;
    return 0;
}

void sub_143dddee0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14abce1f4 = 0;
    v1 = *(uint64_u *)&g_14abce1f8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14abce1f0 = 0;
    *(uint64_u *)&g_14abce1f8 = 0;
    return;
}

void sub_143dddf20(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1498c19c4 = 0;
    v1 = *(uint64_u *)&g_1498c19c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498c19c0 = 0;
    *(uint64_u *)&g_1498c19c8 = 0;
    return;
}

void sub_143dddf60(void)
{
    uint64_t v1, v2, v3;

    v1 = 1632;
    do {
        *(uint32_u *)(g_1498c41d4 + v1) = 0;
        v2 = v1 + (uint64_t)g_1498c41d8;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(uint32_u *)(g_1498c41d0 + v1) = 0;
        *(uint64_u *)v2 = 0;
        v1 = v1 - 16;
    } while (v1 != 0);
    return;
}

void sub_143dddfb0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1498c4844 = 0;
    v1 = *(uint64_u *)&g_1498c4848;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498c4840 = 0;
    *(uint64_u *)&g_1498c4848 = 0;
    return;
}

void sub_143dddff0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1498c4854 = 0;
    v1 = *(uint64_u *)&g_1498c4858;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498c4850 = 0;
    *(uint64_u *)&g_1498c4858 = 0;
    return;
}

void sub_143dde030(void)
{
    *(uint64_u *)&g_1498c4860 = 5;
    return;
}

void sub_143dde040(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1498c4894 = 0;
    v1 = *(uint64_u *)&g_1498c4898;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1498c48a0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498c4890 = 5;
    *(uint64_u *)&g_1498c4898 = 0;
    return;
}

void sub_143dde090(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14aad4514 = 0;
    v1 = *(uint64_u *)&g_14aad4518;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14aad4510 = 0;
    *(uint64_u *)&g_14aad4518 = 0;
    return;
}

void sub_143dde0d0(struct s_143dde0d0_0 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x20_64 = 0;
    sub_14131d9d0(((char *)((void *)a1)) + 48);
    sub_14131d9d0(((char *)((void *)a1)) + 44);
    sub_14131d9d0(((char *)((void *)a1)) + 40); return;
}

uint64_t sub_143dde110(uint64_t a1, struct s_143dde110_1 *a2)
{
    uint64_t v1;

    v1 = sub_14148d6d0(a2->f0x110_32);
    if ((uint8_t)v1 == 0) {
        return sub_143dde7d0(((struct s_143dde7d0_0 *)(a2)));
    }
    return v1;
}

void sub_143dde140(uint64_t a1, struct s_143dde140_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v9, v12, v14, v15, v16, v17, v21;
    uint64_t v6, v7, v18, v19, v20;
    struct s_143dde140_32 *v8, *v13;
    uint8_t v10;
    void *v11;
    uint8_t local_28[8];

    if (a3 != 1) {
        if (a3 != 0) {
            return;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_1498c18e0)));
        v1 = *(uint32_u *)&g_1498c18d0;
        v2 = a2->f0x10_32;
        if (((v2 == 0) | (v1 == 0)) == 0) {
            v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
            v5 = v1 - 1;
            v6 = *(uint64_u *)&g_1498c18d8;
            v7 = ((v4 >> 16) ^ v4) & v5;
            v8 = (struct s_143dde140_32 *)(v6 + v7 * 24);
            v9 = v8->f0x0_32;
            v10 = v9 != 0;
            if (((v9 == v2) | (v9 == 0)) == 0) {
                v11 = (void *)(v6 + 24);
                for (;;) {
                    v7 = ((uint32_t)(((uint64_t)v11 + v7 * 24 - v6) >> 3) * 0xaaaaaaab) & v5;
                    v8 = (struct s_143dde140_32 *)(v6 + v7 * 24);
                    v12 = v8->f0x0_32;
                    v10 = v12 != 0;
                    if (v12 == 0) break;
                    if (v12 == v2) break;
                }
            }
            if (v10 != 0) {
                v13 = (struct s_143dde140_32 *)(v6 + (uint64_t)(((uint32_t)(((uint64_t)v8 - v6 + 24) >> 3) * 0xaaaaaaab) & v5) * 24);
                v14 = v13->f0x0_32;
                v15 = v14;
                while (v15 != 0) {
                    v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                    v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                    v18 = v6 + (uint64_t)(((v17 >> 16) ^ v17) & v5) * 24;
                    if ((uint64_t)v8 < v18) {
                        v19 = v1;
                    } else {
                        v19 = 0;
                    }
                    if ((uint64_t)v13 < v18) {
                        v20 = v1;
                    } else {
                        v20 = 0;
                    }
                    if ((uint32_t)(((uint64_t)v8 + v19 * 24 - v18) >> 3) * 0xaaaaaaab < (uint32_t)(((uint64_t)v13 + v20 * 24 - v18) >> 3) * 0xaaaaaaab) {
                        v8->f0x10_64 = v13->f0x10_64;
                        *(uint128_u *)v8 = *(uint128_u *)v13;
                        v8 = v13;
                    }
                    v13 = (struct s_143dde140_32 *)(v6 + (uint64_t)(((uint32_t)(((uint64_t)v13 - v6 + 24) >> 3) * 0xaaaaaaab) & v5) * 24);
                    v21 = v13->f0x0_32;
                    v15 = v21;
                }
                v8->f0x0_32 = 0;
                *(uint32_u *)&g_1498c18d4 = *(uint32_u *)&g_1498c18d4 - 1;
            }
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c18e0)));
        sub_143dde5c0(((struct s_143dde5c0_0 *)(a2)));
        VCALL(a2, 0)(a2, 1); return;
    }
    sub_143dde5c0(((struct s_143dde5c0_0 *)(a2)));
    sub_141932300(a2);
    sub_140644b10(((struct s_140005030_32 *)(local_28)), 0);
    sub_144046c20();
    sub_140644920(((struct s_140005030_32 *)(local_28)));
    sub_140644b10(((struct s_140005030_32 *)(local_28)), 1);
    sub_144046c20();
    sub_140644920(((struct s_140005030_32 *)(local_28)));
    sub_140644b10(((struct s_140005030_32 *)(local_28)), 2);
    sub_144046c20();
    sub_140644920(((struct s_140005030_32 *)(local_28)));
    return;
}

uint64_t sub_143dde3b0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v8, v11;
    uint64_t v2, v6, v7;
    uint8_t v9;
    void *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c18e0)));
    v1 = *(uint32_u *)&g_1498c18d0;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c18e0)));
        return v2;
    }
    v3 = v1 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = *(uint64_u *)&g_1498c18d8;
    v7 = ((v5 >> 16) ^ v5) & v3;
    v8 = *(uint32_u *)(v6 + v7 * 24);
    if (((v8 == a2) | (v8 == 0)) != 0) {
        v9 = v8 != 0;
    } else {
        v10 = (void *)(v6 + 24);
        do {
            v7 = ((uint32_t)(((uint64_t)v10 + v7 * 24 - v6) >> 3) * 0xaaaaaaab) & v3;
            v11 = *(uint32_u *)(v6 + v7 * 24);
            v9 = v11 != 0;
        } while (v11 != 0 && v11 != a2);
    }
    if (v9 != 0) {
        v2 = *(uint64_u *)(v6 + v7 * 24 + 8);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c18e0)));
        return v2;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c18e0)));
    return v2;
}

int32_t sub_143dde480(uint64_t a1, struct s_143dde480_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v11, v12;
    uint64_t v6, v7;
    uint8_t v9;
    void *v10;

    v1 = *(uint32_u *)&g_1498c18d0;
    v2 = a2->f0x10_32;
    if (((v2 == 0) | (v1 == 0)) != 0) {
        return 0xffffffff;
    }
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = *(uint64_u *)&g_1498c18d8;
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
        v12 = 0xffffffff;
    } else {
        v12 = *(uint16_u *)(v6 + v7 * 24 + 16);
    }
    return v12;
}

uint64_t sub_143dde540(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v6;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1498c18d0;
    v2 = *(ptr_u *)&g_1498c18d8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return 0;
            }
            v4 = ((char *)(v4)) + 24;
        }
    }
    if (__builtin_expect(!!((uint32_t)v3 == v1), 0)) {
        return 0;
    }
    for (;;) {
        v5 = ((char *)(v2)) + (uint64_t)(uint32_t)v3 * 24;
        if (*(uint16_u *)(((char *)(v5)) + 16) == a2) break;
        for (;;) {
            v6 = (uint32_t)v3 + 1;
            if (__builtin_expect(!!(v6 >= v1), 1)) {
                if (v1 == v6) {
                    return 0;
                }
                v3 = v6;
            } else {
                if (*(uint32_u *)(((char *)(v2)) + (uint64_t)v6 * 24) != 0) break;
                v3 = v6;
            }
        }
        v3 = v6;
    }
    return *(uint64_u *)(((char *)(v5)) + 8);
}

uint64_t sub_143dde5c0(struct s_143dde5c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_18[8];

    v1 = a1->f0x160_32 & 7;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        v2 = sub_14148d6d0(a1->f0x110_32);
        if ((uint8_t)v2 != 0) {
            sub_140644b10(((struct s_140005030_32 *)(local_18)), 0);
            sub_141626580(((void *)(a1->f0x158_64)));
            sub_143dde790(a1);
            sub_140644920(((struct s_140005030_32 *)(local_18)));
            sub_140644b10(((struct s_140005030_32 *)(local_18)), 1);
            sub_141626580(((void *)(a1->f0x158_64)));
            sub_143dde790(a1);
            sub_140644920(((struct s_140005030_32 *)(local_18)));
            sub_140644b10(((struct s_140005030_32 *)(local_18)), 2);
            sub_141626580(((void *)(a1->f0x158_64)));
            sub_143dde790(a1);
            v2 = sub_140644920(((struct s_140005030_32 *)(local_18)));
        }
    } else {
        v2 = v1;
    }
    a1->f0x110_8 = a1->f0x110_8 & 0xbf;
    return v2;
}

int32_t sub_143dde680(struct s_143dde680_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x1c_32 != 0) {
        sub_143dde700(a1);
    }
    a1->f0x8_64 = 0;
    a1->f0x70_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 56) = v256(0, 0, 0, 0);
    v1 = a1->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x58_64 = 0;
    v2 = a1->f0x60_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_u *)&a1->f0x60_64 = 0;
    a1->f0x7a_64 = 0;
    a1->f0x74_64 = 0;
    return 0;
}

void sub_143dde700(struct s_143dde700_0 *a1)
{
    uint32_t v1, v2, v6, v9;
    void *v3, *v5, *v7;
    uint64_t v4, v8, v10;
    struct s_143dde700_32 *v11;

    v1 = a1->f0x1c_32;
    v2 = *(uint32_u *)&g_1498c4854;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1498c4858;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v3)) + (v4 << 3);
            if (*(uint64_u *)v5 == (uint64_t)a1) break;
            v4 = v4 + 1;
            if (v2 == v4) goto L_b6;
        }
        *(uint64_u *)v5 = 0;
    }
L_b6:
    v6 = *(uint32_u *)&g_1498c4844;
    if (v6 == 0) {
        return;
    }
    v7 = *(ptr_u *)&g_1498c4848;
    v8 = 0;
    v9 = v6;
    do {
        v10 = v8 << 3;
        v11 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v7)) + v10)));
        if (v11 != NULL && v11->f0x1c_32 == v1) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 48);
            v7 = *(ptr_u *)&g_1498c4848;
            *(uint64_u *)(((char *)(v7)) + v10) = 0;
            v9 = *(uint32_u *)&g_1498c4844;
        }
        v8 = v8 + 1;
    } while (v8 < v9);
    return;
}

void sub_143dde790(struct s_143dde790_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x158_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        memset(v1, 0, a1->f0x128_32);
    }
    a1->f0xc4_8 = a1->f0xc0_32 == -1;
    return;
}

uint64_t sub_143dde7d0(struct s_143dde7d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    int64_t v4;
    uint8_t local_18[8];

    v1 = a1->f0x160_32 & 7;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = v1;
        a1->f0x110_8 = a1->f0x110_8 | 0x40;
        return v2;
    }
    if ((int8_t)a1->f0x110_8 < 0) {
        v3 = (uint64_t)local_18;
        v4 = 2;
        v5 = (uint64_t)local_18;
    } else {
        sub_140644b10(((struct s_140005030_32 *)(local_18)), 0);
        sub_1400709f0(((void *)(a1->f0x158_64)), a1->f0x128_32, a1->f0x160_64);
        sub_140644920(((struct s_140005030_32 *)(local_18)));
        v3 = (uint64_t)local_18;
        v4 = 1;
        v5 = (uint64_t)local_18;
    }
    sub_140644b10(((struct s_140005030_32 *)(v3)), v4);
    sub_1400709f0(((void *)(a1->f0x158_64)), a1->f0x128_32, a1->f0x160_64);
    v2 = sub_140644920(((struct s_140005030_32 *)(v5)));
    a1->f0x110_8 = a1->f0x110_8 | 0x40;
    return v2;
}

void sub_143dde870(struct s_143dde870_0 *a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3, v5, v6;

    v1 = a1->f0x28_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        do {
            if (*(uint32_u *)(((char *)(v2)) + (v3 << 2)) == 0) goto continue_143dde892;
            if (a1->f0x2c_32 != 0) {
                memset(v2, 0, (uint64_t)v1 << 2);
            }
            __trap("bp");
        continue_143dde892:
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v4 = a1->f0x0_32;
    if (v4 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_143dde930(((struct s_1401ca500_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + 6104)), v4);
        a1->f0x0_32 = 0;
    }
    v5 = a1->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x18_64 = 0;
    v6 = a1->f0x20_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint128_u *)&a1->f0x20_64 = 0;
    return;
}

void sub_143dde930(struct s_143dde930_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v11, v15, v18, v20, v21, v23, v24, v30, v31, v35, v41, v43, v46,
        v47, v48, v49, v52, v56, v57, v58, v59, v61, v62, v63, v65, v66, v72, v80, v82, v84, v91, v92;
    bool v3, v60, v64, v70, v73, v75, v78, v81, v86, v90;
    uint64_t v8, v9, v13, v16, v17, v22, v25, v26, v27, v28, v29, v32, v33, v37, v38, v40, v42, v44, v45,
        v50, v55, v68, v71, v74, v79, v93;
    struct s_143dde930_32 *v10, *v19;
    void *v12, *v14, *v34, *v36, *v39, *v51, *v54, *v94;
    uint8_t v53;
    int64_t v67, v69, v76, v77, v83, v85, v87, v88, v89;
    uint64_t local_68;
    uint64_t local_60;

    sub_144fc9930(&local_60, 0);
    if (a1->f0x120_8 != 1) {
        v1 = a1->f0x108_32;
        for (;;) {
            if ((v1 & 0x10000ff) == 0) {
                v2 = atomic_cas32((uint64_t)&a1->f0x108_32, v1, v1 | 0x1000000);
                v3 = v1 == v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                lfence();
                v4 = a1->f0x48_32;
                v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
                v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
                v7 = v4 - 1;
                v9 = ((v6 >> 16) ^ v6) & v7;
                v8 = a1->f0x50_64;
                v10 = (struct s_143dde930_32 *)(v8 + v9 * 104);
                v11 = v10->f0x0_32;
                if (((v11 != 0) & (v11 != a2)) != 0) {
                    v12 = (void *)(v8 + 104);
                    v13 = v9;
                    do {
                        v13 = ((uint32_t)((v13 * 104 + (uint64_t)v12 - v8) >> 3) * 0xc4ec4ec5) & v7;
                        v14 = (void *)(v8 + v13 * 104);
                        v15 = *(uint32_u *)v14;
                    } while (((v15 != 0) & (v15 != a2)) != 0);
                    v16 = *(uint64_u *)(((char *)(v14)) + 8);
                    v17 = *(uint64_u *)(((char *)(v14)) + 16);
                    do {
                        v9 = ((uint32_t)((v9 * 104 + (uint64_t)v12 - v8) >> 3) * 0xc4ec4ec5) & v7;
                        v10 = (struct s_143dde930_32 *)(v8 + v9 * 104);
                        v18 = v10->f0x0_32;
                    } while (((v18 != 0) & (v18 != a2)) != 0);
                    if (v18 == 0) goto L_b47;
                } else {
                    v16 = *(uint64_u *)(((char *)((void *)v10)) + 8);
                    v17 = *(uint64_u *)(((char *)((void *)v10)) + 16);
                }
                v19 = (struct s_143dde930_32 *)(v8 + (uint64_t)(v7 & ((uint32_t)(((uint64_t)v10 - v8 + 104) >> 3) * 0xc4ec4ec5)) * 104);
                v20 = v19->f0x0_32;
                if (v20 != 0) {
                    v21 = v20;
                    v22 = v4;
                    do {
                        v23 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
                        v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
                        v25 = (uint32_t)v22;
                        v26 = (uint64_t)((uint32_t)(v22 - 1) & ((v24 >> 16) ^ v24)) * 104 + v8;
                        if ((uint64_t)v10 < v26) {
                            v27 = v25;
                        } else {
                            v27 = 0;
                        }
                        if ((uint64_t)v19 >= v26) {
                            v25 = 0;
                        }
                        if ((uint32_t)((v27 * 104 + (uint64_t)v10 - v26) >> 3) * 0xc4ec4ec5 < (uint32_t)((v25 * 104 + (uint64_t)v19 - v26) >> 3) * 0xc4ec4ec5) {
                            v10->f0x0_32 = v21;
                            *(v256_u *)(((char *)((void *)v10)) + 8) = *(v256_u *)(((char *)((void *)v19)) + 8);
                            v10->f0x28_64 = v19->f0x28_64;
                            v10->f0x30_64 = v19->f0x30_64;
                            *(uint128_u *)(((char *)((void *)v10)) + 56) = *(uint128_u *)(((char *)((void *)v19)) + 56);
                            if (v10 == v19) {
                                v10 = v19;
                                goto continue_b41;
                            }
                            v28 = v10->f0x48_64;
                            if (v28 != 0) {
                                sub_144d9c130(v28);
                            }
                            v10->f0x48_64 = v19->f0x48_64;
                            *(uint128_u *)&v10->f0x48_64 = 0;
                            *(uint128_u *)&v19->f0x48_64 = 0;
                            v10->f0x50_64 = v19->f0x50_64;
                            v29 = v10->f0x58_64;
                            if (v29 != 0) {
                                sub_144d9c130(v29);
                            }
                            *(uint128_u *)&v10->f0x58_64 = 0;
                            v10->f0x58_64 = v19->f0x58_64;
                            v10->f0x60_64 = v19->f0x60_64;
                            *(uint128_u *)&v19->f0x58_64 = 0;
                            v10 = v19;
                        }
                    continue_b41:
                        v8 = a1->f0x50_64;
                        v30 = a1->f0x48_32;
                        v19 = (struct s_143dde930_32 *)(v8 + (uint64_t)((v30 - 1) & ((uint32_t)(((uint64_t)v19 - v8 + 104) >> 3) * 0xc4ec4ec5)) * 104);
                        v31 = v19->f0x0_32;
                        v21 = v31;
                        v22 = v30;
                    } while (v21 != 0);
                }
                v10->f0x0_32 = 0;
                v32 = v10->f0x58_64;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                *(uint128_u *)&v10->f0x58_64 = 0;
                v33 = v10->f0x48_64;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                *(uint128_u *)&v10->f0x48_64 = 0;
                a1->f0x4c_32 = a1->f0x4c_32 - 1;
            L_b47:
                v34 = (void *)a1->f0x60_64;
                v35 = a1->f0x5c_32;
                if (__builtin_expect(!!(v35 == 0), 0)) {
                    v36 = v34;
                } else {
                    v37 = v35;
                    v36 = v34;
                    do {
                        v38 = v37 >> 1;
                        v39 = ((char *)(v36)) + (v38 << 4);
                        v40 = *(uint64_u *)v39;
                        v37 = v40 > v16 ? v38 : ~v38 + v37;
                        v36 = (void *)(v40 <= v16 ? (uint64_t)v39 + 16 : (uint64_t)v36);
                    } while ((int64_t)v37 > 0);
                }
                *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
                memmove(((char *)(v36)) - 16, v36, ((uint64_t)(((char *)(v34)) + ((uint64_t)v35 << 4) - (uint64_t)v36)));
                v41 = a1->f0x5c_32;
                a1->f0x5c_32 = v41 - 1;
                if (v41 == 1) {
                    a1->f0xf8_64 = 0xffffffffffffffff;
                    a1->f0x100_64 = 0;
                } else {
                    v42 = a1->f0xf8_64;
                    if (v42 >= v16 && v42 < v17) {
                        a1->f0xf8_64 = *(uint64_u *)a1->f0x60_64;
                    }
                    if (v17 == a1->f0x100_64) {
                        v43 = a1->f0x48_32;
                        if (__builtin_expect(!!(v43 == 0), 0)) {
                            v44 = 0;
                            v45 = a1->f0x50_64;
                        } else {
                            v45 = a1->f0x50_64;
                            v46 = *(uint32_u *)(a1->f0x60_64 + ((uint64_t)(v41 - 2) << 4) + 8);
                            if (v46 == 0) {
                                v44 = v43;
                            } else {
                                v48 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
                                v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
                                v47 = v43 - 1;
                                v50 = ((v49 >> 16) ^ v49) & v47;
                                v51 = (void *)(v45 + v50 * 104);
                                v52 = *(uint32_u *)v51;
                                v53 = v52 != 0;
                                if (__builtin_expect(!!(v52 != 0 && v52 != v46), 0)) {
                                    v54 = (void *)(v45 + 104);
                                    do {
                                        v50 = ((uint32_t)((v50 * 104 + (uint64_t)v54 - v45) >> 3) * 0xc4ec4ec5) & v47;
                                        v55 = v50 * 104;
                                        v51 = (void *)(v45 + v55);
                                        v56 = *(uint32_u *)v51;
                                        v53 = v56 != 0;
                                    } while (v56 != 0 && v56 != v46);
                                }
                                if (v53 == 0) {
                                    v44 = v43;
                                } else {
                                    v57 = (uint32_t)(((uint64_t)v51 - v45) >> 3) * 0xc4ec4ec5;
                                    for (;;) {
                                        if (v43 == v57) {
                                            v44 = v43;
                                            break;
                                        }
                                        v44 = v57;
                                        if (*(uint32_u *)(v45 + v44 * 104) != 0) break;
                                        v57 = v57 + 1;
                                    }
                                }
                            }
                        }
                        a1->f0x100_64 = *(uint64_u *)(v45 + (uint64_t)(uint32_t)v44 * 104 + 16);
                    }
                }
                sfence();
                v58 = a1->f0x108_32;
                for (;;) {
                    v59 = atomic_cas32((uint64_t)&a1->f0x108_32, v58, v58 & 0xfeffffff);
                    v60 = v58 == v59;
                    v61 = v60 ? (uint64_t)v58 : (uint64_t)v59;
                    if (v58 != v59) {
                        v58 = v61;
                    } else {
                        break;
                    }
                }
                if ((v61 & 0xff0000) == 0) {
                    if ((v61 & 0xff00) == 0) break;
                    v62 = a1->f0x108_32;
                    for (;;) {
                        v63 = atomic_cas32((uint64_t)&a1->f0x108_32, v62, v62 & 0xffff00ff);
                        v64 = v62 == v63;
                        v65 = v64 ? (uint64_t)v62 : (uint64_t)v63;
                        if (v62 != v63) {
                            v62 = v65;
                        } else {
                            break;
                        }
                    }
                    v66 = (v65 >> 8) & 0xff;
                    if (v66 == 0) break;
                    v67 = a1->f0x110_64;
                    v68 = (uint64_t)v66 << 32;
                    local_68 = v67;
                    for (;;) {
                        if (v67 < 0) {
                            if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 272, v66, &local_68) != 0) {
                                sub_144fd9d80(local_60);
                                return;
                            }
                            v67 = local_68;
                        } else {
                            v69 = atomic_cas64((uint64_t)&a1->f0x110_64, (uint64_t)v67, v67 + v68);
                            v70 = v67 == v69;
                            v67 = v70 ? v67 : v69;
                            if (local_68 == (uint64_t)v67) {
                                sub_144fd9d80(local_60);
                                return;
                            }
                            local_68 = v67;
                        }
                    }
                }
                v71 = v61 & 0xfeffffff;
                do {
                    if (((uint32_t)v71 & 0xff0000) == 0) {
                        sub_144fd9d80(local_60);
                        return;
                    }
                    v72 = atomic_cas32((uint64_t)&a1->f0x108_32, (uint32_t)v71, (uint32_t)(v71 - 0x10000));
                    v73 = (uint32_t)v71 == v72;
                    v74 = v73 ? (uint64_t)(uint32_t)v71 : (uint64_t)v72;
                    v75 = (uint32_t)v71 != v72;
                    if (v75) {
                        v71 = v74;
                    } else {
                        v76 = a1->f0x118_64;
                        for (;;) {
                            local_68 = v76;
                            for (;;) {
                                if (v76 > -1) {
                                    v77 = atomic_cas64((uint64_t)&a1->f0x118_64, (uint64_t)v76, (uint64_t)(v76 + 4294967296));
                                    v78 = v76 == v77;
                                    v76 = v78 ? v76 : v77;
                                    if (local_68 == (uint64_t)v76) goto break_b84;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 280, 1, &local_68) != 0) goto break_b84;
                                v76 = local_68;
                            }
                        }
                    }
                break_b84:;
                } while (v75);
                break;
            }
            v79 = v1;
            v80 = atomic_cas32((uint64_t)&a1->f0x108_32, v1, v1 + 0x10000);
            v81 = v1 == v80;
            if (v1 != v80) {
                v1 = v81 ? v79 : (uint64_t)v80;
                continue;
            }
            v82 = ((uint32_t)a1->f0x118_64 >> 7) & 0xffffff;
            v83 = a1->f0x118_64;
            v84 = v82;
            while (v84 != 0) {
                if (__builtin_expect(!!(v83 < 4294967296), 0)) {
                    pause();
                    v83 = a1->f0x118_64;
                } else {
                    v85 = atomic_cas64((uint64_t)&a1->f0x118_64, (uint64_t)v83, (uint64_t)(v83 + -4294967296));
                    v86 = v83 == v85;
                    v87 = v86 ? v83 : v85;
                    if (v83 == v87) goto L_b19;
                    v83 = v87;
                }
                v84 = v84 - 1;
            }
            v88 = a1->f0x118_64;
            do {
                local_68 = v88;
                for (; v88 <= 4294967295; v88 = local_68) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 280, 1, &local_68) != 0) goto L_b19;
                }
                v89 = atomic_cas64((uint64_t)&a1->f0x118_64, (uint64_t)v88, (uint64_t)(v88 + -4294967296));
                v90 = v88 == v89;
                v88 = v90 ? v88 : v89;
            } while (local_68 != (uint64_t)v88);
        L_b19:
            v1 = v79;
        }
    } else {
        v91 = a1->f0x6c_32;
        if (__builtin_expect(!!(v91 == a1->f0x68_32), 0)) {
            v92 = v91 >> 1;
            ((void (*)(FD_ANYARGS))sub_14592d3e0)(((char *)((void *)a1)) + 104, (v91 > 1 ? v92 : 1) + v91, (uint8_t)v92);
            v93 = a1->f0x6c_32;
        } else {
            v93 = v91;
        }
        v94 = (void *)a1->f0x70_64;
        a1->f0x6c_32 = v93 + 1;
        *(uint32_u *)(((char *)(v94)) + ((uint64_t)(uint32_t)v93 << 2)) = a2;
    }
    sub_144fd9d80(local_60);
    return;
}

void sub_143ddf010(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_1498cb880))); return;
}

void sub_143ddf020(struct s_143ddf020_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x60_64;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void class_1465503e0__ctor_2(struct class_1465503e0 *self)
{
    if (self != NULL) {
        self->vt = ((struct class_1465503e0_vtbl *)((void *)&g_1465503e0));
        *(v256_u *)(((char *)((void *)self)) + 8) = v256(0, 0, 0, 0);
    }
    return;
}

void sub_143ddf070(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_1498cb7e0))); return;
}

void class_1465503e0::vf4(struct class_1465503e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465503e0_vtbl *)((void *)&g_1465503e0));
        *(v256_u *)(((char *)((void *)a2)) + 8) = *(v256_u *)(((char *)((void *)this)) + 8);
    }
    return;
}

void class_1465549e0__ctor_2(struct class_1465549e0 *self)
{
    if (self != NULL) {
        self->vt = ((struct class_1465549e0_vtbl *)((void *)&g_1465549e0));
        self->f0x8_64 = 0;
        self->f0x10_32 = 0xffffffff;
    }
    return;
}

void sub_143ddf0c0(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_1498c4f78))); return;
}

void class_1465549e0::vf4(struct class_1465549e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465549e0_vtbl *)((void *)&g_1465549e0));
        a2->f0x8_64 = this->f0x8_64;
        a2->f0x10_32 = this->f0x10_32;
    }
    return;
}

uint64_t sub_143ddf0f0(struct s_143ddf0f0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x30d885829952274;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_143ddfc50(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143ddf140(struct s_143ddf140_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_143ddf140_32 *v2;
    uint64_t local_18;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xed16f67f17ec96da;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_140001830_35 *)(*(ptr_u *)a1->f0x0_64));
    local_18 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_18 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_18 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143ddf140_32 *)local_18;
        }
    }
    sub_143ddfc30(&local_18, v2->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = local_18;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143ddf210(struct s_143ddf210_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_10;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xe45695fb6e92ccda;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v2 = *(uint64_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_10 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    sub_143ddf920(&local_10);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143ddf2c0(struct s_143ddf2c0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xd120d5ebd49a211;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_141564b30(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143ddf310(struct s_143ddf310_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_10;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xdbe8afee93e1fa1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v2 = *(uint64_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_10 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    sub_143ddf610(&local_10);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143ddf3c0(struct s_143ddf3c0_0 *a1)
{
    struct s_143ddf3c0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5b66b36a0df963d0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143ddf3c0_32 *)a1->f0x0_64;
    v2 = sub_142098c60(((struct s_142098c60_0 *)(v1->f0x0_64)), v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143ddf420(struct s_143ddf420_0 *a1)
{
    struct s_143ddf420_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7;
    uint64_t local_10;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5accc56d14e3983c;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143ddf420_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x8_64;
    v4 = v1->f0x10_32;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_10 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_10 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v1 = (struct s_143ddf420_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v7 = sub_143ddf4f0(v1->f0x0_32, ((void *)(v3)), v4);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v7;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

int32_t sub_143ddf4f0(uint64_t a1, void *a2, uint32_t a3)
{
    struct s_143ddf4f0_32 *v1;
    void *v2, *v4, *v7;
    uint64_t v3, v6, v8, v9, v10;
    uint32_t v5;
    uint8_t local_58[32];

    *(uint128_u *)&local_58[16] = 0;
    if (a2 == NULL) {
        *(uint32_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = a3;
    } else {
        v1 = ((struct s_143ddf4f0_32 *)(*(ptr_u *)a2));
        if ((v1->f0x6c_8 & 0x1c) == 0) {
            v2 = (void *)sub_144f97130(8);
            *(ptr_u *)v2 = a2;
            sub_1400709b0(v2, 8);
            *(uint32_u *)local_58 = 0;
            *(uint64_u *)&local_58[8] = a3;
            *(ptr_u *)&local_58[16] = v2;
            *(uint64_u *)&local_58[24] = 1;
            a1 = (uint32_t)a1;
        } else {
            v3 = v1->f0x70_16;
            v4 = ((char *)(a2)) + 8;
            v5 = v3 + 7;
            v6 = v5 & 0xfffffff8;
            v7 = (void *)sub_144f97130(v6);
            memcpy(v7, v4, v3);
            sub_1400709b0(v7, v6);
            *(uint32_u *)local_58 = 0;
            *(uint64_u *)&local_58[8] = a3;
            *(ptr_u *)&local_58[16] = v7;
            *(uint64_u *)&local_58[24] = v5 >> 3;
            a1 = (uint32_t)a1;
        }
    }
    v8 = ((fn_t)*(uint64_u *)&g_146c32278)(a1, local_58);
    v9 = *(uint64_u *)&local_58[16];
    if (v9 != 0) {
        sub_141626580(((void *)(v9)));
        v10 = *(uint64_u *)&local_58[16];
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    return v8;
}

void sub_143ddf610(void *a1)
{
    struct s_143ddf640_0 *v1;
    uint32_t local_14;

    sub_144f61f00(&local_14);
    v1 = (struct s_143ddf640_0 *)sub_144f61f30(local_14);
    sub_143ddf640(v1, *(uint64_u *)a1); return;
}

void sub_143ddf640(struct s_143ddf640_0 *a1, uint64_t a2)
{
    uint32_t v1, v13, v20, v24, v26, v27, v28, v29, v31;
    void *v2, *v4, *v5, *v12, *v15;
    uint64_t v3, v7, v8, v9, v10, v14, v16, v17, v22, v23, v25;
    struct s_143ddf640_36 *v6, *v11;
    bool v18, v30;
    uint16_t v19;
    uint8_t v21;
    uint64_t local_40;

    v1 = a1->f0x2b0_32;
    if (v1 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 5208;
        v4 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 136);
        sub_140004b40(((struct s_140004b40_0 *)(v4)));
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = ((struct s_1416f5f00_36 *)(*(ptr_u *)(*(uint64_u *)v5 + 5232)));
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v6 = ((struct s_1416f5f00_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
        }
        sub_140c18c80(((struct s_140c18c80_0 *)(((char *)((void *)v6)) + 5512)), v1, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 129) & 1);
        sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
        a1->f0x2b0_32 = 0;
    }
    if (a2 == 0) {
        return;
    }
    v7 = *(uint64_u *)&g_14abce178;
    local_40 = a2;
    if (((v7 + 0x1fffff >= a2) & (v7 <= a2)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_40 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_40 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = local_40;
    v11 = ((struct s_1416f5f00_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
    v12 = (void *)v11->f0x1610_64;
    v13 = v11->f0x161c_32;
    v14 = v11->f0x1608_64;
    if ((~v14 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v15 = ((char *)(v12)) + (uint16_t)(v14 >> 32) * v13;
        v16 = (uint32_t)(v14 + 1) | ((v14 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v15 << 32);
        v17 = atomic_cas64((uint64_t)&v11->f0x1608_64, v14, v16);
        v18 = v14 == v17;
        v14 = v18 ? v14 : v17;
        if (v18) break;
        if ((~v14 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v19 = ((uint32_t)(uint64_t)v15 - v11->f0x1610_32) / v11->f0x161c_32;
    *(uint64_u *)v15 = (v10 & 0xffffffffffffff) + 0x100000000000000;
    v20 = v19;
    v22 = v20 >> 5 << 2;
    v21 = (uint8_t)v19 & 0x1f;
    v23 = v11->f0x1620_64 + v22;
    v24 = atomic_or32(v23, shl32(1, v21));
    v25 = v11->f0x1630_64 + v22;
    v26 = atomic_and32(v25, rol32(0xfffffffe, v21));
    v27 = (uint64_t)v19 + 1;
    v28 = v11->f0x1640_32;
    for (;;) {
        if (v28 > v20) break;
        v29 = atomic_cas32((uint64_t)&v11->f0x1640_32, v28, v27);
        v30 = v28 == v29;
        v31 = v30 ? (uint64_t)v28 : (uint64_t)v29;
        if (v28 != v31) {
            v28 = v31;
        } else {
            break;
        }
    }
    if (v20 != v11->f0x1618_32) {
        a1->f0x2b0_32 = (v20 << 4) | (v11->f0x17d0_32 << 28) | 0x80000002;
        return;
    }
    __trap("bp");
}

void sub_143ddf920(void *a1)
{
    struct s_143ddf950_0 *v1;
    uint32_t local_14;

    sub_144f61f00(&local_14);
    v1 = (struct s_143ddf950_0 *)sub_144f61f30(local_14);
    sub_143ddf950(v1, *(uint64_u *)a1); return;
}

void sub_143ddf950(struct s_143ddf950_0 *a1, uint64_t a2)
{
    uint32_t v1, v13, v20, v24, v26, v27, v28, v29, v31;
    void *v2, *v4, *v5, *v12, *v15;
    uint64_t v3, v7, v8, v9, v10, v14, v16, v17, v22, v23, v25;
    struct s_143ddf950_36 *v6, *v11;
    bool v18, v30;
    uint16_t v19;
    uint8_t v21;
    uint64_t local_40;

    v1 = a1->f0x2b4_32;
    if (v1 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 5208;
        v4 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 136);
        sub_140004b40(((struct s_140004b40_0 *)(v4)));
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = ((struct s_1416f5f00_36 *)(*(ptr_u *)(*(uint64_u *)v5 + 5232)));
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v6 = ((struct s_1416f5f00_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
        }
        sub_140c18c80(((struct s_140c18c80_0 *)(((char *)((void *)v6)) + 5512)), v1, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 129) & 1);
        sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
        a1->f0x2b4_32 = 0;
    }
    if (a2 == 0) {
        return;
    }
    v7 = *(uint64_u *)&g_14abce178;
    local_40 = a2;
    if (((v7 + 0x1fffff >= a2) & (v7 <= a2)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_40 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_40 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = local_40;
    v11 = ((struct s_1416f5f00_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
    v12 = (void *)v11->f0x1610_64;
    v13 = v11->f0x161c_32;
    v14 = v11->f0x1608_64;
    if ((~v14 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v15 = ((char *)(v12)) + (uint16_t)(v14 >> 32) * v13;
        v16 = (uint32_t)(v14 + 1) | ((v14 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v15 << 32);
        v17 = atomic_cas64((uint64_t)&v11->f0x1608_64, v14, v16);
        v18 = v14 == v17;
        v14 = v18 ? v14 : v17;
        if (v18) break;
        if ((~v14 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v19 = ((uint32_t)(uint64_t)v15 - v11->f0x1610_32) / v11->f0x161c_32;
    *(uint64_u *)v15 = (v10 & 0xffffffffffffff) + 0x100000000000000;
    v20 = v19;
    v22 = v20 >> 5 << 2;
    v21 = (uint8_t)v19 & 0x1f;
    v23 = v11->f0x1620_64 + v22;
    v24 = atomic_or32(v23, shl32(1, v21));
    v25 = v11->f0x1630_64 + v22;
    v26 = atomic_and32(v25, rol32(0xfffffffe, v21));
    v27 = (uint64_t)v19 + 1;
    v28 = v11->f0x1640_32;
    for (;;) {
        if (v28 > v20) break;
        v29 = atomic_cas32((uint64_t)&v11->f0x1640_32, v28, v27);
        v30 = v28 == v29;
        v31 = v30 ? (uint64_t)v28 : (uint64_t)v29;
        if (v28 != v31) {
            v28 = v31;
        } else {
            break;
        }
    }
    if (v20 != v11->f0x1618_32) {
        a1->f0x2b4_32 = (v20 << 4) | (v11->f0x17d0_32 << 28) | 0x80000002;
        return;
    }
    __trap("bp");
}

void sub_143ddfc30(void *a1, uint64_t a2)
{
    *(uint64_u *)a1 = *(uint64_u *)((((uint32_t)a2 & 3) != 1 ? a2 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750) + 16);
    return;
}

uint64_t sub_143ddfc50(uint64_t a1)
{
    struct s_143ddfc50_32 *v1;
    uint32_t v2, v3, v12;
    uint64_t v4, v5, v7, v10, v11, v14, v16, v17;
    void *v6, *v9, *v13, *v15;
    uint8_t v8;
    uint64_t local_40;
    uint32_t local_34;
    uint8_t local_30[17];

    sub_144f61f00(&local_34);
    v1 = (struct s_143ddfc50_32 *)sub_144f61f30(local_34);
    local_40 = a1;
    if (a1 != 0) {
        v2 = v1->f0x248_32;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = v1->f0x250_64;
            v5 = v3 & (uint32_t)a1;
            v6 = (void *)(v4 + (v5 << 4));
            v7 = *(uint64_u *)v6;
            v8 = v7 != 0;
            if (((v7 == a1) | (v7 == 0)) == 0) {
                v9 = (void *)(v4 + 16);
                for (;;) {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - v4) >> 4) & v3;
                    v10 = v5 << 4;
                    v6 = (void *)(v4 + v10);
                    v11 = *(uint64_u *)v6;
                    v8 = v11 != 0;
                    if (v11 == 0) break;
                    if (v11 == a1) break;
                }
            }
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v12 = ((uint64_t)v6 - v4) >> 4;
                for (;;) {
                    if (v2 == v12) break;
                    v13 = (void *)(v4 + ((uint64_t)v12 << 4));
                    if (*(uint64_u *)v13 == 0) goto continue_143ddfd19;
                    if (v12 == v2) break;
                    v14 = *(uint64_u *)(((char *)(v13)) + 8);
                    if (v14 != 0) goto L_b23;
                    goto L_b18;
                continue_143ddfd19:
                    v12 = v12 + 1;
                }
            }
        }
        v14 = ((uint64_t)(sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), a1)));
        if (v14 != 0) {
            sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v1)) + 584)), ((struct s_1400155c0_1 *)(local_30)), &local_40);
            if (*(uint8_t *)&local_30[16] != 1) goto L_b23;
            *(uint64_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 4) + 8) = v14;
            goto L_b23;
        }
    }
L_b18:
    v15 = (void *)&g_14abc3cc0;
    v16 = 0;
    while (*(uint64_u *)v15 != a1) {
        if (v16 == 101) {
            return 0;
        }
        v15 = ((char *)(v15)) + 136;
        v16 = v16 + 1;
    }
    v17 = (uint32_t)v16;
    v14 = (v17 << 7) + (v17 << 3) + (uint64_t)&g_14abc3cb0;
L_b23:
    sub_144f61f00(local_30);
    return sub_14088a550(((struct s_14088a560_0 *)(*(uint64_u *)(((char *)(sub_144f61f30(*(uint32_u *)local_30))) + 680))), ((void *)(v14)), 0);
}

int8_t sub_143ddfdf0(struct s_143ddfdf0_0 *a1, struct s_14154db60_0 *a2)
{
    uint64_t v1;
    uint8_t local_18[4];
    uint32_t local_14;

    *(uint8_t *)local_18 = a1->f0x8_8 & 7;
    sub_14154db60(a2, local_18, 1);
    v1 = a1->f0x8_64;
    if (v1 > 7) {
        local_14 = (uint32_t)sub_140d20ac0(((struct s_140d20ac0_0 *)(v1 & 0xfffffffffffffff8)), local_18);
        sub_14154db60(a2, &local_14, 4);
    } else {
        *(uint32_u *)local_18 = 0xffffffff;
        sub_14154db60(a2, local_18, 4);
        *(uint32_u *)local_18 = 0;
    }
    sub_14154db60(a2, local_18, 4);
    return 1;
}

int8_t sub_143ddfe90(struct s_143ddfe90_0 *a1, struct s_143ddfe90_1 *a2)
{
    struct s_143ddfe90_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v8;
    uint8_t v5;
    uint64_t v9;

    v1 = (struct s_143ddfe90_32 *)a2->f0x10_64;
    v2 = a2->f0x0_32;
    v3 = v1->f0x10_32;
    v4 = v2 + 5;
    v5 = *(uint8_t *)(((char *)((void *)v1)) + v3 * v2 + 40);
    v6 = v2 + 1;
    a2->f0x0_32 = v6;
    v7 = *(uint32_u *)(((char *)((void *)v1)) + v6 * v3 + 40);
    a2->f0x0_32 = v4;
    v8 = *(uint32_u *)(((char *)((void *)v1)) + v3 * v4 + 40);
    a2->f0x0_32 = v2 + 9;
    if (v7 == -1) {
        v9 = 0;
    } else {
        v9 = ((uint64_t)(sub_1414a21d0(v7, v8)));
    }
    a1->f0x8_64 = ((uint32_t)v5 & 7) | v9;
    return 1;
}

int8_t sub_143ddff00(struct s_143ddff00_0 *a1, struct s_143ddff00_1 *a2)
{
    return a1->f0x8_64 == a2->f0x8_64;
}

uint64_t sub_143ddff10(struct s_141078010_0 *a1)
{
    return sub_141077fe0(a1);
}

int32_t sub_143ddff20(struct s_143ddff20_0 *a1)
{
    return sub_140c44260(a1->f0x8_64);
}

int8_t sub_143ddff30(struct s_143ddff30_0 *a1, struct s_1453d3ce0_1 *a2, uint8_t a3)
{
    uint64_t v1, v4, v6, v8, v11, v15, v16, v19, v20, v22, v23, v24, v28;
    struct s_143ddff30_32 *v2;
    struct s_143ddff30_33 *v3;
    uint32_t v5, v7, v9, v13, v18, v21;
    struct s_143ddff30_36 *v10;
    struct s_143ddff30_34 *v12, *v14;
    void *v17, *v25, *v26, *v27;
    uint8_t local_45;
    uint32_t local_44;

    v1 = a1->f0x8_64;
    if (((uint8_t)v1 & 2) != 0) {
        return 0;
    }
    v2 = (struct s_143ddff30_32 *)(((uint8_t)v1 & 1) != 0 ? (uint64_t)&g_14abc4750 : v1 & 0xfffffffffffffff8);
    if (v2 == NULL) {
        return 0;
    }
    local_45 = a3;
    do {
        if ((v2->f0x6d_8 & 0x20) != 0) {
            return 0;
        }
        v3 = (struct s_143ddff30_33 *)v2->f0x50_64;
        v4 = ((uint64_t)(sub_14549ce50(v2->f0x1c_32, ((void *)(v3->f0xa0_64)), v3->f0xcc_32, &local_44)));
        v5 = local_44;
        if (v5 != 0) {
            v6 = 0;
            v7 = v5;
            do {
                v8 = a1->f0x8_64;
                if ((uint64_t)v2 != (((uint32_t)v8 & 3) == 1 ? (uint64_t)&g_14abc4750 : v8 & 0xfffffffffffffff8) && (*(uint8_t *)(v4 + v6 * 20) & 0x20) == 0) goto continue_b26;
                v9 = *(uint32_u *)(v4 + v6 * 20 + 4);
                if (__builtin_expect(!!((int32_t)v9 < 0), 0)) {
                    if ((v9 >> 30) & 1) {
                        v10 = (struct s_143ddff30_36 *)sub_1414a2270(v9);
                    } else {
                        v11 = v9 & 0x3fffffff;
                        v10 = ((struct s_140064f50_34 *)(((char *)((void *)&g_14abc3cb0)) + ((v11 << 7) + (v11 << 3))));
                    }
                } else {
                    v12 = (struct s_143ddff30_34 *)v3->f0x148_64;
                    v13 = v3->f0x144_32;
                    if (v13 == 0) {
                        v14 = v12;
                    } else {
                        v15 = v13;
                        v14 = v12;
                        do {
                            v16 = v15 >> 1;
                            v17 = ((char *)((void *)v14)) + ((v16 + (v15 & 0xfffffffffffffffe)) << 3);
                            v18 = *(uint32_u *)(((char *)(v17)) + 20);
                            v15 = v18 > v9 ? v16 : ~v16 + v15;
                            v14 = (struct s_143ddff30_34 *)(v18 <= v9 ? (uint64_t)v17 + 24 : (uint64_t)v14);
                        } while ((int64_t)v15 > 0);
                    }
                    if ((uint64_t)v14 == (uint64_t)v12 + (uint64_t)v13 * 24) {
                        v10 = NULL;
                    } else {
                        v19 = v9 - v14->f0x10_32;
                        v10 = (struct s_143ddff30_36 *)(*(uint64_u *)(v14->f0x0_64 + 48) + ((v19 << 7) + (v19 << 3)));
                        if ((int32_t)v10->f0x6c_32 <= -1) {
                            v20 = (((uint64_t)v10 >> 33) ^ (uint64_t)v10) * 0xff51afd7ed558ccd;
                            v22 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
                            v21 = *(uint32_u *)&g_14aae3870 - 1;
                            v23 = *(uint64_u *)&g_14aae3878;
                            v24 = ((uint32_t)(v22 >> 33) ^ (uint32_t)v22) & v21;
                            v25 = *(ptr_u *)(v23 + (v24 << 4));
                            if (v25 != NULL && v25 != v10) {
                                v26 = (void *)(v23 + 16);
                                do {
                                    v24 = (uint32_t)(((v24 << 4) + (uint64_t)v26 - v23) >> 4) & v21;
                                    v27 = *(ptr_u *)(v23 + (v24 << 4));
                                } while (v27 != NULL && v27 != v10);
                            }
                            v10 = ((struct s_140064f50_34 *)(*(ptr_u *)(v23 + (v24 << 4) + 8)));
                        }
                    }
                }
                v28 = sub_1407c62b0(a2, ((struct s_14082fee0_0 *)(v10)));
                if ((uint8_t)v28 != 0) {
                    return 1;
                }
                v7 = local_44;
            continue_b26:
                v6 = v6 + 1;
            } while (v6 < v7);
        }
        if (local_45 == 0) {
            return 0;
        }
        v2 = (struct s_143ddff30_32 *)v2->f0x20_64;
    } while (v2 != NULL);
    return 0;
}

uint64_t sub_143de0190(struct s_143de0190_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    return ((uint32_t)v1 & 3) != 1 ? v1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750;
}

void *sub_143de01b0(struct s_143de01b0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v5, v6, v11, v14;
    uint64_t v2, v3, v8, v9, v12, v13, v15, v16, v17;
    struct s_143de01b0_32 *v4, *v7;
    void *v10, *v18, *v19, *v20;

    v1 = (uint32_t)sub_1407c62e0(((void *)(a1->f0xf0_64)), a2, a3);
    *(uint32_u *)a4 = (v1 >> 28) & 7;
    if (__builtin_expect(!!((int32_t)v1 < 0), 0)) {
        v2 = v1 & 0xfffffff;
        v3 = (v2 << 7) + (v2 << 3) + (uint64_t)&g_14abc3cb0;
    } else {
        v4 = (struct s_143de01b0_32 *)a1->f0x148_64;
        v5 = a1->f0x144_32;
        v6 = v1 & 0x8fffffff;
        if (v5 == 0) {
            v7 = v4;
        } else {
            v8 = v5;
            v7 = v4;
            do {
                v9 = v8 >> 1;
                v10 = ((char *)((void *)v7)) + ((v9 + (v8 & 0xfffffffffffffffe)) << 3);
                v11 = *(uint32_u *)(((char *)(v10)) + 20);
                v8 = v11 > v6 ? v9 : ~v9 + v8;
                v7 = (struct s_143de01b0_32 *)(v11 <= v6 ? (uint64_t)v10 + 24 : (uint64_t)v7);
            } while ((int64_t)v8 > 0);
        }
        if (__builtin_expect(!!((uint64_t)v7 == (uint64_t)v4 + (uint64_t)v5 * 24), 0)) {
            v3 = 0;
        } else {
            v12 = v6 - v7->f0x10_32;
            v3 = *(uint64_u *)(v7->f0x0_64 + 48) + ((v12 << 7) + (v12 << 3));
            if (*(int32_u *)(v3 + 108) > -1) {
                return (void *)v3;
            }
            v13 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v15 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v14 = *(uint32_u *)&g_14aae3870 - 1;
            v16 = *(uint64_u *)&g_14aae3878;
            v17 = ((uint32_t)(v15 >> 33) ^ (uint32_t)v15) & v14;
            v18 = *(ptr_u *)(v16 + (v17 << 4));
            if (v18 != NULL && (uint64_t)v18 != v3) {
                v19 = (void *)(v16 + 16);
                do {
                    v17 = (uint32_t)(((v17 << 4) + (uint64_t)v19 - v16) >> 4) & v14;
                    v20 = *(ptr_u *)(v16 + (v17 << 4));
                } while (v20 != NULL && (uint64_t)v20 != v3);
            }
            v3 = *(uint64_u *)(v16 + (v17 << 4) + 8);
        }
    }
    return (void *)v3;
}

int32_t sub_143de0320(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v9, v11, v12, v13, v14;
    void *v3;
    uint8_t v7;
    uint64_t v8, v15, v16;
    uint16_t v10;

    v1 = *(uint32_u *)(((char *)(a1)) + 16);
    if (__builtin_expect(!!(v1 != 8), 0)) {
        if (v1 != 4) {
            if (v1 != 2) {
                if (v1 != 1) {
                    v2 = *(uint32_u *)(((char *)(a1)) + 8);
                    if (v2 == 0) {
                        return 0xffffffff;
                    }
                    v3 = ((char *)(a1)) + 40;
                    v4 = 0;
                    for (;;) {
                        if ((uint32_t)memcmp(v3, a2, v1) == 0) break;
                        v5 = v4 + 1;
                        if (v2 == v5) {
                            return 0xffffffff;
                        }
                        v3 = ((char *)(v3)) + v1;
                        v4 = v5;
                    }
                    return v4;
                }
                v6 = *(uint32_u *)(((char *)(a1)) + 8);
                if (v6 != 0) {
                    v7 = *(uint8_t *)a2;
                    v8 = 0;
                    do {
                        if (*(uint8_t *)(((char *)(a1)) + v8 + 40) == v7) {
                            return v8;
                        }
                        v8 = v8 + 1;
                    } while (v6 != v8);
                }
            } else {
                v9 = *(uint32_u *)(((char *)(a1)) + 8);
                if (v9 != 0) {
                    v10 = *(uint16_u *)a2;
                    v8 = 0;
                    do {
                        if (*(uint16_u *)(((char *)(a1)) + (v8 << 1) + 40) == v10) {
                            return v8;
                        }
                        v8 = v8 + 1;
                    } while (v9 != v8);
                }
            }
        } else {
            v11 = *(uint32_u *)(((char *)(a1)) + 8);
            if (v11 != 0) {
                v12 = *(uint32_u *)a2;
                v8 = 0;
                do {
                    if (*(uint32_u *)(((char *)(a1)) + (v8 << 2) + 40) == v12) {
                        return v8;
                    }
                    v8 = v8 + 1;
                } while (v11 != v8);
            }
        }
        v13 = 0xffffffff;
    } else {
        v14 = *(uint32_u *)(((char *)(a1)) + 8);
        if (__builtin_expect(!!(v14 == 0), 1)) {
            return 0xffffffff;
        }
        v15 = *(uint64_u *)a2;
        v16 = 0;
        while (*(uint64_u *)(((char *)(a1)) + (v16 << 3) + 40) != v15) {
            v16 = v16 + 1;
            if (v14 == v16) {
                return 0xffffffff;
            }
        }
        v13 = v16;
    }
    return v13;
}

void *sub_143de0410(struct s_143de0410_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x10_32;
    v2 = (void *)memset(((char *)((void *)a1)) + (a1->f0x8_32 - 1) * v1 + 40, 0, v1);
    a1->f0x8_32 = a1->f0x8_32 - 1;
    return v2;
}

void *sub_143de0440(struct s_143de0440_0 *a1)
{
    void *v1;

    v1 = (void *)memset(((char *)((void *)a1)) + 40, 0, a1->f0x8_32 * a1->f0x10_32);
    a1->f0x8_32 = 0;
    return v1;
}

struct s_143de0470_0 *sub_143de0470(struct s_143de0470_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v9, v10, v12, v13;
    uint64_t v2, v7;
    uint8_t v4, v5, v11;
    void *v8;

    v1 = a1->f0x8_32;
    v2 = a3;
    v3 = v1 + v2 + 1;
    v4 = a1->f0x14_8;
    v5 = v4;
    if (__builtin_expect(!!(((v3 <= a1->f0xc_32) & ((v4 & 4) == 0)) == 0), 0)) {
        v6 = v1 + a3;
        v7 = v1;
        do {
            if (__builtin_expect(!!((v5 & 4) != 0), 0)) {
                v8 = (void *)a1->f0x28_64;
            } else {
                v8 = ((char *)((void *)a1)) + 40;
            }
            a1 = (struct s_143de0470_0 *)sub_1406b19e0(v8, v7, v6 + 33);
            v9 = a1->f0x8_32;
            v10 = v9 + v2 + 1;
            v11 = a1->f0x14_8;
            v5 = v11;
            v6 = v9 + a3;
            v7 = v9;
        } while ((((v5 & 4) == 0) & (v10 <= a1->f0xc_32)) != 1);
        v12 = v9;
    } else {
        v12 = v1;
    }
    memcpy(((char *)((void *)a1)) + v12 + 40, a2, v2);
    v13 = a3 + a1->f0x8_32;
    a1->f0x8_32 = v13;
    *(uint8_t *)(((char *)((void *)a1)) + v13 + 40) = 0;
    return a1;
}

void sub_143de0510(void)
{
    uint32_t v1;
    struct s_143dde870_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1498c16ec;
    if (v1 != 0) {
        v2 = (struct s_143dde870_0 *)&g_1498c16f0;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        do {
            sub_143dde870(v2);
            v2 = ((struct s_143dde870_0 *)(((char *)((void *)v2)) + 48));
            v3 = v3 - 48;
        } while (v3 != 0);
    }
    *(uint32_u *)&g_1498c16ec = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143de05b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140065740.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/physics/physics_140066170.h"
#include "americas/src/sub_story/game/scene/scene_1400709b0.h"
#include "americas/src/sub_story/game/scene/scene_1400709f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_1402190d0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e0920.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2eb0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/physics/physics_14082fec0.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/animation/animation_1408a7790.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/network/network_140976fc0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140a05770.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/task/ai_140bccb60.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd0f0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2cf0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/audio/audio_141164210.h"
#include "americas/src/sub_story/game/audio/audio_1411643e0.h"
#include "americas/src/sub_story/game/audio/audio_141164420.h"
#include "americas/src/sub_story/game/network/network_14121e480.h"
#include "americas/src/sub_story/game/network/network_14121e850.h"
#include "americas/src/sub_story/game/audio/audio_1412d1940.h"
#include "americas/src/sub_story/game/network/network_1412d8790.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/scene/scene_14132b830.h"
#include "americas/src/sub_story/game/network/network_14133bda0.h"
#include "americas/src/sub_story/game/network/network_14135e620.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe8a0.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/audio/audio_141564b30.h"
#include "americas/src/sub_story/game/scene/scene_141583730.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b28d0.h"
#include "americas/src/sub_story/game/network/network_141626510.h"
#include "americas/src/sub_story/game/task/ai_14172f6a0.h"
#include "americas/src/sub_story/game/script/script_14196f130.h"
#include "americas/src/sub_story/game/network/network_141b22760.h"
#include "americas/src/sub_story/game/network/network_141b25d00.h"
#include "americas/src/sub_story/game/network/network_141b4b8a0.h"
#include "americas/src/sub_story/game/peds/peds_141bdd7a0.h"
#include "americas/src/sub_story/game/network/network_141c17f00.h"
#include "americas/src/sub_story/game/network/network_141d97860.h"
#include "americas/src/sub_story/game/physics/physics_141e0fd40.h"
#include "americas/src/sub_story/game/network/network_141f682f0.h"
#include "americas/src/sub_story/game/audio/audio_141fbae60.h"
#include "americas/src/sub_story/game/task/ai_141fec920.h"
#include "americas/src/sub_story/game/network/network_142098fb0.h"
#include "americas/src/sub_story/game/stats/stats_1420992b0.h"
#include "americas/src/sub_story/game/network/network_1420993d0.h"
#include "americas/src/sub_story/game/stats/stats_142099400.h"
#include "americas/src/sub_story/game/script/script_1429deb90.h"
#include "americas/src/sub_story/game/network/network_143ddd4e0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_143debbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_143e090b0.h"
#include "americas/src/sub_story/game/network/network_144045fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e48e30.h"
#include "americas/src/sub_story/game/peds/peds_144e70390.h"
#include "americas/src/sub_story/game/network/network_144ed0c30.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/script/script_1453c7fe0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/physics/physics_1453f3510.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/network_1455c6b00.h"
#include "americas/src/sub_story/game/network/network_1455c6b20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b864b0.h"

void sub_143de05b0(struct s_143de05b0_0 *a1, struct s_143de05b0_1 *a2, struct s_143de05b0_2 *a3)
{
    void *v1, *v2, *v6;
    uint32_t v3, v5, v10;
    uint8_t v4;
    uint64_t v7, v8;
    bool v9;
    uint64_t local_40;

    if (__builtin_expect(!!(a3->f0x12_8 != 3), 1)) {
        return;
    }
    v1 = (void *)a3->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if ((int8_t)a3->f0x13_8 < 0) {
        v2 = ((char *)((void *)a1)) + 544;
        sub_140004b40(((struct s_140004b40_0 *)(v2)));
        v3 = a1->f0xc_32;
        v4 = 1;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v5 = 0xffffffff;
        } else {
            v6 = (void *)a1->f0x10_64;
            v7 = (uint64_t)v3 << 3;
            v8 = 0;
            while (*(uint64_u *)(((char *)(v6)) + v8) != (uint64_t)a3) {
                v8 = v8 + 8;
                if (v7 == v8) {
                    v5 = 0xffffffff;
                    goto L_b17;
                }
            }
            if ((uint32_t)(~v8 >> 3) == 0) {
                v5 = 0xffffffff;
            } else {
                v9 = a3 == NULL;
                v4 = v9;
                if (v9) {
                    v5 = 0xffffffff;
                } else {
                    v5 = (uint32_t)sub_145171ec0(((uint64_t)(a3)));
                    v6 = (void *)a1->f0x10_64;
                }
                *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)(v8 >> 3) << 3)) = 0;
                a3->f0x13_8 = a3->f0x13_8 & 0x7f;
            }
        }
    L_b17:
        sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
        v1 = (void *)a3->f0x18_64;
    } else {
        v4 = 1;
        v5 = 0xffffffff;
    }
    a2->f0x14_32 = a3->f0xc_32;
    v10 = a2->f0x14_32;
    local_40 = (uint64_t)v1;
    sub_1420992b0(((struct s_14082fee0_0 *)(*(uint64_u *)v1)), &local_40);
    a2->f0x14_32 = v10;
    if (v4 == 0) {
        sub_145171ef0(v5);
    }
    return;
}

int32_t sub_143de06c0(struct s_143de06c0_0 *a1, struct s_143de06c0_1 *a2, uint32_t a3)
{
    struct s_14082fee0_0 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v10;
    struct s_143de06c0_0 *v8;
    uint128_t v11;
    struct s_143de06c0_32 *v12;
    uint32_t v13, v14;
    uint8_t local_78[4];
    uint8_t local_74[4];
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_40;

    v1 = ((struct s_14082fee0_0 *)(*(ptr_u *)a1->f0x18_64));
    local_58 = 0;
    v2 = sub_14082fec0(49, 0);
    sub_14082fee0(v1, 0x80000031, (uint32_t)v2, &local_58);
    v3 = a1->f0x18_64;
    v4 = *(uint64_u *)&g_14abce178;
    local_68 = v3;
    if (((v4 + 0x1fffff >= v3) & (v4 <= v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_68 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_68 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = local_68;
        }
    }
    sub_14196f390(local_74, v3);
    v7 = *(uint64_u *)&g_14abce178;
    local_70 = (uint64_t)a1;
    if (((v7 + 0x1fffff >= (uint64_t)a1) & (v7 <= (uint64_t)a1)) != 1) {
        v8 = a1;
    } else {
        v9 = *(uint64_u *)&g_14abce1e8;
        v10 = (uint64_t)&local_70 - v9;
        if (((v10 > 0xffffff) | ((uint64_t)&local_70 < v9)) != 0) {
            v8 = a1;
        } else {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
            v8 = (struct s_143de06c0_0 *)local_70;
        }
    }
    sub_14196f390(local_78, ((uint64_t)(v8)));
    v11 = local_58;
    local_5c = 0;
    local_40 = v11;
    v12 = (struct s_143de06c0_32 *)sub_143de0890(a2->f0x348_32, a1->f0xc_32, &local_40, a3, ((uint64_t)(local_74)), ((uint64_t)(local_78)), ((uint64_t)(&local_5c)));
    sub_14131d9d0(&local_5c);
    if (v12 != NULL) {
        v12->f0x0_64 = (uint64_t)sub_143de0990;
        v12->f0x8_32 = 0;
        v12->f0xc_16 = 1280;
        v12->f0xb_8 = 1;
        v13 = atomic_add32((uint64_t)&a2->f0x368_32, 1);
        sub_143de0c10(v12);
    }
    v14 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v12 != NULL);
    sub_14131d9d0(local_78);
    sub_14131d9d0(local_74);
    return v14;
}

void *sub_143de0890(uint32_t a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    int32_t v4, v5, v6, v7, v8, v9, v11;
    bool v10;
    uint64_t v12;
    struct s_143de0890_32 *v13;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (*(uint32_u *)&g_1498c1914 != *(uint32_u *)&g_1498c1918) {
        do {
            v4 = *(uint32_u *)&g_1498c1910;
            v5 = v4 - 1;
            do {
                v6 = *(uint32_u *)&g_1498c1914;
                v7 = v6 + 1;
                v8 = *(uint32_u *)(*(uint64_u *)&g_1498c1920 + ((uint64_t)(v6 & v5) << 2));
                if (v8 != v7) continue;
                v9 = atomic_cas32((uint64_t)&g_1498c1914, v6, v7);
                v10 = v6 == v9;
                v11 = v10 ? (uint64_t)v6 : (uint64_t)v9;
                if (v10) {
                    v12 = v11 & v5;
                    v13 = ((struct s_143de0890_32 *)(*(ptr_u *)(*(uint64_u *)&g_1498c1928 + (v12 << 3))));
                    *(uint32_u *)(*(uint64_u *)&g_1498c1920 + (v12 << 2)) = v6 + v4;
                    v13->f0x10_32 = a1;
                    v13->f0x14_32 = a2;
                    *(uint128_u *)(((char *)((void *)v13)) + 24) = *(uint128_u *)a3;
                    v13->f0x34_32 = a4;
                    sub_141b22760(((char *)((void *)v13)) + 40, v1);
                    sub_141b22760(((char *)((void *)v13)) + 44, v2);
                    sub_141b22760(((char *)((void *)v13)) + 48, v3);
                    return (void *)v13;
                }
            } while (v7 <= v8);
        } while (*(uint32_u *)&g_1498c1914 != *(uint32_u *)&g_1498c1918);
        v13 = NULL;
    } else {
        v13 = NULL;
    }
    return (void *)v13;
}

int8_t sub_143de0990(struct s_143de0990_0 *a1)
{
    uint32_t v1, v3, v5, v12, v21;
    void *v2, *v4, *v19;
    struct s_140051860_0 *v6;
    uint64_t v7, v8, v9, v10, v11, v13, v14, v15, v16, v17;
    uint8_t v18;
    struct s_143de0990_35 *v20;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_94;
    uint8_t local_90[8];
    uint8_t local_88[97];

    sub_140644b10(((struct s_140005030_32 *)(local_90)), a1->f0x34_32);
    sub_140644ef0();
    sub_1454bfed0(&local_94, a1->f0x10_32);
    v1 = local_94;
    v2 = (void *)sub_144f61f30(v1);
    v3 = a1->f0x14_32;
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_88[32] = 0;
    *(v256_u *)&local_88[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[40] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_88[96] = 1;
    sub_140066080(v2, 0, ((struct s_140066080_2 *)(local_88)), 1, v3);
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = a1->f0x28_32;
    v6 = ((struct class_14654fd20 *)(*(ptr_u *)(*(uint64_u *)v4 + 5240)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!((int32_t)v5 > -1), 0)) {
        v7 = 0;
    } else {
        v8 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v5 & 0xf) << 6);
        v7 = *(uint64_u *)(*(uint64_u *)(v8 + 5520) + ((v5 >> 4) & 0xffff) * *(uint32_u *)(v8 + 5532)) & 0xffffffffffffff;
    }
    v9 = *(uint64_u *)&g_14abce178;
    local_a8 = v7;
    if (((v9 + 0x1fffff >= v7) & (v9 <= v7)) == 1) {
        v10 = *(uint64_u *)&g_14abce1e8;
        v11 = (uint64_t)&local_a8 - v10;
        if (__builtin_expect(!!(((v11 > 0xffffff) | ((uint64_t)&local_a8 < v10)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
            v7 = local_a8;
        }
    }
    local_a0 = v7;
    v12 = a1->f0x1c_32;
    if ((v12 >> 29) & 1) {
        v13 = *(uint64_u *)&g_14abce178;
        v14 = a1->f0x20_64;
        local_b0 = v7;
        v15 = v13 + 0x1fffff;
        if (__builtin_expect(!!(((v15 >= v7) & (v13 <= v7)) == 1), 1)) {
            v16 = *(uint64_u *)&g_14abce1e8;
            v17 = (uint64_t)&local_b0 - v16;
            v18 = (v17 > 0xffffff) | ((uint64_t)&local_b0 < v16);
            v15 = (v15 & 0xffffffffffffff00) | v18;
            if (v18 == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
            }
        }
        ((fn_t)v14)(&local_b0, v14, v15);
    } else if (v7 != 0) {
        v19 = ((char *)((void *)a1)) + 24;
        if ((v12 >> 30) & 1) {
            local_a0 = v7 + 8;
        }
        sub_140051860(v6, v19, 1, &local_a0, ((uint64_t)(&local_b0)), 1);
    }
    sub_143de0c20(a1);
    v20 = (struct s_143de0990_35 *)sub_144f61f30(v1);
    v21 = atomic_add32((uint64_t)&v20->f0x368_32, 0xffffffff);
    if (v21 == 0x80000001) {
        SetEvent(((void *)(v20->f0x370_64)));
    }
    if (*(uint8_t *)&local_88[96] == 1) {
        sub_140065fd0(((struct s_140065fd0_0 *)(local_88)), ((void *)(__noarg)));
    }
    sub_140645130();
    sub_140644920(((struct s_140005030_32 *)(local_90)));
    return 1;
}

void sub_143de0c10(struct s_1450f6bb0_0 *a1)
{
    sub_1450f6bb0(a1); return;
}

void sub_143de0c20(struct s_143dde0d0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v12;
    uint64_t v4, v10, v11;
    bool v9;

    sub_143dde0d0(a1);
    v1 = *(uint32_u *)&g_1498c1910;
    if (*(uint32_u *)&g_1498c1918 - *(uint32_u *)&g_1498c1914 >= v1) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = *(uint32_u *)&g_1498c1918;
        for (;;) {
            v5 = *(uint32_u *)(*(uint64_u *)&g_1498c1920 + ((uint64_t)((uint32_t)v4 & v3) << 2));
            if (__builtin_expect(!!(v5 != (uint32_t)v4), 1)) {
                v6 = *(uint32_u *)&g_1498c1918;
                if (v5 < (uint32_t)v4) break;
                v4 = v6;
            } else {
                v7 = v4 + 1;
                v8 = atomic_cas32((uint64_t)&g_1498c1918, (uint32_t)v4, v7);
                v9 = (uint32_t)v4 == v8;
                v10 = v9 ? v4 : (uint64_t)v8;
                if ((uint32_t)v4 == v8) {
                    v11 = (uint32_t)v10 & v3;
                    *(ptr_u *)(*(uint64_u *)&g_1498c1928 + (v11 << 3)) = a1;
                    *(uint32_u *)(*(uint64_u *)&g_1498c1920 + (v11 << 2)) = v7;
                    return;
                }
                v4 = v10;
            }
        }
        v12 = *(uint32_u *)&g_1498c1910;
        v2 = v12;
    } while (v6 - *(uint32_u *)&g_1498c1914 < v2);
    return;
}

void sub_143de0cb0(struct s_143de0cb0_0 *a1, struct s_143de06c0_0 *a2)
{
    uint32_t v1;
    struct s_143de0cb0_32 *v2;
    struct s_142098fb0_0 *v3;
    uint32_t local_1c;

    sub_1454bfed0(&local_1c, a1->f0x8_32);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = (struct s_143de0cb0_32 *)sub_144f61f30(v1);
        if (v2 != NULL) {
            if (v2->f0x344_8 != 7) {
                v3 = (struct s_142098fb0_0 *)sub_144f61f30(local_1c);
                sub_142098fb0(v3, a1->f0x13_8, a2); return;
            }
        }
    }
    return;
}

void sub_143de0d10(struct s_140dd2cf0_0 *a1, void *a2)
{
    sub_140bccb60(a1, a2, 8);
    sub_140dd2cf0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 5); return;
}

void sub_143de0d40(void)
{
    void *v1;
    uint64_t v2;
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint8_t local_90[24];
    uint8_t local_78[97];

    if (*(uint64_u *)&g_1498c17e0 != 0) {
        if (*(uint64_u *)&g_1498c17e8 != 0) {
            sub_140cdd0f0();
            v1 = *(ptr_u *)&g_1498c17e8;
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            *(uint16_u *)&local_78[32] = 0;
            *(v256_u *)&local_78[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_78[64] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_78[96] = 1;
            sub_140066080(v1, 0, ((struct s_140066080_2 *)(local_78)), 1, 0);
            v2 = *(uint64_u *)&g_1498c17e0;
            *(ptr_u *)local_90 = local_a8;
            *(uint64_u *)&local_90[16] = 0x100000002;
            *(uint64_u *)local_a8 = v2;
            *(uint64_u *)&local_a8[8] = 0;
            *(ptr_u *)&local_90[8] = local_b0;
            sub_140b7b6b0(((struct s_1400634d0_0 *)(local_90)));
            if (*(uint8_t *)&local_78[96] == 1) {
                sub_140065fd0(((struct s_140065fd0_0 *)(local_78)), ((void *)(__noarg)));
            }
        }
    }
    return;
}

int8_t sub_143de0e00(void)
{
    return *(uint32_u *)&g_1498c17f0 != 0;
}

void sub_143de0e10(void)
{
    sub_143de0d40(); return;
}

void sub_143de0e20(void)
{
    uint16_t v1, v8;
    uint64_t v2, v3, v6, v10, v11, v13;
    uint8_t v4, v12;
    void *v5, *v9;
    struct s_143de0e20_32 *v7;
    struct s_143de0e20_33 *v14;

    sub_140cdd0f0();
    v1 = *(uint16_u *)&g_149df7860;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)&g_149df7858;
        v6 = (uint16_t)v2;
        for (;;) {
            v7 = ((struct s_141fec920_0 *)(*(ptr_u *)(((char *)(v5)) + (v3 << 3))));
            if (v7->f0x348_32 != 0) break;
            v3 = v3 + 1;
            if (v3 >= v6) {
                if ((v4 & 1) != 0) goto break_b8;
                return;
            }
        }
        VCALL(v7, 10)(v7, v5, v6);
        v2 = *(uint16_u *)&g_149df7860;
        v3 = v3 + 1;
        if (v3 >= v2) break;
        v4 = 1;
    }
    for (;;) {
    break_b8:
        if ((uint8_t)sub_144046c20() != 0) continue;
        v8 = *(uint16_u *)&g_149df7860;
        if (v8 == 0) break;
        v9 = *(ptr_u *)&g_149df7858;
        v10 = 0;
        v11 = v8;
        v12 = 0;
        do {
            v13 = v10 << 3;
            v14 = ((struct s_141fec920_0 *)(*(ptr_u *)(((char *)(v9)) + v13)));
            if (v14->f0x348_32 != 0) {
                VCALL(v14, 10)(v14, v11);
                v9 = *(ptr_u *)&g_149df7858;
                v11 = *(uint16_u *)&g_149df7860;
                v12 = v12 | (*(uint32_u *)(*(uint64_u *)(((char *)(v9)) + v13) + 840) != 0);
            }
            v10 = v10 + 1;
        } while (v10 < (uint16_t)v11);
        if ((v12 & 1) == 0) break;
    }
    return;
}

void sub_143de0ef0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v12;
    uint64_t v5, v6, v9, v11;
    uint8_t v8, v13;
    void *v10, *v14;

    if (a1 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1878)));
    v1 = *(uint32_u *)&g_1498c1840;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878))); return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v5 = *(uint64_u *)&g_1498c1848;
    v7 = *(uint32_u *)(v5 + (v6 << 4));
    v8 = (v7 == a1) | (v7 == 0);
    if (v8 != 0) {
        v9 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v7 != 0);
        v10 = (void *)(((uint64_t)v7 & 0xffffffffffffff00) | v8);
    } else {
        v10 = (void *)(v5 + 16);
        do {
            v6 = (uint32_t)(((v6 << 4) + (uint64_t)v10 - v5) >> 4) & v2;
            v11 = v6 << 4;
            v12 = *(uint32_u *)(v5 + v11);
            v13 = v12 != 0;
        } while ((v13 & (v12 != a1)) != 0);
        v9 = (v11 & 0xffffffffffffff00) | v13;
    }
    if ((uint8_t)v9 != 0) {
        v14 = *(ptr_u *)(v5 + (v6 << 4) + 8);
        VCALL(v14, 10)(v14, v2, v10, v9);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878))); return;
}

struct class_14654fca0 *class_14654fca0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

uint64_t class_14654fca0::vf3(uint8_t a2)
{
    struct class_14654fca0 *self = this;
    struct s_143de1000_33 *v1;
    struct s_143de05b0_1 *v2;
    bool v3, v39;
    uint8_t v4, v5, v6, v9, v14, v15;
    struct s_143de1000_34 *v7;
    uint64_t v8, v10, v11, v12, v13, v21, v32, v36;
    void *v16, *v17, *v19, *v20, *v27, *v29, *v30, *v31, *v33, *v34, *v35, *v37, *v38;
    uint32_t v18, v22, v23, v24, v25, v26, v28, v40, v41;
    uint64_t local_468;
    uint8_t local_460[8];
    uint8_t local_458[16];
    uint8_t local_448[512];
    uint8_t local_248[16];
    uint64_t local_238;

    v1 = ((struct s_143de1000_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = (struct s_143de05b0_1 *)v1->f0x1478_64;
    v3 = a2 == 0;
    if (!v3) {
        v1 = (struct s_143de1000_33 *)sub_140976fc0(self->f0x2b4_32);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    }
    v4 = self->f0x344_8;
    if (v4 == 4) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v4;
    }
    v5 = self->f0x344_8;
    if (v5 == 5) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v5;
    }
    v6 = self->f0x344_8;
    if (v6 == 6) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v6;
    }
    if (*(uint64_u *)&g_1498c17f8 != 0) {
        v7 = (struct s_143de1000_34 *)self->f0x270_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = v7->f0x10_32;
        }
        sub_141f682f0(v8);
    }
    if (self->f0x344_8 == 2) {
        v9 = atomic_cas8((uint64_t)&self->f0x344_8, 2, 3);
    }
    sub_143deb320(self->f0x348_32);
    self->sub_143deb3e0();
    self->sub_141d97860();
    self->sub_143deb730(v2, 1, a2);
    if (v3) {
        v10 = sub_140976fc0(self->f0x2b0_32);
    } else {
        v10 = sub_140976fc0(self->f0x2b4_32);
    }
    if (v10 != 0) {
        v11 = *(uint64_u *)&g_14abce178;
        local_468 = v10;
        if (((v11 + 0x1fffff >= v10) & (v11 <= v10)) == 1) {
            v12 = *(uint64_u *)&g_14abce1e8;
            v13 = (uint64_t)&local_468 - v12;
            if (((v13 > 0xffffff) | ((uint64_t)&local_468 < v12)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v13 >> 9)) = 1;
                v10 = local_468;
            }
        }
        *(ptr_u *)local_248 = local_458;
        *(uint64_u *)local_458 = v10;
        local_238 = 0x100000001;
        *(ptr_u *)&local_248[8] = local_460;
        sub_140b7b6b0(((struct s_1400634d0_0 *)(local_248)));
    }
    self->sub_143deb730(v2, 0, a2);
    if (self->f0x344_8 != 4 && self->f0x344_8 != 5 && self->f0x344_8 != 6) {
        v14 = ((sub_140976fc0(self->f0x2b0_32) == 0) << 1) + 2;
        v15 = atomic_cas8((uint64_t)&self->f0x344_8, 3, v14);
    }
    if (*(uint64_u *)&g_1498c17f8 != 0) {
        sub_141f682f0(0);
    }
    v16 = ((char *)((void *)self)) + 544;
    sub_140004b40(((struct s_140004b40_0 *)(v16)));
    v17 = (void *)self->f0x10_64;
    v18 = self->f0xc_32;
    if (v18 != 0) {
        v19 = ((char *)(v17)) + ((uint64_t)v18 << 3);
        for (;;) {
            if (*(uint64_u *)v17 == 0) {
                v19 = ((char *)(v19)) - 8;
                for (;;) {
                    if (v19 == v17) goto break_b36;
                    v20 = *(ptr_u *)v19;
                    if (v20 != NULL) {
                        *(ptr_u *)v17 = v20;
                        v17 = ((char *)(v17)) + 8;
                        *(uint64_u *)v19 = 0;
                        if (v17 != v19) break;
                        goto break_b36;
                    }
                    v19 = ((char *)(v19)) - 8;
                }
            } else {
                v17 = ((char *)(v17)) + 8;
                if (v17 == v19) {
                    v17 = v19;
                    break;
                }
            }
        }
    }
break_b36:
    v21 = (uint64_t)v17 - self->f0x10_64;
    v22 = self->f0x8_32;
    v23 = v21 >> 3;
    if (v22 == 0) {
        v24 = v18;
        v25 = 0;
    } else {
        v26 = self->f0x218_32;
        if (v26 == 4) {
            v25 = v22;
        } else {
            sub_140644b10(((struct s_140005030_32 *)(local_248)), v26);
            self->f0x218_32 = 4;
            sub_141626580(((void *)(self->f0x10_64)));
            sub_140644920(((struct s_140005030_32 *)(local_248)));
            v25 = self->f0x8_32;
        }
        if ((((uint32_t)(v21 >> 3) < 64) & (v25 > 64)) != 0) {
            v27 = (void *)self->f0x10_64;
            v28 = (uint32_t)(v21 >> 3) & 0x3f;
            *(ptr_u *)&local_458[8] = local_448;
            *(uint64_u *)local_458 = 64;
            if ((uint32_t)(v21 >> 3) != 0) {
                memcpy(local_448, v27, v28 << 3);
                *(uint32_u *)&local_458[4] = (uint32_t)(v21 >> 3);
            }
            *(ptr_u *)&local_248[8] = &local_238;
            *(uint64_u *)local_248 = 64;
            sub_143deb980(((struct s_142099400_0 *)(local_248)), ((struct s_140058f30_0 *)(((char *)((void *)self)) + 8)));
            if ((void *)local_458 != &self->f0x8_32) {
                self->f0xc_32 = 0;
                v29 = ((char *)((void *)self)) + 24;
                v30 = (void *)self->f0x10_64;
                if (((v30 == NULL) | (v29 == v30)) == 0) {
                    sub_144d9c130(((uint64_t)(v30)));
                }
                self->f0x10_64 = (uint64_t)v29;
                self->f0x8_32 = 64;
                sub_143deb980(((struct s_142099400_0 *)(((char *)((void *)self)) + 8)), ((struct s_140058f30_0 *)(local_458)));
            }
            *(uint32_u *)&local_458[4] = 0;
            v31 = *(ptr_u *)&local_458[8];
            if (((v31 == NULL) | ((void *)local_448 == v31)) == 0) {
                sub_144d9c130(((uint64_t)(v31)));
            }
            *(ptr_u *)&local_458[8] = local_448;
            *(uint32_u *)local_458 = 64;
            sub_143deb980(((struct s_142099400_0 *)(local_458)), ((struct s_140058f30_0 *)(local_248)));
            *(uint32_u *)&local_248[4] = 0;
            v32 = *(uint64_u *)&local_248[8];
            if (((v32 == 0) | ((uint64_t)&local_238 == v32)) == 0) {
                sub_144d9c130(v32);
            }
            memset(((void *)((v28 << 3) + self->f0x10_64)), 0, (uint64_t)(self->f0x8_32 - self->f0xc_32) << 3);
            *(uint32_u *)&local_458[4] = 0;
            v33 = *(ptr_u *)&local_458[8];
            if (((v33 == NULL) | ((void *)local_448 == v33)) != 0) goto L_b43;
            sub_144d9c130(((uint64_t)(v33)));
            goto L_b43;
        }
        v24 = self->f0xc_32;
    }
    if (v24 < (uint32_t)(v21 >> 3)) {
        if (v25 < (uint32_t)(v21 >> 3)) {
            if ((uint32_t)(v21 >> 3) < 65) {
                v34 = ((char *)((void *)self)) + 24;
            } else {
                v34 = (void *)sub_144d9c140(8, v21 & 0x7fffffff8);
                v24 = self->f0xc_32;
            }
            v35 = (void *)self->f0x10_64;
            if (v24 != 0) {
                memcpy(v34, v35, (uint64_t)v24 << 3);
                v35 = (void *)self->f0x10_64;
            }
            if (((v35 == NULL) | ((uint64_t)self + 24 == (uint64_t)v35)) == 0) {
                sub_144d9c130(((uint64_t)(v35)));
            }
            self->f0x10_64 = (uint64_t)v34;
            self->f0x8_32 = (uint32_t)(v21 >> 3);
            v24 = self->f0xc_32;
            v25 = (uint32_t)(v21 >> 3);
        }
        if (v24 != (uint32_t)(v21 >> 3)) {
            v36 = (uint64_t)v24 << 3;
            memset(((void *)(self->f0x10_64 + v36)), 0, (v21 & 0x7fffffff8) - v36);
            v25 = self->f0x8_32;
        }
    }
    self->f0xc_32 = (uint32_t)(v21 >> 3);
    if (__builtin_expect(!!(v25 > 64 && v25 > (uint32_t)(v21 >> 3)), 1)) {
        if ((uint32_t)(v21 >> 3) == 0) {
            v37 = (void *)self->f0x10_64;
            v38 = ((char *)((void *)self)) + 24;
            v39 = v38 == v37;
            v40 = 64;
        } else {
            v41 = (uint32_t)(v21 >> 3) > 64 ? (uint32_t)(v21 >> 3) : 64;
            if (v25 <= v41) goto L_b43;
            if ((uint32_t)(v21 >> 3) < 65) {
                v38 = ((char *)((void *)self)) + 24;
            } else {
                v38 = (void *)sub_144d9c140(8, (uint64_t)v41 << 3);
                v23 = self->f0xc_32;
            }
            memcpy(v38, ((void *)(self->f0x10_64)), (uint64_t)v23 << 3);
            v37 = (void *)self->f0x10_64;
            v39 = (uint64_t)self + 24 == (uint64_t)v37;
            v40 = v41;
        }
        if (((v37 == NULL) | v39) == 0) {
            sub_144d9c130(((uint64_t)(v37)));
        }
        self->f0x10_64 = (uint64_t)v38;
        self->f0x8_32 = v40;
    }
L_b43:
    sub_142099400(((struct s_142099400_0 *)(((char *)((void *)self)) + 8)));
    v1 = (struct s_143de1000_33 *)sub_144d9dab0(((struct s_140004b40_0 *)(v16)));
    return (uint64_t)v1;
}

uint64_t class_14654fca0::vf10()
{
    struct class_14654fca0 *self = this;
    struct s_140004b40_0 *v1;
    uint32_t v2, v5, v7, v8, v10, v12, v14, v15, v23, v24, v26, v28, v29, v30, v31, v32, v36, v40, v43,
        v44, v47, v48, v49, v52, v53, v54;
    struct s_145b864b0_0 *v3;
    uint64_t v4, v9, v16, v20, v21, v25, v27, v33, v34, v39, v45, v46, v50, v51, v60, v61;
    void *v6, *v11, *v13, *v17, *v18, *v19, *v22, *v35, *v38, *v42;
    uint8_t v37, v41, v55, v56, v57, v58, v62, v63, v64, v65, v66;
    struct s_143de1590_35 *v59;
    uint8_t local_108[16];
    uint8_t local_f8[48];
    uint8_t local_c8[97];

    v1 = ((struct s_140004b40_0 *)(((char *)((void *)self)) + 792));
    sub_140004b40(v1);
    v2 = self->f0x35c_32;
    if (v2 != 0) {
        v3 = (struct s_145b864b0_0 *)self->f0x360_64;
        v4 = (uint64_t)v2 * 216;
        do {
            sub_145b864b0(v3);
            v3 = ((struct s_143e090b0_0 *)(((char *)((void *)v3)) + 216));
            v4 = v4 - 216;
        } while (v4 != 0);
    }
    self->f0x35c_32 = 0;
    v5 = self->f0x300_32;
    if (v5 != 0) {
        memset(((void *)(self->f0x308_64)), 0, (uint64_t)v5 << 3);
    }
    v6 = ((char *)((void *)self)) + 544;
    self->f0x304_32 = 0;
    sub_140004b40(((struct s_140004b40_0 *)(v6)));
    v7 = self->f0x8_32;
    if (v7 != 0) {
        memset(((void *)(self->f0x10_64)), 0, (uint64_t)v7 << 3);
    }
    self->f0xc_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
    sub_143ddf640(self, 0);
    sub_143ddf950(self, 0);
    sub_144f61f00(local_c8);
    v8 = *(uint32_u *)local_c8;
    if (v8 != self->f0x348_32) {
        if (self->f0x344_8 == 5 || self->f0x344_8 == 6) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
            if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)v9 + 0x3980) < self->f0x2d0_64), 0)) {
                return ((uint64_t)(sub_144d9dab0(v1)));
            }
            if (self->f0x350_8 == 1) {
                self->f0x350_8 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                self->f0x2d0_64 = *(uint64_u *)(*(uint64_u *)v9 + 0x3980) + 1;
                return ((uint64_t)(sub_144d9dab0(v1)));
            }
            if (__builtin_expect(!!(self->f0x344_8 != 5), 0)) {
                if (self->f0x344_8 != 6) {
                    return ((uint64_t)(sub_144d9dab0(v1)));
                }
                *(ptr_u *)&local_f8[32] = v1;
                self->f0x2d0_64 = 0;
                do {
                    if (self->f0x340_32 == 0) break;
                    *(uint128_t *)local_108 = 0;
                    v10 = self->f0x340_32;
                    if (*(uint32_u *)local_108 < v10) {
                        v11 = (void *)sub_144d9c140(8, (uint64_t)v10 << 4);
                        v12 = *(uint32_u *)&local_108[4];
                        v13 = *(ptr_u *)&local_108[8];
                        if (v12 != 0) {
                            memcpy(v11, v13, (uint64_t)v12 << 4);
                        }
                        if (v13 != NULL) {
                            sub_144d9c130(((uint64_t)(v13)));
                        }
                        *(ptr_u *)&local_108[8] = v11;
                        *(uint32_u *)local_108 = v10;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_143dea4a0(((struct s_140003fc0_0 *)(*(uint64_u *)v9 + 6400)), self, ((struct s_140003fc0_0 *)(local_108)));
                    *(uint32_u *)&local_f8[28] = *(uint32_u *)&local_108[4];
                    v14 = self->f0x340_32;
                    v15 = *(uint32_u *)&local_108[4];
                    *(uint128_t *)local_f8 = 0;
                    *(uint64_u *)&local_f8[16] = 4;
                    *(uint32_u *)&local_f8[24] = v14;
                    *(uint64_u *)&local_f8[40] = v15;
                    if (v15 == 0) {
                        sub_143dea630(((struct s_141b4b8a0_0 *)(local_f8)));
                    } else {
                        v16 = (uint64_t)v15 << 3;
                        v17 = (void *)sub_144d9c140(8, v16);
                        *(ptr_u *)&local_f8[8] = v17;
                        *(uint32_u *)local_f8 = v15;
                        memset(v17, 0, v16);
                        *(uint32_u *)&local_f8[4] = v15;
                        sub_143dea630(((struct s_141b4b8a0_0 *)(local_f8)));
                        v18 = *(ptr_u *)&local_108[8];
                        v19 = *(ptr_u *)&local_f8[8];
                        v20 = 0;
                        do {
                            *(uint64_u *)(((char *)(v19)) + v20) = *(uint64_u *)(((char *)(v18)) + (v20 << 1));
                            v20 = v20 + 8;
                        } while (v16 != v20);
                        v21 = 0;
                        do {
                            *(uint16_u *)&local_c8[32] = 0;
                            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                            *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_c8[40] = v256(0, 0, 0, 0);
                            *(uint8_t *)&local_c8[96] = 1;
                            sub_140066080(self, 0, ((struct s_140066080_2 *)(local_c8)), 1, 0);
                            v22 = ((char *)(v19)) + v21;
                            ((fn_t)*(uint64_u *)(((char *)(v18)) + (v21 << 1) + 8))(*(uint64_u *)v22, self);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            sub_14135e810(((struct s_140003fc0_0 *)(*(uint64_u *)v9 + 6400)), ((void *)(*(uint64_u *)v22)));
                            if (*(uint8_t *)&local_c8[96] == 1) {
                                sub_140065fd0(((struct s_140065fd0_0 *)(local_c8)), ((void *)(__noarg)));
                            }
                            v21 = v21 + 8;
                        } while (v16 != v21);
                    }
                    v23 = *(uint64_u *)&local_f8[40];
                    v24 = atomic_sub32((uint64_t)&self->f0x340_32, v23);
                    if (*(uint32_u *)local_f8 == 0) {
                        v25 = *(uint64_u *)&local_f8[8];
                    } else {
                        v26 = *(uint32_u *)&local_f8[16];
                        if (v26 != 4) {
                            sub_140644b10(((struct s_140005030_32 *)(local_c8)), v26);
                            v25 = *(uint64_u *)&local_f8[8];
                            sub_141626580(((void *)(v25)));
                            sub_140644920(((struct s_140005030_32 *)(local_c8)));
                        } else {
                            v25 = *(uint64_u *)&local_f8[8];
                        }
                    }
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                    v27 = *(uint64_u *)&local_108[8];
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                } while (*(uint32_u *)&local_f8[28] == *(uint32_u *)&local_f8[24]);
                self->vt->vf2(self);
                self->sub_1420993d0();
                self->sub_143dea720();
                sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1878)));
                v28 = *(uint32_u *)&g_1498c1840;
                v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_f8[32]));
                if (v28 != 0) {
                    v29 = self->f0x348_32;
                    if (v29 != 0) {
                        v31 = ((v29 >> 16) ^ v29) * 0x85ebca6b;
                        v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
                        v30 = v28 - 1;
                        v33 = *(uint64_u *)&g_1498c1848;
                        v34 = ((v32 >> 16) ^ v32) & v30;
                        v35 = (void *)(v33 + (v34 << 4));
                        v36 = *(uint32_u *)v35;
                        v37 = v36 != 0;
                        if (__builtin_expect(!!(((v36 == v29) | (v36 == 0)) == 0), 1)) {
                            v38 = (void *)(v33 + 16);
                            for (;;) {
                                v34 = (uint32_t)(((v34 << 4) + (uint64_t)v38 - v33) >> 4) & v30;
                                v39 = v34 << 4;
                                v35 = (void *)(v33 + v39);
                                v40 = *(uint32_u *)v35;
                                v41 = v40 != 0;
                                if ((v41 & (v40 != v29)) == 0) {
                                    v37 = v41;
                                    break;
                                }
                            }
                        }
                        if (v37 != 0) {
                            v42 = (void *)(v33 + ((uint64_t)((uint32_t)(((uint64_t)v35 - v33 + 16) >> 4) & v30) << 4));
                            v43 = *(uint32_u *)v42;
                            if (v43 != 0) {
                                v44 = v43;
                                v45 = v28;
                                for (;;) {
                                    v46 = (uint32_t)v45;
                                    v47 = ((v44 >> 16) ^ v44) * 0x85ebca6b;
                                    v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
                                    v49 = v45 - 1;
                                    v50 = ((uint64_t)(((v48 >> 16) ^ v48) & v49) << 4) + v33;
                                    if ((uint64_t)v35 < v50) {
                                        v51 = v46;
                                    } else {
                                        v51 = 0;
                                    }
                                    if (__builtin_expect(!!((uint64_t)v42 >= v50), 0)) {
                                        v46 = 0;
                                    }
                                    if (__builtin_expect(!!((uint32_t)(((v51 << 4) + (uint64_t)v35 - v50) >> 4) < (uint32_t)(((v46 << 4) + (uint64_t)v42 - v50) >> 4)), 1)) {
                                        *(uint128_u *)v35 = *(uint128_u *)v42;
                                        v52 = *(uint32_u *)&g_1498c1840;
                                        v33 = *(uint64_u *)&g_1498c1848;
                                        v53 = v52 - 1;
                                        v45 = v52;
                                        v35 = v42;
                                    } else {
                                        v53 = v49;
                                    }
                                    v42 = (void *)(v33 + ((uint64_t)((uint32_t)(((uint64_t)v42 - v33 + 16) >> 4) & v53) << 4));
                                    v54 = *(uint32_u *)v42;
                                    if (v54 == 0) break;
                                    v44 = v54;
                                }
                            }
                            *(uint32_u *)v35 = 0;
                            *(uint32_u *)&g_1498c1844 = *(uint32_u *)&g_1498c1844 - 1;
                        }
                    }
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878)));
                self->f0x348_32 = 0;
                *(uint8_t *)&g_1498c1851 = 1;
                v55 = 7;
                v56 = 6;
                v57 = atomic_cas8((uint64_t)&self->f0x344_8, v56, v55);
                return ((uint64_t)(sub_144d9dab0(v1)));
            }
            self->sub_141626510();
            v58 = atomic_cas8((uint64_t)&self->f0x344_8, 5, 6);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v59 = ((struct s_140065740_32 *)(*(ptr_u *)v9));
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1858)));
            self->sub_143dea2d0();
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1858)));
            self->sub_14172f6a0();
            v60 = self->f0x2f0_64;
            if (v60 != 0) {
                sub_141626580(((void *)(v60)));
                v61 = self->f0x2f0_64;
                if (v61 != 0) {
                    sub_144d9c130(v61);
                }
                *(uint128_u *)&self->f0x2f0_64 = 0;
            }
            v62 = self->f0x344_8;
            v63 = atomic_cas8((uint64_t)&self->f0x344_8, v62, 5);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v59 = ((struct s_140065740_32 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
        }
        self->f0x2d0_64 = v59->f0x3980_64 + 1;
        *(uint8_t *)&g_1498c1850 = 1;
    } else {
        v64 = 4;
        v65 = 3;
        v66 = atomic_cas8((uint64_t)&self->f0x344_8, v65, v64);
    }
    return ((uint64_t)(sub_144d9dab0(v1)));
}

struct class_14654fde0 *class_14654fde0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

uint64_t sub_143de1cf0(struct s_143de1cf0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint8_t v6;
    uint64_t v7, v8, v9;

    v1 = (void *)a1->f0x40_64;
    v2 = (void *)a1->f0x48_64;
    if ((uint64_t)v2 != (uint64_t)v1 - 56) {
        v3 = ((char *)(v2)) + 56;
        for (;;) {
            *(uint64_u *)(((char *)(v3)) - 8) = 0;
            v4 = ((char *)(v3)) - 56;
            if (v4 != v1) {
                v3 = v4;
            } else {
                break;
            }
        }
        a1->f0x48_64 = (uint64_t)v3 - 112;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint32_u *)(*(uint64_u *)v5 + 3892) = 0;
        if (v6 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892) = 0;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888) = 0;
    v7 = a1->f0x40_64;
    v8 = a1->f0x68_64;
    a1->f0x50_64 = v7;
    a1->f0x48_64 = v7 == 0 ? v7 : v7 - 56;
    a1->f0x70_64 = v8;
    v9 = a1->f0x80_64;
    a1->f0x90_64 = v9;
    a1->f0x60_32 = 0;
    return v9;
}

int8_t sub_143de1de0(struct s_143de1de0_0 *a1, uint64_t a2)
{
    return (a1->f0x90_64 > a2) & (a1->f0x80_64 <= a2);
}

int32_t sub_143de1e00(struct s_143de1e00_0 *a1)
{
    struct s_143de1e00_32 *v1, *v3;
    void *v2;

    v1 = (struct s_143de1e00_32 *)a1->f0x48_64;
    if (v1 == NULL || (uint64_t)v1 < a1->f0x50_64) {
        return 0;
    }
    if (v1->f0x18_64 == 0) {
        v2 = (void *)a1->f0x40_64;
        for (;;) {
            if (v1 == v2) {
                return 0;
            }
            v3 = ((struct s_143de1e00_32 *)(((char *)((void *)v1)) - 56));
            if (*(uint64_u *)(((char *)((void *)v1)) - 32) != 0) {
                v1 = v3;
                return v1->f0x0_32 - *(uint32_u *)(v1->f0x8_64 + 232);
            }
            v1 = v3;
        }
    }
    return v1->f0x0_32 - *(uint32_u *)(v1->f0x8_64 + 232);
}

uint64_t sub_143de1e50(struct s_143de1e50_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 == NULL || (uint64_t)v1 < a1->f0x50_64), 0)) {
        return 0;
    }
    if (*(uint64_u *)(((char *)(v1)) + 24) == 0) {
        v2 = (void *)a1->f0x40_64;
        for (;;) {
            if (v1 == v2) {
                return 0;
            }
            v3 = ((char *)(v1)) - 56;
            if (*(uint64_u *)(((char *)(v1)) - 32) != 0) {
                v1 = v3;
                return *(uint64_u *)v1;
            }
            v1 = v3;
        }
    }
    return *(uint64_u *)v1;
}

uint64_t sub_143de1e90(struct s_143de1e90_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x48_64;
    return v1 == 0 ? v1 : (v1 >= a1->f0x38_64 ? v1 : 0);
}

uint64_t sub_143de1eb0(void *a1, void *a2)
{
    *(uint32_u *)a2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 12))(a1);
    return VCALL(a1, 9)(a1);
}

int32_t sub_143de1ee0(struct s_143de1ee0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a1->f0x48_64;
    if (v1 == 0 || v1 < a1->f0x38_64) {
        v2 = 0;
    } else {
        v2 = (uint32_t)((v1 - a1->f0x40_64) >> 3) * 0xb6db6db7 + 1;
    }
    return v2;
}

uint64_t sub_143de1f10(struct s_143de1f10_0 *a1, struct s_143de1f10_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v3;
    void *v2, *v9, *v10, *v15;
    uint64_t v4, v5, v6, v11, v12, v13, v14;
    bool v7;
    int32_t v8;

    v1 = a6;
    v2 = (void *)a5;
    v3 = *(uint32_u *)(a1->f0x8_64 + 840);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3912) == 0) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3912) = 1;
        do {
            v4 = *(uint64_u *)&g_1498c1980;
            v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2864;
            v6 = atomic_cas64((uint64_t)&g_1498c1980, v4, v5);
            v7 = v4 == v6;
        } while (v4 != (v7 ? v4 : v6));
        *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3904) = v4;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3896) = v3;
    v8 = a2->f0x0_32;
    if (v8 < 0) {
        v9 = (void *)sub_143de2250(a1, (uint32_t)v8, a4, v2, 0xffffffff);
        a1->f0x10_8 = 2;
    } else {
        a1->f0x60_32 = a1->f0x60_32 + 1;
        if (a1->f0x48_64 + 56 >= a1->f0x58_64) {
            __trap("bp");
        }
        v10 = (void *)a1->f0x90_64;
        v11 = (uint64_t)a3 << 3;
        memcpy(v10, a4, v11);
        a1->f0x90_64 = a1->f0x90_64 + v11;
        sub_143de2390(a1, ((struct s_143de2390_1 *)(a2->f0x8_64)), a2->f0x0_32);
        v12 = a1->f0x50_64;
        a1->f0x50_64 = a1->f0x48_64;
        v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240;
        v14 = *(uint64_u *)v13;
        *(ptr_u *)v13 = a1;
        sub_143de2540(a1);
        *(uint64_u *)v13 = v14;
        a1->f0x50_64 = v12;
        v15 = (void *)a1->f0x90_64;
        v9 = ((char *)(v15)) - (uint64_t)v10;
        if (v15 != v10 && a1->f0x10_8 == 2) {
            v9 = (void *)memcpy(v2, v10, (uint64_t)((int64_t)v9 >> 3) <= v1 ? (uint64_t)v9 : (uint64_t)v1 << 3);
            a1->f0x90_64 = (uint64_t)v10;
        }
        a1->f0x60_32 = a1->f0x60_32 - 1;
    }
    return (uint64_t)v9;
}

void class_14654fde0::vf19(uint8_t a2)
{
    if (a2 != 0) {
        sub_144e48e30(this); return;
    }
    return;
}

uint64_t class_14654fde0::vf21(struct s_143de20e0_1 *a2)
{
    uint128_t v1;
    uint64_t v2;

    a2->f0x28_64 = this->f0x90_64;
    a2->f0x30_64 = this->f0x80_64;
    v1 = *(uint128_u *)(((char *)((void *)this)) + 104);
    *(uint128_u *)(((char *)((void *)a2)) + 56) = v_shuffle32x4(v1, v1, 2, 3, 0, 1);
    *(uint128_u *)(((char *)((void *)a2)) + 72) = *(uint128_u *)(((char *)((void *)this)) + 72);
    v2 = this->f0x40_64;
    a2->f0x58_64 = v2;
    return v2;
}

int32_t sub_143de2120(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_143de2120_33 *v1, *v12;
    void *v2, *v8;
    uint32_t v3, v13, v14;
    uint8_t v4;
    uint64_t v5, v6, v7, v9, v10, v11;

    v1 = ((struct s_143de2120_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = (void *)v1->f0xf50_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = *(uint32_u *)&g_1498c19b8;
        v2 = (void *)v1->f0xf50_64;
        if (v2 == NULL) {
            v2 = *(ptr_u *)*(uint64_u *)&g_1498c19b0;
            v4 = 1;
        } else {
            v4 = 0;
        }
    } else {
        v3 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3932);
        v4 = 0;
    }
    if (v3 != 0) {
        v5 = a3 >> 6;
        v6 = a4 >> 6;
        if (v5 > v6) {
            return 0;
        }
        v7 = v6 + 1;
        v8 = v2;
        v9 = 0;
        do {
            v10 = v5;
            while ((v11 = v10 << 3, *(uint64_u *)(((char *)(a1)) + v11) == *(uint64_u *)(((char *)(v8)) + v11))) {
                v10 = v10 + 1;
                if (v7 == v10) {
                    return v9;
                }
            }
            v9 = v9 + 1;
            v8 = ((char *)(v8)) + 128;
        } while (v9 != v3);
    }
    if (v4 == 0) {
        v12 = ((struct s_143de2120_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v13 = v12->f0xf5c_32;
        if (v13 < v12->f0xf58_32) {
            memcpy(((char *)(v2)) + ((uint64_t)v13 << 7), a1, a2 << 3);
            v12->f0xf5c_32 = v13 + 1;
            return (uint64_t)v13;
        }
        __trap("bp");
    }
    v14 = atomic_add32((uint64_t)&g_1498c19b8, 1);
    if (*(uint64_u *)&g_1498c19a8 > v14) {
        memcpy(((char *)(v2)) + ((uint64_t)v14 << 7), a1, a2 << 3);
        return (uint64_t)v14;
    }
    __trap("bp");
}

int32_t sub_143de2250(struct s_143de2250_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v6, v7;
    struct s_143de2250_34 *v5;
    void *v8, *v9;
    uint8_t local_40[24];

    v1 = a5;
    if ((a2 >> 30) & 1) {
        v2 = ((uint64_t)(sub_1455c6b00(a2)));
    } else {
        v3 = (a2 >> 16) & 0x3fff;
        v2 = ((uint32_t)(uint16_t)a2 << 5) + *(uint64_u *)(g_14abc3cd8 + ((v3 << 7) + ((uint64_t)v3 << 3)));
    }
    a1->f0x60_32 = a1->f0x60_32 + 1;
    *(ptr_u *)local_40 = a3;
    *(ptr_u *)&local_40[8] = a4;
    if (v1 != -1) {
        v4 = v1;
    } else {
        v4 = *(uint8_t *)(v2 + 21);
    }
    *(uint32_u *)&local_40[16] = v4;
    *(uint32_u *)&local_40[20] = *(uint8_t *)(v2 + 20);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = ((struct s_143de2250_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v6 = (uint64_t)v5 + ((uint64_t)*(uint32_u *)(v5->f0x1470_64 + 0x3988) << 2) + 4720;
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    if ((a2 >> 30) & 1) {
        v7 = ((uint64_t)(((char *)(sub_1455c6b00(a2))) + 32));
    } else {
        v7 = ((uint32_t)(uint16_t)a2 << 3) + *(uint64_u *)(g_1498c41e8 + ((a2 >> 12) & 0x3fff0));
    }
    v8 = ((char *)((void *)v5)) + 4720;
    ((fn_t)*(uint64_u *)v7)(local_40);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = ((char *)(v8)) + ((uint64_t)*(uint32_u *)(v5->f0x1470_64 + 0x3988) << 2);
    *(uint32_u *)v9 = *(uint32_u *)v9 - 1;
    a1->f0x60_32 = a1->f0x60_32 - 1;
    return *(uint32_u *)&local_40[20];
}

void sub_143de2390(struct s_143de2390_0 *a1, struct s_143de2390_1 *a2, uint32_t a3)
{
    struct s_143de2390_33 *v1, *v2, *v4;
    uint64_t v3, v8, v11, v12, v14, v18;
    void *v5, *v9;
    uint8_t v6;
    uint32_t v7, v13, v16, v17;
    struct s_143de2390_37 *v10;
    struct s_143de2390_1 *v15;

    v1 = (struct s_143de2390_33 *)(a1->f0x48_64 + 56);
    a1->f0x48_64 = (uint64_t)v1;
    sub_1455c6b20(v1);
    v2 = (struct s_143de2390_33 *)a1->f0x48_64;
    v2->f0x0_64 = a3 + a2->f0xe8_64;
    v2->f0x8_64 = (uint64_t)a2;
    v2->f0x10_64 = a1->f0x90_64;
    v3 = a1->f0x70_64;
    v2->f0x18_64 = v3;
    v2->f0x20_64 = v3;
    *(v256_u *)*(uint64_u *)(a1->f0x48_64 + 24) = v256(0, 0, 0, 0);
    a1->f0x70_64 = a1->f0x70_64 + 32;
    v4 = (struct s_143de2390_33 *)a1->f0x48_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v7 = *(uint32_u *)(*(uint64_u *)v5 + 3888);
        if (v7 != 128) {
            if (v6 != 0) {
                v8 = v7;
                goto L_b9;
            }
            sub_1455db994();
            v8 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888);
            goto L_b9;
        }
        if (__builtin_expect(!!(v6 == 0), 1)) {
            sub_1455db994();
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v11 = *(uint64_u *)v9 + 3892;
            *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
            if (__builtin_expect(!!(v10->f0x8_8 != 0), 1)) {
                v8 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888) - 1;
                goto L_b10;
            }
            sub_1455db994();
            v8 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888) - 1;
            goto L_b10;
        }
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892;
        *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
    } else {
        v13 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888);
        if (v13 != 128) {
            v8 = v13;
            goto L_b9;
        }
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892;
        *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
    }
    v8 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888) - 1;
    goto L_b10;
L_b9:
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888) = v8 + 1;
L_b10:
    v15 = (struct s_143de2390_1 *)v4->f0x8_64;
    if (v15 == NULL) {
        v16 = 0;
        v17 = 0;
    } else {
        v16 = v15->f0x10_32;
        v17 = v4->f0x0_32 - v15->f0xe8_32;
    }
    v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((int64_t)(int32_t)v8 << 3);
    *(uint32_u *)(v18 + 2864) = v16;
    *(uint32_u *)(v18 + 2868) = v17;
    return;
}

void sub_143de2540(struct s_143de2550_0 *a1)
{
    sub_143de2550(a1); return;
}

__regs_t sub_143de2550(struct s_143de2550_0 *a1)
{
    uint64_t r15;
    struct s_143de2550_189 *r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t rax;
    uint128_t xmm0;
    struct s_143de2550_33 *v1, *v52, *v67, *v226, *v233, *v1386, *v1387, *v2235, *v2247, *v2825, *v2855,
        *v2898, *v2960, *v2964, *v2971, *v2975, *v3233;
    uint64_t v2, v3, v4, v6, v7, v9, v14, v15, v16, v19, v20, v21, v22, v24, v26, v27, v28, v30, v31,
        v32, v33, v34, v35, v37, v38, v40, v42, v44, v45, v46, v48, v49, v50, v51, v53, v55, v57, v58,
        v59, v60, v61, v62, v64, v65, v66, v68, v70, v71, v72, v74, v75, v76, v77, v78, v79, v81, v82,
        v83, v84, v85, v86, v88, v89, v90, v92, v93, v94, v95, v96, v97, v98, v101, v102, v103, v104,
        v105, v106, v107, v109, v110, v111, v113, v115, v116, v117, v118, v119, v120, v121, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v133, v134, v136, v137, v139, v140, v141, v142, v143,
        v144, v145, v148, v150, v151, v154, v155, v156, v157, v158, v159, v160, v161, v162, v164, v165,
        v169, v170, v171, v173, v174, v175, v176, v177, v179, v181, v183, v184, v186, v188, v190, v193,
        v195, v197, v199, v200, v201, v203, v205, v208, v211, v212, v213, v216, v218, v219, v220, v221,
        v222, v223, v225, v227, v228, v229, v230, v231, v234, v236, v239, v240, v241, v242, v243, v245,
        v247, v249, v252, v254, v255, v257, v259, v260, v261, v262, v263, v264, v266, v268, v269, v270,
        v271, v272, v273, v274, v276, v277, v278, v279, v280, v282, v283, v284, v285, v286, v287, v288,
        v290, v292, v295, v296, v297, v298, v299, v300, v302, v303, v305, v306, v307, v308, v309, v310,
        v312, v313, v314, v315, v316, v317, v318, v320, v321, v322, v324, v326, v328, v329, v330, v331,
        v332, v333, v335, v336, v337, v338, v339, v340, v341, v344, v345, v346, v348, v349, v350, v351,
        v352, v353, v354, v355, v359, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v372,
        v374, v375, v376, v377, v378, v379, v381, v382, v383, v384, v385, v386, v387, v388, v390, v392,
        v393, v394, v395, v397, v399, v400, v401, v402, v403, v404, v406, v407, v408, v409, v410, v411,
        v412, v413, v416, v417, v418, v420, v421, v422, v423, v424, v425, v426, v427, v429, v430, v431,
        v432, v433, v434, v435, v436, v437, v438, v440, v442, v443, v444, v445, v446, v447, v449, v450,
        v451, v452, v453, v454, v455, v456, v457, v458, v460, v462, v463, v464, v465, v466, v467, v468,
        v470, v472, v474, v475, v476, v477, v478, v479, v480, v482, v484, v485, v486, v487, v488, v489,
        v492, v493, v494, v496, v498, v499, v500, v501, v502, v503, v504, v506, v508, v510, v511, v512,
        v513, v514, v515, v517, v518, v521, v524, v525, v526, v527, v528, v529, v531, v532, v533, v535,
        v538, v539, v540, v541, v542, v543, v544, v545, v548, v549, v550, v551, v552, v553, v554, v555,
        v556, v558, v561, v563, v564, v565, v566, v567, v569, v570, v571, v572, v573, v574, v577, v578,
        v579, v581, v582, v583, v585, v587, v588, v590, v591, v592, v593, v594, v595, v598, v599, v600,
        v602, v603, v606, v607, v608, v609, v610, v611, v613, v614, v617, v618, v619, v620, v621, v622,
        v625, v626, v627, v629, v631, v632, v633, v634, v635, v636, v638, v639, v641, v644, v646, v647,
        v648, v649, v650, v651, v653, v654, v655, v656, v657, v658, v660, v661, v664, v665, v666, v667,
        v668, v669, v671, v672, v675, v676, v677, v678, v679, v680, v682, v683, v685, v688, v689, v690,
        v691, v692, v693, v694, v695, v696, v698, v700, v701, v703, v704, v706, v707, v708, v709, v710,
        v711, v712, v713, v714, v715, v716, v717, v719, v721, v722, v723, v724, v725, v726, v728, v729,
        v730, v731, v732, v733, v735, v736, v737, v738, v739, v740, v742, v743, v744, v745, v746, v747,
        v749, v750, v751, v752, v753, v754, v756, v757, v758, v759, v760, v761, v763, v764, v765, v766,
        v767, v768, v771, v773, v775, v776, v777, v778, v779, v780, v782, v783, v784, v785, v786, v787,
        v788, v791, v793, v794, v795, v796, v797, v798, v800, v802, v803, v804, v805, v806, v807, v808,
        v809, v810, v811, v812, v813, v814, v815, v817, v818, v819, v821, v822, v823, v824, v825, v827,
        v828, v829, v830, v831, v832, v833, v835, v836, v837, v838, v839, v840, v841, v843, v845, v846,
        v847, v848, v849, v850, v852, v853, v854, v855, v856, v857, v858, v860, v862, v863, v864, v865,
        v866, v867, v869, v871, v872, v873, v874, v875, v876, v878, v880, v881, v882, v883, v884, v885,
        v887, v889, v890, v891, v892, v893, v894, v896, v898, v899, v900, v901, v902, v903, v905, v906,
        v907, v908, v909, v910, v911, v913, v915, v916, v917, v918, v919, v920, v922, v924, v925, v926,
        v927, v928, v929, v931, v933, v934, v935, v936, v937, v938, v940, v942, v943, v944, v945, v946,
        v947, v949, v951, v952, v953, v954, v955, v957, v958, v960, v961, v962, v963, v964, v965, v966,
        v967, v971, v974, v975, v977, v978, v979, v980, v981, v982, v984, v985, v987, v988, v989, v990,
        v991, v992, v994, v995, v997, v998, v999, v1000, v1001, v1002, v1004, v1006, v1007, v1009, v1010,
        v1013, v1015, v1017, v1019, v1021, v1022, v1024, v1026, v1027, v1029, v1031, v1032, v1034, v1036,
        v1037, v1038, v1039, v1040, v1042, v1044, v1045, v1046, v1047, v1048, v1050, v1051, v1053, v1054,
        v1055, v1056, v1057, v1058, v1059, v1062, v1063, v1064, v1065, v1067, v1068, v1069, v1072, v1073,
        v1074, v1075, v1076, v1077, v1078, v1081, v1082, v1083, v1084, v1085, v1086, v1087, v1089, v1090,
        v1091, v1092, v1093, v1094, v1095, v1097, v1099, v1100, v1101, v1102, v1104, v1105, v1106, v1107,
        v1108, v1109, v1110, v1111, v1113, v1114, v1115, v1116, v1117, v1118, v1119, v1120, v1122, v1126,
        v1131, v1133, v1134, v1135, v1136, v1137, v1138, v1140, v1142, v1143, v1144, v1145, v1146, v1147,
        v1149, v1151, v1152, v1153, v1154, v1155, v1156, v1158, v1159, v1160, v1161, v1162, v1163, v1165,
        v1166, v1167, v1168, v1169, v1170, v1172, v1173, v1174, v1175, v1176, v1177, v1179, v1180, v1181,
        v1182, v1183, v1184, v1186, v1188, v1189, v1190, v1191, v1192, v1193, v1195, v1197, v1198, v1199,
        v1200, v1201, v1202, v1204, v1206, v1207, v1208, v1209, v1210, v1211, v1213, v1215, v1216, v1217,
        v1218, v1219, v1220, v1222, v1223, v1225, v1226, v1227, v1228, v1229, v1230, v1232, v1234, v1235,
        v1236, v1237, v1238, v1239, v1241, v1242, v1243, v1244, v1245, v1246, v1247, v1250, v1251, v1252,
        v1253, v1254, v1255, v1256, v1258, v1259, v1260, v1261, v1262, v1263, v1264, v1267, v1268, v1269,
        v1270, v1271, v1272, v1275, v1276, v1277, v1278, v1279, v1280, v1281, v1283, v1284, v1286, v1287,
        v1288, v1289, v1290, v1291, v1293, v1294, v1295, v1296, v1297, v1298, v1300, v1301, v1303, v1304,
        v1305, v1306, v1307, v1308, v1310, v1311, v1312, v1313, v1314, v1315, v1317, v1318, v1319, v1321,
        v1322, v1323, v1324, v1325, v1327, v1328, v1329, v1330, v1332, v1333, v1334, v1335, v1336, v1337,
        v1338, v1340, v1341, v1342, v1343, v1344, v1346, v1347, v1348, v1350, v1351, v1352, v1354, v1355,
        v1357, v1359, v1360, v1361, v1363, v1370, v1372, v1373, v1375, v1376, v1378, v1379, v1380, v1381,
        v1382, v1383, v1384, v1389, v1390, v1391, v1393, v1394, v1395, v1396, v1397, v1398, v1400, v1401,
        v1403, v1404, v1405, v1406, v1407, v1408, v1409, v1410, v1411, v1412, v1414, v1415, v1416, v1418,
        v1420, v1422, v1423, v1424, v1426, v1428, v1430, v1431, v1433, v1434, v1435, v1436, v1437, v1439,
        v1440, v1441, v1442, v1443, v1445, v1447, v1448, v1449, v1450, v1451, v1452, v1453, v1454, v1457,
        v1458, v1459, v1460, v1461, v1462, v1463, v1464, v1465, v1466, v1467, v1468, v1470, v1472, v1473,
        v1474, v1475, v1476, v1477, v1478, v1479, v1481, v1483, v1484, v1485, v1486, v1487, v1488, v1489,
        v1490, v1491, v1492, v1494, v1496, v1497, v1498, v1499, v1500, v1501, v1502, v1503, v1504, v1505,
        v1506, v1508, v1509, v1511, v1513, v1514, v1515, v1517, v1518, v1519, v1520, v1522, v1523, v1525,
        v1527, v1528, v1530, v1532, v1533, v1534, v1535, v1537, v1538, v1540, v1541, v1542, v1543, v1544,
        v1545, v1546, v1547, v1548, v1549, v1551, v1553, v1554, v1555, v1556, v1557, v1558, v1559, v1561,
        v1563, v1564, v1565, v1566, v1567, v1568, v1569, v1571, v1573, v1574, v1575, v1576, v1577, v1578,
        v1579, v1581, v1583, v1584, v1585, v1586, v1587, v1588, v1589, v1591, v1593, v1594, v1595, v1596,
        v1597, v1598, v1599, v1601, v1603, v1604, v1605, v1606, v1607, v1608, v1609, v1613, v1615, v1616,
        v1617, v1618, v1619, v1620, v1621, v1622, v1623, v1624, v1625, v1626, v1627, v1629, v1631, v1632,
        v1633, v1634, v1635, v1636, v1637, v1638, v1640, v1642, v1643, v1644, v1645, v1646, v1647, v1648,
        v1649, v1651, v1653, v1654, v1655, v1656, v1657, v1658, v1659, v1660, v1662, v1664, v1665, v1666,
        v1667, v1668, v1669, v1670, v1671, v1672, v1673, v1674, v1675, v1676, v1680, v1683, v1685, v1686,
        v1688, v1690, v1691, v1693, v1695, v1696, v1698, v1700, v1701, v1705, v1707, v1708, v1710, v1711,
        v1712, v1713, v1714, v1715, v1716, v1718, v1719, v1721, v1722, v1723, v1724, v1725, v1726, v1727,
        v1729, v1730, v1732, v1733, v1734, v1735, v1736, v1737, v1738, v1740, v1741, v1743, v1744, v1745,
        v1746, v1747, v1748, v1749, v1750, v1752, v1753, v1755, v1756, v1757, v1758, v1759, v1760, v1761,
        v1762, v1764, v1768, v1773, v1775, v1776, v1777, v1778, v1779, v1780, v1781, v1783, v1785, v1786,
        v1787, v1788, v1789, v1790, v1791, v1793, v1795, v1796, v1797, v1798, v1799, v1800, v1801, v1803,
        v1805, v1806, v1807, v1808, v1809, v1810, v1811, v1813, v1814, v1816, v1817, v1818, v1819, v1820,
        v1821, v1822, v1824, v1825, v1827, v1828, v1829, v1830, v1831, v1832, v1833, v1835, v1836, v1838,
        v1839, v1840, v1841, v1842, v1843, v1844, v1846, v1848, v1849, v1850, v1851, v1852, v1853, v1854,
        v1857, v1858, v1860, v1861, v1862, v1863, v1864, v1865, v1866, v1867, v1868, v1870, v1872, v1874,
        v1876, v1879, v1880, v1881, v1882, v1886, v1887, v1888, v1891, v1892, v1894, v1896, v1898, v1899,
        v1903, v1905, v1909, v1913, v1915, v1919, v1921, v1922, v1925, v1926, v1928, v1937, v1938, v1939,
        v1940, v1941, v1942, v1943, v1944, v1945, v1946, v1947, v1951, v1953, v1956, v1957, v1958, v1961,
        v1962, v1963, v1965, v1969, v1970, v1971, v1972, v1982, v1984, v1985, v1986, v1987, v1988, v1989,
        v1990, v1991, v1996, v1997, v1998, v1999, v2000, v2001, v2002, v2003, v2004, v2008, v2012, v2014,
        v2015, v2017, v2018, v2019, v2020, v2021, v2023, v2024, v2025, v2026, v2027, v2028, v2029, v2030,
        v2037, v2038, v2039, v2041, v2043, v2044, v2047, v2050, v2052, v2056, v2061, v2063, v2067, v2072,
        v2074, v2078, v2083, v2085, v2087, v2090, v2093, v2095, v2096, v2097, v2098, v2099, v2103, v2105,
        v2107, v2108, v2109, v2112, v2113, v2116, v2117, v2119, v2124, v2126, v2130, v2131, v2132, v2136,
        v2137, v2139, v2141, v2142, v2145, v2149, v2150, v2152, v2156, v2157, v2158, v2160, v2161, v2162,
        v2164, v2168, v2170, v2171, v2173, v2174, v2175, v2177, v2181, v2183, v2184, v2186, v2188, v2192,
        v2194, v2196, v2198, v2202, v2204, v2206, v2208, v2212, v2214, v2215, v2216, v2218, v2219, v2220,
        v2222, v2223, v2224, v2225, v2233, v2234, v2237, v2238, v2239, v2241, v2242, v2244, v2245, v2246,
        v2248, v2250, v2251, v2252, v2253, v2255, v2257, v2259, v2261, v2264, v2266, v2268, v2270, v2272,
        v2273, v2274, v2275, v2276, v2277, v2278, v2279, v2280, v2281, v2282, v2284, v2285, v2287, v2289,
        v2290, v2292, v2294, v2297, v2299, v2300, v2306, v2310, v2311, v2313, v2314, v2315, v2320, v2321,
        v2322, v2323, v2324, v2325, v2326, v2327, v2329, v2334, v2338, v2340, v2341, v2343, v2345, v2347,
        v2348, v2349, v2351, v2355, v2362, v2363, v2367, v2368, v2370, v2371, v2372, v2377, v2379, v2380,
        v2382, v2385, v2386, v2389, v2391, v2392, v2394, v2400, v2403, v2405, v2407, v2410, v2411, v2412,
        v2413, v2416, v2417, v2418, v2420, v2421, v2422, v2423, v2426, v2433, v2434, v2435, v2436, v2437,
        v2440, v2441, v2442, v2443, v2444, v2445, v2447, v2450, v2452, v2453, v2454, v2455, v2456, v2457,
        v2458, v2459, v2460, v2464, v2468, v2469, v2470, v2476, v2482, v2483, v2484, v2485, v2487, v2488,
        v2489, v2490, v2491, v2492, v2493, v2495, v2496, v2497, v2498, v2499, v2501, v2502, v2504, v2505,
        v2507, v2508, v2510, v2511, v2513, v2514, v2516, v2517, v2518, v2519, v2521, v2522, v2523, v2524,
        v2526, v2527, v2528, v2529, v2531, v2532, v2533, v2534, v2535, v2536, v2538, v2539, v2540, v2541,
        v2542, v2543, v2544, v2545, v2546, v2547, v2548, v2549, v2550, v2551, v2553, v2554, v2555, v2556,
        v2557, v2558, v2559, v2560, v2564, v2565, v2569, v2570, v2571, v2574, v2575, v2576, v2577, v2580,
        v2581, v2582, v2583, v2586, v2587, v2588, v2589, v2590, v2591, v2592, v2593, v2594, v2595, v2596,
        v2598, v2599, v2600, v2601, v2602, v2603, v2604, v2605, v2607, v2608, v2609, v2610, v2611, v2612,
        v2615, v2616, v2619, v2620, v2621, v2622, v2624, v2625, v2627, v2628, v2630, v2631, v2632, v2633,
        v2635, v2636, v2637, v2638, v2639, v2640, v2641, v2643, v2644, v2645, v2646, v2647, v2648, v2649,
        v2650, v2651, v2652, v2655, v2657, v2658, v2659, v2661, v2663, v2664, v2665, v2666, v2667, v2669,
        v2671, v2672, v2673, v2675, v2677, v2678, v2683, v2685, v2686, v2689, v2690, v2692, v2694, v2695,
        v2696, v2697, v2698, v2699, v2701, v2702, v2703, v2705, v2706, v2707, v2708, v2709, v2711, v2712,
        v2713, v2720, v2724, v2725, v2727, v2728, v2729, v2733, v2734, v2735, v2736, v2739, v2740, v2741,
        v2742, v2743, v2748, v2749, v2753, v2754, v2756, v2757, v2758, v2762, v2768, v2769, v2773, v2774,
        v2776, v2777, v2778, v2785, v2786, v2790, v2795, v2797, v2799, v2802, v2803, v2805, v2807, v2808,
        v2809, v2810, v2812, v2815, v2816, v2817, v2819, v2820, v2821, v2823, v2827, v2828, v2830, v2833,
        v2836, v2845, v2846, v2848, v2849, v2850, v2851, v2854, v2858, v2860, v2861, v2862, v2863, v2864,
        v2865, v2866, v2868, v2869, v2870, v2871, v2876, v2879, v2880, v2881, v2883, v2884, v2892, v2893,
        v2894, v2895, v2901, v2902, v2903, v2904, v2906, v2908, v2910, v2911, v2912, v2914, v2917, v2919,
        v2920, v2921, v2923, v2927, v2931, v2932, v2933, v2934, v2935, v2938, v2942, v2945, v2947, v2948,
        v2949, v2950, v2952, v2953, v2955, v2957, v2958, v2961, v2962, v2966, v2967, v2968, v2969, v2972,
        v2977, v2978, v2979, v2981, v2983, v2984, v2985, v2987, v2988, v2989, v2992, v2993, v2994, v2995,
        v2997, v2998, v2999, v3000, v3002, v3003, v3004, v3005, v3006, v3007, v3008, v3009, v3010, v3012,
        v3013, v3014, v3021, v3022, v3023, v3025, v3027, v3028, v3031, v3032, v3035, v3037, v3041, v3046,
        v3048, v3052, v3057, v3059, v3063, v3068, v3070, v3074, v3077, v3079, v3080, v3081, v3083, v3085,
        v3087, v3088, v3089, v3090, v3091, v3094, v3096, v3098, v3099, v3100, v3104, v3106, v3109, v3110,
        v3111, v3113, v3115, v3117, v3119, v3120, v3121, v3124, v3125, v3128, v3130, v3135, v3137, v3141,
        v3142, v3146, v3147, v3149, v3151, v3152, v3155, v3159, v3161, v3165, v3168, v3170, v3174, v3179,
        v3181, v3185, v3190, v3192, v3196, v3201, v3203, v3207, v3212, v3214, v3218, v3220, v3222, v3223,
        v3224, v3225, v3226, v3227, v3228, v3230, v3231, v3232, v3235, v3236, v3237, v3238, v3239, v3241,
        v3242, v3243, v3244, v3245, v3247, v3248, v3249, v3250, v3251;
    uint16_t v5, v180, v187, v769, v1358, v1419, v1427, v1610, v1873, v2016, v2031, v2069, v2092, v2102,
        v2120, v2217, v2227, v2230, v2236, v2243, v2249, v2263, v2330, v2350, v2388, v2395, v2397, v2425,
        v2626, v2782, v2789, v2792, v2856, v2857, v2929, v2956, v3054, v3129;
    uint32_t v8, v146, v172, v182, v189, v490, v505, v530, v575, v596, v604, v623, v670, v1011, v1060,
        v1061, v1124, v1125, v1129, v1349, v1362, v1385, v1413, v1421, v1429, v1507, v1512, v1516, v1521,
        v1526, v1531, v1702, v1703, v1766, v1767, v1771, v1875, v1893, v1895, v1897, v1904, v1906, v1908,
        v1910, v1914, v1916, v1918, v1920, v1952, v1960, v1967, v1968, v1975, v1977, v2006, v2009, v2022,
        v2033, v2040, v2042, v2046, v2051, v2053, v2055, v2057, v2060, v2062, v2064, v2066, v2068, v2073,
        v2075, v2077, v2079, v2084, v2086, v2089, v2091, v2094, v2104, v2118, v2125, v2127, v2129, v2138,
        v2140, v2144, v2151, v2153, v2155, v2163, v2165, v2167, v2169, v2176, v2178, v2180, v2182, v2187,
        v2189, v2191, v2193, v2197, v2199, v2201, v2203, v2207, v2209, v2211, v2213, v2228, v2229, v2231,
        v2254, v2256, v2258, v2260, v2262, v2265, v2269, v2271, v2283, v2286, v2288, v2291, v2293, v2295,
        v2296, v2302, v2304, v2308, v2312, v2319, v2331, v2332, v2333, v2337, v2339, v2342, v2346, v2352,
        v2353, v2354, v2358, v2360, v2365, v2369, v2390, v2396, v2398, v2399, v2401, v2404, v2408, v2427,
        v2428, v2438, v2463, v2465, v2466, v2467, v2478, v2479, v2486, v2520, v2525, v2530, v2537, v2566,
        v2567, v2568, v2578, v2579, v2584, v2585, v2597, v2606, v2623, v2634, v2653, v2660, v2668, v2674,
        v2684, v2691, v2700, v2704, v2710, v2714, v2716, v2718, v2722, v2726, v2745, v2746, v2751, v2755,
        v2764, v2766, v2771, v2775, v2783, v2791, v2793, v2794, v2798, v2801, v2822, v2824, v2832, v2834,
        v2838, v2840, v2843, v2847, v2852, v2886, v2887, v2888, v2890, v2891, v2897, v2909, v2930, v2939,
        v2940, v2944, v2974, v2976, v2982, v2990, v2991, v3017, v3024, v3026, v3030, v3036, v3038, v3040,
        v3042, v3045, v3047, v3049, v3051, v3053, v3058, v3060, v3062, v3064, v3069, v3071, v3073, v3075,
        v3082, v3086, v3097, v3105, v3112, v3116, v3136, v3138, v3140, v3148, v3150, v3154, v3160, v3162,
        v3164, v3169, v3171, v3173, v3175, v3176, v3180, v3182, v3184, v3186, v3187, v3191, v3193, v3195,
        v3197, v3198, v3202, v3204, v3206, v3208, v3209, v3213, v3215, v3217, v3219, v3221;
    int64_t v10, v13, v519, v584, v637, v681, v972, v1066, v1127, v1273, v1681, v1704, v1769, v1855, v2451,
        v2477, v2561, v2562, v2563, v2806;
    struct s_143de2550_0 *v11, *v25, *v29, *v39, *v56, *v73, *v91, *v108, *v114, *v138, *v149, *v163,
        *v166, *v191, *v198, *v204, *v206, *v209, *v215, *v235, *v237, *v246, *v250, *v253, *v258, *v267,
        *v275, *v294, *v304, *v323, *v327, *v343, *v360, *v373, *v389, *v398, *v415, *v441, *v461, *v473,
        *v495, *v507, *v520, *v534, *v557, *v562, *v580, *v601, *v628, *v640, *v645, *v684, *v697, *v720,
        *v774, *v792, *v801, *v844, *v861, *v870, *v879, *v888, *v897, *v914, *v923, *v932, *v941, *v950,
        *v959, *v976, *v986, *v996, *v1005, *v1020, *v1025, *v1030, *v1035, *v1043, *v1052, *v1098, *v1132,
        *v1141, *v1150, *v1187, *v1196, *v1205, *v1214, *v1224, *v1233, *v1285, *v1392, *v1402, *v1432,
        *v1446, *v1471, *v1482, *v1495, *v1539, *v1552, *v1562, *v1572, *v1582, *v1592, *v1602, *v1614,
        *v1630, *v1641, *v1652, *v1663, *v1684, *v1689, *v1694, *v1699, *v1709, *v1720, *v1731, *v1742,
        *v1754, *v1774, *v1784, *v1794, *v1804, *v1815, *v1826, *v1837, *v1847, *v1859, *v1966, *v2963,
        *v2973;
    void *v12, *v17, *v23, *v36, *v41, *v43, *v47, *v54, *v63, *v69, *v80, *v87, *v99, *v100, *v112, *v122,
        *v132, *v135, *v147, *v152, *v167, *v168, *v192, *v194, *v196, *v202, *v207, *v210, *v214, *v217,
        *v232, *v238, *v244, *v248, *v251, *v256, *v265, *v281, *v289, *v291, *v301, *v311, *v325, *v334,
        *v347, *v358, *v371, *v380, *v396, *v405, *v419, *v428, *v439, *v448, *v459, *v471, *v483, *v497,
        *v509, *v523, *v537, *v547, *v560, *v568, *v589, *v605, *v616, *v630, *v643, *v652, *v663, *v674,
        *v687, *v705, *v718, *v727, *v734, *v741, *v748, *v755, *v762, *v770, *v772, *v781, *v790, *v799,
        *v816, *v820, *v826, *v834, *v842, *v851, *v859, *v868, *v877, *v886, *v895, *v904, *v912, *v921,
        *v930, *v939, *v948, *v956, *v973, *v983, *v993, *v1003, *v1008, *v1012, *v1014, *v1016, *v1018,
        *v1023, *v1028, *v1033, *v1041, *v1049, *v1071, *v1080, *v1088, *v1096, *v1103, *v1112, *v1130,
        *v1139, *v1148, *v1157, *v1164, *v1171, *v1178, *v1185, *v1194, *v1203, *v1212, *v1221, *v1231,
        *v1240, *v1249, *v1257, *v1266, *v1274, *v1282, *v1292, *v1299, *v1302, *v1309, *v1316, *v1320,
        *v1326, *v1331, *v1339, *v1345, *v1388, *v1399, *v1438, *v1444, *v1469, *v1480, *v1493, *v1536,
        *v1550, *v1560, *v1570, *v1580, *v1590, *v1600, *v1611, *v1612, *v1628, *v1639, *v1650, *v1661,
        *v1682, *v1687, *v1692, *v1697, *v1706, *v1717, *v1728, *v1739, *v1751, *v1772, *v1782, *v1792,
        *v1802, *v1812, *v1823, *v1834, *v1845, *v1856, *v1900, *v1907, *v1911, *v1917, *v1950, *v1954,
        *v2010, *v2011, *v2013, *v2032, *v2034, *v2045, *v2048, *v2054, *v2058, *v2065, *v2070, *v2076,
        *v2080, *v2088, *v2121, *v2128, *v2133, *v2143, *v2146, *v2154, *v2166, *v2179, *v2190, *v2200,
        *v2210, *v2226, *v2240, *v2267, *v2307, *v2316, *v2317, *v2318, *v2364, *v2373, *v2374, *v2375,
        *v2378, *v2406, *v2414, *v2424, *v2429, *v2430, *v2431, *v2721, *v2730, *v2731, *v2732, *v2750,
        *v2759, *v2760, *v2761, *v2770, *v2779, *v2780, *v2781, *v2784, *v2842, *v2867, *v2882, *v2913,
        *v2918, *v2943, *v2980, *v2986, *v3016, *v3018, *v3029, *v3033, *v3039, *v3043, *v3050, *v3055,
        *v3061, *v3065, *v3072, *v3132, *v3139, *v3143, *v3153, *v3156, *v3163, *v3166, *v3172, *v3177,
        *v3183, *v3188, *v3194, *v3199, *v3205, *v3210, *v3216;
    struct s_143de2550_61 *v18;
    struct s_143de2550_87 *v153;
    uint8_t v178, v185, v1353, v1356, v1417, v1425, v1869, v1871, v1889, v1890, v1948, v1978, v1980, v1992,
        v1994, v2081, v2100, v2101, v2106, v2110, v2111, v2114, v2115, v2221, v2328, v2335, v2356, v2376,
        v2381, v2383, v2384, v2387, v2393, v2409, v2415, v2419, v2432, v2500, v2503, v2506, v2509, v2512,
        v2515, v2613, v2614, v2617, v2618, v2629, v2738, v2787, v2788, v2796, v2800, v2804, v2813, v2818,
        v2829, v2831, v2835, v2872, v2899, v2900, v2915, v2936, v3015, v3066, v3076, v3078, v3084, v3092,
        v3093, v3095, v3101, v3102, v3103, v3107, v3108, v3114, v3118, v3122, v3123, v3126, v3127, v3131,
        v3229, v3234, v3240, v3246;
    struct s_143de2550_80 *v224, *v2839, *v2841;
    struct s_143de2550_116 *v293;
    bool v319, v342, v391, v414, v469, v481, v491, v522, v536, v546, v559, v576, v586, v597, v615, v624,
        v642, v662, v673, v686, v699, v702, v1128, v1770, v1955, v1959, v1976, v1979, v1993, v2007, v2462,
        v2681, v2682, v2693, v2811, v2905;
    float v356, v357, v1070, v1079, v1121, v1248, v1455, v1456, v1763, v2448, v2449, v2461, v2494, v2552,
        v2679, v2680;
    int32_t v516, v612, v659, v968, v969, v970, v1123, v1510, v1524, v1529, v1677, v1678, v1679, v1765,
        v1885, v2471, v2472, v2473, v2474, v2475, v2480, v2481, v2572, v2573, v2642, v2654, v2656, v2662,
        v2670, v2676, v2814, v2826, v2873, v2928;
    double v789, v1265, v2687, v2688;
    uint128_t v1364, v1365, v1366, v1367, v1368, v1369, v1371, v1374, v1377, v1877, v1878, v1901, v1923,
        v1924, v1927, v1929, v1930, v1931, v1932, v1933, v1934, v1935, v1936, v2446, v2925, v2926;
    struct s_143de2550_136 *v1883;
    struct s_143de2550_137 *v1884;
    struct s_143de2550_37 *v1902, *v1912, *v2035, *v2049, *v2059, *v2071, *v2082, *v2122, *v2134, *v2147,
        *v2159, *v2172, *v2185, *v2195, *v2205, *v3019, *v3034, *v3044, *v3056, *v3067, *v3133, *v3144,
        *v3157, *v3167, *v3178, *v3189, *v3200, *v3211;
    struct s_143de2550_188 *v1949;
    struct s_143de2550_119 *v1964;
    struct s_143de2550_72 *v1973;
    struct s_143de2550_73 *v1974;
    struct s_143de2550_74 *v1981;
    struct s_143de2550_75 *v1983;
    struct s_143de2550_62 *v1995;
    struct s_143de2550_39 *v2005;
    struct s_143de2550_206 *v2036;
    struct s_143de2550_68 *v2123;
    struct s_143de2550_58 *v2135;
    struct s_143de2550_49 *v2148;
    struct s_143de2550_149 *v2232;
    struct s_143de2550_199 *v2298;
    struct s_143de2550_184 *v2301;
    struct s_143de2550_185 *v2303, *v2305;
    struct s_143de2550_187 *v2309;
    struct s_143de2550_64 *v2336;
    struct s_143de2550_66 *v2344;
    struct s_143de2550_52 *v2357;
    struct s_143de2550_53 *v2359, *v2361;
    struct s_143de2550_55 *v2366;
    struct s_143de2550_204 *v2402;
    struct s_1407cd470_1 *v2439;
    struct s_143de2550_145 *v2715;
    struct s_143de2550_146 *v2717, *v2719;
    struct s_143de2550_148 *v2723;
    struct s_143de2550_90 *v2737;
    struct s_143de2550_91 *v2744, *v2747;
    struct s_143de2550_93 *v2752;
    struct s_143de2550_163 *v2763;
    struct s_143de2550_164 *v2765, *v2767;
    struct s_143de2550_166 *v2772;
    struct s_143de2550_79 *v2837;
    struct s_143de2550_82 *v2844;
    struct s_1453d3ce0_2 *v2853;
    struct s_143de2550_174 *v2859, *v2874, *v2877, *v2878;
    struct s_143de2550_175 *v2875;
    struct s_143de2550_176 *v2885;
    struct s_143de2550_179 *v2889;
    struct s_143de2550_178 *v2896;
    struct s_143de2550_154 *v2907;
    v256_t v2916, v2922, v2924;
    struct s_143de2550_122 *v2937;
    struct s_143de2550_123 *v2941;
    struct s_143de2550_125 *v2946;
    struct s_143de2550_127 *v2951;
    struct s_143de2550_117 *v2954;
    struct s_143de2550_115 *v2959, *v2970;
    struct s_143de2550_113 *v2965;
    struct s_143de2550_95 *v2996;
    struct s_143de2550_96 *v3001;
    struct s_143de2550_129 *v3011;
    struct s_143de2550_89 *v3020;
    struct s_143de2550_102 *v3134;
    struct s_143de2550_112 *v3145;
    struct s_143de2550_144 *v3158;
    uint8_t local_518[48];
    uint8_t local_4e8[48];
    uint8_t local_4b8[24];
    uint8_t local_49a;
    uint8_t local_499[25];
    uint8_t local_480[16];
    uint8_t local_470[24];
    uint8_t local_458[512];
    uint8_t local_258[512];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = (uint64_t)r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm6;
    if (__builtin_expect(!!(a1->f0x10_8 != 1), 1)) {
        return __regs(  rax,   xmm0);
    }
    v1 = (struct s_143de2550_33 *)a1->f0x48_64;
    v2 = v1->f0x0_64;
    v3 = v2 + 2;
    v4 = *(uint64_u *)v3;
    *(uint64_u *)&local_4e8[32] = v1->f0x8_64;
    *(uint64_u *)local_4e8 = pshufb(v_mul16x8(v_zext8to16x8(v4 ^ 0xf2e3d0c1b6a79485), u128(0x6d006d006d006d, 0x6d006d006d006d)), 0xe0c0a0806040200);
    v5 = *(uint16_u *)v2;
    sub_140671590();
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_4e8[40] = a1;
    *(ptr_u *)&local_4b8[16] = ((char *)((void *)a1)) + 144;
    v7 = v6 + 5232;
    *(uint64_u *)&local_499[9] = v6 + 4720;
    v8 = (uint32_t)v5 * 0x3315;
    *(uint64_u *)&local_499[17] = v7;
    v9 = (uint16_t)v8;
    switch (v9) {
    case 0:
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        v18 = (struct s_143de2550_61 *)r14;
        break;
    case 1:
        v19 = v5;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v23 = ((char *)((void *)a1)) + 144;
        v24 = a1->f0x90_64;
        v25 = a1;
        v26 = *(uint64_u *)(a1->f0x48_64 + 16);
        v27 = v3;
        v28 = (uint64_t)r14;
        goto L_b3;
    case 2: case 3: case 4: case 5: case 6:
        v29 = a1;
        v30 = v3;
        v31 = v5;
        v32 = __clobbered_r8;
        v33 = __clobbered_r9;
        v34 = __clobbered_r10;
        v35 = __clobbered_r11;
        v36 = ((char *)((void *)a1)) + 144;
        v37 = (uint64_t)r14;
        goto L_b490;
    case 7:
        v38 = v7;
        v39 = a1;
        v40 = v3;
        v41 = (void *)__clobbered_rdx;
        v42 = v5;
        v43 = (void *)__clobbered_r8;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v47 = ((char *)((void *)a1)) + 144;
        v48 = (uint64_t)r14;
        goto L_b563;
    case 8:
        v42 = v5;
        v43 = (void *)__clobbered_r8;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v47 = ((char *)((void *)a1)) + 144;
        v49 = *(uint64_u *)(a1->f0x48_64 + 16);
        v38 = a1->f0x90_64;
        v39 = a1;
        v40 = v3;
        v48 = (uint64_t)r14;
        goto L_b506;
    case 9:
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v23 = ((char *)((void *)a1)) + 144;
        v51 = a1->f0x90_64;
        v52 = (struct s_143de2550_33 *)a1->f0x48_64;
        a1->f0x90_64 = v51 - 8;
        v53 = v52->f0x10_64;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b644;
    case 10:
        v47 = ((char *)((void *)a1)) + 144;
        v39 = a1;
        v40 = v3;
        v42 = v5;
        v43 = (void *)__clobbered_r8;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b645;
    case 11:
        v54 = (void *)__clobbered_rdx;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v23 = ((char *)((void *)a1)) + 144;
        v25 = a1;
        v55 = ((uint32_t)*(uint8_t *)local_4e8 << 3) + *(uint64_u *)(a1->f0x48_64 + 16);
        v27 = v3;
        v28 = (uint64_t)r14;
        goto L_b624;
    case 12:
        v19 = v5;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v23 = ((char *)((void *)a1)) + 144;
        v24 = a1->f0x90_64;
        v25 = a1;
        v26 = *(uint64_u *)(a1->f0x48_64 + 24);
        v27 = v3;
        v28 = (uint64_t)r14;
        goto L_b3;
    case 13: case 14: case 15: case 16: case 17: case 18: case 19:
        v56 = a1;
        v57 = v3;
        v58 = v5;
        v59 = __clobbered_r8;
        v60 = __clobbered_r9;
        v61 = __clobbered_r10;
        v62 = __clobbered_r11;
        v63 = ((char *)((void *)a1)) + 144;
        v64 = (uint64_t)r14;
        goto L_b532;
    case 20:
        v38 = v7;
        v39 = a1;
        v40 = v3;
        v41 = (void *)__clobbered_rdx;
        v42 = v5;
        v43 = (void *)__clobbered_r8;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v47 = ((char *)((void *)a1)) + 144;
        v48 = (uint64_t)r14;
        goto L_b475;
    case 21:
        v42 = v5;
        v43 = (void *)__clobbered_r8;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v47 = ((char *)((void *)a1)) + 144;
        v49 = *(uint64_u *)(a1->f0x48_64 + 24);
        v38 = a1->f0x90_64;
        v39 = a1;
        v40 = v3;
        v48 = (uint64_t)r14;
        goto L_b506;
    case 22:
        v54 = (void *)__clobbered_rdx;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v23 = ((char *)((void *)a1)) + 144;
        v65 = ((uint32_t)*(uint8_t *)local_4e8 << 3) + *(uint64_u *)(a1->f0x48_64 + 24);
        v24 = a1->f0x90_64;
        v25 = a1;
        v27 = v3;
        v28 = (uint64_t)r14;
        goto L_b625;
    case 23:
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v23 = ((char *)((void *)a1)) + 144;
        v66 = a1->f0x90_64;
        v67 = (struct s_143de2550_33 *)a1->f0x48_64;
        a1->f0x90_64 = v66 - 8;
        v68 = v67->f0x18_64;
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b643;
    case 24: case 25: case 26: case 27: case 28: case 29: case 30:
        v11 = a1;
        r15 = v3;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b474;
    case 31:
        v47 = ((char *)((void *)a1)) + 144;
        v39 = a1;
        v40 = v3;
        v42 = v5;
        v43 = (void *)__clobbered_r8;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b390;
    case 32:
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v23 = ((char *)((void *)a1)) + 144;
        v51 = a1->f0x90_64;
        v53 = *(uint64_u *)(a1->f0x48_64 + 24);
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b644;
    case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42:
        v69 = ((char *)((void *)a1)) + 144;
        v70 = v3;
        v71 = v7;
        v72 = __clobbered_rdx;
        v73 = a1;
        v74 = v5;
        v75 = __clobbered_r8;
        v76 = __clobbered_r9;
        v77 = __clobbered_r10;
        v78 = __clobbered_r11;
        v79 = (uint64_t)r14;
        goto L_b510;
    case 43:
        v80 = ((char *)((void *)a1)) + 144;
        v81 = __clobbered_rdx;
        v82 = v5;
        v83 = __clobbered_r8;
        v84 = __clobbered_r9;
        v85 = __clobbered_r10;
        v86 = __clobbered_r11;
        *(uint64_u *)*(uint64_u *)v80 = 0xffffffffffffffff;
        v17 = v80;
        r15 = v3;
        v10 = v81;
        v11 = a1;
        v12 = (void *)v82;
        v13 = v83;
        v14 = v84;
        v15 = v85;
        v16 = v86;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b809;
    case 44:
        v87 = ((char *)((void *)a1)) + 144;
        v88 = v3;
        v89 = v7;
        v90 = __clobbered_rdx;
        v91 = a1;
        v92 = v5;
        v93 = __clobbered_r8;
        v94 = __clobbered_r9;
        v95 = __clobbered_r10;
        v96 = __clobbered_r11;
        v97 = (uint64_t)r14;
        goto L_b808;
    case 45:
        v23 = ((char *)((void *)a1)) + 144;
        v54 = (void *)__clobbered_rdx;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v98 = *(uint8_t *)local_4e8;
        v24 = *(uint64_u *)v23;
        *(uint64_u *)v24 = v98;
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b500;
    case 46:
        v99 = ((char *)((void *)a1)) + 144;
        v100 = (void *)__clobbered_rdx;
        v101 = v5;
        v102 = __clobbered_r8;
        v103 = __clobbered_r9;
        v104 = __clobbered_r10;
        v105 = __clobbered_r11;
        v106 = *(uint64_u *)v99;
        *(uint32_u *)v106 = *(uint32_u *)local_4e8;
        v107 = v3;
        v108 = a1;
        v109 = (uint64_t)r14;
        goto L_b795;
    case 47:
        v99 = ((char *)((void *)a1)) + 144;
        v100 = (void *)__clobbered_rdx;
        v101 = v5;
        v102 = __clobbered_r8;
        v103 = __clobbered_r9;
        v104 = __clobbered_r10;
        v105 = __clobbered_r11;
        v106 = *(uint64_u *)v99;
        *(uint32_u *)v106 = *(uint32_u *)local_4e8;
        v107 = v3;
        v108 = a1;
        v109 = (uint64_t)r14;
        goto L_b795;
    case 48:
        v17 = ((char *)((void *)a1)) + 144;
        v110 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b680;
    case 49:
        v99 = ((char *)((void *)a1)) + 144;
        v107 = v3;
        v100 = (void *)__clobbered_rdx;
        v108 = a1;
        v101 = v5;
        v102 = __clobbered_r8;
        v103 = __clobbered_r9;
        v104 = __clobbered_r10;
        v105 = __clobbered_r11;
        v109 = (uint64_t)r14;
        goto L_b351;
    case 50:
        v111 = v3;
        v112 = ((char *)((void *)a1)) + 144;
        v113 = __clobbered_rdx;
        v114 = a1;
        v115 = v5;
        v116 = __clobbered_r8;
        v117 = __clobbered_r9;
        v118 = __clobbered_r10;
        v119 = __clobbered_r11;
        v120 = (uint64_t)r14;
        goto L_b756;
    case 51:
        v23 = ((char *)((void *)a1)) + 144;
        v54 = (void *)__clobbered_rdx;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v121 = (uint64_t)1 << (*(uint8_t *)local_4e8 & 0x3f);
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b499;
    case 52:
        v99 = ((char *)((void *)a1)) + 144;
        v107 = v3;
        v108 = a1;
        v101 = v5;
        v103 = __clobbered_r9;
        v104 = __clobbered_r10;
        v105 = __clobbered_r11;
        v109 = (uint64_t)r14;
        goto L_b866;
    case 53:
        v122 = ((char *)((void *)a1)) + 144;
        v123 = __clobbered_rdx;
        v124 = v5;
        v125 = __clobbered_r8;
        v126 = __clobbered_r9;
        v127 = __clobbered_r10;
        v128 = __clobbered_r11;
        v129 = *(uint64_u *)v122;
        v130 = *(uint64_u *)(v129 - 8);
        *(uint64_u *)v129 = v130;
        v17 = v122;
        r15 = v3;
        v7 = v130;
        v10 = v123;
        v11 = a1;
        v12 = (void *)v124;
        v13 = v125;
        v14 = v126;
        v15 = v127;
        v16 = v128;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b809;
    case 54:
        v23 = ((char *)((void *)a1)) + 144;
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b370;
    case 55:
        v23 = ((char *)((void *)a1)) + 144;
        v27 = v3;
        v54 = (void *)__clobbered_rdx;
        v25 = a1;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v28 = (uint64_t)r14;
        goto L_b865;
    case 56:
        v23 = ((char *)((void *)a1)) + 144;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = (uint32_t)*(int8_t *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 8);
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b1223;
    case 57:
        v23 = ((char *)((void *)a1)) + 144;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint8_t *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 8);
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b1223;
    case 58:
        v23 = ((char *)((void *)a1)) + 144;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = (uint32_t)*(int16_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 8);
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b1223;
    case 59:
        v23 = ((char *)((void *)a1)) + 144;
        v27 = v3;
        v25 = a1;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v28 = (uint64_t)r14;
        goto L_b890;
    case 60:
        v23 = ((char *)((void *)a1)) + 144;
        v27 = v3;
        v25 = a1;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v28 = (uint64_t)r14;
        goto L_b769;
    case 61:
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v23 = ((char *)((void *)a1)) + 144;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = a1->f0x90_64;
        *(uint32_u *)v24 = *(uint32_u *)(((char *)(v54)) + *(uint64_u *)*(uint64_u *)(a1->f0x48_64 + 16) + 8);
        v25 = a1;
        v27 = v3;
        v28 = (uint64_t)r14;
        goto L_b1545;
    case 62:
        v23 = ((char *)((void *)a1)) + 144;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint64_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 8);
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b1221;
    case 63:
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v23 = ((char *)((void *)a1)) + 144;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v65 = *(uint64_u *)(((char *)(v54)) + *(uint64_u *)*(uint64_u *)(a1->f0x48_64 + 16) + 8);
        v24 = a1->f0x90_64;
        v25 = a1;
        v27 = v3;
        v28 = (uint64_t)r14;
        goto L_b625;
    case 64:
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v39 = a1;
        v42 = v5;
        v48 = (uint64_t)r14;
        goto L_b432;
    case 65:
        v23 = ((char *)((void *)a1)) + 144;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint64_u *)(v131 - 8) + (uint64_t)v54 + 8;
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b1221;
    case 66:
        v23 = ((char *)((void *)a1)) + 144;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = (uint32_t)*(int8_t *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b1223;
    case 67:
        v23 = ((char *)((void *)a1)) + 144;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint8_t *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b1223;
    case 68:
        v23 = ((char *)((void *)a1)) + 144;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = (uint32_t)*(int16_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b1223;
    case 69:
        v23 = ((char *)((void *)a1)) + 144;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint16_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b1223;
    case 70:
        v23 = ((char *)((void *)a1)) + 144;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint32_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b1223;
    case 71:
        v23 = ((char *)((void *)a1)) + 144;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint64_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b1221;
    case 72:
        v132 = ((char *)((void *)a1)) + 144;
        v133 = v5;
        v134 = *(uint64_u *)v132 - 8;
        *(uint64_u *)v132 = v134;
        v135 = (void *)(*(uint64_u *)v134 + *(uint8_t *)local_4e8 + 24);
        v136 = *(uint8_t *)&local_4e8[1];
        v137 = v3;
        v40 = v3;
        v138 = a1;
        v139 = (uint64_t)r14;
        goto L_b683;
    case 73:
        v132 = ((char *)((void *)a1)) + 144;
        v137 = v3;
        v140 = __clobbered_rdx;
        v138 = a1;
        v133 = v5;
        v141 = __clobbered_r8;
        v142 = __clobbered_r9;
        v143 = __clobbered_r10;
        v144 = __clobbered_r11;
        v139 = (uint64_t)r14;
        goto L_b796;
    case 74:
        v132 = ((char *)((void *)a1)) + 144;
        v140 = __clobbered_rdx;
        v133 = v5;
        v141 = __clobbered_r8;
        v142 = __clobbered_r9;
        v143 = __clobbered_r10;
        v144 = __clobbered_r11;
        v145 = *(uint64_u *)v132 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
        *(uint64_u *)v132 = v145;
        v146 = *(uint8_t *)(v145 + *(uint8_t *)&local_4e8[1]);
        v137 = v3;
        v40 = v3;
        v138 = a1;
        v139 = (uint64_t)r14;
        goto L_b797;
    case 75:
        v132 = ((char *)((void *)a1)) + 144;
        v140 = __clobbered_rdx;
        v133 = v5;
        v141 = __clobbered_r8;
        v142 = __clobbered_r9;
        v143 = __clobbered_r10;
        v144 = __clobbered_r11;
        v145 = *(uint64_u *)v132 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
        *(uint64_u *)v132 = v145;
        v146 = *(int16_u *)(v145 + *(uint8_t *)&local_4e8[1]);
        v137 = v3;
        v40 = v3;
        v138 = a1;
        v139 = (uint64_t)r14;
        goto L_b797;
    case 76:
        v132 = ((char *)((void *)a1)) + 144;
        v140 = __clobbered_rdx;
        v133 = v5;
        v141 = __clobbered_r8;
        v142 = __clobbered_r9;
        v143 = __clobbered_r10;
        v144 = __clobbered_r11;
        v145 = *(uint64_u *)v132 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
        *(uint64_u *)v132 = v145;
        v146 = *(uint16_u *)(v145 + *(uint8_t *)&local_4e8[1]);
        v137 = v3;
        v40 = v3;
        v138 = a1;
        v139 = (uint64_t)r14;
        goto L_b797;
    case 77:
        v132 = ((char *)((void *)a1)) + 144;
        v137 = v3;
        v140 = __clobbered_rdx;
        v138 = a1;
        v133 = v5;
        v141 = __clobbered_r8;
        v142 = __clobbered_r9;
        v143 = __clobbered_r10;
        v144 = __clobbered_r11;
        v139 = (uint64_t)r14;
        goto L_b719;
    case 78:
        v132 = ((char *)((void *)a1)) + 144;
        v137 = v3;
        v140 = __clobbered_rdx;
        v138 = a1;
        v133 = v5;
        v141 = __clobbered_r8;
        v142 = __clobbered_r9;
        v143 = __clobbered_r10;
        v144 = __clobbered_r11;
        v139 = (uint64_t)r14;
        goto L_b195;
    case 79:
        v147 = ((char *)((void *)a1)) + 144;
        v148 = v3;
        v149 = a1;
        v150 = v5;
        v151 = (uint64_t)r14;
        goto L_b402;
    case 80:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v158 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v160 = (uint32_t)*(int8_t *)(*(uint64_u *)(v158 - 8) + v159);
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b772;
    case 81:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v158 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v160 = *(uint8_t *)(*(uint64_u *)(v158 - 8) + v159);
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b772;
    case 82:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v158 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v160 = (uint32_t)*(int16_u *)(*(uint64_u *)(v158 - 8) + v159);
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b772;
    case 83:
        v152 = ((char *)((void *)a1)) + 144;
        v161 = v3;
        v163 = a1;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v164 = (uint64_t)r14;
        goto L_b771;
    case 84:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v158 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v160 = *(uint32_u *)(*(uint64_u *)(v158 - 8) + v159);
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b772;
    case 85:
        v163 = a1;
        v161 = v3;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v152 = ((char *)((void *)a1)) + 144;
        v164 = (uint64_t)r14;
        goto L_b718;
    case 86:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v159 = *(uint8_t *)local_4e8;
        v165 = *(uint64_u *)v152 - 8;
        v160 = *(uint64_u *)(*(uint64_u *)v165 + v159);
        *(uint64_u *)v165 = v160;
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b835;
    case 87:
        v163 = a1;
        v161 = v3;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v152 = ((char *)((void *)a1)) + 144;
        v164 = (uint64_t)r14;
        goto L_b721;
    case 88:
        v132 = ((char *)((void *)a1)) + 144;
        v133 = v5;
        v134 = *(uint64_u *)v132 - 8;
        *(uint64_u *)v132 = v134;
        v135 = (void *)(*(uint8_t *)local_4e8 + *(uint64_u *)v134);
        v136 = *(uint8_t *)&local_4e8[1];
        v137 = v3;
        v40 = v3;
        v138 = a1;
        v139 = (uint64_t)r14;
        goto L_b683;
    case 89:
        v152 = ((char *)((void *)a1)) + 144;
        v161 = v3;
        v159 = __clobbered_rdx;
        v163 = a1;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v164 = (uint64_t)r14;
        goto L_b788;
    case 90:
        v39 = a1;
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v42 = v5;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b467;
    case 91:
        v39 = a1;
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v42 = v5;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b248;
    case 92:
        v39 = a1;
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v42 = v5;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b686;
    case 93:
        v39 = a1;
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v42 = v5;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b410;
    case 94:
        v39 = a1;
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v42 = v5;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b256;
    case 95:
        v39 = a1;
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v42 = v5;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b749;
    case 96:
        v166 = a1;
        v167 = ((char *)((void *)a1)) + 144;
        v148 = v3;
        v168 = (void *)(uint64_t)v5;
        v169 = (uint64_t)r14;
        goto L_b519;
    case 97:
        v39 = a1;
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v42 = v5;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b377;
    case 98:
        v161 = v3;
        v152 = ((char *)((void *)a1)) + 144;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b274;
    case 99:
        v152 = ((char *)((void *)a1)) + 144;
        v161 = v3;
        v170 = v7;
        v163 = a1;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v164 = (uint64_t)r14;
        goto L_b833;
    case 100:
        v152 = ((char *)((void *)a1)) + 144;
        v161 = v3;
        v163 = a1;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v164 = (uint64_t)r14;
        goto L_b734;
    case 101:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v171 = *(uint64_u *)v152;
        v154 = *(uint8_t *)local_4e8;
        v172 = *(uint32_u *)(v171 - 8);
        v173 = v171 - 16;
        v159 = *(uint64_u *)v173;
        *(uint32_u *)(v159 + v154 + 8) = v172;
        v161 = v3;
        v162 = v3;
        v160 = v172;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b735;
    case 102:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v174 = *(uint64_u *)v152;
        v154 = *(uint8_t *)local_4e8;
        v173 = v174 - 16;
        v160 = *(uint64_u *)v173;
        v159 = *(uint64_u *)(v174 - 8);
        *(uint64_u *)(v160 + v154 + 8) = v159;
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b735;
    case 103:
        v23 = ((char *)((void *)a1)) + 144;
        v27 = v3;
        v25 = a1;
        v19 = v5;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v28 = (uint64_t)r14;
        goto L_b487;
    case 104:
        v47 = ((char *)((void *)a1)) + 144;
        v175 = __clobbered_r9;
        v40 = v3;
        v39 = a1;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b452;
    case 105:
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v41 = (void *)__clobbered_rdx;
        v39 = a1;
        v42 = v5;
        v43 = (void *)__clobbered_r8;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b433;
    case 106:
        v47 = ((char *)((void *)a1)) + 144;
        v176 = __clobbered_r9;
        v40 = v3;
        v39 = a1;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b427;
    case 107:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v177 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v178 = *(uint8_t *)(v177 - 8);
        *(uint8_t *)(*(uint64_u *)(v177 - 16) + v159 + 24) = v178;
        v161 = v3;
        v162 = v3;
        v160 = (v7 & 0xffffffffffffff00) | v178;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b834;
    case 108:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v179 = *(uint64_u *)v152;
        v180 = *(uint16_u *)(v179 - 8);
        v154 = *(uint8_t *)local_4e8;
        v173 = v179 - 16;
        v159 = *(uint64_u *)v173;
        *(uint16_u *)(v159 + v154 + 24) = v180;
        v161 = v3;
        v162 = v3;
        v160 = v180;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b735;
    case 109:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v181 = *(uint64_u *)v152;
        v154 = *(uint8_t *)local_4e8;
        v182 = *(uint32_u *)(v181 - 8);
        v173 = v181 - 16;
        v159 = *(uint64_u *)v173;
        *(uint32_u *)(v159 + v154 + 24) = v182;
        v161 = v3;
        v162 = v3;
        v160 = v182;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b735;
    case 110:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v183 = *(uint64_u *)v152;
        v154 = *(uint8_t *)local_4e8;
        v173 = v183 - 16;
        v160 = *(uint64_u *)v173;
        v159 = *(uint64_u *)(v183 - 8);
        *(uint64_u *)(v160 + v154 + 24) = v159;
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b735;
    case 111:
        v23 = ((char *)((void *)a1)) + 144;
        v27 = v3;
        v25 = a1;
        v19 = v5;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v28 = (uint64_t)r14;
        goto L_b723;
    case 112:
        v47 = ((char *)((void *)a1)) + 144;
        v175 = __clobbered_r9;
        v40 = v3;
        v39 = a1;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b810;
    case 113:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v184 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v185 = *(uint8_t *)(v184 - 8);
        *(uint8_t *)(*(uint64_u *)(v184 - 16) + v159) = v185;
        v161 = v3;
        v162 = v3;
        v160 = (v7 & 0xffffffffffffff00) | v185;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b834;
    case 114:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v186 = *(uint64_u *)v152;
        v187 = *(uint16_u *)(v186 - 8);
        v154 = *(uint8_t *)local_4e8;
        v173 = v186 - 16;
        v159 = *(uint64_u *)v173;
        *(uint16_u *)(v159 + v154) = v187;
        v161 = v3;
        v162 = v3;
        v160 = v187;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b735;
    case 115:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v188 = *(uint64_u *)v152;
        v154 = *(uint8_t *)local_4e8;
        v189 = *(uint32_u *)(v188 - 8);
        v173 = v188 - 16;
        v159 = *(uint64_u *)v173;
        *(uint32_u *)(v159 + v154) = v189;
        v161 = v3;
        v162 = v3;
        v160 = v189;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b735;
    case 116:
        v152 = ((char *)((void *)a1)) + 144;
        v161 = v3;
        v163 = a1;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v164 = (uint64_t)r14;
        goto L_b728;
    case 117:
        v23 = ((char *)((void *)a1)) + 144;
        v27 = v3;
        v25 = a1;
        v19 = v5;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v28 = (uint64_t)r14;
        goto L_b193;
    case 118:
        v47 = ((char *)((void *)a1)) + 144;
        v175 = __clobbered_r9;
        v40 = v3;
        v39 = a1;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b396;
    case 119:
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v41 = (void *)__clobbered_rdx;
        v39 = a1;
        v42 = v5;
        v43 = (void *)__clobbered_r8;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b627;
    case 120:
        v132 = ((char *)((void *)a1)) + 144;
        v137 = v3;
        v138 = a1;
        v139 = (uint64_t)r14;
        goto L_b870;
    case 121:
        v39 = a1;
        v190 = v7;
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v42 = v5;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b418;
    case 122:
        v39 = a1;
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v42 = v5;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b741;
    case 123:
        v39 = a1;
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v42 = v5;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b331;
    case 124:
        v39 = a1;
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v42 = v5;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b632;
    case 125:
        v191 = a1;
        v192 = ((char *)((void *)a1)) + 144;
        v193 = v3;
        v194 = (void *)r14;
        goto L_b283;
    case 126:
        v195 = __clobbered_r9;
        v196 = ((char *)((void *)a1)) + 144;
        v197 = v3;
        v198 = a1;
        v199 = __clobbered_r10;
        v200 = __clobbered_r11;
        v201 = (uint64_t)r14;
        goto L_b612;
    case 127: case 400:
        v202 = ((char *)((void *)a1)) + 144;
        v203 = v3;
        v204 = a1;
        goto L_b306;
    case 128:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1019;
    case 129:
        v152 = ((char *)((void *)a1)) + 144;
        v159 = __clobbered_rdx;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        *(uint64_u *)v152 = *(uint64_u *)v152 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
        v161 = v3;
        v162 = v3;
        v160 = v7;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b835;
    case 130:
        v162 = v3;
        v152 = ((char *)((void *)a1)) + 144;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b575;
    case 131:
        v163 = a1;
        v161 = v3;
        v152 = ((char *)((void *)a1)) + 144;
        v164 = (uint64_t)r14;
        goto L_b552;
    case 132:
        v138 = a1;
        v137 = v3;
        v133 = v5;
        v132 = ((char *)((void *)a1)) + 144;
        goto L_b538;
    case 133:
        v205 = v3;
        v206 = a1;
        v207 = ((char *)((void *)a1)) + 144;
        goto L_b539;
    case 134:
        v208 = v3;
        v209 = a1;
        v210 = ((char *)((void *)a1)) + 144;
        goto L_b555;
    case 135: case 136: case 137: case 399:
        v211 = v3;
        v17 = ((char *)((void *)a1)) + 144;
        goto L_b580;
    case 138:
        v11 = a1;
        v17 = ((char *)((void *)a1)) + 144;
        v212 = v3;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b778;
    case 139:
        v213 = v3;
        v214 = ((char *)((void *)a1)) + 144;
        v11 = a1;
        goto L_b847;
    case 140:
        v215 = a1;
        v216 = v3;
        v217 = ((char *)((void *)a1)) + 144;
        v218 = __clobbered_r10;
        v219 = __clobbered_r11;
        goto L_b963;
    case 141: case 142:
        v220 = v3;
        v17 = ((char *)((void *)a1)) + 144;
        v221 = __clobbered_r8;
        v11 = a1;
        v222 = v5;
        v223 = __clobbered_r10;
        v224 = (struct s_143de2550_80 *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b225;
    case 143:
        v152 = ((char *)((void *)a1)) + 144;
        v159 = __clobbered_rdx;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v160 = (uint32_t)*(uint8_t *)local_4e8 << 3;
        v225 = *(uint64_u *)v152 - v160;
        *(uint64_u *)v225 = *(uint64_u *)v225 + 8;
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b835;
    case 144:
        v226 = (struct s_143de2550_33 *)__clobbered_rdx;
        v227 = __clobbered_r8;
        v228 = __clobbered_r9;
        v229 = v5;
        v230 = __clobbered_r10;
        v231 = __clobbered_r11;
        v232 = ((char *)((void *)a1)) + 144;
        v233 = (struct s_143de2550_33 *)a1->f0x48_64;
        v234 = v233->f0x10_64;
        v235 = a1;
        v236 = (uint64_t)r14;
        goto L_b767;
    case 145:
        v235 = a1;
        v226 = (struct s_143de2550_33 *)__clobbered_rdx;
        v227 = __clobbered_r8;
        v228 = __clobbered_r9;
        v229 = v5;
        v230 = __clobbered_r10;
        v231 = __clobbered_r11;
        v232 = ((char *)((void *)a1)) + 144;
        v236 = (uint64_t)r14;
        goto L_b766;
    case 146:
        v237 = a1;
        v238 = ((char *)((void *)a1)) + 144;
        v239 = v5;
        v231 = __clobbered_r11;
        v240 = (uint64_t)r14;
        goto L_b908;
    case 147:
        v152 = ((char *)((void *)a1)) + 144;
        v161 = v3;
        v163 = a1;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v164 = (uint64_t)r14;
        goto L_b282;
    case 148:
        v17 = ((char *)((void *)a1)) + 144;
        v241 = __clobbered_r9;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v242 = __clobbered_r10;
        v243 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b448;
    case 149:
        v23 = ((char *)((void *)a1)) + 144;
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b668;
    case 150:
        v244 = ((char *)((void *)a1)) + 144;
        v245 = v3;
        v246 = a1;
        v247 = (uint64_t)r14;
        goto L_b873;
    case 151:
        v248 = ((char *)((void *)a1)) + 144;
        v249 = v3;
        v250 = a1;
        goto L_b292;
    case 152:
        v251 = ((char *)((void *)a1)) + 144;
        v252 = v3;
        v253 = a1;
        v254 = v5;
        v255 = (uint64_t)r14;
        goto L_b508;
    case 153:
        v99 = ((char *)((void *)a1)) + 144;
        v107 = v3;
        v108 = a1;
        v101 = v5;
        v109 = (uint64_t)r14;
        goto L_b789;
    case 154:
        v256 = ((char *)((void *)a1)) + 144;
        v257 = v3;
        v258 = a1;
        v259 = v5;
        v260 = __clobbered_r8;
        v261 = __clobbered_r9;
        v262 = __clobbered_r10;
        v263 = __clobbered_r11;
        v264 = (uint64_t)r14;
        goto L_b220;
    case 155:
        v265 = ((char *)((void *)a1)) + 144;
        v266 = v3;
        v267 = a1;
        v268 = v5;
        v269 = __clobbered_r9;
        v270 = __clobbered_r10;
        v271 = __clobbered_r11;
        v272 = (uint64_t)r14;
        goto L_b481;
    case 156:
        v273 = v3;
        v274 = __clobbered_rdx;
        v275 = a1;
        v276 = v5;
        v277 = __clobbered_r8;
        v278 = __clobbered_r9;
        v279 = __clobbered_r10;
        v280 = __clobbered_r11;
        v281 = ((char *)((void *)a1)) + 144;
        v282 = (uint64_t)r14;
        goto L_b801;
    case 157:
        v283 = __clobbered_rdx;
        v284 = v5;
        v285 = __clobbered_r8;
        v286 = __clobbered_r9;
        v287 = __clobbered_r10;
        v288 = __clobbered_r11;
        v289 = ((char *)((void *)a1)) + 144;
        v273 = v3;
        v290 = *(int8_t *)local_4e8;
        v10 = v283;
        v11 = a1;
        v12 = (void *)v284;
        v13 = v285;
        v14 = v286;
        v15 = v287;
        v16 = v288;
        v17 = v289;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b802;
    case 158:
        v291 = ((char *)((void *)a1)) + 144;
        v292 = v3;
        v293 = (struct s_143de2550_116 *)__clobbered_rdx;
        v294 = a1;
        v295 = v5;
        v296 = __clobbered_r8;
        v297 = __clobbered_r9;
        v298 = __clobbered_r10;
        v299 = __clobbered_r11;
        v300 = (uint64_t)r14;
        goto L_b548;
    case 159:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v303 = __clobbered_rdx;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b902;
    case 160:
        v311 = ((char *)((void *)a1)) + 144;
        v312 = __clobbered_rdx;
        v313 = v5;
        v314 = __clobbered_r8;
        v315 = __clobbered_r9;
        v316 = __clobbered_r10;
        v317 = __clobbered_r11;
        v318 = *(uint64_u *)v311 - 8;
        *(uint64_u *)v311 = v318;
        v319 = *(uint32_u *)v318 == 0;
        v320 = 1;
        v321 = *(int8_t *)local_4e8;
        v322 = v3;
        v323 = a1;
        v324 = (uint64_t)r14;
        goto L_b787;
    case 161:
        v311 = ((char *)((void *)a1)) + 144;
        v322 = v3;
        v312 = __clobbered_rdx;
        v323 = a1;
        v313 = v5;
        v314 = __clobbered_r8;
        v315 = __clobbered_r9;
        v316 = __clobbered_r10;
        v317 = __clobbered_r11;
        v324 = (uint64_t)r14;
        goto L_b785;
    case 162:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v303 = __clobbered_rdx;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b324;
    case 163:
        v325 = ((char *)((void *)a1)) + 144;
        v322 = v3;
        v326 = __clobbered_rdx;
        v327 = a1;
        v328 = v5;
        v329 = __clobbered_r8;
        v330 = __clobbered_r9;
        v331 = __clobbered_r10;
        v332 = __clobbered_r11;
        v333 = (uint64_t)r14;
        goto L_b699;
    case 164:
        v334 = ((char *)((void *)a1)) + 144;
        v335 = __clobbered_rdx;
        v336 = v5;
        v337 = __clobbered_r8;
        v338 = __clobbered_r9;
        v339 = __clobbered_r10;
        v340 = __clobbered_r11;
        v341 = *(uint64_u *)v334 - 8;
        *(uint64_u *)v334 = v341;
        v342 = *(uint64_u *)v341 == 0;
        v322 = v3;
        v343 = a1;
        v344 = (uint64_t)r14;
        goto L_b503;
    case 165:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b662;
    case 166:
        v311 = ((char *)((void *)a1)) + 144;
        v312 = __clobbered_rdx;
        v313 = v5;
        v314 = __clobbered_r8;
        v315 = __clobbered_r9;
        v316 = __clobbered_r10;
        v317 = __clobbered_r11;
        v345 = *(uint64_u *)v311;
        v346 = v345 - 16;
        *(uint64_u *)v311 = v346;
        v319 = *(uint64_u *)v346 == *(uint64_u *)(v345 - 8);
        v322 = v3;
        v323 = a1;
        v324 = (uint64_t)r14;
        goto L_b786;
    case 167:
        v347 = ((char *)((void *)a1)) + 144;
        v348 = __clobbered_rdx;
        v349 = v5;
        v350 = __clobbered_r8;
        v351 = __clobbered_r9;
        v352 = __clobbered_r10;
        v353 = __clobbered_r11;
        v354 = *(uint64_u *)v347;
        v355 = v354 - 16;
        *(uint64_u *)v347 = v355;
        v356 = *(float_u *)v355;
        v357 = *(float_u *)(v354 - 8);
        v273 = v3;
        v290 = f32_unordered(v356, v357) ? 4 : (f32_lessgreater(v356, v357) ? 4 : (int64_t)*(int32_u *)local_4e8);
        v10 = v348;
        v11 = a1;
        v12 = (void *)v349;
        v13 = v350;
        v14 = v351;
        v15 = v352;
        v16 = v353;
        v17 = v347;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b802;
    case 168: case 172:
        v358 = ((char *)((void *)a1)) + 144;
        v322 = v3;
        v359 = __clobbered_rdx;
        v360 = a1;
        v361 = v5;
        v362 = __clobbered_r8;
        v363 = __clobbered_r9;
        v364 = __clobbered_r10;
        v365 = __clobbered_r11;
        v366 = (uint64_t)r14;
        goto L_b959;
    case 169:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b339;
    case 170:
        v334 = ((char *)((void *)a1)) + 144;
        v335 = __clobbered_rdx;
        v336 = v5;
        v337 = __clobbered_r8;
        v338 = __clobbered_r9;
        v339 = __clobbered_r10;
        v340 = __clobbered_r11;
        v367 = *(uint64_u *)v334;
        v368 = v367 - 16;
        *(uint64_u *)v334 = v368;
        v342 = *(uint64_u *)v368 == *(uint64_u *)(v367 - 8);
        v369 = 4;
        v370 = *(int32_u *)local_4e8;
        v322 = v3;
        v343 = a1;
        v344 = (uint64_t)r14;
        goto L_b504;
    case 171:
        v358 = ((char *)((void *)a1)) + 144;
        v322 = v3;
        v359 = __clobbered_rdx;
        v360 = a1;
        v361 = v5;
        v362 = __clobbered_r8;
        v363 = __clobbered_r9;
        v364 = __clobbered_r10;
        v365 = __clobbered_r11;
        v366 = (uint64_t)r14;
        goto L_b740;
    case 173:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b290;
    case 174:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b496;
    case 175:
        v371 = ((char *)((void *)a1)) + 144;
        v322 = v3;
        v372 = __clobbered_rdx;
        v373 = a1;
        v374 = v5;
        v375 = __clobbered_r8;
        v376 = __clobbered_r9;
        v377 = __clobbered_r10;
        v378 = __clobbered_r11;
        v379 = (uint64_t)r14;
        goto L_b768;
    case 176:
        v380 = ((char *)((void *)a1)) + 144;
        v381 = __clobbered_rdx;
        v382 = v5;
        v383 = __clobbered_r8;
        v384 = __clobbered_r9;
        v385 = __clobbered_r10;
        v386 = __clobbered_r11;
        v387 = *(uint64_u *)v380;
        v388 = v387 - 16;
        *(uint64_u *)v380 = v388;
        v322 = v3;
        v389 = a1;
        v390 = (uint64_t)r14;
        v391 = *(uint64_u *)v388 <= *(uint64_u *)(v387 - 8);
        goto L_b886;
    case 177:
        v380 = ((char *)((void *)a1)) + 144;
        v381 = __clobbered_rdx;
        v382 = v5;
        v383 = __clobbered_r8;
        v384 = __clobbered_r9;
        v385 = __clobbered_r10;
        v386 = __clobbered_r11;
        v392 = *(uint64_u *)v380;
        v393 = v392 - 16;
        *(uint64_u *)v380 = v393;
        v322 = v3;
        v389 = a1;
        v390 = (uint64_t)r14;
        v391 = !(*(float_u *)v393 > *(float_u *)(v392 - 8));
        goto L_b886;
    case 178:
        v380 = ((char *)((void *)a1)) + 144;
        v381 = __clobbered_rdx;
        v382 = v5;
        v383 = __clobbered_r8;
        v384 = __clobbered_r9;
        v385 = __clobbered_r10;
        v386 = __clobbered_r11;
        v394 = *(uint64_u *)v380;
        v395 = v394 - 16;
        *(uint64_u *)v380 = v395;
        v322 = v3;
        v389 = a1;
        v390 = (uint64_t)r14;
        v391 = !(*(double_u *)v395 > *(double_u *)(v394 - 8));
        goto L_b886;
    case 179:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b1006;
    case 180:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b360;
    case 181:
        v396 = ((char *)((void *)a1)) + 144;
        v322 = v3;
        v397 = __clobbered_rdx;
        v398 = a1;
        v399 = v5;
        v400 = __clobbered_r8;
        v401 = __clobbered_r9;
        v402 = __clobbered_r10;
        v403 = __clobbered_r11;
        v404 = (uint64_t)r14;
        goto L_b697;
    case 182:
        v405 = ((char *)((void *)a1)) + 144;
        v406 = __clobbered_rdx;
        v407 = v5;
        v408 = __clobbered_r8;
        v409 = __clobbered_r9;
        v410 = __clobbered_r10;
        v411 = __clobbered_r11;
        v412 = *(uint64_u *)v405;
        v413 = v412 - 16;
        *(uint64_u *)v405 = v413;
        v414 = *(uint64_u *)v413 < *(uint64_u *)(v412 - 8);
        v322 = v3;
        v415 = a1;
        v416 = (uint64_t)r14;
        goto L_b820;
    case 183:
        v405 = ((char *)((void *)a1)) + 144;
        v406 = __clobbered_rdx;
        v407 = v5;
        v408 = __clobbered_r8;
        v409 = __clobbered_r9;
        v410 = __clobbered_r10;
        v411 = __clobbered_r11;
        v417 = *(uint64_u *)v405;
        v418 = v417 - 16;
        *(uint64_u *)v405 = v418;
        v414 = !(*(float_u *)v418 >= *(float_u *)(v417 - 8));
        v322 = v3;
        v415 = a1;
        v416 = (uint64_t)r14;
        goto L_b820;
    case 184:
        v405 = ((char *)((void *)a1)) + 144;
        v322 = v3;
        v406 = __clobbered_rdx;
        v415 = a1;
        v407 = v5;
        v408 = __clobbered_r8;
        v409 = __clobbered_r9;
        v410 = __clobbered_r10;
        v411 = __clobbered_r11;
        v416 = (uint64_t)r14;
        goto L_b803;
    case 185:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b269;
    case 186:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b606;
    case 187:
        v419 = ((char *)((void *)a1)) + 144;
        v420 = __clobbered_rdx;
        v421 = v5;
        v422 = __clobbered_r8;
        v423 = __clobbered_r9;
        v424 = __clobbered_r10;
        v425 = __clobbered_r11;
        v426 = *(uint64_u *)v419;
        v427 = v426 - 16;
        *(uint64_u *)v419 = v427;
        v322 = v3;
        v7 = *(int64_u *)v427 < *(int64_u *)(v426 - 8) ? (int64_t)*(int32_u *)local_4e8 : 4;
        v10 = v420;
        v11 = a1;
        v12 = (void *)v421;
        v13 = v422;
        v14 = v423;
        v15 = v424;
        v16 = v425;
        v17 = v419;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b961;
    case 188:
        v428 = ((char *)((void *)a1)) + 144;
        v429 = __clobbered_rdx;
        v430 = v5;
        v431 = __clobbered_r8;
        v432 = __clobbered_r9;
        v433 = __clobbered_r10;
        v434 = __clobbered_r11;
        v435 = *(uint64_u *)v428;
        v436 = v435 - 16;
        *(uint64_u *)v428 = v436;
        v322 = v3;
        v7 = *(uint64_u *)v436 < *(uint64_u *)(v435 - 8) ? (int64_t)*(int32_u *)local_4e8 : 4;
        v10 = v429;
        v11 = a1;
        v12 = (void *)v430;
        v13 = v431;
        v14 = v432;
        v15 = v433;
        v16 = v434;
        v17 = v428;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b961;
    case 189:
        v380 = ((char *)((void *)a1)) + 144;
        v322 = v3;
        v381 = __clobbered_rdx;
        v389 = a1;
        v382 = v5;
        v383 = __clobbered_r8;
        v384 = __clobbered_r9;
        v385 = __clobbered_r10;
        v386 = __clobbered_r11;
        v390 = (uint64_t)r14;
        goto L_b885;
    case 190:
        v380 = ((char *)((void *)a1)) + 144;
        v381 = __clobbered_rdx;
        v382 = v5;
        v383 = __clobbered_r8;
        v384 = __clobbered_r9;
        v385 = __clobbered_r10;
        v386 = __clobbered_r11;
        v437 = *(uint64_u *)v380;
        v438 = v437 - 16;
        *(uint64_u *)v380 = v438;
        v322 = v3;
        v389 = a1;
        v390 = (uint64_t)r14;
        v391 = !(*(double_u *)(v437 - 8) > *(double_u *)v438);
        goto L_b886;
    case 191:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b821;
    case 192:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b354;
    case 193:
        v439 = ((char *)((void *)a1)) + 144;
        v322 = v3;
        v440 = __clobbered_rdx;
        v441 = a1;
        v442 = v5;
        v443 = __clobbered_r8;
        v444 = __clobbered_r9;
        v445 = __clobbered_r10;
        v446 = __clobbered_r11;
        v447 = (uint64_t)r14;
        goto L_b804;
    case 194:
        v448 = ((char *)((void *)a1)) + 144;
        v449 = __clobbered_rdx;
        v450 = v5;
        v451 = __clobbered_r8;
        v452 = __clobbered_r9;
        v453 = __clobbered_r10;
        v454 = __clobbered_r11;
        v455 = *(uint64_u *)v448;
        v456 = v455 - 16;
        *(uint64_u *)v448 = v456;
        v322 = v3;
        v7 = *(uint64_u *)v456 <= *(uint64_u *)(v455 - 8) ? (int64_t)*(int32_u *)local_4e8 : 4;
        v10 = v449;
        v11 = a1;
        v12 = (void *)v450;
        v13 = v451;
        v14 = v452;
        v15 = v453;
        v16 = v454;
        v17 = v448;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b961;
    case 195:
        v405 = ((char *)((void *)a1)) + 144;
        v322 = v3;
        v406 = __clobbered_rdx;
        v415 = a1;
        v407 = v5;
        v408 = __clobbered_r8;
        v409 = __clobbered_r9;
        v410 = __clobbered_r10;
        v411 = __clobbered_r11;
        v416 = (uint64_t)r14;
        goto L_b819;
    case 196:
        v405 = ((char *)((void *)a1)) + 144;
        v406 = __clobbered_rdx;
        v407 = v5;
        v408 = __clobbered_r8;
        v409 = __clobbered_r9;
        v410 = __clobbered_r10;
        v411 = __clobbered_r11;
        v457 = *(uint64_u *)v405;
        v458 = v457 - 16;
        *(uint64_u *)v405 = v458;
        v414 = !(*(double_u *)(v457 - 8) >= *(double_u *)v458);
        v322 = v3;
        v415 = a1;
        v416 = (uint64_t)r14;
        goto L_b820;
    case 197:
        v459 = ((char *)((void *)a1)) + 144;
        v460 = v3;
        v461 = a1;
        v462 = v5;
        v463 = __clobbered_r8;
        v464 = __clobbered_r9;
        v465 = __clobbered_r10;
        v466 = __clobbered_r11;
        v467 = (uint64_t)r14;
        goto L_b868;
    case 198:
        v459 = ((char *)((void *)a1)) + 144;
        v462 = v5;
        v463 = __clobbered_r8;
        v464 = __clobbered_r9;
        v465 = __clobbered_r10;
        v466 = __clobbered_r11;
        v468 = *(uint64_u *)v459;
        v469 = *(uint64_u *)(v468 - 8) == 0;
        v470 = 0;
        v460 = v3;
        v461 = a1;
        v467 = (uint64_t)r14;
        goto L_b869;
    case 199:
        v471 = ((char *)((void *)a1)) + 144;
        v472 = v3;
        v473 = a1;
        v474 = v5;
        v475 = __clobbered_r8;
        v476 = __clobbered_r9;
        v477 = __clobbered_r10;
        v478 = __clobbered_r11;
        v479 = (uint64_t)r14;
        goto L_b1022;
    case 200:
        v471 = ((char *)((void *)a1)) + 144;
        v474 = v5;
        v475 = __clobbered_r8;
        v476 = __clobbered_r9;
        v477 = __clobbered_r10;
        v478 = __clobbered_r11;
        v480 = *(uint64_u *)v471;
        v481 = *(uint64_u *)(v480 - 8) == 0;
        v482 = 0;
        v472 = v3;
        v473 = a1;
        v479 = (uint64_t)r14;
        goto L_b1023;
    case 201:
        v483 = ((char *)((void *)a1)) + 144;
        v484 = v5;
        v485 = __clobbered_r9;
        v486 = __clobbered_r10;
        v487 = __clobbered_r11;
        v488 = *(uint64_u *)v483;
        v489 = v488 - 8;
        *(uint64_u *)v483 = v489;
        v490 = *(uint32_u *)(v488 - 16);
        v491 = v490 == *(uint32_u *)v489;
        v492 = 0;
        v493 = v3;
        v494 = v490;
        v495 = a1;
        v496 = (uint64_t)r14;
        goto L_b784;
    case 202:
        v483 = ((char *)((void *)a1)) + 144;
        v493 = v3;
        v495 = a1;
        v484 = v5;
        v485 = __clobbered_r9;
        v486 = __clobbered_r10;
        v487 = __clobbered_r11;
        v496 = (uint64_t)r14;
        goto L_b783;
    case 203:
        v497 = ((char *)((void *)a1)) + 144;
        v498 = v5;
        v499 = __clobbered_r8;
        v500 = __clobbered_r9;
        v501 = __clobbered_r10;
        v502 = __clobbered_r11;
        v503 = *(uint64_u *)v497;
        v504 = v503 - 8;
        *(uint64_u *)v497 = v504;
        v505 = -(int32_t)(*(float_u *)v504 == *(float_u *)(v503 - 16));
        v506 = v3;
        v507 = a1;
        v508 = (uint64_t)r14;
        goto L_b807;
    case 204:
        v497 = ((char *)((void *)a1)) + 144;
        v506 = v3;
        v507 = a1;
        v498 = v5;
        v499 = __clobbered_r8;
        v500 = __clobbered_r9;
        v501 = __clobbered_r10;
        v502 = __clobbered_r11;
        v508 = (uint64_t)r14;
        goto L_b1026;
    case 205:
        v509 = ((char *)((void *)a1)) + 144;
        v510 = v5;
        v511 = __clobbered_r9;
        v512 = __clobbered_r10;
        v513 = __clobbered_r11;
        v514 = *(uint64_u *)v509;
        v515 = v514 - 8;
        *(uint64_u *)v509 = v515;
        v516 = *(uint32_u *)(v514 - 16);
        v517 = 0;
        v518 = v3;
        v519 = (uint32_t)v516;
        v520 = a1;
        v521 = (uint64_t)r14;
        v522 = v516 <= *(int32_u *)v515;
        goto L_b958;
    case 206:
        v523 = ((char *)((void *)a1)) + 144;
        v524 = v5;
        v525 = __clobbered_r9;
        v526 = __clobbered_r10;
        v527 = __clobbered_r11;
        v528 = *(uint64_u *)v523;
        v529 = v528 - 8;
        *(uint64_u *)v523 = v529;
        v530 = *(uint32_u *)(v528 - 16);
        v531 = 0;
        v532 = v3;
        v533 = v530;
        v534 = a1;
        v535 = (uint64_t)r14;
        v536 = v530 <= *(uint32_u *)v529;
        goto L_b640;
    case 207:
        v509 = ((char *)((void *)a1)) + 144;
        v518 = v3;
        v520 = a1;
        v510 = v5;
        v511 = __clobbered_r9;
        v512 = __clobbered_r10;
        v513 = __clobbered_r11;
        v521 = (uint64_t)r14;
        goto L_b957;
    case 208:
        v537 = ((char *)((void *)a1)) + 144;
        v538 = v5;
        v539 = __clobbered_r9;
        v540 = __clobbered_r10;
        v541 = __clobbered_r11;
        v542 = *(uint64_u *)v537;
        v543 = v542 - 8;
        *(uint64_u *)v537 = v543;
        v544 = *(uint64_u *)(v542 - 16);
        v545 = 0;
        v546 = v544 <= *(uint64_u *)v543;
        v13 = (v545 & 0xffffffffffffff00) | (uint8_t)!v546;
        v7 = v542;
        r15 = v3;
        v10 = v544;
        v11 = a1;
        v12 = (void *)v538;
        v14 = v539;
        v15 = v540;
        v16 = v541;
        v17 = v537;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1016;
    case 209:
        v547 = ((char *)((void *)a1)) + 144;
        v548 = v5;
        v549 = __clobbered_r8;
        v550 = __clobbered_r9;
        v551 = __clobbered_r10;
        v552 = __clobbered_r11;
        v553 = *(uint64_u *)v547;
        v554 = v553 - 8;
        *(uint64_u *)v547 = v554;
        v555 = 0;
        v556 = v3;
        v557 = a1;
        v558 = (uint64_t)r14;
        v559 = !(*(float_u *)(v553 - 16) > *(float_u *)v554);
        goto L_b1021;
    case 210:
        v547 = ((char *)((void *)a1)) + 144;
        v556 = v3;
        v557 = a1;
        v548 = v5;
        v549 = __clobbered_r8;
        v550 = __clobbered_r9;
        v551 = __clobbered_r10;
        v552 = __clobbered_r11;
        v558 = (uint64_t)r14;
        goto L_b1020;
    case 211:
        v560 = ((char *)((void *)a1)) + 144;
        v561 = v3;
        v562 = a1;
        v563 = v5;
        v564 = __clobbered_r9;
        v565 = __clobbered_r10;
        v566 = __clobbered_r11;
        v567 = (uint64_t)r14;
        goto L_b737;
    case 212:
        v568 = ((char *)((void *)a1)) + 144;
        v569 = v5;
        v570 = __clobbered_r9;
        v571 = __clobbered_r10;
        v572 = __clobbered_r11;
        v573 = *(uint64_u *)v568;
        v574 = v573 - 8;
        *(uint64_u *)v568 = v574;
        v575 = *(uint32_u *)(v573 - 16);
        v576 = v575 < *(uint32_u *)v574;
        v577 = 0;
        v578 = v3;
        v579 = v575;
        v580 = a1;
        v581 = (uint64_t)r14;
        goto L_b895;
    case 213:
        v560 = ((char *)((void *)a1)) + 144;
        v563 = v5;
        v564 = __clobbered_r9;
        v565 = __clobbered_r10;
        v566 = __clobbered_r11;
        v582 = *(uint64_u *)v560;
        v583 = v582 - 8;
        *(uint64_u *)v560 = v583;
        v584 = *(uint64_u *)(v582 - 16);
        v585 = 0;
        v561 = v3;
        v562 = a1;
        v567 = (uint64_t)r14;
        v586 = v584 < *(int64_u *)v583;
        goto L_b738;
    case 214:
        v568 = ((char *)((void *)a1)) + 144;
        v578 = v3;
        v580 = a1;
        v569 = v5;
        v570 = __clobbered_r9;
        v571 = __clobbered_r10;
        v572 = __clobbered_r11;
        v581 = (uint64_t)r14;
        goto L_b894;
    case 215:
        v547 = ((char *)((void *)a1)) + 144;
        v548 = v5;
        v549 = __clobbered_r8;
        v550 = __clobbered_r9;
        v551 = __clobbered_r10;
        v552 = __clobbered_r11;
        v553 = *(uint64_u *)v547;
        v587 = v553 - 8;
        *(uint64_u *)v547 = v587;
        v555 = 0;
        v556 = v3;
        v557 = a1;
        v558 = (uint64_t)r14;
        v559 = !(*(float_u *)v587 > *(float_u *)(v553 - 16));
        goto L_b1021;
    case 216:
        v547 = ((char *)((void *)a1)) + 144;
        v548 = v5;
        v549 = __clobbered_r8;
        v550 = __clobbered_r9;
        v551 = __clobbered_r10;
        v552 = __clobbered_r11;
        v553 = *(uint64_u *)v547;
        v588 = v553 - 8;
        *(uint64_u *)v547 = v588;
        v555 = 0;
        v556 = v3;
        v557 = a1;
        v558 = (uint64_t)r14;
        v559 = !(*(double_u *)v588 > *(double_u *)(v553 - 16));
        goto L_b1021;
    case 217:
        v589 = ((char *)((void *)a1)) + 144;
        v590 = v5;
        v591 = __clobbered_r9;
        v592 = __clobbered_r10;
        v593 = __clobbered_r11;
        v594 = *(uint64_u *)v589;
        v595 = v594 - 8;
        *(uint64_u *)v589 = v595;
        v596 = *(uint32_u *)(v594 - 16);
        v597 = v596 == *(uint32_u *)v595;
        v598 = 0;
        v599 = v3;
        v600 = v596;
        v601 = a1;
        v602 = (uint64_t)r14;
        goto L_b1015;
    case 218:
        v589 = ((char *)((void *)a1)) + 144;
        v599 = v3;
        v601 = a1;
        v590 = v5;
        v591 = __clobbered_r9;
        v592 = __clobbered_r10;
        v593 = __clobbered_r11;
        v602 = (uint64_t)r14;
        goto L_b1014;
    case 219:
        v497 = ((char *)((void *)a1)) + 144;
        v506 = v3;
        v507 = a1;
        v498 = v5;
        v499 = __clobbered_r8;
        v500 = __clobbered_r9;
        v501 = __clobbered_r10;
        v502 = __clobbered_r11;
        v508 = (uint64_t)r14;
        goto L_b806;
    case 220:
        v497 = ((char *)((void *)a1)) + 144;
        v498 = v5;
        v499 = __clobbered_r8;
        v500 = __clobbered_r9;
        v501 = __clobbered_r10;
        v502 = __clobbered_r11;
        v503 = *(uint64_u *)v497;
        v603 = v503 - 8;
        *(uint64_u *)v497 = v603;
        v604 = (int64_t)-(int32_t)(*(double_u *)v603 != *(double_u *)(v503 - 16));
        v506 = v3;
        v507 = a1;
        v508 = (uint64_t)r14;
        goto L_b1027;
    case 221:
        v605 = ((char *)((void *)a1)) + 144;
        v606 = v5;
        v607 = __clobbered_r9;
        v608 = __clobbered_r10;
        v609 = __clobbered_r11;
        v610 = *(uint64_u *)v605;
        v611 = v610 - 8;
        *(uint64_u *)v605 = v611;
        v612 = *(uint32_u *)(v610 - 16);
        v613 = 0;
        v614 = (uint32_t)v612;
        v615 = v612 < *(int32_u *)v611;
        v13 = (v613 & 0xffffffffffffff00) | (uint8_t)!v615;
        v7 = v610;
        r15 = v3;
        v10 = v614;
        v11 = a1;
        v12 = (void *)v606;
        v14 = v607;
        v15 = v608;
        v16 = v609;
        v17 = v605;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1016;
    case 222:
        v616 = ((char *)((void *)a1)) + 144;
        v617 = v5;
        v618 = __clobbered_r9;
        v619 = __clobbered_r10;
        v620 = __clobbered_r11;
        v621 = *(uint64_u *)v616;
        v622 = v621 - 8;
        *(uint64_u *)v616 = v622;
        v623 = *(uint32_u *)(v621 - 16);
        v624 = v623 < *(uint32_u *)v622;
        v625 = 0;
        v626 = v3;
        v627 = v623;
        v628 = a1;
        v629 = (uint64_t)r14;
        goto L_b1009;
    case 223:
        v630 = ((char *)((void *)a1)) + 144;
        v631 = v5;
        v632 = __clobbered_r9;
        v633 = __clobbered_r10;
        v634 = __clobbered_r11;
        v635 = *(uint64_u *)v630;
        v636 = v635 - 8;
        *(uint64_u *)v630 = v636;
        v637 = *(uint64_u *)(v635 - 16);
        v638 = 0;
        v639 = v3;
        v640 = a1;
        v641 = (uint64_t)r14;
        v642 = v637 < *(int64_u *)v636;
        goto L_b457;
    case 224:
        v616 = ((char *)((void *)a1)) + 144;
        v626 = v3;
        v628 = a1;
        v617 = v5;
        v618 = __clobbered_r9;
        v619 = __clobbered_r10;
        v620 = __clobbered_r11;
        v629 = (uint64_t)r14;
        goto L_b1008;
    case 225:
        v643 = ((char *)((void *)a1)) + 144;
        v644 = v3;
        v645 = a1;
        v646 = v5;
        v647 = __clobbered_r8;
        v648 = __clobbered_r9;
        v649 = __clobbered_r10;
        v650 = __clobbered_r11;
        v651 = (uint64_t)r14;
        goto L_b860;
    case 226:
        v643 = ((char *)((void *)a1)) + 144;
        v644 = v3;
        v645 = a1;
        v646 = v5;
        v647 = __clobbered_r8;
        v648 = __clobbered_r9;
        v649 = __clobbered_r10;
        v650 = __clobbered_r11;
        v651 = (uint64_t)r14;
        goto L_b764;
    case 227:
        v652 = ((char *)((void *)a1)) + 144;
        v653 = v5;
        v654 = __clobbered_r9;
        v655 = __clobbered_r10;
        v656 = __clobbered_r11;
        v657 = *(uint64_u *)v652;
        v658 = v657 - 8;
        *(uint64_u *)v652 = v658;
        v659 = *(uint32_u *)(v657 - 16);
        v660 = 0;
        v661 = (uint32_t)v659;
        v662 = v659 <= *(int32_u *)v658;
        v13 = (v660 & 0xffffffffffffff00) | (uint8_t)v662;
        v7 = v657;
        r15 = v3;
        v10 = v661;
        v11 = a1;
        v12 = (void *)v653;
        v14 = v654;
        v15 = v655;
        v16 = v656;
        v17 = v652;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1016;
    case 228:
        v663 = ((char *)((void *)a1)) + 144;
        v664 = v5;
        v665 = __clobbered_r9;
        v666 = __clobbered_r10;
        v667 = __clobbered_r11;
        v668 = *(uint64_u *)v663;
        v669 = v668 - 8;
        *(uint64_u *)v663 = v669;
        v670 = *(uint32_u *)(v668 - 16);
        v671 = 0;
        v672 = v670;
        v673 = v670 <= *(uint32_u *)v669;
        v13 = (v671 & 0xffffffffffffff00) | (uint8_t)v673;
        v7 = v668;
        r15 = v3;
        v10 = v672;
        v11 = a1;
        v12 = (void *)v664;
        v14 = v665;
        v15 = v666;
        v16 = v667;
        v17 = v663;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1016;
    case 229:
        v674 = ((char *)((void *)a1)) + 144;
        v675 = v5;
        v676 = __clobbered_r9;
        v677 = __clobbered_r10;
        v678 = __clobbered_r11;
        v679 = *(uint64_u *)v674;
        v680 = v679 - 8;
        *(uint64_u *)v674 = v680;
        v681 = *(uint64_u *)(v679 - 16);
        v682 = 0;
        v683 = v3;
        v684 = a1;
        v685 = (uint64_t)r14;
        v686 = v681 <= *(int64_u *)v680;
        goto L_b665;
    case 230:
        v687 = ((char *)((void *)a1)) + 144;
        v688 = v5;
        v689 = __clobbered_r9;
        v690 = __clobbered_r10;
        v691 = __clobbered_r11;
        v692 = *(uint64_u *)v687;
        v693 = v692 - 8;
        *(uint64_u *)v687 = v693;
        v694 = *(uint64_u *)(v692 - 16);
        v695 = 0;
        v696 = v3;
        v697 = a1;
        v698 = (uint64_t)r14;
        v699 = v694 <= *(uint64_u *)v693;
        goto L_b546;
    case 231:
        v643 = ((char *)((void *)a1)) + 144;
        v646 = v5;
        v647 = __clobbered_r8;
        v648 = __clobbered_r9;
        v649 = __clobbered_r10;
        v650 = __clobbered_r11;
        v700 = *(uint64_u *)v643;
        v701 = v700 - 8;
        *(uint64_u *)v643 = v701;
        v702 = !(*(float_u *)v701 >= *(float_u *)(v700 - 16));
        v703 = 0;
        v644 = v3;
        v645 = a1;
        v651 = (uint64_t)r14;
        goto L_b861;
    case 232:
        v643 = ((char *)((void *)a1)) + 144;
        v646 = v5;
        v647 = __clobbered_r8;
        v648 = __clobbered_r9;
        v649 = __clobbered_r10;
        v650 = __clobbered_r11;
        v700 = *(uint64_u *)v643;
        v704 = v700 - 8;
        *(uint64_u *)v643 = v704;
        v702 = !(*(double_u *)v704 >= *(double_u *)(v700 - 16));
        v703 = 0;
        v644 = v3;
        v645 = a1;
        v651 = (uint64_t)r14;
        goto L_b861;
    case 233:
        v705 = ((char *)((void *)a1)) + 144;
        v706 = __clobbered_rdx;
        v707 = v5;
        v708 = __clobbered_r8;
        v709 = __clobbered_r9;
        v710 = __clobbered_r10;
        v711 = __clobbered_r11;
        v712 = *(uint64_u *)v705;
        v713 = v712 - 24;
        v714 = *(uint64_u *)(v712 + ((uint64_t)((uint32_t)(*(uint32_u *)v713 != 0) << 3) | 0xfffffffffffffff0));
        *(uint64_u *)v713 = v714;
        v17 = v705;
        r15 = v3;
        v7 = v714;
        v10 = v706;
        v11 = a1;
        v12 = (void *)v707;
        v13 = v708;
        v14 = v709;
        v15 = v710;
        v16 = v711;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b864;
    case 234:
        v132 = ((char *)((void *)a1)) + 144;
        v140 = __clobbered_rdx;
        v133 = v5;
        v141 = __clobbered_r8;
        v142 = __clobbered_r9;
        v143 = __clobbered_r10;
        v144 = __clobbered_r11;
        v715 = *(uint64_u *)v132 - 8;
        v145 = *(uint8_t *)(local_518 + (*(uint32_u *)v715 != 0) + 48);
        *(uint64_u *)v715 = v145;
        v137 = v3;
        v40 = v3;
        v138 = a1;
        v139 = (uint64_t)r14;
        goto L_b799;
    case 235:
        v17 = ((char *)((void *)a1)) + 144;
        v716 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b318;
    case 236:
        v717 = v3;
        v718 = ((char *)((void *)a1)) + 144;
        v719 = __clobbered_rdx;
        v720 = a1;
        v721 = v5;
        v722 = __clobbered_r8;
        v723 = __clobbered_r9;
        v724 = __clobbered_r10;
        v725 = __clobbered_r11;
        v726 = (uint64_t)r14;
        goto L_b320;
    case 237:
        v727 = ((char *)((void *)a1)) + 144;
        v728 = v5;
        v729 = __clobbered_r8;
        v730 = __clobbered_r9;
        v731 = __clobbered_r10;
        v732 = __clobbered_r11;
        v733 = *(uint64_u *)v727;
        v10 = (uint32_t)*(int8_t *)*(uint64_u *)(v733 - 8);
        v7 = v733;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v728;
        v13 = v729;
        v14 = v730;
        v15 = v731;
        v16 = v732;
        v17 = v727;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b956;
    case 238:
        v734 = ((char *)((void *)a1)) + 144;
        v735 = v5;
        v736 = __clobbered_r8;
        v737 = __clobbered_r9;
        v738 = __clobbered_r10;
        v739 = __clobbered_r11;
        v740 = *(uint64_u *)v734;
        v10 = *(uint8_t *)*(uint64_u *)(v740 - 8);
        v7 = v740;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v735;
        v13 = v736;
        v14 = v737;
        v15 = v738;
        v16 = v739;
        v17 = v734;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b956;
    case 239:
        v741 = ((char *)((void *)a1)) + 144;
        v742 = v5;
        v743 = __clobbered_r8;
        v744 = __clobbered_r9;
        v745 = __clobbered_r10;
        v746 = __clobbered_r11;
        v747 = *(uint64_u *)v741;
        v10 = (uint32_t)*(int16_u *)*(uint64_u *)(v747 - 8);
        v7 = v747;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v742;
        v13 = v743;
        v14 = v744;
        v15 = v745;
        v16 = v746;
        v17 = v741;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b956;
    case 240:
        v748 = ((char *)((void *)a1)) + 144;
        v749 = v5;
        v750 = __clobbered_r8;
        v751 = __clobbered_r9;
        v752 = __clobbered_r10;
        v753 = __clobbered_r11;
        v754 = *(uint64_u *)v748;
        v10 = *(uint16_u *)*(uint64_u *)(v754 - 8);
        v7 = v754;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v749;
        v13 = v750;
        v14 = v751;
        v15 = v752;
        v16 = v753;
        v17 = v748;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b956;
    case 241:
        v755 = ((char *)((void *)a1)) + 144;
        v756 = v5;
        v757 = __clobbered_r8;
        v758 = __clobbered_r9;
        v759 = __clobbered_r10;
        v760 = __clobbered_r11;
        v761 = *(uint64_u *)v755;
        v10 = *(uint32_u *)*(uint64_u *)(v761 - 8);
        v7 = v761;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v756;
        v13 = v757;
        v14 = v758;
        v15 = v759;
        v16 = v760;
        v17 = v755;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b956;
    case 242:
        v762 = ((char *)((void *)a1)) + 144;
        v763 = v5;
        v764 = __clobbered_r8;
        v765 = __clobbered_r9;
        v766 = __clobbered_r10;
        v767 = __clobbered_r11;
        v768 = *(uint64_u *)v762;
        v10 = *(uint64_u *)*(uint64_u *)(v768 - 8);
        v7 = v768;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v763;
        v13 = v764;
        v14 = v765;
        v15 = v766;
        v16 = v767;
        v17 = v762;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1024;
    case 243:
        v132 = ((char *)((void *)a1)) + 144;
        v769 = *(uint16_u *)local_4e8;
        v770 = (void *)(*(uint64_u *)v132 - 8);
        memmove(v770, ((void *)(*(uint64_u *)v770)), v769);
        v133 = ((uint32_t)v769 + 7) & 0xfffffff8;
        v771 = *(uint64_u *)v132 + v133 - 8;
        v137 = v3;
        v40 = v3;
        v138 = a1;
        v139 = (uint64_t)r14;
        goto L_b871;
    case 244:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b720;
    case 245:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b805;
    case 246:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b901;
    case 247:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b179;
    case 248:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b275;
    case 249:
        v152 = ((char *)((void *)a1)) + 144;
        v159 = __clobbered_rdx;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v160 = *(uint64_u *)v152 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
        *(uint64_u *)v160 = *(uint64_u *)*(uint64_u *)v160;
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b835;
    case 250:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b514;
    case 251:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b729;
    case 252:
        v772 = ((char *)((void *)a1)) + 144;
        v773 = v3;
        v774 = a1;
        v775 = v5;
        v776 = __clobbered_r8;
        v777 = __clobbered_r9;
        v778 = __clobbered_r10;
        v779 = __clobbered_r11;
        v780 = (uint64_t)r14;
        goto L_b867;
    case 253:
        v781 = ((char *)((void *)a1)) + 144;
        v782 = v5;
        v783 = __clobbered_r8;
        v784 = __clobbered_r9;
        v785 = __clobbered_r10;
        v786 = __clobbered_r11;
        v787 = *(uint64_u *)v781;
        v788 = v787 - 8;
        *(uint64_u *)v781 = v788;
        v789 = *(double_u *)(v787 - 16) + *(double_u *)v788;
        v7 = v787;
        r15 = v3;
        v10 = v788;
        v11 = a1;
        v12 = (void *)v782;
        v13 = v783;
        v14 = v784;
        v15 = v785;
        v16 = v786;
        v17 = v781;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1033;
    case 254:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b352;
    case 255:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b518;
    case 256:
        v790 = ((char *)((void *)a1)) + 144;
        v791 = v3;
        v792 = a1;
        v793 = v5;
        v794 = __clobbered_r8;
        v795 = __clobbered_r9;
        v796 = __clobbered_r10;
        v797 = __clobbered_r11;
        v798 = (uint64_t)r14;
        goto L_b770;
    case 257:
        v799 = ((char *)((void *)a1)) + 144;
        v800 = v3;
        v801 = a1;
        v802 = v5;
        v803 = __clobbered_r8;
        v804 = __clobbered_r9;
        v805 = __clobbered_r10;
        v806 = __clobbered_r11;
        v807 = (uint64_t)r14;
        goto L_b1032;
    case 258:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v808 = *(uint64_u *)v17 - 8;
        *(uint32_u *)v808 = *(uint32_u *)v808 + 1;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 259:
        v159 = __clobbered_rdx;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v152 = ((char *)((void *)a1)) + 144;
        v809 = *(uint64_u *)(a1->f0x48_64 + 16);
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b832;
    case 260:
        v163 = a1;
        v161 = v3;
        v159 = __clobbered_rdx;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v152 = ((char *)((void *)a1)) + 144;
        v164 = (uint64_t)r14;
        goto L_b831;
    case 261:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v159 = *(uint8_t *)local_4e8;
        v173 = *(uint64_u *)v152 - 8;
        v160 = *(uint64_u *)v173;
        v810 = v160 + v159 + 8;
        *(uint32_u *)v810 = *(uint32_u *)v810 + 1;
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b735;
    case 262:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v159 = *(uint8_t *)local_4e8;
        v173 = *(uint64_u *)v152 - 8;
        v160 = *(uint64_u *)v173;
        v811 = v160 + v159;
        *(uint32_u *)v811 = *(uint32_u *)v811 + 1;
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b735;
    case 263:
        v163 = a1;
        v161 = v3;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v152 = ((char *)((void *)a1)) + 144;
        v164 = (uint64_t)r14;
        goto L_b761;
    case 264:
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v152 = ((char *)((void *)a1)) + 144;
        v812 = *(uint64_u *)(a1->f0x48_64 + 24);
        v163 = a1;
        v161 = v3;
        v162 = v3;
        v164 = (uint64_t)r14;
        goto L_b762;
    case 265:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v813 = *(uint64_u *)v17 - 8;
        *(uint32_u *)v813 = *(uint32_u *)v813 - 1;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 266:
        v246 = a1;
        v814 = v3;
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v247 = (uint64_t)r14;
        goto L_b776;
    case 267:
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v821 = *(uint64_u *)(a1->f0x48_64 + 24);
        v814 = v3;
        v246 = a1;
        v247 = (uint64_t)r14;
        goto L_b777;
    case 268:
        v244 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v822 = *(uint64_u *)v244;
        v815 = *(uint8_t *)local_4e8;
        v823 = *(uint64_u *)(v822 - 8);
        v824 = v823 + v815 + 8;
        *(uint32_u *)v824 = *(uint32_u *)v824 - 1;
        v814 = v3;
        v246 = a1;
        v247 = (uint64_t)r14;
        goto L_b893;
    case 269:
        v244 = ((char *)((void *)a1)) + 144;
        v814 = v3;
        v246 = a1;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v247 = (uint64_t)r14;
        goto L_b892;
    case 270:
        v816 = (void *)(uint64_t)v5;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v825 = *(uint64_u *)(a1->f0x48_64 + 16);
        v246 = a1;
        v814 = v3;
        v247 = (uint64_t)r14;
        goto L_b733;
    case 271:
        v246 = a1;
        v814 = v3;
        v816 = (void *)(uint64_t)v5;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v247 = (uint64_t)r14;
        goto L_b732;
    case 272:
        v826 = ((char *)((void *)a1)) + 144;
        v827 = v5;
        v828 = __clobbered_r8;
        v829 = __clobbered_r9;
        v830 = __clobbered_r10;
        v831 = __clobbered_r11;
        v832 = *(uint64_u *)v826;
        v833 = v832 - 8;
        *(uint64_u *)v826 = v833;
        v10 = *(uint32_u *)(v832 - 16) * *(uint32_u *)v833;
        v7 = v832;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v827;
        v13 = v828;
        v14 = v829;
        v15 = v830;
        v16 = v831;
        v17 = v826;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1011;
    case 273:
        v834 = ((char *)((void *)a1)) + 144;
        v835 = v5;
        v836 = __clobbered_r8;
        v837 = __clobbered_r9;
        v838 = __clobbered_r10;
        v839 = __clobbered_r11;
        v840 = *(uint64_u *)v834;
        v841 = v840 - 8;
        *(uint64_u *)v834 = v841;
        v10 = *(uint64_u *)(v840 - 16) * *(uint64_u *)v841;
        v7 = v840;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v835;
        v13 = v836;
        v14 = v837;
        v15 = v838;
        v16 = v839;
        v17 = v834;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1029;
    case 274:
        v842 = ((char *)((void *)a1)) + 144;
        v843 = v3;
        v844 = a1;
        v845 = v5;
        v846 = __clobbered_r8;
        v847 = __clobbered_r9;
        v848 = __clobbered_r10;
        v849 = __clobbered_r11;
        v850 = (uint64_t)r14;
        goto L_b1034;
    case 275:
        v851 = ((char *)((void *)a1)) + 144;
        v852 = v5;
        v853 = __clobbered_r8;
        v854 = __clobbered_r9;
        v855 = __clobbered_r10;
        v856 = __clobbered_r11;
        v857 = *(uint64_u *)v851;
        v858 = v857 - 8;
        *(uint64_u *)v851 = v858;
        v789 = *(double_u *)(v857 - 16) * *(double_u *)v858;
        v7 = v857;
        r15 = v3;
        v10 = v858;
        v11 = a1;
        v12 = (void *)v852;
        v13 = v853;
        v14 = v854;
        v15 = v855;
        v16 = v856;
        v17 = v851;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1033;
    case 276:
        v859 = ((char *)((void *)a1)) + 144;
        v860 = v3;
        v861 = a1;
        v862 = v5;
        v863 = __clobbered_r8;
        v864 = __clobbered_r9;
        v865 = __clobbered_r10;
        v866 = __clobbered_r11;
        v867 = (uint64_t)r14;
        goto L_b952;
    case 277:
        v868 = ((char *)((void *)a1)) + 144;
        v869 = v3;
        v870 = a1;
        v871 = v5;
        v872 = __clobbered_r8;
        v873 = __clobbered_r9;
        v874 = __clobbered_r10;
        v875 = __clobbered_r11;
        v876 = (uint64_t)r14;
        goto L_b443;
    case 278:
        v877 = ((char *)((void *)a1)) + 144;
        v878 = v3;
        v879 = a1;
        v880 = v5;
        v881 = __clobbered_r8;
        v882 = __clobbered_r9;
        v883 = __clobbered_r10;
        v884 = __clobbered_r11;
        v885 = (uint64_t)r14;
        goto L_b897;
    case 279:
        v886 = ((char *)((void *)a1)) + 144;
        v887 = v3;
        v888 = a1;
        v889 = v5;
        v890 = __clobbered_r8;
        v891 = __clobbered_r9;
        v892 = __clobbered_r10;
        v893 = __clobbered_r11;
        v894 = (uint64_t)r14;
        goto L_b438;
    case 280:
        v895 = ((char *)((void *)a1)) + 144;
        v896 = v3;
        v897 = a1;
        v898 = v5;
        v899 = __clobbered_r8;
        v900 = __clobbered_r9;
        v901 = __clobbered_r10;
        v902 = __clobbered_r11;
        v903 = (uint64_t)r14;
        goto L_b904;
    case 281:
        v904 = ((char *)((void *)a1)) + 144;
        v905 = v5;
        v906 = __clobbered_r8;
        v907 = __clobbered_r9;
        v908 = __clobbered_r10;
        v909 = __clobbered_r11;
        v910 = *(uint64_u *)v904;
        v911 = v910 - 8;
        *(uint64_u *)v904 = v911;
        v789 = *(double_u *)(v910 - 16) / *(double_u *)v911;
        v7 = v910;
        r15 = v3;
        v10 = v911;
        v11 = a1;
        v12 = (void *)v905;
        v13 = v906;
        v14 = v907;
        v15 = v908;
        v16 = v909;
        v17 = v904;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1033;
    case 282:
        v912 = ((char *)((void *)a1)) + 144;
        v913 = v3;
        v914 = a1;
        v915 = v5;
        v916 = __clobbered_r8;
        v917 = __clobbered_r9;
        v918 = __clobbered_r10;
        v919 = __clobbered_r11;
        v920 = (uint64_t)r14;
        goto L_b1010;
    case 283:
        v921 = ((char *)((void *)a1)) + 144;
        v922 = v3;
        v923 = a1;
        v924 = v5;
        v925 = __clobbered_r8;
        v926 = __clobbered_r9;
        v927 = __clobbered_r10;
        v928 = __clobbered_r11;
        v929 = (uint64_t)r14;
        goto L_b535;
    case 284:
        v930 = ((char *)((void *)a1)) + 144;
        v931 = v3;
        v932 = a1;
        v933 = v5;
        v934 = __clobbered_r8;
        v935 = __clobbered_r9;
        v936 = __clobbered_r10;
        v937 = __clobbered_r11;
        v938 = (uint64_t)r14;
        goto L_b184;
    case 285:
        v939 = ((char *)((void *)a1)) + 144;
        v940 = v3;
        v941 = a1;
        v942 = v5;
        v943 = __clobbered_r8;
        v944 = __clobbered_r9;
        v945 = __clobbered_r10;
        v946 = __clobbered_r11;
        v947 = (uint64_t)r14;
        goto L_b698;
    case 286:
        v948 = ((char *)((void *)a1)) + 144;
        v949 = v3;
        v950 = a1;
        v951 = v5;
        v952 = (uint64_t)r14;
        goto L_b322;
    case 287:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b845;
    case 288:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b466;
    case 289:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b182;
    case 290:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b736;
    case 291:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b372;
    case 292:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1025;
    case 293:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b696;
    case 294:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v953 = v7 - 8;
        *(uint32_u *)v953 = ~*(uint32_u *)v953;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 295:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v954 = v7 - 8;
        *(uint64_u *)v954 = ~*(uint64_u *)v954;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 296:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b759;
    case 297:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b455;
    case 298:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b245;
    case 299:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b891;
    case 300:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b652;
    case 301:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b407;
    case 302:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v955 = v7 - 8;
        *(uint32_u *)v955 = -*(uint32_u *)v955;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 303:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b954;
    case 304:
        v956 = ((char *)((void *)a1)) + 144;
        v957 = v3;
        v958 = __clobbered_rdx;
        v959 = a1;
        v960 = v5;
        v961 = __clobbered_r8;
        v962 = __clobbered_r9;
        v963 = __clobbered_r10;
        v964 = __clobbered_r11;
        v965 = (uint64_t)r14;
        goto L_b760;
    case 305:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v966 = v7 - 8;
        *(uint64_u *)v966 = *(uint64_u *)v966 ^ 0x8000000000000000;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 306:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v967 = v7 - 8;
        v968 = *(uint32_u *)v967;
        v969 = -v968;
        v970 = v969 < 0 ? v968 : v969;
        *(uint32_u *)v967 = v970;
        r15 = v3;
        v10 = (uint32_t)v968;
        v11 = a1;
        v13 = (uint32_t)v970;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 307:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v971 = v7 - 8;
        v10 = *(uint64_u *)v971;
        v972 = -v10;
        v13 = v972 < 0 ? v10 : v972;
        *(uint64_u *)v971 = v13;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 308:
        v973 = ((char *)((void *)a1)) + 144;
        v974 = v3;
        v975 = __clobbered_rdx;
        v976 = a1;
        v977 = v5;
        v978 = __clobbered_r8;
        v979 = __clobbered_r9;
        v980 = __clobbered_r10;
        v981 = __clobbered_r11;
        v982 = (uint64_t)r14;
        goto L_b1030;
    case 309:
        v983 = ((char *)((void *)a1)) + 144;
        v984 = v3;
        v985 = __clobbered_rdx;
        v986 = a1;
        v987 = v5;
        v988 = __clobbered_r8;
        v989 = __clobbered_r9;
        v990 = __clobbered_r10;
        v991 = __clobbered_r11;
        v992 = (uint64_t)r14;
        goto L_b846;
    case 310:
        v993 = ((char *)((void *)a1)) + 144;
        v994 = v3;
        v995 = __clobbered_rdx;
        v996 = a1;
        v997 = v5;
        v998 = __clobbered_r8;
        v999 = __clobbered_r9;
        v1000 = __clobbered_r10;
        v1001 = __clobbered_r11;
        v1002 = (uint64_t)r14;
        goto L_b739;
    case 311:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b577;
    case 312:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b480;
    case 313:
        v1003 = ((char *)((void *)a1)) + 144;
        v1004 = v3;
        v1005 = a1;
        v1006 = v5;
        v1007 = (uint64_t)r14;
        goto L_b387;
    case 314:
        v1008 = ((char *)((void *)a1)) + 144;
        v1009 = v5;
        v1010 = *(uint64_u *)v1008;
        v1011 = (uint32_t)as_u128(sinf(*(uint32_u *)(v1010 - 8)));
        r15 = v3;
        v11 = a1;
        v12 = (void *)v1009;
        v17 = v1008;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1013;
    case 315:
        v1012 = ((char *)((void *)a1)) + 144;
        v1013 = v5;
        v1010 = *(uint64_u *)v1012;
        v1011 = (uint32_t)as_u128(asinf(*(uint32_u *)(v1010 - 8)));
        r15 = v3;
        v11 = a1;
        v12 = (void *)v1013;
        v17 = v1012;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1013;
    case 316:
        v1014 = ((char *)((void *)a1)) + 144;
        v1015 = v5;
        v1010 = *(uint64_u *)v1014;
        v1011 = (uint32_t)as_u128(cosf(*(uint32_u *)(v1010 - 8)));
        r15 = v3;
        v11 = a1;
        v12 = (void *)v1015;
        v17 = v1014;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1013;
    case 317:
        v1016 = ((char *)((void *)a1)) + 144;
        v1017 = v5;
        v1010 = *(uint64_u *)v1016;
        v1011 = (uint32_t)as_u128(acosf(*(uint32_u *)(v1010 - 8)));
        r15 = v3;
        v11 = a1;
        v12 = (void *)v1017;
        v17 = v1016;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1013;
    case 318:
        v1018 = ((char *)((void *)a1)) + 144;
        v1019 = v3;
        v1020 = a1;
        v1021 = v5;
        v1022 = (uint64_t)r14;
        goto L_b1012;
    case 319:
        v1023 = ((char *)((void *)a1)) + 144;
        v1024 = v3;
        v1025 = a1;
        v1026 = v5;
        v1027 = (uint64_t)r14;
        goto L_b962;
    case 320:
        v1028 = ((char *)((void *)a1)) + 144;
        v1029 = v3;
        v1030 = a1;
        v1031 = v5;
        v1032 = (uint64_t)r14;
        goto L_b905;
    case 321:
        v1033 = ((char *)((void *)a1)) + 144;
        v1034 = v3;
        v1035 = a1;
        v1036 = v5;
        v1037 = __clobbered_r9;
        v1038 = __clobbered_r10;
        v1039 = __clobbered_r11;
        v1040 = (uint64_t)r14;
        goto L_b899;
    case 322:
        v1033 = ((char *)((void *)a1)) + 144;
        v1034 = v3;
        v1035 = a1;
        v1036 = v5;
        v1037 = __clobbered_r9;
        v1038 = __clobbered_r10;
        v1039 = __clobbered_r11;
        v1040 = (uint64_t)r14;
        goto L_b896;
    case 323:
        v1041 = ((char *)((void *)a1)) + 144;
        v1042 = v3;
        v1043 = a1;
        v1044 = v5;
        v1045 = __clobbered_r9;
        v1046 = __clobbered_r10;
        v1047 = __clobbered_r11;
        v1048 = (uint64_t)r14;
        goto L_b900;
    case 324:
        v1041 = ((char *)((void *)a1)) + 144;
        v1042 = v3;
        v1043 = a1;
        v1044 = v5;
        v1045 = __clobbered_r9;
        v1046 = __clobbered_r10;
        v1047 = __clobbered_r11;
        v1048 = (uint64_t)r14;
        goto L_b906;
    case 325:
        v1049 = ((char *)((void *)a1)) + 144;
        v1050 = v3;
        v1051 = __clobbered_rdx;
        v1052 = a1;
        v1053 = v5;
        v1054 = __clobbered_r8;
        v1055 = __clobbered_r9;
        v1056 = __clobbered_r10;
        v1057 = __clobbered_r11;
        v1058 = (uint64_t)r14;
        goto L_b1004;
    case 326:
        v1033 = ((char *)((void *)a1)) + 144;
        v1034 = v3;
        v1035 = a1;
        v1036 = v5;
        v1037 = __clobbered_r9;
        v1038 = __clobbered_r10;
        v1039 = __clobbered_r11;
        v1040 = (uint64_t)r14;
        goto L_b1017;
    case 327:
        v1033 = ((char *)((void *)a1)) + 144;
        v1036 = v5;
        v1037 = __clobbered_r9;
        v1038 = __clobbered_r10;
        v1039 = __clobbered_r11;
        v1059 = *(uint64_u *)v1033;
        v1060 = *(uint32_u *)(v1059 - 16);
        v1061 = *(uint32_u *)(v1059 - 8);
        v1062 = v1060 < v1061 ? v1060 : v1061;
        v1034 = v3;
        v1063 = v1060;
        v1035 = a1;
        v1040 = (uint64_t)r14;
        goto L_b1018;
    case 328:
        v1041 = ((char *)((void *)a1)) + 144;
        v1044 = v5;
        v1045 = __clobbered_r9;
        v1046 = __clobbered_r10;
        v1047 = __clobbered_r11;
        v1064 = *(uint64_u *)v1041;
        v1065 = *(uint64_u *)(v1064 - 16);
        v1066 = *(uint64_u *)(v1064 - 8);
        v1067 = (int64_t)v1065 < v1066 ? v1065 : (uint64_t)v1066;
        v1042 = v3;
        v1043 = a1;
        v1048 = (uint64_t)r14;
        goto L_b907;
    case 329:
        v1041 = ((char *)((void *)a1)) + 144;
        v1044 = v5;
        v1045 = __clobbered_r9;
        v1046 = __clobbered_r10;
        v1047 = __clobbered_r11;
        v1064 = *(uint64_u *)v1041;
        v1065 = *(uint64_u *)(v1064 - 16);
        v1068 = *(uint64_u *)(v1064 - 8);
        v1067 = v1065 < v1068 ? v1065 : v1068;
        v1042 = v3;
        v1043 = a1;
        v1048 = (uint64_t)r14;
        goto L_b907;
    case 330:
        v1049 = ((char *)((void *)a1)) + 144;
        v1051 = __clobbered_rdx;
        v1053 = v5;
        v1054 = __clobbered_r8;
        v1055 = __clobbered_r9;
        v1056 = __clobbered_r10;
        v1057 = __clobbered_r11;
        v1069 = *(uint64_u *)v1049;
        v1070 = f32_min_x86(*(float_u *)(v1069 - 16), *(float_u *)(v1069 - 8));
        v1050 = v3;
        v1052 = a1;
        v1058 = (uint64_t)r14;
        goto L_b1005;
    case 331:
        v1071 = ((char *)((void *)a1)) + 144;
        v1072 = __clobbered_rdx;
        v1073 = v5;
        v1074 = __clobbered_r8;
        v1075 = __clobbered_r9;
        v1076 = __clobbered_r10;
        v1077 = __clobbered_r11;
        v1078 = *(uint64_u *)v1071;
        v1079 = f32_round_floor(*(float_u *)(v1078 - 8) + 0.5f);
        v7 = v1078;
        r15 = v3;
        v10 = v1072;
        v11 = a1;
        v12 = (void *)v1073;
        v13 = v1074;
        v14 = v1075;
        v15 = v1076;
        v16 = v1077;
        v17 = v1071;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1031;
    case 332:
        v1080 = ((char *)((void *)a1)) + 144;
        v1081 = __clobbered_rdx;
        v1082 = v5;
        v1083 = __clobbered_r8;
        v1084 = __clobbered_r9;
        v1085 = __clobbered_r10;
        v1086 = __clobbered_r11;
        v1087 = *(uint64_u *)v1080;
        v1079 = f32_round_floor(*(float_u *)(v1087 - 8));
        v7 = v1087;
        r15 = v3;
        v10 = v1081;
        v11 = a1;
        v12 = (void *)v1082;
        v13 = v1083;
        v14 = v1084;
        v15 = v1085;
        v16 = v1086;
        v17 = v1080;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1031;
    case 333:
        v1088 = ((char *)((void *)a1)) + 144;
        v1089 = __clobbered_rdx;
        v1090 = v5;
        v1091 = __clobbered_r8;
        v1092 = __clobbered_r9;
        v1093 = __clobbered_r10;
        v1094 = __clobbered_r11;
        v1095 = *(uint64_u *)v1088;
        v1079 = f32_round_ceil(*(float_u *)(v1095 - 8));
        v7 = v1095;
        r15 = v3;
        v10 = v1089;
        v11 = a1;
        v12 = (void *)v1090;
        v13 = v1091;
        v14 = v1092;
        v15 = v1093;
        v16 = v1094;
        v17 = v1088;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1031;
    case 334:
        v1096 = ((char *)((void *)a1)) + 144;
        v1097 = v3;
        v1098 = a1;
        v1099 = v5;
        v1100 = __clobbered_r10;
        v1101 = __clobbered_r11;
        v1102 = (uint64_t)r14;
        goto L_b758;
    case 335:
        v1096 = ((char *)((void *)a1)) + 144;
        v1097 = v3;
        v1098 = a1;
        v1099 = v5;
        v1100 = __clobbered_r10;
        v1101 = __clobbered_r11;
        v1102 = (uint64_t)r14;
        goto L_b862;
    case 336:
        v1103 = ((char *)((void *)a1)) + 144;
        v1104 = __clobbered_rdx;
        v1105 = v5;
        v1106 = __clobbered_r8;
        v1107 = __clobbered_r9;
        v1108 = __clobbered_r10;
        v1109 = __clobbered_r11;
        v1110 = *(uint64_u *)v1103;
        v1111 = v1110 - 24;
        *(float_u *)v1111 = f32_min_x86(f32_max_x86(*(float_u *)v1111, *(float_u *)(v1110 - 16)), *(float_u *)(v1110 - 8));
        v17 = v1103;
        r15 = v3;
        v7 = v1110;
        v10 = v1104;
        v11 = a1;
        v12 = (void *)v1105;
        v13 = v1106;
        v14 = v1107;
        v15 = v1108;
        v16 = v1109;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b864;
    case 337:
        v1112 = ((char *)((void *)a1)) + 144;
        v1113 = __clobbered_rdx;
        v1114 = v5;
        v1115 = __clobbered_r8;
        v1116 = __clobbered_r9;
        v1117 = __clobbered_r10;
        v1118 = __clobbered_r11;
        v1119 = *(uint64_u *)v1112;
        v1120 = v1119 - 24;
        v1121 = *(float_u *)v1120;
        *(float_u *)v1120 = f32_fma(*(float_u *)(v1119 - 16) - v1121, *(float_u *)(v1119 - 8), v1121);
        v17 = v1112;
        r15 = v3;
        v7 = v1119;
        v10 = v1113;
        v11 = a1;
        v12 = (void *)v1114;
        v13 = v1115;
        v14 = v1116;
        v15 = v1117;
        v16 = v1118;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b864;
    case 338:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v1122 = v7 - 8;
        v1123 = *(uint32_u *)v1122;
        v1124 = v1123 >> 31;
        v1125 = (v1123 != 0) | v1124;
        *(uint32_u *)v1122 = v1125;
        r15 = v3;
        v10 = (uint32_t)v1123;
        v11 = a1;
        v13 = v1124;
        v14 = v1125;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 339:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v1126 = v7 - 8;
        v1127 = *(uint64_u *)v1126;
        v1128 = v1127 > 0;
        v1129 = (uint32_t)(v1127 >> 63) + v1128;
        *(uint32_u *)v1126 = v1129;
        r15 = v3;
        v10 = v1129;
        v11 = a1;
        v13 = v1128;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 340:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b765;
    case 341: case 342:
        v1130 = ((char *)((void *)a1)) + 144;
        v1131 = v3;
        v1132 = a1;
        v1133 = v5;
        v1134 = __clobbered_r8;
        v1135 = __clobbered_r9;
        v1136 = __clobbered_r10;
        v1137 = __clobbered_r11;
        v1138 = (uint64_t)r14;
        goto L_b955;
    case 343: case 344:
        v1139 = ((char *)((void *)a1)) + 144;
        v1140 = v3;
        v1141 = a1;
        v1142 = v5;
        v1143 = __clobbered_r8;
        v1144 = __clobbered_r9;
        v1145 = __clobbered_r10;
        v1146 = __clobbered_r11;
        v1147 = (uint64_t)r14;
        goto L_b1101;
    case 345: case 346:
        v1148 = ((char *)((void *)a1)) + 144;
        v1149 = v3;
        v1150 = a1;
        v1151 = v5;
        v1152 = __clobbered_r8;
        v1153 = __clobbered_r9;
        v1154 = __clobbered_r10;
        v1155 = __clobbered_r11;
        v1156 = (uint64_t)r14;
        goto L_b1096;
    case 347:
        v1157 = ((char *)((void *)a1)) + 144;
        v1158 = v5;
        v1159 = __clobbered_r8;
        v1160 = __clobbered_r9;
        v1161 = __clobbered_r10;
        v1162 = __clobbered_r11;
        v1163 = *(uint64_u *)v1157;
        v10 = *(uint16_u *)(v1163 - 8);
        v7 = v1163;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v1158;
        v13 = v1159;
        v14 = v1160;
        v15 = v1161;
        v16 = v1162;
        v17 = v1157;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1102;
    case 348:
        v1164 = ((char *)((void *)a1)) + 144;
        v1165 = v5;
        v1166 = __clobbered_r8;
        v1167 = __clobbered_r9;
        v1168 = __clobbered_r10;
        v1169 = __clobbered_r11;
        v1170 = *(uint64_u *)v1164;
        v10 = *(uint16_u *)(v1170 - 8);
        v7 = v1170;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v1165;
        v13 = v1166;
        v14 = v1167;
        v15 = v1168;
        v16 = v1169;
        v17 = v1164;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1102;
    case 349:
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 350:
        v1171 = ((char *)((void *)a1)) + 144;
        v1172 = v5;
        v1173 = __clobbered_r8;
        v1174 = __clobbered_r9;
        v1175 = __clobbered_r10;
        v1176 = __clobbered_r11;
        v1177 = *(uint64_u *)v1171;
        v10 = f32_to_i32_trunc(*(float_u *)(v1177 - 8));
        v7 = v1177;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v1172;
        v13 = v1173;
        v14 = v1174;
        v15 = v1175;
        v16 = v1176;
        v17 = v1171;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1102;
    case 351:
        v1178 = ((char *)((void *)a1)) + 144;
        v1179 = v5;
        v1180 = __clobbered_r8;
        v1181 = __clobbered_r9;
        v1182 = __clobbered_r10;
        v1183 = __clobbered_r11;
        v1184 = *(uint64_u *)v1178;
        v10 = f64_to_i32_trunc(*(double_u *)(v1184 - 8));
        v7 = v1184;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v1179;
        v13 = v1180;
        v14 = v1181;
        v15 = v1182;
        v16 = v1183;
        v17 = v1178;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1102;
    case 352:
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 353:
        v1185 = ((char *)((void *)a1)) + 144;
        v1186 = v3;
        v1187 = a1;
        v1188 = v5;
        v1189 = __clobbered_r8;
        v1190 = __clobbered_r9;
        v1191 = __clobbered_r10;
        v1192 = __clobbered_r11;
        v1193 = (uint64_t)r14;
        goto L_b763;
    case 354:
        v1194 = ((char *)((void *)a1)) + 144;
        v1195 = v3;
        v1196 = a1;
        v1197 = v5;
        v1198 = __clobbered_r8;
        v1199 = __clobbered_r9;
        v1200 = __clobbered_r10;
        v1201 = __clobbered_r11;
        v1202 = (uint64_t)r14;
        goto L_b1045;
    case 355:
        v1203 = ((char *)((void *)a1)) + 144;
        v1204 = v3;
        v1205 = a1;
        v1206 = v5;
        v1207 = __clobbered_r8;
        v1208 = __clobbered_r9;
        v1209 = __clobbered_r10;
        v1210 = __clobbered_r11;
        v1211 = (uint64_t)r14;
        goto L_b1100;
    case 356:
        v1212 = ((char *)((void *)a1)) + 144;
        v1213 = v3;
        v1214 = a1;
        v1215 = v5;
        v1216 = __clobbered_r8;
        v1217 = __clobbered_r9;
        v1218 = __clobbered_r10;
        v1219 = __clobbered_r11;
        v1220 = (uint64_t)r14;
        goto L_b1137;
    case 357:
        v1221 = ((char *)((void *)a1)) + 144;
        v1222 = v3;
        v1223 = __clobbered_rdx;
        v1224 = a1;
        v1225 = v5;
        v1226 = __clobbered_r8;
        v1227 = __clobbered_r9;
        v1228 = __clobbered_r10;
        v1229 = __clobbered_r11;
        v1230 = (uint64_t)r14;
        goto L_b1178;
    case 358:
        v1231 = ((char *)((void *)a1)) + 144;
        v1232 = v3;
        v1233 = a1;
        v1234 = v5;
        v1235 = __clobbered_r8;
        v1236 = __clobbered_r9;
        v1237 = __clobbered_r10;
        v1238 = __clobbered_r11;
        v1239 = (uint64_t)r14;
        goto L_b1237;
    case 359:
        v1240 = ((char *)((void *)a1)) + 144;
        v1241 = __clobbered_rdx;
        v1242 = v5;
        v1243 = __clobbered_r8;
        v1244 = __clobbered_r9;
        v1245 = __clobbered_r10;
        v1246 = __clobbered_r11;
        v1247 = *(uint64_u *)v1240;
        v1248 = (float)*(int64_u *)(v1247 - 8);
        v7 = v1247;
        r15 = v3;
        v10 = v1241;
        v11 = a1;
        v12 = (void *)v1242;
        v13 = v1243;
        v14 = v1244;
        v15 = v1245;
        v16 = v1246;
        v17 = v1240;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1238;
    case 360:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b57;
    case 361:
        v1249 = ((char *)((void *)a1)) + 144;
        v1250 = __clobbered_rdx;
        v1251 = v5;
        v1252 = __clobbered_r8;
        v1253 = __clobbered_r9;
        v1254 = __clobbered_r10;
        v1255 = __clobbered_r11;
        v1256 = *(uint64_u *)v1249;
        v1248 = (float)*(double_u *)(v1256 - 8);
        v7 = v1256;
        r15 = v3;
        v10 = v1250;
        v11 = a1;
        v12 = (void *)v1251;
        v13 = v1252;
        v14 = v1253;
        v15 = v1254;
        v16 = v1255;
        v17 = v1249;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1238;
    case 362:
        v1257 = ((char *)((void *)a1)) + 144;
        v1258 = __clobbered_rdx;
        v1259 = v5;
        v1260 = __clobbered_r8;
        v1261 = __clobbered_r9;
        v1262 = __clobbered_r10;
        v1263 = __clobbered_r11;
        v1264 = *(uint64_u *)v1257;
        v1265 = (double)*(int32_u *)(v1264 - 8);
        v7 = v1264;
        r15 = v3;
        v10 = v1258;
        v11 = a1;
        v12 = (void *)v1259;
        v13 = v1260;
        v14 = v1261;
        v15 = v1262;
        v16 = v1263;
        v17 = v1257;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1041;
    case 363:
        v1266 = ((char *)((void *)a1)) + 144;
        v1267 = v5;
        v1268 = __clobbered_r8;
        v1269 = __clobbered_r9;
        v1270 = __clobbered_r10;
        v1271 = __clobbered_r11;
        v1272 = *(uint64_u *)v1266;
        v1273 = *(uint32_u *)(v1272 - 8);
        v1265 = (double)v1273;
        v7 = v1272;
        r15 = v3;
        v10 = v1273;
        v11 = a1;
        v12 = (void *)v1267;
        v13 = v1268;
        v14 = v1269;
        v15 = v1270;
        v16 = v1271;
        v17 = v1266;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1041;
    case 364:
        v1274 = ((char *)((void *)a1)) + 144;
        v1275 = __clobbered_rdx;
        v1276 = v5;
        v1277 = __clobbered_r8;
        v1278 = __clobbered_r9;
        v1279 = __clobbered_r10;
        v1280 = __clobbered_r11;
        v1281 = *(uint64_u *)v1274;
        v1265 = (double)*(int64_u *)(v1281 - 8);
        v7 = v1281;
        r15 = v3;
        v10 = v1275;
        v11 = a1;
        v12 = (void *)v1276;
        v13 = v1277;
        v14 = v1278;
        v15 = v1279;
        v16 = v1280;
        v17 = v1274;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1041;
    case 365:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b667;
    case 366:
        v1282 = ((char *)((void *)a1)) + 144;
        v1283 = v3;
        v1284 = __clobbered_rdx;
        v1285 = a1;
        v1286 = v5;
        v1287 = __clobbered_r8;
        v1288 = __clobbered_r9;
        v1289 = __clobbered_r10;
        v1290 = __clobbered_r11;
        v1291 = (uint64_t)r14;
        goto L_b1040;
    case 367:
        v1292 = ((char *)((void *)a1)) + 144;
        v11 = a1;
        v1293 = v3;
        goto L_b1067;
    case 368:
        v244 = ((char *)((void *)a1)) + 144;
        v1294 = v3;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v247 = (uint64_t)r14;
        goto L_b1125;
    case 369:
        v244 = ((char *)((void *)a1)) + 144;
        v11 = a1;
        v1294 = v3;
        v247 = (uint64_t)r14;
        goto L_b1167;
    case 370:
        v23 = ((char *)((void *)a1)) + 144;
        v27 = v3;
        v11 = a1;
        v19 = v5;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v28 = (uint64_t)r14;
        goto L_b1214;
    case 371:
        v244 = ((char *)((void *)a1)) + 144;
        v245 = v3;
        v11 = a1;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v247 = (uint64_t)r14;
        goto L_b12;
    case 372:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v1295 = v7 - 8;
        *(uint64_u *)v1295 = *(uint64_u *)v1295 + 8;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 373:
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v11 = a1;
        v48 = (uint64_t)r14;
        goto L_b66;
    case 374:
        v17 = ((char *)((void *)a1)) + 144;
        v1296 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b95;
    case 375:
        v99 = ((char *)((void *)a1)) + 144;
        v1297 = __clobbered_r9;
        v107 = v3;
        v11 = a1;
        v104 = __clobbered_r10;
        v105 = __clobbered_r11;
        v109 = (uint64_t)r14;
        goto L_b143;
    case 376:
        v23 = ((char *)((void *)a1)) + 144;
        v1298 = __clobbered_r9;
        r15 = v3;
        v11 = a1;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v28 = (uint64_t)r14;
        goto L_b301;
    case 377:
        v132 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v133 = v5;
        v139 = (uint64_t)r14;
        goto L_b641;
    case 378:
        r15 = v3;
        v132 = ((char *)((void *)a1)) + 144;
        v11 = a1;
        v133 = v5;
        v139 = (uint64_t)r14;
        goto L_b1037;
    case 379:
        v99 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v101 = v5;
        v109 = (uint64_t)r14;
        goto L_b1061;
    case 380:
        v1299 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1300 = v5;
        v1301 = (uint64_t)r14;
        goto L_b1124;
    case 381:
        v1302 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1303 = v5;
        v1304 = __clobbered_r8;
        v1305 = __clobbered_r9;
        v1306 = __clobbered_r10;
        v1307 = __clobbered_r11;
        v1308 = (uint64_t)r14;
        goto L_b1174;
    case 382:
        v1309 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1310 = v5;
        v1311 = __clobbered_r8;
        v1312 = __clobbered_r9;
        v1313 = __clobbered_r10;
        v1314 = __clobbered_r11;
        v1315 = (uint64_t)r14;
        goto L_b1224;
    case 383:
        v1309 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1310 = v5;
        v1311 = __clobbered_r8;
        v1312 = __clobbered_r9;
        v1313 = __clobbered_r10;
        v1314 = __clobbered_r11;
        v1315 = (uint64_t)r14;
        goto L_b25;
    case 384:
        v1309 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1310 = v5;
        v1311 = __clobbered_r8;
        v1312 = __clobbered_r9;
        v1313 = __clobbered_r10;
        v1314 = __clobbered_r11;
        v1315 = (uint64_t)r14;
        goto L_b46;
    case 385:
        v1309 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1310 = v5;
        v1311 = __clobbered_r8;
        v1312 = __clobbered_r9;
        v1313 = __clobbered_r10;
        v1314 = __clobbered_r11;
        v1315 = (uint64_t)r14;
        goto L_b71;
    case 386:
        v1309 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1310 = v5;
        v1311 = __clobbered_r8;
        v1312 = __clobbered_r9;
        v1313 = __clobbered_r10;
        v1314 = __clobbered_r11;
        v1315 = (uint64_t)r14;
        goto L_b105;
    case 387:
        v1316 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1317 = __clobbered_r9;
        v1318 = __clobbered_r10;
        v1319 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b153;
    case 388:
        v1320 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1321 = v5;
        v1322 = __clobbered_r8;
        v1323 = __clobbered_r9;
        v1324 = __clobbered_r10;
        v1325 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b343;
    case 389:
        v1326 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1327 = v5;
        v1328 = __clobbered_r9;
        v1329 = __clobbered_r10;
        v1330 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b700;
    case 390:
        v1331 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1332 = v5;
        v1333 = __clobbered_r9;
        v1334 = __clobbered_r10;
        v1335 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1042;
    case 391:
        v17 = ((char *)((void *)a1)) + 144;
        v1336 = __clobbered_r9;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v1337 = __clobbered_r10;
        v1338 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1097;
    case 392:
        v244 = ((char *)((void *)a1)) + 144;
        v818 = __clobbered_r9;
        r15 = v3;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1134;
    case 393:
        v11 = a1;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1179;
    case 394:
        v11 = a1;
        r15 = v3;
        v10 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1241;
    case 395:
        v11 = a1;
        r15 = v3;
        v10 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b40;
    case 396:
        v11 = a1;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b61;
    case 397:
        v244 = ((char *)((void *)a1)) + 144;
        v11 = a1;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b84;
    case 398:
        v11 = a1;
        r15 = v3;
        v1339 = ((char *)((void *)a1)) + 144;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b117;
    case 401:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b816;
    case 402:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1047;
    case 403:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1103;
    case 404:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1141;
    case 405:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1183;
    case 406:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1249;
    case 407:
        v244 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = *(uint32_u *)(*(uint64_u *)(v1340 - 8) + v815 + 8);
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1250;
    case 408:
        v244 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1342 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v7 = *(uint64_u *)(*(uint64_u *)(v1342 - 8) + v815 + 8);
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b495;
    case 409:
        v1339 = ((char *)((void *)a1)) + 144;
        v1343 = v5;
        v1344 = *(uint64_u *)v1339 - 8;
        *(uint64_u *)v1339 = v1344;
        v1345 = (void *)(*(uint64_u *)v1344 + *(uint16_u *)local_4e8 + 8);
        v1346 = *(uint16_u *)&local_4e8[2];
        r15 = v3;
        v107 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b888;
    case 410:
        v244 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1347 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1348 = *(uint64_u *)(v1347 - 8) + v815 + 8;
        *(uint64_u *)(v1347 - 8) = v1348;
        v1294 = v3;
        v7 = v1348;
        v11 = a1;
        v247 = (uint64_t)r14;
        goto L_b1251;
    case 411:
        v244 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v7 = *(uint64_u *)v244 - ((uint32_t)*(uint16_u *)local_4e8 << 3);
        *(uint64_u *)v244 = v7;
        v1349 = *(int8_t *)(v7 + *(uint16_u *)&local_4e8[2]);
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1130;
    case 412:
        v244 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v7 = *(uint64_u *)v244 - ((uint32_t)*(uint16_u *)local_4e8 << 3);
        *(uint64_u *)v244 = v7;
        v1349 = *(uint8_t *)(v7 + *(uint16_u *)&local_4e8[2]);
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1130;
    case 413:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1039;
    case 414:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1075;
    case 415:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1129;
    case 416:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1177;
    case 417:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1240;
    case 418:
        v244 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = (uint32_t)*(int8_t *)(*(uint64_u *)(v1340 - 8) + v815);
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1250;
    case 419:
        v244 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = *(uint8_t *)(*(uint64_u *)(v1340 - 8) + v815);
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1250;
    case 420:
        v244 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = (uint32_t)*(int16_u *)(*(uint64_u *)(v1340 - 8) + v815);
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1250;
    case 421:
        v244 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = *(uint16_u *)(*(uint64_u *)(v1340 - 8) + v815);
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1250;
    case 422:
        v244 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = *(uint32_u *)(*(uint64_u *)(v1340 - 8) + v815);
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1250;
    case 423:
        v244 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1350 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1351 = *(uint64_u *)(*(uint64_u *)(v1350 - 8) + v815);
        *(uint64_u *)(v1350 - 8) = v1351;
        v1294 = v3;
        v7 = v1351;
        v11 = a1;
        v247 = (uint64_t)r14;
        goto L_b1251;
    case 424:
        v1339 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1343 = v5;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b887;
    case 425:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1059;
    case 426:
        v11 = a1;
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1114;
    case 427:
        v11 = a1;
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1159;
    case 428:
        v11 = a1;
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1203;
    case 429:
        v11 = a1;
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b17;
    case 430:
        v11 = a1;
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b48;
    case 431:
        v11 = a1;
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b75;
    case 432:
        v11 = a1;
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b109;
    case 433:
        v11 = a1;
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b161;
    case 434:
        v244 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1352 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1353 = *(uint8_t *)(v1352 - 8);
        *(uint8_t *)(*(uint64_u *)(v1352 - 16) + v815 + 8) = v1353;
        v1354 = (v7 & 0xffffffffffffff00) | v1353;
        *(uint64_u *)v244 = *(uint64_u *)v244 - 16;
        v1294 = v3;
        v7 = v1354;
        v11 = a1;
        v247 = (uint64_t)r14;
        goto L_b1251;
    case 435:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b844;
    case 436:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1051;
    case 437:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1105;
    case 438:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v42 = v5;
        v15 = __clobbered_r10;
        v46 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1142;
    case 439:
        v17 = ((char *)((void *)a1)) + 144;
        v14 = __clobbered_r9;
        r15 = v3;
        v11 = a1;
        v15 = __clobbered_r10;
        v105 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1184;
    case 440:
        v17 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1355 = *(uint64_u *)v17;
        v815 = *(uint16_u *)local_4e8;
        v1356 = *(uint8_t *)(v1355 - 8);
        *(uint8_t *)(*(uint64_u *)(v1355 - 16) + v815) = v1356;
        r15 = v3;
        v7 = (v7 & 0xffffffffffffff00) | v1356;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b426;
    case 441:
        v17 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1357 = *(uint64_u *)v17;
        v1358 = *(uint16_u *)(v1357 - 8);
        v817 = *(uint16_u *)local_4e8;
        v1359 = v1357 - 16;
        v815 = *(uint64_u *)v1359;
        *(uint16_u *)(v815 + v817) = v1358;
        r15 = v3;
        v1360 = v1358;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1106;
    case 442:
        v17 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1361 = *(uint64_u *)v17;
        v817 = *(uint16_u *)local_4e8;
        v1362 = *(uint32_u *)(v1361 - 8);
        v1359 = v1361 - 16;
        v815 = *(uint64_u *)v1359;
        *(uint32_u *)(v815 + v817) = v1362;
        r15 = v3;
        v1360 = v1362;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1106;
    case 443:
        v17 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1363 = *(uint64_u *)v17;
        v817 = *(uint16_u *)local_4e8;
        v1359 = v1363 - 16;
        v1360 = *(uint64_u *)v1359;
        v815 = *(uint64_u *)(v1363 - 8);
        *(uint64_u *)(v1360 + v817) = v815;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1106;
    case 444:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v42 = v5;
        v15 = __clobbered_r10;
        v46 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b159;
    case 445:
        v17 = ((char *)((void *)a1)) + 144;
        v14 = __clobbered_r9;
        r15 = v3;
        v11 = a1;
        v15 = __clobbered_r10;
        v105 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b408;
    case 446:
        v11 = a1;
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b837;
    case 447:
        v11 = a1;
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1052;
    case 448:
        v11 = a1;
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1107;
    case 449:
        v11 = a1;
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1151;
    case 450:
        v11 = a1;
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1192;
    case 451:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b16;
    case 452:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b56;
    case 453:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b83;
    case 454:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b116;
    case 455:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b173;
    case 456:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b464;
    case 457:
        r15 = v3;
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b872;
    case 458:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1060;
    case 459:
        r15 = v3;
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        goto L_b1122;
    case 460:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b1175;
    case 461: case 463:
        v11 = a1;
        goto L_b1231;
    case 462: case 464:
        v17 = ((char *)((void *)a1)) + 144;
        v14 = __clobbered_r9;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b29;
    case 465:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b122;
    case 466:
        v17 = ((char *)((void *)a1)) + 144;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v10 = __clobbered_rdx;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b196;
    case 467: case 468:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b567;
    case 469:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v12 = (void *)(uint64_t)v5;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b1076;
    case 470:
        v17 = ((char *)((void *)a1)) + 144;
        goto L_b1138;
    case 471:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b1180;
    case 472:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b1245;
    case 473:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v1364 = v_fadd32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16));
        goto L_b774;
    case 474:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v1364 = v_fsub32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16));
        goto L_b774;
    case 475:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v1364 = v_fmul32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16));
        goto L_b774;
    case 476:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v1365 = *(uint128_u *)(v7 - 16);
        v1366 = rcpps(v1365);
        v1364 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1366, v1365, u128(0xbf800000bf800000, 0xbf800000bf800000))), v1366, v1366), *(uint128_u *)(v7 - 32));
        goto L_b774;
    case 477:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v1364 = v_fmin_x86_32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16));
        goto L_b774;
    case 478:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b773;
    case 479:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b1046;
    case 480:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b1104;
    case 481:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b1149;
    case 482:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b1200;
    case 483:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v1367 = v_fmul32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16));
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b121;
    case 484:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v1368 = *(uint128_u *)(v7 - 16);
        v1369 = v_fmul32x4(v1368, v1368);
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b188;
    case 485:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b89;
    case 486:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b120;
    case 487:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b187;
    case 488:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b562;
    case 489:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b1036;
    case 490:
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        goto L_b1095;
    case 491:
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        goto L_b1140;
    case 492:
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        goto L_b1181;
    case 493:
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        goto L_b1246;
    case 494:
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        goto L_b1038;
    case 495:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v1370 = *(uint64_u *)v17;
        v815 = *(uint8_t *)local_4e8;
        v823 = *(uint64_u *)(v1370 - 8);
        v1371 = *(uint128_t *)(v823 + v815 + 8);
        goto L_b440;
    case 496:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v1372 = *(uint64_u *)v17;
        v823 = *(uint8_t *)local_4e8;
        *(uint128_t *)(*(uint64_u *)(v1372 - 24) + v823 + 8) = *(uint128_u *)(v1372 - 16);
        goto L_b731;
    case 497:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v1373 = *(uint64_u *)v17;
        v815 = *(uint8_t *)local_4e8;
        v823 = *(uint64_u *)(v1373 - 8);
        v1374 = *(uint128_t *)(v823 + v815 + 24);
        *(uint128_u *)(v1373 - 8) = v1374;
        goto L_b441;
    case 498:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v1375 = *(uint64_u *)v17;
        v823 = *(uint8_t *)local_4e8;
        *(uint128_t *)(*(uint64_u *)(v1375 - 24) + v823 + 24) = *(uint128_u *)(v1375 - 16);
        goto L_b731;
    case 499:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v1376 = *(uint64_u *)v17;
        v815 = *(uint8_t *)local_4e8;
        v823 = *(uint64_u *)(v1376 - 8);
        v1377 = *(uint128_u *)(v823 + v815);
        *(uint128_u *)(v1376 - 8) = v1377;
        goto L_b441;
    case 500:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b730;
    case 501:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b653;
    case 502:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b823;
    case 503:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b516;
    case 504:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b319;
    case 505:
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v17 = ((char *)((void *)a1)) + 144;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b702;
    case 506:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b465;
    case 507: case 508:
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        goto L_b829;
    case 509:
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v1378 = v3 + 8;
        v1379 = *(uint64_u *)v1378;
        v1380 = v3 + 6;
        v823 = v7;
        v246 = a1;
        v247 = (uint64_t)r14;
        goto L_b1252;
    case 510:
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        goto L_b610;
    case 511:
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v1294 = v3;
        v11 = a1;
        v247 = (uint64_t)r14;
        goto L_b1251;
    case 512:
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v1294 = v3;
        v11 = a1;
        v247 = (uint64_t)r14;
        goto L_b1251;
    case 513:
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v1294 = v3;
        v11 = a1;
        v247 = (uint64_t)r14;
        goto L_b1251;
    case 514:
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v1294 = v3;
        v11 = a1;
        v247 = (uint64_t)r14;
        goto L_b1251;
    case 515:
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b534;
    case 516:
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        goto L_b622;
    case 517:
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v1378 = v3 + 8;
        v1379 = *(uint64_u *)v1378;
        v1380 = v3 + 6;
        v823 = v7;
        v246 = a1;
        v247 = (uint64_t)r14;
        goto L_b1252;
    case 518:
        v10 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1212;
    case 519:
        v10 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1212;
    case 520:
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v245 = v3;
        v11 = a1;
        v247 = (uint64_t)r14;
        goto L_b1132;
    case 521:
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b534;
    case 522:
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v245 = v3;
        v11 = a1;
        v247 = (uint64_t)r14;
        goto L_b1132;
    case 523:
        v244 = ((char *)((void *)a1)) + 144;
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        *(uint64_u *)v244 = *(uint64_u *)v244 - 8;
        v245 = v3;
        v11 = a1;
        v247 = (uint64_t)r14;
        goto L_b1132;
    case 524:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        *(uint64_u *)v17 = *(uint64_u *)v17 - 8;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b534;
    case 525:
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b534;
    case 526:
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b534;
    case 527:
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v245 = v3;
        v11 = a1;
        v247 = (uint64_t)r14;
        goto L_b1132;
    case 528:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b373;
    case 529:
        v10 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1212;
    default:
        __indirect_jump(__undef64(),   v8,   v7,   v9,   a1,   v3,   v5,   &g_146553900,   ((char *)((void *)a1)) + 144);
    }
L_b10:
L_b534:
L_b1239:
    v1381 = r15 + 2;
    v1382 = *(uint64_u *)v1381;
L_b6:
    v1383 = v1382 ^ 0xf2e3d0c1b6a79485;
L_b7:
    v1384 = pshufb(v_mul16x8(v_zext8to16x8(v1383), u128(0x6d006d006d006d, 0x6d006d006d006d)), 0xe0c0a0806040200);
L_b8:
    *(uint64_u *)local_4e8 = v1384;
    v1380 = r15;
    r15 = v1381;
L_b9:
    v1385 = (uint32_t)*(uint16_u *)v1380 * 0x3315;
    v9 = (uint16_t)v1385;
    switch (v9) {
    case 0:
        goto L_b10;
    case 1:
        v25 = v11;
        v27 = r15;
        v19 = (uint64_t)v12;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v23 = v17;
        v28 = (uint64_t)v18;
        v24 = v25->f0x90_64;
        v26 = *(uint64_u *)(v25->f0x48_64 + 16);
        goto L_b3;
    case 2: case 3: case 4: case 5: case 6:
        v29 = v11;
        v30 = r15;
        v31 = (uint64_t)v12;
        v32 = v13;
        v33 = v14;
        v34 = v15;
        v35 = v16;
        v36 = v17;
        v37 = (uint64_t)v18;
        goto L_b490;
    case 7:
        v38 = v7;
        v39 = v11;
        v40 = r15;
        v41 = (void *)(uint64_t)v10;
        v42 = (uint64_t)v12;
        v43 = (void *)(uint64_t)v13;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v47 = v17;
        v48 = (uint64_t)v18;
        goto L_b563;
    case 8:
        v39 = v11;
        v40 = r15;
        v42 = (uint64_t)v12;
        v43 = (void *)(uint64_t)v13;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v47 = v17;
        v48 = (uint64_t)v18;
        v49 = *(uint64_u *)(v39->f0x48_64 + 16);
        v38 = v39->f0x90_64;
        goto L_b506;
    case 9:
        v25 = v11;
        v27 = r15;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v23 = v17;
        v28 = (uint64_t)v18;
        v66 = v25->f0x90_64;
        v1386 = (struct s_143de2550_33 *)v25->f0x48_64;
        v25->f0x90_64 = v66 - 8;
        v68 = v1386->f0x10_64;
        goto L_b643;
    case 10:
        v47 = v17;
        v39 = v11;
        v40 = r15;
        v42 = (uint64_t)v12;
        v43 = (void *)(uint64_t)v13;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b645;
    case 11:
        v25 = v11;
        v27 = r15;
        v54 = (void *)(uint64_t)v10;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v23 = v17;
        v28 = (uint64_t)v18;
        v55 = ((uint32_t)*(uint8_t *)local_4e8 << 3) + *(uint64_u *)(v25->f0x48_64 + 16);
        goto L_b624;
    case 12:
        v25 = v11;
        v27 = r15;
        v19 = (uint64_t)v12;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v23 = v17;
        v28 = (uint64_t)v18;
        v24 = v25->f0x90_64;
        v26 = *(uint64_u *)(v25->f0x48_64 + 24);
        goto L_b3;
    case 13: case 14: case 15: case 16: case 17: case 18: case 19:
        v56 = v11;
        v57 = r15;
        v58 = (uint64_t)v12;
        v59 = v13;
        v60 = v14;
        v61 = v15;
        v62 = v16;
        v63 = v17;
        v64 = (uint64_t)v18;
        goto L_b532;
    case 20:
        v38 = v7;
        v39 = v11;
        v40 = r15;
        v41 = (void *)(uint64_t)v10;
        v42 = (uint64_t)v12;
        v43 = (void *)(uint64_t)v13;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v47 = v17;
        v48 = (uint64_t)v18;
        goto L_b475;
    case 21:
        v39 = v11;
        v40 = r15;
        v42 = (uint64_t)v12;
        v43 = (void *)(uint64_t)v13;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v47 = v17;
        v48 = (uint64_t)v18;
        v49 = *(uint64_u *)(v39->f0x48_64 + 24);
        v38 = v39->f0x90_64;
        goto L_b506;
    case 22:
        v25 = v11;
        v27 = r15;
        v54 = (void *)(uint64_t)v10;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v23 = v17;
        v28 = (uint64_t)v18;
        v55 = ((uint32_t)*(uint8_t *)local_4e8 << 3) + *(uint64_u *)(v25->f0x48_64 + 24);
        goto L_b624;
    case 23:
        v25 = v11;
        v27 = r15;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v23 = v17;
        v28 = (uint64_t)v18;
        v66 = v25->f0x90_64;
        v1387 = (struct s_143de2550_33 *)v25->f0x48_64;
        v25->f0x90_64 = v66 - 8;
        v68 = v1387->f0x18_64;
        goto L_b643;
    case 24: case 25: case 26: case 27: case 28: case 29: case 30:
        goto L_b474;
    case 31:
        v47 = v17;
        v39 = v11;
        v40 = r15;
        v42 = (uint64_t)v12;
        v43 = (void *)(uint64_t)v13;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b390;
    case 32:
        v25 = v11;
        v27 = r15;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v23 = v17;
        v28 = (uint64_t)v18;
        v51 = v25->f0x90_64;
        v53 = *(uint64_u *)(v25->f0x48_64 + 24);
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        goto L_b644;
    case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42:
        v69 = v17;
        v70 = r15;
        v71 = v7;
        v72 = v10;
        v73 = v11;
        v74 = (uint64_t)v12;
        v75 = v13;
        v76 = v14;
        v77 = v15;
        v78 = v16;
        v79 = (uint64_t)v18;
        goto L_b510;
    case 43:
        v1388 = v17;
        v1389 = r15;
        v1390 = v7;
        v1391 = v10;
        v1392 = v11;
        v1393 = (uint64_t)v12;
        v1394 = v13;
        v1395 = v14;
        v1396 = v15;
        v1397 = v16;
        v1398 = (uint64_t)v18;
        *(uint64_u *)*(uint64_u *)v1388 = 0xffffffffffffffff;
        v17 = v1388;
        r15 = v1389;
        v7 = v1390;
        v10 = v1391;
        v11 = v1392;
        v12 = (void *)v1393;
        v13 = v1394;
        v14 = v1395;
        v15 = v1396;
        v16 = v1397;
        v18 = (struct s_143de2550_61 *)v1398;
        goto L_b809;
    case 44:
        v87 = v17;
        v88 = r15;
        v89 = v7;
        v90 = v10;
        v91 = v11;
        v92 = (uint64_t)v12;
        v93 = v13;
        v94 = v14;
        v95 = v15;
        v96 = v16;
        v97 = (uint64_t)v18;
        goto L_b808;
    case 45:
        v23 = v17;
        v27 = r15;
        v54 = (void *)(uint64_t)v10;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v121 = *(uint8_t *)local_4e8;
        goto L_b499;
    case 46:
        v99 = v17;
        v107 = r15;
        v100 = (void *)(uint64_t)v10;
        v108 = v11;
        v101 = (uint64_t)v12;
        v102 = v13;
        v103 = v14;
        v104 = v15;
        v105 = v16;
        v109 = (uint64_t)v18;
        v106 = *(uint64_u *)v99;
        *(uint32_u *)v106 = *(uint32_u *)local_4e8;
        goto L_b795;
    case 47:
        v99 = v17;
        v107 = r15;
        v100 = (void *)(uint64_t)v10;
        v108 = v11;
        v101 = (uint64_t)v12;
        v102 = v13;
        v103 = v14;
        v104 = v15;
        v105 = v16;
        v109 = (uint64_t)v18;
        v106 = *(uint64_u *)v99;
        *(uint32_u *)v106 = *(uint32_u *)local_4e8;
        goto L_b795;
    case 48:
        v110 = r15;
        goto L_b680;
    case 49:
        v99 = v17;
        v107 = r15;
        v100 = (void *)(uint64_t)v10;
        v108 = v11;
        v101 = (uint64_t)v12;
        v102 = v13;
        v103 = v14;
        v104 = v15;
        v105 = v16;
        v109 = (uint64_t)v18;
        goto L_b351;
    case 50:
        v111 = r15;
        v112 = v17;
        v113 = v10;
        v114 = v11;
        v115 = (uint64_t)v12;
        v116 = v13;
        v117 = v14;
        v118 = v15;
        v119 = v16;
        v120 = (uint64_t)v18;
        goto L_b756;
    case 51:
        v23 = v17;
        v27 = r15;
        v54 = (void *)(uint64_t)v10;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v121 = (uint64_t)1 << (*(uint8_t *)local_4e8 & 0x3f);
        goto L_b499;
    case 52:
        v99 = v17;
        v107 = r15;
        v108 = v11;
        v101 = (uint64_t)v12;
        v103 = v14;
        v104 = v15;
        v105 = v16;
        v109 = (uint64_t)v18;
        goto L_b866;
    case 53:
        v1399 = v17;
        v1400 = r15;
        v1401 = v10;
        v1402 = v11;
        v1403 = (uint64_t)v12;
        v1404 = v13;
        v1405 = v14;
        v1406 = v15;
        v1407 = v16;
        v1408 = (uint64_t)v18;
        v1409 = *(uint64_u *)v1399;
        v1410 = *(uint64_u *)(v1409 - 8);
        *(uint64_u *)v1409 = v1410;
        v17 = v1399;
        r15 = v1400;
        v7 = v1410;
        v10 = v1401;
        v11 = v1402;
        v12 = (void *)v1403;
        v13 = v1404;
        v14 = v1405;
        v15 = v1406;
        v16 = v1407;
        v18 = (struct s_143de2550_61 *)v1408;
        goto L_b809;
    case 54:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v28 = (uint64_t)v18;
        goto L_b370;
    case 55:
        v23 = v17;
        v27 = r15;
        v54 = (void *)(uint64_t)v10;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        goto L_b865;
    case 56:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = (uint32_t)*(int8_t *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 8);
        goto L_b1223;
    case 57:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint8_t *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 8);
        goto L_b1223;
    case 58:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = (uint32_t)*(int16_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 8);
        goto L_b1223;
    case 59:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        goto L_b890;
    case 60:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        goto L_b769;
    case 61:
        v25 = v11;
        v27 = r15;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v23 = v17;
        v28 = (uint64_t)v18;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = v25->f0x90_64;
        *(uint32_u *)v24 = *(uint32_u *)(((char *)(v54)) + *(uint64_u *)*(uint64_u *)(v25->f0x48_64 + 16) + 8);
        goto L_b1545;
    case 62:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint64_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 8);
        goto L_b1221;
    case 63:
        v25 = v11;
        v27 = r15;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v23 = v17;
        v28 = (uint64_t)v18;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v65 = *(uint64_u *)(((char *)(v54)) + *(uint64_u *)*(uint64_u *)(v25->f0x48_64 + 16) + 8);
        v24 = v25->f0x90_64;
        goto L_b625;
    case 64:
        v47 = v17;
        v40 = r15;
        v39 = v11;
        v42 = (uint64_t)v12;
        v48 = (uint64_t)v18;
        goto L_b432;
    case 65:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint64_u *)(v131 - 8) + (uint64_t)v54 + 8;
        goto L_b1221;
    case 66:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = (uint32_t)*(int8_t *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        goto L_b1223;
    case 67:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint8_t *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        goto L_b1223;
    case 68:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = (uint32_t)*(int16_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        goto L_b1223;
    case 69:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint16_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        goto L_b1223;
    case 70:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint32_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        goto L_b1223;
    case 71:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint64_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        goto L_b1221;
    case 72:
        v132 = v17;
        v137 = r15;
        v138 = v11;
        v133 = (uint64_t)v12;
        v139 = (uint64_t)v18;
        v134 = *(uint64_u *)v132 - 8;
        *(uint64_u *)v132 = v134;
        v135 = (void *)(*(uint64_u *)v134 + *(uint8_t *)local_4e8 + 24);
        v136 = *(uint8_t *)&local_4e8[1];
        v40 = v137;
        goto L_b683;
    case 73:
        v132 = v17;
        v137 = r15;
        v140 = v10;
        v138 = v11;
        v133 = (uint64_t)v12;
        v141 = v13;
        v142 = v14;
        v143 = v15;
        v144 = v16;
        v139 = (uint64_t)v18;
        goto L_b796;
    case 74:
        v132 = v17;
        v137 = r15;
        v140 = v10;
        v138 = v11;
        v133 = (uint64_t)v12;
        v141 = v13;
        v142 = v14;
        v143 = v15;
        v144 = v16;
        v139 = (uint64_t)v18;
        v145 = *(uint64_u *)v132 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
        *(uint64_u *)v132 = v145;
        v146 = *(uint8_t *)(v145 + *(uint8_t *)&local_4e8[1]);
        v40 = v137;
        goto L_b797;
    case 75:
        v132 = v17;
        v137 = r15;
        v140 = v10;
        v138 = v11;
        v133 = (uint64_t)v12;
        v141 = v13;
        v142 = v14;
        v143 = v15;
        v144 = v16;
        v139 = (uint64_t)v18;
        v145 = *(uint64_u *)v132 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
        *(uint64_u *)v132 = v145;
        v146 = *(int16_u *)(v145 + *(uint8_t *)&local_4e8[1]);
        v40 = v137;
        goto L_b797;
    case 76:
        v132 = v17;
        v137 = r15;
        v140 = v10;
        v138 = v11;
        v133 = (uint64_t)v12;
        v141 = v13;
        v142 = v14;
        v143 = v15;
        v144 = v16;
        v139 = (uint64_t)v18;
        v145 = *(uint64_u *)v132 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
        *(uint64_u *)v132 = v145;
        v146 = *(uint16_u *)(v145 + *(uint8_t *)&local_4e8[1]);
        v40 = v137;
        goto L_b797;
    case 77:
        v132 = v17;
        v137 = r15;
        v140 = v10;
        v138 = v11;
        v133 = (uint64_t)v12;
        v141 = v13;
        v142 = v14;
        v143 = v15;
        v144 = v16;
        v139 = (uint64_t)v18;
        goto L_b719;
    case 78:
        v132 = v17;
        v137 = r15;
        v140 = v10;
        v138 = v11;
        v133 = (uint64_t)v12;
        v141 = v13;
        v142 = v14;
        v143 = v15;
        v144 = v16;
        v139 = (uint64_t)v18;
        goto L_b195;
    case 79:
        v147 = v17;
        v148 = r15;
        v149 = v11;
        v150 = (uint64_t)v12;
        v151 = (uint64_t)v18;
        goto L_b402;
    case 80:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v158 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v160 = (uint32_t)*(int8_t *)(*(uint64_u *)(v158 - 8) + v159);
        v162 = v161;
        goto L_b772;
    case 81:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v158 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v160 = *(uint8_t *)(*(uint64_u *)(v158 - 8) + v159);
        v162 = v161;
        goto L_b772;
    case 82:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v158 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v160 = (uint32_t)*(int16_u *)(*(uint64_u *)(v158 - 8) + v159);
        v162 = v161;
        goto L_b772;
    case 83:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        goto L_b771;
    case 84:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v158 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v160 = *(uint32_u *)(*(uint64_u *)(v158 - 8) + v159);
        v162 = v161;
        goto L_b772;
    case 85:
        v163 = v11;
        v161 = r15;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v152 = v17;
        v164 = (uint64_t)v18;
        goto L_b718;
    case 86:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v159 = *(uint8_t *)local_4e8;
        v1411 = *(uint64_u *)v152 - 8;
        v160 = *(uint64_u *)(*(uint64_u *)v1411 + v159);
        *(uint64_u *)v1411 = v160;
        v162 = v161;
        goto L_b835;
    case 87:
        v163 = v11;
        v161 = r15;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v152 = v17;
        v164 = (uint64_t)v18;
        goto L_b721;
    case 88:
        v132 = v17;
        v137 = r15;
        v138 = v11;
        v133 = (uint64_t)v12;
        v139 = (uint64_t)v18;
        v134 = *(uint64_u *)v132 - 8;
        *(uint64_u *)v132 = v134;
        v135 = (void *)(*(uint8_t *)local_4e8 + *(uint64_u *)v134);
        v136 = *(uint8_t *)&local_4e8[1];
        v40 = v137;
        goto L_b683;
    case 89:
        v152 = v17;
        v161 = r15;
        v159 = v10;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        goto L_b788;
    case 90:
        v39 = v11;
        v47 = v17;
        v40 = r15;
        v42 = (uint64_t)v12;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b467;
    case 91:
        v39 = v11;
        v47 = v17;
        v40 = r15;
        v42 = (uint64_t)v12;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b248;
    case 92:
        v39 = v11;
        v47 = v17;
        v40 = r15;
        v42 = (uint64_t)v12;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b686;
    case 93:
        v39 = v11;
        v47 = v17;
        v40 = r15;
        v42 = (uint64_t)v12;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b410;
    case 94:
        v39 = v11;
        v47 = v17;
        v40 = r15;
        v42 = (uint64_t)v12;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b256;
    case 95:
        v39 = v11;
        v47 = v17;
        v40 = r15;
        v42 = (uint64_t)v12;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b749;
    case 96:
        v166 = v11;
        v167 = v17;
        v148 = r15;
        v168 = v12;
        v169 = (uint64_t)v18;
        goto L_b519;
    case 97:
        v39 = v11;
        v47 = v17;
        v40 = r15;
        v42 = (uint64_t)v12;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b377;
    case 98:
        v161 = r15;
        v152 = v17;
        v163 = v11;
        v164 = (uint64_t)v18;
        goto L_b274;
    case 99:
        v152 = v17;
        v161 = r15;
        v170 = v7;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        goto L_b833;
    case 100:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        goto L_b734;
    case 101:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v1412 = *(uint64_u *)v152;
        v154 = *(uint8_t *)local_4e8;
        v1413 = *(uint32_u *)(v1412 - 8);
        v173 = v1412 - 16;
        v159 = *(uint64_u *)v173;
        *(uint32_u *)(v159 + v154 + 8) = v1413;
        v162 = v161;
        v160 = v1413;
        goto L_b735;
    case 102:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v1414 = *(uint64_u *)v152;
        v154 = *(uint8_t *)local_4e8;
        v173 = v1414 - 16;
        v160 = *(uint64_u *)v173;
        v159 = *(uint64_u *)(v1414 - 8);
        *(uint64_u *)(v160 + v154 + 8) = v159;
        v162 = v161;
        goto L_b735;
    case 103:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        goto L_b487;
    case 104:
        v47 = v17;
        v175 = v14;
        v40 = r15;
        v39 = v11;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b452;
    case 105:
        v47 = v17;
        v40 = r15;
        v41 = (void *)(uint64_t)v10;
        v39 = v11;
        v42 = (uint64_t)v12;
        v43 = (void *)(uint64_t)v13;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b433;
    case 106:
        v47 = v17;
        v176 = v14;
        v40 = r15;
        v39 = v11;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b427;
    case 107:
        v152 = v17;
        v161 = r15;
        v1415 = v7;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v1416 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v1417 = *(uint8_t *)(v1416 - 8);
        *(uint8_t *)(*(uint64_u *)(v1416 - 16) + v159 + 24) = v1417;
        v162 = v161;
        v160 = (v1415 & 0xffffffffffffff00) | v1417;
        goto L_b834;
    case 108:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v1418 = *(uint64_u *)v152;
        v1419 = *(uint16_u *)(v1418 - 8);
        v154 = *(uint8_t *)local_4e8;
        v173 = v1418 - 16;
        v159 = *(uint64_u *)v173;
        *(uint16_u *)(v159 + v154 + 24) = v1419;
        v162 = v161;
        v160 = v1419;
        goto L_b735;
    case 109:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v1420 = *(uint64_u *)v152;
        v154 = *(uint8_t *)local_4e8;
        v1421 = *(uint32_u *)(v1420 - 8);
        v173 = v1420 - 16;
        v159 = *(uint64_u *)v173;
        *(uint32_u *)(v159 + v154 + 24) = v1421;
        v162 = v161;
        v160 = v1421;
        goto L_b735;
    case 110:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v1422 = *(uint64_u *)v152;
        v154 = *(uint8_t *)local_4e8;
        v173 = v1422 - 16;
        v160 = *(uint64_u *)v173;
        v159 = *(uint64_u *)(v1422 - 8);
        *(uint64_u *)(v160 + v154 + 24) = v159;
        v162 = v161;
        goto L_b735;
    case 111:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        goto L_b723;
    case 112:
        v47 = v17;
        v175 = v14;
        v40 = r15;
        v39 = v11;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b810;
    case 113:
        v152 = v17;
        v161 = r15;
        v1423 = v7;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v1424 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v1425 = *(uint8_t *)(v1424 - 8);
        *(uint8_t *)(*(uint64_u *)(v1424 - 16) + v159) = v1425;
        v162 = v161;
        v160 = (v1423 & 0xffffffffffffff00) | v1425;
        goto L_b834;
    case 114:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v1426 = *(uint64_u *)v152;
        v1427 = *(uint16_u *)(v1426 - 8);
        v154 = *(uint8_t *)local_4e8;
        v173 = v1426 - 16;
        v159 = *(uint64_u *)v173;
        *(uint16_u *)(v159 + v154) = v1427;
        v162 = v161;
        v160 = v1427;
        goto L_b735;
    case 115:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v1428 = *(uint64_u *)v152;
        v154 = *(uint8_t *)local_4e8;
        v1429 = *(uint32_u *)(v1428 - 8);
        v173 = v1428 - 16;
        v159 = *(uint64_u *)v173;
        *(uint32_u *)(v159 + v154) = v1429;
        v162 = v161;
        v160 = v1429;
        goto L_b735;
    case 116:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        goto L_b728;
    case 117:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        goto L_b193;
    case 118:
        v47 = v17;
        v175 = v14;
        v40 = r15;
        v39 = v11;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b396;
    case 119:
        v47 = v17;
        v40 = r15;
        v41 = (void *)(uint64_t)v10;
        v39 = v11;
        v42 = (uint64_t)v12;
        v43 = (void *)(uint64_t)v13;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b627;
    case 120:
        v132 = v17;
        v137 = r15;
        v138 = v11;
        v139 = (uint64_t)v18;
        goto L_b870;
    case 121:
        v39 = v11;
        v190 = v7;
        v47 = v17;
        v40 = r15;
        v42 = (uint64_t)v12;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b418;
    case 122:
        v39 = v11;
        v47 = v17;
        v40 = r15;
        v42 = (uint64_t)v12;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b741;
    case 123:
        v39 = v11;
        v47 = v17;
        v40 = r15;
        v42 = (uint64_t)v12;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b331;
    case 124:
        v39 = v11;
        v47 = v17;
        v40 = r15;
        v42 = (uint64_t)v12;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b632;
    case 125:
        v191 = v11;
        v192 = v17;
        v193 = r15;
        v194 = (void *)v18;
        goto L_b283;
    case 126:
        v195 = v14;
        v196 = v17;
        v197 = r15;
        v198 = v11;
        v199 = v15;
        v200 = v16;
        v201 = (uint64_t)v18;
        goto L_b612;
    case 127: case 400:
        v202 = v17;
        v203 = r15;
        v204 = v11;
        goto L_b306;
    case 128:
        goto L_b1019;
    case 129:
        v161 = r15;
        v152 = v17;
        v160 = v7;
        v159 = v10;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        *(uint64_u *)v152 = *(uint64_u *)v152 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
        v162 = v161;
        goto L_b835;
    case 130:
        v162 = r15;
        v152 = v17;
        v163 = v11;
        v164 = (uint64_t)v18;
        goto L_b575;
    case 131:
        v163 = v11;
        v161 = r15;
        v152 = v17;
        v164 = (uint64_t)v18;
        goto L_b552;
    case 132:
        v138 = v11;
        v137 = r15;
        v133 = (uint64_t)v12;
        v132 = v17;
        goto L_b538;
    case 133:
        v205 = r15;
        v206 = v11;
        v207 = v17;
        goto L_b539;
    case 134:
        v208 = r15;
        v209 = v11;
        v210 = v17;
        goto L_b555;
    case 135: case 136: case 137: case 399:
        v211 = r15;
        goto L_b580;
    case 138:
        v212 = r15;
        goto L_b778;
    case 139:
        v213 = r15;
        v214 = v17;
        goto L_b847;
    case 140:
        v215 = v11;
        v216 = r15;
        v217 = v17;
        v218 = v15;
        v219 = v16;
        goto L_b963;
    case 141: case 142:
        v220 = r15;
        v221 = v13;
        v222 = (uint64_t)v12;
        v223 = v15;
        v224 = (struct s_143de2550_80 *)v16;
        goto L_b225;
    case 143:
        v152 = v17;
        v161 = r15;
        v159 = v10;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v160 = (uint32_t)*(uint8_t *)local_4e8 << 3;
        v1430 = *(uint64_u *)v152 - v160;
        *(uint64_u *)v1430 = *(uint64_u *)v1430 + 8;
        v162 = v161;
        goto L_b835;
    case 144:
        v235 = v11;
        v226 = (struct s_143de2550_33 *)(uint64_t)v10;
        v227 = v13;
        v228 = v14;
        v229 = (uint64_t)v12;
        v230 = v15;
        v231 = v16;
        v232 = v17;
        v236 = (uint64_t)v18;
        v233 = (struct s_143de2550_33 *)v235->f0x48_64;
        v234 = v233->f0x10_64;
        goto L_b767;
    case 145:
        v235 = v11;
        v226 = (struct s_143de2550_33 *)(uint64_t)v10;
        v227 = v13;
        v228 = v14;
        v229 = (uint64_t)v12;
        v230 = v15;
        v231 = v16;
        v232 = v17;
        v236 = (uint64_t)v18;
        goto L_b766;
    case 146:
        v237 = v11;
        v238 = v17;
        v239 = (uint64_t)v12;
        v231 = v16;
        v240 = (uint64_t)v18;
        goto L_b908;
    case 147:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v164 = (uint64_t)v18;
        goto L_b282;
    case 148:
        v241 = v14;
        v242 = v15;
        v243 = v16;
        goto L_b448;
    case 149:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v28 = (uint64_t)v18;
        goto L_b668;
    case 150:
        v244 = v17;
        v245 = r15;
        v246 = v11;
        v247 = (uint64_t)v18;
        goto L_b873;
    case 151:
        v248 = v17;
        v249 = r15;
        v250 = v11;
        goto L_b292;
    case 152:
        v251 = v17;
        v252 = r15;
        v253 = v11;
        v254 = (uint64_t)v12;
        v255 = (uint64_t)v18;
        goto L_b508;
    case 153:
        v99 = v17;
        v107 = r15;
        v108 = v11;
        v101 = (uint64_t)v12;
        v109 = (uint64_t)v18;
        goto L_b789;
    case 154:
        v256 = v17;
        v257 = r15;
        v258 = v11;
        v259 = (uint64_t)v12;
        v260 = v13;
        v261 = v14;
        v262 = v15;
        v263 = v16;
        v264 = (uint64_t)v18;
        goto L_b220;
    case 155:
        v265 = v17;
        v266 = r15;
        v267 = v11;
        v268 = (uint64_t)v12;
        v269 = v14;
        v270 = v15;
        v271 = v16;
        v272 = (uint64_t)v18;
        goto L_b481;
    case 156:
        v273 = r15;
        v274 = v10;
        v275 = v11;
        v276 = (uint64_t)v12;
        v277 = v13;
        v278 = v14;
        v279 = v15;
        v280 = v16;
        v281 = v17;
        v282 = (uint64_t)v18;
        goto L_b801;
    case 157:
        v273 = r15;
        v1431 = v10;
        v1432 = v11;
        v1433 = (uint64_t)v12;
        v1434 = v13;
        v1435 = v14;
        v1436 = v15;
        v1437 = v16;
        v1438 = v17;
        v1439 = (uint64_t)v18;
        v290 = *(int8_t *)local_4e8;
        v10 = v1431;
        v11 = v1432;
        v12 = (void *)v1433;
        v13 = v1434;
        v14 = v1435;
        v15 = v1436;
        v16 = v1437;
        v17 = v1438;
        v18 = (struct s_143de2550_61 *)v1439;
        goto L_b802;
    case 158:
        v291 = v17;
        v292 = r15;
        v293 = (struct s_143de2550_116 *)(uint64_t)v10;
        v294 = v11;
        v295 = (uint64_t)v12;
        v296 = v13;
        v297 = v14;
        v298 = v15;
        v299 = v16;
        v300 = (uint64_t)v18;
        goto L_b548;
    case 159:
        v301 = v17;
        v302 = r15;
        v303 = v10;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b902;
    case 160:
        v311 = v17;
        v322 = r15;
        v312 = v10;
        v323 = v11;
        v313 = (uint64_t)v12;
        v314 = v13;
        v315 = v14;
        v316 = v15;
        v317 = v16;
        v324 = (uint64_t)v18;
        v1440 = *(uint64_u *)v311 - 8;
        *(uint64_u *)v311 = v1440;
        v319 = *(uint32_u *)v1440 == 0;
        v320 = 1;
        v321 = *(int8_t *)local_4e8;
        goto L_b787;
    case 161:
        v311 = v17;
        v322 = r15;
        v312 = v10;
        v323 = v11;
        v313 = (uint64_t)v12;
        v314 = v13;
        v315 = v14;
        v316 = v15;
        v317 = v16;
        v324 = (uint64_t)v18;
        goto L_b785;
    case 162:
        v301 = v17;
        v302 = r15;
        v303 = v10;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b324;
    case 163:
        v325 = v17;
        v322 = r15;
        v326 = v10;
        v327 = v11;
        v328 = (uint64_t)v12;
        v329 = v13;
        v330 = v14;
        v331 = v15;
        v332 = v16;
        v333 = (uint64_t)v18;
        goto L_b699;
    case 164:
        v334 = v17;
        v322 = r15;
        v335 = v10;
        v343 = v11;
        v336 = (uint64_t)v12;
        v337 = v13;
        v338 = v14;
        v339 = v15;
        v340 = v16;
        v344 = (uint64_t)v18;
        v1441 = *(uint64_u *)v334 - 8;
        *(uint64_u *)v334 = v1441;
        v342 = *(uint64_u *)v1441 == 0;
        goto L_b503;
    case 165:
        v301 = v17;
        v302 = r15;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b662;
    case 166:
        v311 = v17;
        v322 = r15;
        v312 = v10;
        v323 = v11;
        v313 = (uint64_t)v12;
        v314 = v13;
        v315 = v14;
        v316 = v15;
        v317 = v16;
        v324 = (uint64_t)v18;
        v1442 = *(uint64_u *)v311;
        v1443 = v1442 - 16;
        *(uint64_u *)v311 = v1443;
        v319 = *(uint64_u *)v1443 == *(uint64_u *)(v1442 - 8);
        goto L_b786;
    case 167:
        v1444 = v17;
        v273 = r15;
        v1445 = v10;
        v1446 = v11;
        v1447 = (uint64_t)v12;
        v1448 = v13;
        v1449 = v14;
        v1450 = v15;
        v1451 = v16;
        v1452 = (uint64_t)v18;
        v1453 = *(uint64_u *)v1444;
        v1454 = v1453 - 16;
        *(uint64_u *)v1444 = v1454;
        v1455 = *(float_u *)v1454;
        v1456 = *(float_u *)(v1453 - 8);
        v290 = f32_unordered(v1455, v1456) ? 4 : (f32_lessgreater(v1455, v1456) ? 4 : (int64_t)*(int32_u *)local_4e8);
        v10 = v1445;
        v11 = v1446;
        v12 = (void *)v1447;
        v13 = v1448;
        v14 = v1449;
        v15 = v1450;
        v16 = v1451;
        v17 = v1444;
        v18 = (struct s_143de2550_61 *)v1452;
        goto L_b802;
    case 168: case 172:
        v358 = v17;
        v322 = r15;
        v359 = v10;
        v360 = v11;
        v361 = (uint64_t)v12;
        v362 = v13;
        v363 = v14;
        v364 = v15;
        v365 = v16;
        v366 = (uint64_t)v18;
        goto L_b959;
    case 169:
        v301 = v17;
        v302 = r15;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b339;
    case 170:
        v334 = v17;
        v322 = r15;
        v335 = v10;
        v343 = v11;
        v336 = (uint64_t)v12;
        v337 = v13;
        v338 = v14;
        v339 = v15;
        v340 = v16;
        v344 = (uint64_t)v18;
        v1457 = *(uint64_u *)v334;
        v1458 = v1457 - 16;
        *(uint64_u *)v334 = v1458;
        v342 = *(uint64_u *)v1458 == *(uint64_u *)(v1457 - 8);
        goto L_b503;
    case 171:
        v358 = v17;
        v322 = r15;
        v359 = v10;
        v360 = v11;
        v361 = (uint64_t)v12;
        v362 = v13;
        v363 = v14;
        v364 = v15;
        v365 = v16;
        v366 = (uint64_t)v18;
        goto L_b740;
    case 173:
        v301 = v17;
        v302 = r15;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b290;
    case 174:
        v301 = v17;
        v302 = r15;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b496;
    case 175:
        v371 = v17;
        v322 = r15;
        v372 = v10;
        v373 = v11;
        v374 = (uint64_t)v12;
        v375 = v13;
        v376 = v14;
        v377 = v15;
        v378 = v16;
        v379 = (uint64_t)v18;
        goto L_b768;
    case 176:
        v380 = v17;
        v322 = r15;
        v381 = v10;
        v389 = v11;
        v382 = (uint64_t)v12;
        v383 = v13;
        v384 = v14;
        v385 = v15;
        v386 = v16;
        v390 = (uint64_t)v18;
        v1459 = *(uint64_u *)v380;
        v1460 = v1459 - 16;
        *(uint64_u *)v380 = v1460;
        v391 = *(uint64_u *)v1460 <= *(uint64_u *)(v1459 - 8);
        goto L_b886;
    case 177:
        v380 = v17;
        v322 = r15;
        v381 = v10;
        v389 = v11;
        v382 = (uint64_t)v12;
        v383 = v13;
        v384 = v14;
        v385 = v15;
        v386 = v16;
        v390 = (uint64_t)v18;
        v1461 = *(uint64_u *)v380;
        v1462 = v1461 - 16;
        *(uint64_u *)v380 = v1462;
        v391 = !(*(float_u *)v1462 > *(float_u *)(v1461 - 8));
        goto L_b886;
    case 178:
        v380 = v17;
        v322 = r15;
        v381 = v10;
        v389 = v11;
        v382 = (uint64_t)v12;
        v383 = v13;
        v384 = v14;
        v385 = v15;
        v386 = v16;
        v390 = (uint64_t)v18;
        v1463 = *(uint64_u *)v380;
        v1464 = v1463 - 16;
        *(uint64_u *)v380 = v1464;
        v391 = !(*(double_u *)v1464 > *(double_u *)(v1463 - 8));
        goto L_b886;
    case 179:
        v301 = v17;
        v302 = r15;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b1006;
    case 180:
        v301 = v17;
        v302 = r15;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b360;
    case 181:
        v396 = v17;
        v322 = r15;
        v397 = v10;
        v398 = v11;
        v399 = (uint64_t)v12;
        v400 = v13;
        v401 = v14;
        v402 = v15;
        v403 = v16;
        v404 = (uint64_t)v18;
        goto L_b697;
    case 182:
        v405 = v17;
        v322 = r15;
        v406 = v10;
        v415 = v11;
        v407 = (uint64_t)v12;
        v408 = v13;
        v409 = v14;
        v410 = v15;
        v411 = v16;
        v416 = (uint64_t)v18;
        v1465 = *(uint64_u *)v405;
        v1466 = v1465 - 16;
        *(uint64_u *)v405 = v1466;
        v414 = *(uint64_u *)v1466 < *(uint64_u *)(v1465 - 8);
        goto L_b820;
    case 183:
        v405 = v17;
        v322 = r15;
        v406 = v10;
        v415 = v11;
        v407 = (uint64_t)v12;
        v408 = v13;
        v409 = v14;
        v410 = v15;
        v411 = v16;
        v416 = (uint64_t)v18;
        v1467 = *(uint64_u *)v405;
        v1468 = v1467 - 16;
        *(uint64_u *)v405 = v1468;
        v414 = !(*(float_u *)v1468 >= *(float_u *)(v1467 - 8));
        goto L_b820;
    case 184:
        v405 = v17;
        v322 = r15;
        v406 = v10;
        v415 = v11;
        v407 = (uint64_t)v12;
        v408 = v13;
        v409 = v14;
        v410 = v15;
        v411 = v16;
        v416 = (uint64_t)v18;
        goto L_b803;
    case 185:
        v301 = v17;
        v302 = r15;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b269;
    case 186:
        v301 = v17;
        v302 = r15;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b606;
    case 187:
        v1469 = v17;
        v322 = r15;
        v1470 = v10;
        v1471 = v11;
        v1472 = (uint64_t)v12;
        v1473 = v13;
        v1474 = v14;
        v1475 = v15;
        v1476 = v16;
        v1477 = (uint64_t)v18;
        v1478 = *(uint64_u *)v1469;
        v1479 = v1478 - 16;
        *(uint64_u *)v1469 = v1479;
        v7 = *(int64_u *)v1479 < *(int64_u *)(v1478 - 8) ? (int64_t)*(int32_u *)local_4e8 : 4;
        v10 = v1470;
        v11 = v1471;
        v12 = (void *)v1472;
        v13 = v1473;
        v14 = v1474;
        v15 = v1475;
        v16 = v1476;
        v17 = v1469;
        v18 = (struct s_143de2550_61 *)v1477;
        goto L_b961;
    case 188:
        v1480 = v17;
        v322 = r15;
        v1481 = v10;
        v1482 = v11;
        v1483 = (uint64_t)v12;
        v1484 = v13;
        v1485 = v14;
        v1486 = v15;
        v1487 = v16;
        v1488 = (uint64_t)v18;
        v1489 = *(uint64_u *)v1480;
        v1490 = v1489 - 16;
        *(uint64_u *)v1480 = v1490;
        v7 = *(uint64_u *)v1490 < *(uint64_u *)(v1489 - 8) ? (int64_t)*(int32_u *)local_4e8 : 4;
        v10 = v1481;
        v11 = v1482;
        v12 = (void *)v1483;
        v13 = v1484;
        v14 = v1485;
        v15 = v1486;
        v16 = v1487;
        v17 = v1480;
        v18 = (struct s_143de2550_61 *)v1488;
        goto L_b961;
    case 189:
        v380 = v17;
        v322 = r15;
        v381 = v10;
        v389 = v11;
        v382 = (uint64_t)v12;
        v383 = v13;
        v384 = v14;
        v385 = v15;
        v386 = v16;
        v390 = (uint64_t)v18;
        goto L_b885;
    case 190:
        v380 = v17;
        v322 = r15;
        v381 = v10;
        v389 = v11;
        v382 = (uint64_t)v12;
        v383 = v13;
        v384 = v14;
        v385 = v15;
        v386 = v16;
        v390 = (uint64_t)v18;
        v1491 = *(uint64_u *)v380;
        v1492 = v1491 - 16;
        *(uint64_u *)v380 = v1492;
        v391 = !(*(double_u *)(v1491 - 8) > *(double_u *)v1492);
        goto L_b886;
    case 191:
        v301 = v17;
        v302 = r15;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b821;
    case 192:
        v301 = v17;
        v302 = r15;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b354;
    case 193:
        v439 = v17;
        v322 = r15;
        v440 = v10;
        v441 = v11;
        v442 = (uint64_t)v12;
        v443 = v13;
        v444 = v14;
        v445 = v15;
        v446 = v16;
        v447 = (uint64_t)v18;
        goto L_b804;
    case 194:
        v1493 = v17;
        v322 = r15;
        v1494 = v10;
        v1495 = v11;
        v1496 = (uint64_t)v12;
        v1497 = v13;
        v1498 = v14;
        v1499 = v15;
        v1500 = v16;
        v1501 = (uint64_t)v18;
        v1502 = *(uint64_u *)v1493;
        v1503 = v1502 - 16;
        *(uint64_u *)v1493 = v1503;
        v7 = *(uint64_u *)v1503 <= *(uint64_u *)(v1502 - 8) ? (int64_t)*(int32_u *)local_4e8 : 4;
        v10 = v1494;
        v11 = v1495;
        v12 = (void *)v1496;
        v13 = v1497;
        v14 = v1498;
        v15 = v1499;
        v16 = v1500;
        v17 = v1493;
        v18 = (struct s_143de2550_61 *)v1501;
        goto L_b961;
    case 195:
        v405 = v17;
        v322 = r15;
        v406 = v10;
        v415 = v11;
        v407 = (uint64_t)v12;
        v408 = v13;
        v409 = v14;
        v410 = v15;
        v411 = v16;
        v416 = (uint64_t)v18;
        goto L_b819;
    case 196:
        v405 = v17;
        v322 = r15;
        v406 = v10;
        v415 = v11;
        v407 = (uint64_t)v12;
        v408 = v13;
        v409 = v14;
        v410 = v15;
        v411 = v16;
        v416 = (uint64_t)v18;
        v1504 = *(uint64_u *)v405;
        v1505 = v1504 - 16;
        *(uint64_u *)v405 = v1505;
        v414 = !(*(double_u *)(v1504 - 8) >= *(double_u *)v1505);
        goto L_b820;
    case 197:
        v459 = v17;
        v460 = r15;
        v461 = v11;
        v462 = (uint64_t)v12;
        v463 = v13;
        v464 = v14;
        v465 = v15;
        v466 = v16;
        v467 = (uint64_t)v18;
        goto L_b868;
    case 198:
        v459 = v17;
        v460 = r15;
        v461 = v11;
        v462 = (uint64_t)v12;
        v463 = v13;
        v464 = v14;
        v465 = v15;
        v466 = v16;
        v467 = (uint64_t)v18;
        v468 = *(uint64_u *)v459;
        v469 = *(uint64_u *)(v468 - 8) == 0;
        v470 = 0;
        goto L_b869;
    case 199:
        v471 = v17;
        v472 = r15;
        v473 = v11;
        v474 = (uint64_t)v12;
        v475 = v13;
        v476 = v14;
        v477 = v15;
        v478 = v16;
        v479 = (uint64_t)v18;
        goto L_b1022;
    case 200:
        v471 = v17;
        v472 = r15;
        v473 = v11;
        v474 = (uint64_t)v12;
        v475 = v13;
        v476 = v14;
        v477 = v15;
        v478 = v16;
        v479 = (uint64_t)v18;
        v480 = *(uint64_u *)v471;
        v481 = *(uint64_u *)(v480 - 8) == 0;
        v482 = 0;
        goto L_b1023;
    case 201:
        v483 = v17;
        v493 = r15;
        v495 = v11;
        v484 = (uint64_t)v12;
        v485 = v14;
        v486 = v15;
        v487 = v16;
        v496 = (uint64_t)v18;
        v488 = *(uint64_u *)v483;
        v1506 = v488 - 8;
        *(uint64_u *)v483 = v1506;
        v1507 = *(uint32_u *)(v488 - 16);
        v491 = v1507 == *(uint32_u *)v1506;
        v492 = 0;
        v494 = v1507;
        goto L_b784;
    case 202:
        v483 = v17;
        v493 = r15;
        v495 = v11;
        v484 = (uint64_t)v12;
        v485 = v14;
        v486 = v15;
        v487 = v16;
        v496 = (uint64_t)v18;
        goto L_b783;
    case 203:
        v497 = v17;
        v506 = r15;
        v507 = v11;
        v498 = (uint64_t)v12;
        v499 = v13;
        v500 = v14;
        v501 = v15;
        v502 = v16;
        v508 = (uint64_t)v18;
        v503 = *(uint64_u *)v497;
        v1508 = v503 - 8;
        *(uint64_u *)v497 = v1508;
        v505 = -(int32_t)(*(float_u *)v1508 == *(float_u *)(v503 - 16));
        goto L_b807;
    case 204:
        v497 = v17;
        v506 = r15;
        v507 = v11;
        v498 = (uint64_t)v12;
        v499 = v13;
        v500 = v14;
        v501 = v15;
        v502 = v16;
        v508 = (uint64_t)v18;
        goto L_b1026;
    case 205:
        v509 = v17;
        v518 = r15;
        v520 = v11;
        v510 = (uint64_t)v12;
        v511 = v14;
        v512 = v15;
        v513 = v16;
        v521 = (uint64_t)v18;
        v514 = *(uint64_u *)v509;
        v1509 = v514 - 8;
        *(uint64_u *)v509 = v1509;
        v1510 = *(uint32_u *)(v514 - 16);
        v517 = 0;
        v519 = (uint32_t)v1510;
        v522 = v1510 <= *(int32_u *)v1509;
        goto L_b958;
    case 206:
        v523 = v17;
        v532 = r15;
        v534 = v11;
        v524 = (uint64_t)v12;
        v525 = v14;
        v526 = v15;
        v527 = v16;
        v535 = (uint64_t)v18;
        v528 = *(uint64_u *)v523;
        v1511 = v528 - 8;
        *(uint64_u *)v523 = v1511;
        v1512 = *(uint32_u *)(v528 - 16);
        v531 = 0;
        v533 = v1512;
        v536 = v1512 <= *(uint32_u *)v1511;
        goto L_b640;
    case 207:
        v509 = v17;
        v518 = r15;
        v520 = v11;
        v510 = (uint64_t)v12;
        v511 = v14;
        v512 = v15;
        v513 = v16;
        v521 = (uint64_t)v18;
        goto L_b957;
    case 208:
        v523 = v17;
        v532 = r15;
        v534 = v11;
        v524 = (uint64_t)v12;
        v525 = v14;
        v526 = v15;
        v527 = v16;
        v535 = (uint64_t)v18;
        v528 = *(uint64_u *)v523;
        v1513 = v528 - 8;
        *(uint64_u *)v523 = v1513;
        v533 = *(uint64_u *)(v528 - 16);
        v531 = 0;
        v536 = v533 <= *(uint64_u *)v1513;
        goto L_b640;
    case 209:
        v547 = v17;
        v556 = r15;
        v557 = v11;
        v548 = (uint64_t)v12;
        v549 = v13;
        v550 = v14;
        v551 = v15;
        v552 = v16;
        v558 = (uint64_t)v18;
        v553 = *(uint64_u *)v547;
        v1514 = v553 - 8;
        *(uint64_u *)v547 = v1514;
        v555 = 0;
        v559 = !(*(float_u *)(v553 - 16) > *(float_u *)v1514);
        goto L_b1021;
    case 210:
        v547 = v17;
        v556 = r15;
        v557 = v11;
        v548 = (uint64_t)v12;
        v549 = v13;
        v550 = v14;
        v551 = v15;
        v552 = v16;
        v558 = (uint64_t)v18;
        goto L_b1020;
    case 211:
        v560 = v17;
        v561 = r15;
        v562 = v11;
        v563 = (uint64_t)v12;
        v564 = v14;
        v565 = v15;
        v566 = v16;
        v567 = (uint64_t)v18;
        goto L_b737;
    case 212:
        v568 = v17;
        v578 = r15;
        v580 = v11;
        v569 = (uint64_t)v12;
        v570 = v14;
        v571 = v15;
        v572 = v16;
        v581 = (uint64_t)v18;
        v573 = *(uint64_u *)v568;
        v1515 = v573 - 8;
        *(uint64_u *)v568 = v1515;
        v1516 = *(uint32_u *)(v573 - 16);
        v576 = v1516 < *(uint32_u *)v1515;
        v577 = 0;
        v579 = v1516;
        goto L_b895;
    case 213:
        v560 = v17;
        v561 = r15;
        v562 = v11;
        v563 = (uint64_t)v12;
        v564 = v14;
        v565 = v15;
        v566 = v16;
        v567 = (uint64_t)v18;
        v582 = *(uint64_u *)v560;
        v1517 = v582 - 8;
        *(uint64_u *)v560 = v1517;
        v584 = *(uint64_u *)(v582 - 16);
        v585 = 0;
        v586 = v584 < *(int64_u *)v1517;
        goto L_b738;
    case 214:
        v568 = v17;
        v578 = r15;
        v580 = v11;
        v569 = (uint64_t)v12;
        v570 = v14;
        v571 = v15;
        v572 = v16;
        v581 = (uint64_t)v18;
        goto L_b894;
    case 215:
        v547 = v17;
        v556 = r15;
        v557 = v11;
        v548 = (uint64_t)v12;
        v549 = v13;
        v550 = v14;
        v551 = v15;
        v552 = v16;
        v558 = (uint64_t)v18;
        v553 = *(uint64_u *)v547;
        v1518 = v553 - 8;
        *(uint64_u *)v547 = v1518;
        v555 = 0;
        v559 = !(*(float_u *)v1518 > *(float_u *)(v553 - 16));
        goto L_b1021;
    case 216:
        v547 = v17;
        v556 = r15;
        v557 = v11;
        v548 = (uint64_t)v12;
        v549 = v13;
        v550 = v14;
        v551 = v15;
        v552 = v16;
        v558 = (uint64_t)v18;
        v553 = *(uint64_u *)v547;
        v1519 = v553 - 8;
        *(uint64_u *)v547 = v1519;
        v555 = 0;
        v559 = !(*(double_u *)v1519 > *(double_u *)(v553 - 16));
        goto L_b1021;
    case 217:
        v589 = v17;
        v599 = r15;
        v601 = v11;
        v590 = (uint64_t)v12;
        v591 = v14;
        v592 = v15;
        v593 = v16;
        v602 = (uint64_t)v18;
        v594 = *(uint64_u *)v589;
        v1520 = v594 - 8;
        *(uint64_u *)v589 = v1520;
        v1521 = *(uint32_u *)(v594 - 16);
        v597 = v1521 == *(uint32_u *)v1520;
        v598 = 0;
        v600 = v1521;
        goto L_b1015;
    case 218:
        v589 = v17;
        v599 = r15;
        v601 = v11;
        v590 = (uint64_t)v12;
        v591 = v14;
        v592 = v15;
        v593 = v16;
        v602 = (uint64_t)v18;
        goto L_b1014;
    case 219:
        v497 = v17;
        v506 = r15;
        v507 = v11;
        v498 = (uint64_t)v12;
        v499 = v13;
        v500 = v14;
        v501 = v15;
        v502 = v16;
        v508 = (uint64_t)v18;
        goto L_b806;
    case 220:
        v497 = v17;
        v506 = r15;
        v507 = v11;
        v498 = (uint64_t)v12;
        v499 = v13;
        v500 = v14;
        v501 = v15;
        v502 = v16;
        v508 = (uint64_t)v18;
        v503 = *(uint64_u *)v497;
        v1522 = v503 - 8;
        *(uint64_u *)v497 = v1522;
        v604 = (int64_t)-(int32_t)(*(double_u *)v1522 != *(double_u *)(v503 - 16));
        goto L_b1027;
    case 221:
        v630 = v17;
        v639 = r15;
        v640 = v11;
        v631 = (uint64_t)v12;
        v632 = v14;
        v633 = v15;
        v634 = v16;
        v641 = (uint64_t)v18;
        v635 = *(uint64_u *)v630;
        v1523 = v635 - 8;
        *(uint64_u *)v630 = v1523;
        v1524 = *(uint32_u *)(v635 - 16);
        v638 = 0;
        v637 = (uint32_t)v1524;
        v642 = v1524 < *(int32_u *)v1523;
        goto L_b457;
    case 222:
        v616 = v17;
        v626 = r15;
        v628 = v11;
        v617 = (uint64_t)v12;
        v618 = v14;
        v619 = v15;
        v620 = v16;
        v629 = (uint64_t)v18;
        v621 = *(uint64_u *)v616;
        v1525 = v621 - 8;
        *(uint64_u *)v616 = v1525;
        v1526 = *(uint32_u *)(v621 - 16);
        v624 = v1526 < *(uint32_u *)v1525;
        v625 = 0;
        v627 = v1526;
        goto L_b1009;
    case 223:
        v630 = v17;
        v639 = r15;
        v640 = v11;
        v631 = (uint64_t)v12;
        v632 = v14;
        v633 = v15;
        v634 = v16;
        v641 = (uint64_t)v18;
        v635 = *(uint64_u *)v630;
        v1527 = v635 - 8;
        *(uint64_u *)v630 = v1527;
        v637 = *(uint64_u *)(v635 - 16);
        v638 = 0;
        v642 = v637 < *(int64_u *)v1527;
        goto L_b457;
    case 224:
        v616 = v17;
        v626 = r15;
        v628 = v11;
        v617 = (uint64_t)v12;
        v618 = v14;
        v619 = v15;
        v620 = v16;
        v629 = (uint64_t)v18;
        goto L_b1008;
    case 225:
        v643 = v17;
        v644 = r15;
        v645 = v11;
        v646 = (uint64_t)v12;
        v647 = v13;
        v648 = v14;
        v649 = v15;
        v650 = v16;
        v651 = (uint64_t)v18;
        goto L_b860;
    case 226:
        v643 = v17;
        v644 = r15;
        v645 = v11;
        v646 = (uint64_t)v12;
        v647 = v13;
        v648 = v14;
        v649 = v15;
        v650 = v16;
        v651 = (uint64_t)v18;
        goto L_b764;
    case 227:
        v674 = v17;
        v683 = r15;
        v684 = v11;
        v675 = (uint64_t)v12;
        v676 = v14;
        v677 = v15;
        v678 = v16;
        v685 = (uint64_t)v18;
        v679 = *(uint64_u *)v674;
        v1528 = v679 - 8;
        *(uint64_u *)v674 = v1528;
        v1529 = *(uint32_u *)(v679 - 16);
        v682 = 0;
        v681 = (uint32_t)v1529;
        v686 = v1529 <= *(int32_u *)v1528;
        goto L_b665;
    case 228:
        v687 = v17;
        v696 = r15;
        v697 = v11;
        v688 = (uint64_t)v12;
        v689 = v14;
        v690 = v15;
        v691 = v16;
        v698 = (uint64_t)v18;
        v692 = *(uint64_u *)v687;
        v1530 = v692 - 8;
        *(uint64_u *)v687 = v1530;
        v1531 = *(uint32_u *)(v692 - 16);
        v695 = 0;
        v694 = v1531;
        v699 = v1531 <= *(uint32_u *)v1530;
        goto L_b546;
    case 229:
        v674 = v17;
        v683 = r15;
        v684 = v11;
        v675 = (uint64_t)v12;
        v676 = v14;
        v677 = v15;
        v678 = v16;
        v685 = (uint64_t)v18;
        v679 = *(uint64_u *)v674;
        v1532 = v679 - 8;
        *(uint64_u *)v674 = v1532;
        v681 = *(uint64_u *)(v679 - 16);
        v682 = 0;
        v686 = v681 <= *(int64_u *)v1532;
        goto L_b665;
    case 230:
        v687 = v17;
        v696 = r15;
        v697 = v11;
        v688 = (uint64_t)v12;
        v689 = v14;
        v690 = v15;
        v691 = v16;
        v698 = (uint64_t)v18;
        v692 = *(uint64_u *)v687;
        v1533 = v692 - 8;
        *(uint64_u *)v687 = v1533;
        v694 = *(uint64_u *)(v692 - 16);
        v695 = 0;
        v699 = v694 <= *(uint64_u *)v1533;
        goto L_b546;
    case 231:
        v643 = v17;
        v644 = r15;
        v645 = v11;
        v646 = (uint64_t)v12;
        v647 = v13;
        v648 = v14;
        v649 = v15;
        v650 = v16;
        v651 = (uint64_t)v18;
        v700 = *(uint64_u *)v643;
        v1534 = v700 - 8;
        *(uint64_u *)v643 = v1534;
        v702 = !(*(float_u *)v1534 >= *(float_u *)(v700 - 16));
        v703 = 0;
        goto L_b861;
    case 232:
        v643 = v17;
        v644 = r15;
        v645 = v11;
        v646 = (uint64_t)v12;
        v647 = v13;
        v648 = v14;
        v649 = v15;
        v650 = v16;
        v651 = (uint64_t)v18;
        v700 = *(uint64_u *)v643;
        v1535 = v700 - 8;
        *(uint64_u *)v643 = v1535;
        v702 = !(*(double_u *)v1535 >= *(double_u *)(v700 - 16));
        v703 = 0;
        goto L_b861;
    case 233:
        v1536 = v17;
        v1537 = r15;
        v1538 = v10;
        v1539 = v11;
        v1540 = (uint64_t)v12;
        v1541 = v13;
        v1542 = v14;
        v1543 = v15;
        v1544 = v16;
        v1545 = (uint64_t)v18;
        v1546 = *(uint64_u *)v1536;
        v1547 = v1546 - 24;
        v1548 = *(uint64_u *)(v1546 + ((uint64_t)((uint32_t)(*(uint32_u *)v1547 != 0) << 3) | 0xfffffffffffffff0));
        *(uint64_u *)v1547 = v1548;
        v17 = v1536;
        r15 = v1537;
        v7 = v1548;
        v10 = v1538;
        v11 = v1539;
        v12 = (void *)v1540;
        v13 = v1541;
        v14 = v1542;
        v15 = v1543;
        v16 = v1544;
        v18 = (struct s_143de2550_61 *)v1545;
        goto L_b864;
    case 234:
        v132 = v17;
        v137 = r15;
        v140 = v10;
        v138 = v11;
        v133 = (uint64_t)v12;
        v141 = v13;
        v142 = v14;
        v143 = v15;
        v144 = v16;
        v139 = (uint64_t)v18;
        v1549 = *(uint64_u *)v132 - 8;
        v145 = *(uint8_t *)(local_518 + (*(uint32_u *)v1549 != 0) + 48);
        *(uint64_u *)v1549 = v145;
        v40 = v137;
        goto L_b799;
    case 235:
        v716 = r15;
        goto L_b318;
    case 236:
        v717 = r15;
        v718 = v17;
        v719 = v10;
        v720 = v11;
        v721 = (uint64_t)v12;
        v722 = v13;
        v723 = v14;
        v724 = v15;
        v725 = v16;
        v726 = (uint64_t)v18;
        goto L_b320;
    case 237:
        v1550 = v17;
        v1551 = r15;
        v1552 = v11;
        v1553 = (uint64_t)v12;
        v1554 = v13;
        v1555 = v14;
        v1556 = v15;
        v1557 = v16;
        v1558 = (uint64_t)v18;
        v1559 = *(uint64_u *)v1550;
        v10 = (uint32_t)*(int8_t *)*(uint64_u *)(v1559 - 8);
        v7 = v1559;
        r15 = v1551;
        v11 = v1552;
        v12 = (void *)v1553;
        v13 = v1554;
        v14 = v1555;
        v15 = v1556;
        v16 = v1557;
        v17 = v1550;
        v18 = (struct s_143de2550_61 *)v1558;
        goto L_b956;
    case 238:
        v1560 = v17;
        v1561 = r15;
        v1562 = v11;
        v1563 = (uint64_t)v12;
        v1564 = v13;
        v1565 = v14;
        v1566 = v15;
        v1567 = v16;
        v1568 = (uint64_t)v18;
        v1569 = *(uint64_u *)v1560;
        v10 = *(uint8_t *)*(uint64_u *)(v1569 - 8);
        v7 = v1569;
        r15 = v1561;
        v11 = v1562;
        v12 = (void *)v1563;
        v13 = v1564;
        v14 = v1565;
        v15 = v1566;
        v16 = v1567;
        v17 = v1560;
        v18 = (struct s_143de2550_61 *)v1568;
        goto L_b956;
    case 239:
        v1570 = v17;
        v1571 = r15;
        v1572 = v11;
        v1573 = (uint64_t)v12;
        v1574 = v13;
        v1575 = v14;
        v1576 = v15;
        v1577 = v16;
        v1578 = (uint64_t)v18;
        v1579 = *(uint64_u *)v1570;
        v10 = (uint32_t)*(int16_u *)*(uint64_u *)(v1579 - 8);
        v7 = v1579;
        r15 = v1571;
        v11 = v1572;
        v12 = (void *)v1573;
        v13 = v1574;
        v14 = v1575;
        v15 = v1576;
        v16 = v1577;
        v17 = v1570;
        v18 = (struct s_143de2550_61 *)v1578;
        goto L_b956;
    case 240:
        v1580 = v17;
        v1581 = r15;
        v1582 = v11;
        v1583 = (uint64_t)v12;
        v1584 = v13;
        v1585 = v14;
        v1586 = v15;
        v1587 = v16;
        v1588 = (uint64_t)v18;
        v1589 = *(uint64_u *)v1580;
        v10 = *(uint16_u *)*(uint64_u *)(v1589 - 8);
        v7 = v1589;
        r15 = v1581;
        v11 = v1582;
        v12 = (void *)v1583;
        v13 = v1584;
        v14 = v1585;
        v15 = v1586;
        v16 = v1587;
        v17 = v1580;
        v18 = (struct s_143de2550_61 *)v1588;
        goto L_b956;
    case 241:
        v1590 = v17;
        v1591 = r15;
        v1592 = v11;
        v1593 = (uint64_t)v12;
        v1594 = v13;
        v1595 = v14;
        v1596 = v15;
        v1597 = v16;
        v1598 = (uint64_t)v18;
        v1599 = *(uint64_u *)v1590;
        v10 = *(uint32_u *)*(uint64_u *)(v1599 - 8);
        v7 = v1599;
        r15 = v1591;
        v11 = v1592;
        v12 = (void *)v1593;
        v13 = v1594;
        v14 = v1595;
        v15 = v1596;
        v16 = v1597;
        v17 = v1590;
        v18 = (struct s_143de2550_61 *)v1598;
        goto L_b956;
    case 242:
        v1600 = v17;
        v1601 = r15;
        v1602 = v11;
        v1603 = (uint64_t)v12;
        v1604 = v13;
        v1605 = v14;
        v1606 = v15;
        v1607 = v16;
        v1608 = (uint64_t)v18;
        v1609 = *(uint64_u *)v1600;
        v10 = *(uint64_u *)*(uint64_u *)(v1609 - 8);
        v7 = v1609;
        r15 = v1601;
        v11 = v1602;
        v12 = (void *)v1603;
        v13 = v1604;
        v14 = v1605;
        v15 = v1606;
        v16 = v1607;
        v17 = v1600;
        v18 = (struct s_143de2550_61 *)v1608;
        goto L_b1024;
    case 243:
        v132 = v17;
        v137 = r15;
        v138 = v11;
        v139 = (uint64_t)v18;
        v1610 = *(uint16_u *)local_4e8;
        v1611 = (void *)(*(uint64_u *)v132 - 8);
        memmove(v1611, ((void *)(*(uint64_u *)v1611)), v1610);
        v133 = ((uint32_t)v1610 + 7) & 0xfffffff8;
        v771 = *(uint64_u *)v132 + v133 - 8;
        v40 = v137;
        goto L_b871;
    case 244:
        goto L_b720;
    case 245:
        goto L_b805;
    case 246:
        goto L_b901;
    case 247:
        goto L_b179;
    case 248:
        goto L_b275;
    case 249:
        v152 = v17;
        v161 = r15;
        v159 = v10;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v160 = *(uint64_u *)v152 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
        *(uint64_u *)v160 = *(uint64_u *)*(uint64_u *)v160;
        v162 = v161;
        goto L_b835;
    case 250:
        goto L_b514;
    case 251:
        goto L_b729;
    case 252:
        v772 = v17;
        v773 = r15;
        v774 = v11;
        v775 = (uint64_t)v12;
        v776 = v13;
        v777 = v14;
        v778 = v15;
        v779 = v16;
        v780 = (uint64_t)v18;
        goto L_b867;
    case 253:
        v1612 = v17;
        v1613 = r15;
        v1614 = v11;
        v1615 = (uint64_t)v12;
        v1616 = v13;
        v1617 = v14;
        v1618 = v15;
        v1619 = v16;
        v1620 = (uint64_t)v18;
        v1621 = *(uint64_u *)v1612;
        v1622 = v1621 - 8;
        *(uint64_u *)v1612 = v1622;
        v789 = *(double_u *)(v1621 - 16) + *(double_u *)v1622;
        v7 = v1621;
        r15 = v1613;
        v10 = v1622;
        v11 = v1614;
        v12 = (void *)v1615;
        v13 = v1616;
        v14 = v1617;
        v15 = v1618;
        v16 = v1619;
        v17 = v1612;
        v18 = (struct s_143de2550_61 *)v1620;
        goto L_b1033;
    case 254:
        goto L_b352;
    case 255:
        goto L_b518;
    case 256:
        v790 = v17;
        v791 = r15;
        v792 = v11;
        v793 = (uint64_t)v12;
        v794 = v13;
        v795 = v14;
        v796 = v15;
        v797 = v16;
        v798 = (uint64_t)v18;
        goto L_b770;
    case 257:
        v799 = v17;
        v800 = r15;
        v801 = v11;
        v802 = (uint64_t)v12;
        v803 = v13;
        v804 = v14;
        v805 = v15;
        v806 = v16;
        v807 = (uint64_t)v18;
        goto L_b1032;
    case 258:
        v1623 = *(uint64_u *)v17 - 8;
        *(uint32_u *)v1623 = *(uint32_u *)v1623 + 1;
        goto L_b1239;
    case 259:
        v163 = v11;
        v161 = r15;
        v159 = v10;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v152 = v17;
        v164 = (uint64_t)v18;
        v809 = *(uint64_u *)(v163->f0x48_64 + 16);
        v162 = v161;
        goto L_b832;
    case 260:
        v163 = v11;
        v161 = r15;
        v159 = v10;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v152 = v17;
        v164 = (uint64_t)v18;
        goto L_b831;
    case 261:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v159 = *(uint8_t *)local_4e8;
        v173 = *(uint64_u *)v152 - 8;
        v160 = *(uint64_u *)v173;
        v1624 = v160 + v159 + 8;
        *(uint32_u *)v1624 = *(uint32_u *)v1624 + 1;
        v162 = v161;
        goto L_b735;
    case 262:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v159 = *(uint8_t *)local_4e8;
        v173 = *(uint64_u *)v152 - 8;
        v160 = *(uint64_u *)v173;
        v1625 = v160 + v159;
        *(uint32_u *)v1625 = *(uint32_u *)v1625 + 1;
        v162 = v161;
        goto L_b735;
    case 263:
        v163 = v11;
        v161 = r15;
        v153 = (struct s_143de2550_87 *)v12;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v152 = v17;
        v164 = (uint64_t)v18;
        goto L_b761;
    case 264:
        v163 = v11;
        v161 = r15;
        v153 = (struct s_143de2550_87 *)v12;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v152 = v17;
        v164 = (uint64_t)v18;
        v812 = *(uint64_u *)(v163->f0x48_64 + 24);
        v162 = v161;
        goto L_b762;
    case 265:
        v1626 = *(uint64_u *)v17 - 8;
        *(uint32_u *)v1626 = *(uint32_u *)v1626 - 1;
        goto L_b1239;
    case 266:
        v246 = v11;
        v814 = r15;
        v815 = v10;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        v247 = (uint64_t)v18;
        goto L_b776;
    case 267:
        v246 = v11;
        v814 = r15;
        v815 = v10;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        v247 = (uint64_t)v18;
        v821 = *(uint64_u *)(v246->f0x48_64 + 24);
        goto L_b777;
    case 268:
        v244 = v17;
        v814 = r15;
        v246 = v11;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v247 = (uint64_t)v18;
        v822 = *(uint64_u *)v244;
        v815 = *(uint8_t *)local_4e8;
        v823 = *(uint64_u *)(v822 - 8);
        v1627 = v823 + v815 + 8;
        *(uint32_u *)v1627 = *(uint32_u *)v1627 - 1;
        goto L_b893;
    case 269:
        v244 = v17;
        v814 = r15;
        v246 = v11;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v247 = (uint64_t)v18;
        goto L_b892;
    case 270:
        v246 = v11;
        v814 = r15;
        v816 = v12;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        v247 = (uint64_t)v18;
        v825 = *(uint64_u *)(v246->f0x48_64 + 16);
        goto L_b733;
    case 271:
        v246 = v11;
        v814 = r15;
        v816 = v12;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        v247 = (uint64_t)v18;
        goto L_b732;
    case 272:
        v1628 = v17;
        v1629 = r15;
        v1630 = v11;
        v1631 = (uint64_t)v12;
        v1632 = v13;
        v1633 = v14;
        v1634 = v15;
        v1635 = v16;
        v1636 = (uint64_t)v18;
        v1637 = *(uint64_u *)v1628;
        v1638 = v1637 - 8;
        *(uint64_u *)v1628 = v1638;
        v10 = *(uint32_u *)(v1637 - 16) * *(uint32_u *)v1638;
        v7 = v1637;
        r15 = v1629;
        v11 = v1630;
        v12 = (void *)v1631;
        v13 = v1632;
        v14 = v1633;
        v15 = v1634;
        v16 = v1635;
        v17 = v1628;
        v18 = (struct s_143de2550_61 *)v1636;
        goto L_b1011;
    case 273:
        v1639 = v17;
        v1640 = r15;
        v1641 = v11;
        v1642 = (uint64_t)v12;
        v1643 = v13;
        v1644 = v14;
        v1645 = v15;
        v1646 = v16;
        v1647 = (uint64_t)v18;
        v1648 = *(uint64_u *)v1639;
        v1649 = v1648 - 8;
        *(uint64_u *)v1639 = v1649;
        v10 = *(uint64_u *)(v1648 - 16) * *(uint64_u *)v1649;
        v7 = v1648;
        r15 = v1640;
        v11 = v1641;
        v12 = (void *)v1642;
        v13 = v1643;
        v14 = v1644;
        v15 = v1645;
        v16 = v1646;
        v17 = v1639;
        v18 = (struct s_143de2550_61 *)v1647;
        goto L_b1029;
    case 274:
        v842 = v17;
        v843 = r15;
        v844 = v11;
        v845 = (uint64_t)v12;
        v846 = v13;
        v847 = v14;
        v848 = v15;
        v849 = v16;
        v850 = (uint64_t)v18;
        goto L_b1034;
    case 275:
        v1650 = v17;
        v1651 = r15;
        v1652 = v11;
        v1653 = (uint64_t)v12;
        v1654 = v13;
        v1655 = v14;
        v1656 = v15;
        v1657 = v16;
        v1658 = (uint64_t)v18;
        v1659 = *(uint64_u *)v1650;
        v1660 = v1659 - 8;
        *(uint64_u *)v1650 = v1660;
        v789 = *(double_u *)(v1659 - 16) * *(double_u *)v1660;
        v7 = v1659;
        r15 = v1651;
        v10 = v1660;
        v11 = v1652;
        v12 = (void *)v1653;
        v13 = v1654;
        v14 = v1655;
        v15 = v1656;
        v16 = v1657;
        v17 = v1650;
        v18 = (struct s_143de2550_61 *)v1658;
        goto L_b1033;
    case 276:
        v859 = v17;
        v860 = r15;
        v861 = v11;
        v862 = (uint64_t)v12;
        v863 = v13;
        v864 = v14;
        v865 = v15;
        v866 = v16;
        v867 = (uint64_t)v18;
        goto L_b952;
    case 277:
        v868 = v17;
        v869 = r15;
        v870 = v11;
        v871 = (uint64_t)v12;
        v872 = v13;
        v873 = v14;
        v874 = v15;
        v875 = v16;
        v876 = (uint64_t)v18;
        goto L_b443;
    case 278:
        v877 = v17;
        v878 = r15;
        v879 = v11;
        v880 = (uint64_t)v12;
        v881 = v13;
        v882 = v14;
        v883 = v15;
        v884 = v16;
        v885 = (uint64_t)v18;
        goto L_b897;
    case 279:
        v886 = v17;
        v887 = r15;
        v888 = v11;
        v889 = (uint64_t)v12;
        v890 = v13;
        v891 = v14;
        v892 = v15;
        v893 = v16;
        v894 = (uint64_t)v18;
        goto L_b438;
    case 280:
        v895 = v17;
        v896 = r15;
        v897 = v11;
        v898 = (uint64_t)v12;
        v899 = v13;
        v900 = v14;
        v901 = v15;
        v902 = v16;
        v903 = (uint64_t)v18;
        goto L_b904;
    case 281:
        v1661 = v17;
        v1662 = r15;
        v1663 = v11;
        v1664 = (uint64_t)v12;
        v1665 = v13;
        v1666 = v14;
        v1667 = v15;
        v1668 = v16;
        v1669 = (uint64_t)v18;
        v1670 = *(uint64_u *)v1661;
        v1671 = v1670 - 8;
        *(uint64_u *)v1661 = v1671;
        v789 = *(double_u *)(v1670 - 16) / *(double_u *)v1671;
        v7 = v1670;
        r15 = v1662;
        v10 = v1671;
        v11 = v1663;
        v12 = (void *)v1664;
        v13 = v1665;
        v14 = v1666;
        v15 = v1667;
        v16 = v1668;
        v17 = v1661;
        v18 = (struct s_143de2550_61 *)v1669;
        goto L_b1033;
    case 282:
        v912 = v17;
        v913 = r15;
        v914 = v11;
        v915 = (uint64_t)v12;
        v916 = v13;
        v917 = v14;
        v918 = v15;
        v919 = v16;
        v920 = (uint64_t)v18;
        goto L_b1010;
    case 283:
        v921 = v17;
        v922 = r15;
        v923 = v11;
        v924 = (uint64_t)v12;
        v925 = v13;
        v926 = v14;
        v927 = v15;
        v928 = v16;
        v929 = (uint64_t)v18;
        goto L_b535;
    case 284:
        v930 = v17;
        v931 = r15;
        v932 = v11;
        v933 = (uint64_t)v12;
        v934 = v13;
        v935 = v14;
        v936 = v15;
        v937 = v16;
        v938 = (uint64_t)v18;
        goto L_b184;
    case 285:
        v939 = v17;
        v940 = r15;
        v941 = v11;
        v942 = (uint64_t)v12;
        v943 = v13;
        v944 = v14;
        v945 = v15;
        v946 = v16;
        v947 = (uint64_t)v18;
        goto L_b698;
    case 286:
        v948 = v17;
        v949 = r15;
        v950 = v11;
        v951 = (uint64_t)v12;
        v952 = (uint64_t)v18;
        goto L_b322;
    case 287:
        goto L_b845;
    case 288:
        goto L_b466;
    case 289:
        goto L_b182;
    case 290:
        goto L_b736;
    case 291:
        goto L_b372;
    case 292:
        goto L_b1025;
    case 293:
        goto L_b696;
    case 294:
        v7 = *(uint64_u *)v17;
        v1672 = v7 - 8;
        *(uint32_u *)v1672 = ~*(uint32_u *)v1672;
        goto L_b1239;
    case 295:
        v7 = *(uint64_u *)v17;
        v1673 = v7 - 8;
        *(uint64_u *)v1673 = ~*(uint64_u *)v1673;
        goto L_b1239;
    case 296:
        goto L_b759;
    case 297:
        goto L_b455;
    case 298:
        goto L_b245;
    case 299:
        goto L_b891;
    case 300:
        goto L_b652;
    case 301:
        goto L_b407;
    case 302:
        v7 = *(uint64_u *)v17;
        v1674 = v7 - 8;
        *(uint32_u *)v1674 = -*(uint32_u *)v1674;
        goto L_b1239;
    case 303:
        goto L_b954;
    case 304:
        v956 = v17;
        v957 = r15;
        v958 = v10;
        v959 = v11;
        v960 = (uint64_t)v12;
        v961 = v13;
        v962 = v14;
        v963 = v15;
        v964 = v16;
        v965 = (uint64_t)v18;
        goto L_b760;
    case 305:
        v7 = *(uint64_u *)v17;
        v1675 = v7 - 8;
        *(uint64_u *)v1675 = *(uint64_u *)v1675 ^ 0x8000000000000000;
        goto L_b1239;
    case 306:
        v7 = *(uint64_u *)v17;
        v1676 = v7 - 8;
        v1677 = *(uint32_u *)v1676;
        v1678 = -v1677;
        v1679 = v1678 < 0 ? v1677 : v1678;
        *(uint32_u *)v1676 = v1679;
        v10 = (uint32_t)v1677;
        v13 = (uint32_t)v1679;
        goto L_b1239;
    case 307:
        v7 = *(uint64_u *)v17;
        v1680 = v7 - 8;
        v10 = *(uint64_u *)v1680;
        v1681 = -v10;
        v13 = v1681 < 0 ? v10 : v1681;
        *(uint64_u *)v1680 = v13;
        goto L_b1239;
    case 308:
        v973 = v17;
        v974 = r15;
        v975 = v10;
        v976 = v11;
        v977 = (uint64_t)v12;
        v978 = v13;
        v979 = v14;
        v980 = v15;
        v981 = v16;
        v982 = (uint64_t)v18;
        goto L_b1030;
    case 309:
        v983 = v17;
        v984 = r15;
        v985 = v10;
        v986 = v11;
        v987 = (uint64_t)v12;
        v988 = v13;
        v989 = v14;
        v990 = v15;
        v991 = v16;
        v992 = (uint64_t)v18;
        goto L_b846;
    case 310:
        v993 = v17;
        v994 = r15;
        v995 = v10;
        v996 = v11;
        v997 = (uint64_t)v12;
        v998 = v13;
        v999 = v14;
        v1000 = v15;
        v1001 = v16;
        v1002 = (uint64_t)v18;
        goto L_b739;
    case 311:
        goto L_b577;
    case 312:
        goto L_b480;
    case 313:
        v1003 = v17;
        v1004 = r15;
        v1005 = v11;
        v1006 = (uint64_t)v12;
        v1007 = (uint64_t)v18;
        goto L_b387;
    case 314:
        v1682 = v17;
        v1683 = r15;
        v1684 = v11;
        v1685 = (uint64_t)v12;
        v1686 = (uint64_t)v18;
        v1010 = *(uint64_u *)v1682;
        v1011 = (uint32_t)as_u128(sinf(*(uint32_u *)(v1010 - 8)));
        r15 = v1683;
        v11 = v1684;
        v12 = (void *)v1685;
        v17 = v1682;
        v18 = (struct s_143de2550_61 *)v1686;
        goto L_b1013;
    case 315:
        v1687 = v17;
        v1688 = r15;
        v1689 = v11;
        v1690 = (uint64_t)v12;
        v1691 = (uint64_t)v18;
        v1010 = *(uint64_u *)v1687;
        v1011 = (uint32_t)as_u128(asinf(*(uint32_u *)(v1010 - 8)));
        r15 = v1688;
        v11 = v1689;
        v12 = (void *)v1690;
        v17 = v1687;
        v18 = (struct s_143de2550_61 *)v1691;
        goto L_b1013;
    case 316:
        v1692 = v17;
        v1693 = r15;
        v1694 = v11;
        v1695 = (uint64_t)v12;
        v1696 = (uint64_t)v18;
        v1010 = *(uint64_u *)v1692;
        v1011 = (uint32_t)as_u128(cosf(*(uint32_u *)(v1010 - 8)));
        r15 = v1693;
        v11 = v1694;
        v12 = (void *)v1695;
        v17 = v1692;
        v18 = (struct s_143de2550_61 *)v1696;
        goto L_b1013;
    case 317:
        v1697 = v17;
        v1698 = r15;
        v1699 = v11;
        v1700 = (uint64_t)v12;
        v1701 = (uint64_t)v18;
        v1010 = *(uint64_u *)v1697;
        v1011 = (uint32_t)as_u128(acosf(*(uint32_u *)(v1010 - 8)));
        r15 = v1698;
        v11 = v1699;
        v12 = (void *)v1700;
        v17 = v1697;
        v18 = (struct s_143de2550_61 *)v1701;
        goto L_b1013;
    case 318:
        v1018 = v17;
        v1019 = r15;
        v1020 = v11;
        v1021 = (uint64_t)v12;
        v1022 = (uint64_t)v18;
        goto L_b1012;
    case 319:
        v1023 = v17;
        v1024 = r15;
        v1025 = v11;
        v1026 = (uint64_t)v12;
        v1027 = (uint64_t)v18;
        goto L_b962;
    case 320:
        v1028 = v17;
        v1029 = r15;
        v1030 = v11;
        v1031 = (uint64_t)v12;
        v1032 = (uint64_t)v18;
        goto L_b905;
    case 321:
        v1033 = v17;
        v1034 = r15;
        v1035 = v11;
        v1036 = (uint64_t)v12;
        v1037 = v14;
        v1038 = v15;
        v1039 = v16;
        v1040 = (uint64_t)v18;
        goto L_b899;
    case 322:
        v1033 = v17;
        v1034 = r15;
        v1035 = v11;
        v1036 = (uint64_t)v12;
        v1037 = v14;
        v1038 = v15;
        v1039 = v16;
        v1040 = (uint64_t)v18;
        goto L_b896;
    case 323:
        v1041 = v17;
        v1042 = r15;
        v1043 = v11;
        v1044 = (uint64_t)v12;
        v1045 = v14;
        v1046 = v15;
        v1047 = v16;
        v1048 = (uint64_t)v18;
        goto L_b900;
    case 324:
        v1041 = v17;
        v1042 = r15;
        v1043 = v11;
        v1044 = (uint64_t)v12;
        v1045 = v14;
        v1046 = v15;
        v1047 = v16;
        v1048 = (uint64_t)v18;
        goto L_b906;
    case 325:
        v1049 = v17;
        v1050 = r15;
        v1051 = v10;
        v1052 = v11;
        v1053 = (uint64_t)v12;
        v1054 = v13;
        v1055 = v14;
        v1056 = v15;
        v1057 = v16;
        v1058 = (uint64_t)v18;
        goto L_b1004;
    case 326:
        v1033 = v17;
        v1034 = r15;
        v1035 = v11;
        v1036 = (uint64_t)v12;
        v1037 = v14;
        v1038 = v15;
        v1039 = v16;
        v1040 = (uint64_t)v18;
        goto L_b1017;
    case 327:
        v1033 = v17;
        v1034 = r15;
        v1035 = v11;
        v1036 = (uint64_t)v12;
        v1037 = v14;
        v1038 = v15;
        v1039 = v16;
        v1040 = (uint64_t)v18;
        v1059 = *(uint64_u *)v1033;
        v1702 = *(uint32_u *)(v1059 - 16);
        v1703 = *(uint32_u *)(v1059 - 8);
        v1062 = v1702 < v1703 ? v1702 : v1703;
        v1063 = v1702;
        goto L_b1018;
    case 328:
        v1041 = v17;
        v1042 = r15;
        v1043 = v11;
        v1044 = (uint64_t)v12;
        v1045 = v14;
        v1046 = v15;
        v1047 = v16;
        v1048 = (uint64_t)v18;
        v1064 = *(uint64_u *)v1041;
        v1065 = *(uint64_u *)(v1064 - 16);
        v1704 = *(uint64_u *)(v1064 - 8);
        v1067 = (int64_t)v1065 < v1704 ? v1065 : (uint64_t)v1704;
        goto L_b907;
    case 329:
        v1041 = v17;
        v1042 = r15;
        v1043 = v11;
        v1044 = (uint64_t)v12;
        v1045 = v14;
        v1046 = v15;
        v1047 = v16;
        v1048 = (uint64_t)v18;
        v1064 = *(uint64_u *)v1041;
        v1065 = *(uint64_u *)(v1064 - 16);
        v1705 = *(uint64_u *)(v1064 - 8);
        v1067 = v1065 < v1705 ? v1065 : v1705;
        goto L_b907;
    case 330:
        v1049 = v17;
        v1050 = r15;
        v1051 = v10;
        v1052 = v11;
        v1053 = (uint64_t)v12;
        v1054 = v13;
        v1055 = v14;
        v1056 = v15;
        v1057 = v16;
        v1058 = (uint64_t)v18;
        v1069 = *(uint64_u *)v1049;
        v1070 = f32_min_x86(*(float_u *)(v1069 - 16), *(float_u *)(v1069 - 8));
        goto L_b1005;
    case 331:
        v1706 = v17;
        v1707 = r15;
        v1708 = v10;
        v1709 = v11;
        v1710 = (uint64_t)v12;
        v1711 = v13;
        v1712 = v14;
        v1713 = v15;
        v1714 = v16;
        v1715 = (uint64_t)v18;
        v1716 = *(uint64_u *)v1706;
        v1079 = f32_round_floor(*(float_u *)(v1716 - 8) + 0.5f);
        v7 = v1716;
        r15 = v1707;
        v10 = v1708;
        v11 = v1709;
        v12 = (void *)v1710;
        v13 = v1711;
        v14 = v1712;
        v15 = v1713;
        v16 = v1714;
        v17 = v1706;
        v18 = (struct s_143de2550_61 *)v1715;
        goto L_b1031;
    case 332:
        v1717 = v17;
        v1718 = r15;
        v1719 = v10;
        v1720 = v11;
        v1721 = (uint64_t)v12;
        v1722 = v13;
        v1723 = v14;
        v1724 = v15;
        v1725 = v16;
        v1726 = (uint64_t)v18;
        v1727 = *(uint64_u *)v1717;
        v1079 = f32_round_floor(*(float_u *)(v1727 - 8));
        v7 = v1727;
        r15 = v1718;
        v10 = v1719;
        v11 = v1720;
        v12 = (void *)v1721;
        v13 = v1722;
        v14 = v1723;
        v15 = v1724;
        v16 = v1725;
        v17 = v1717;
        v18 = (struct s_143de2550_61 *)v1726;
        goto L_b1031;
    case 333:
        v1728 = v17;
        v1729 = r15;
        v1730 = v10;
        v1731 = v11;
        v1732 = (uint64_t)v12;
        v1733 = v13;
        v1734 = v14;
        v1735 = v15;
        v1736 = v16;
        v1737 = (uint64_t)v18;
        v1738 = *(uint64_u *)v1728;
        v1079 = f32_round_ceil(*(float_u *)(v1738 - 8));
        v7 = v1738;
        r15 = v1729;
        v10 = v1730;
        v11 = v1731;
        v12 = (void *)v1732;
        v13 = v1733;
        v14 = v1734;
        v15 = v1735;
        v16 = v1736;
        v17 = v1728;
        v18 = (struct s_143de2550_61 *)v1737;
        goto L_b1031;
    case 334:
        v1096 = v17;
        v1097 = r15;
        v1098 = v11;
        v1099 = (uint64_t)v12;
        v1100 = v15;
        v1101 = v16;
        v1102 = (uint64_t)v18;
        goto L_b758;
    case 335:
        v1096 = v17;
        v1097 = r15;
        v1098 = v11;
        v1099 = (uint64_t)v12;
        v1100 = v15;
        v1101 = v16;
        v1102 = (uint64_t)v18;
        goto L_b862;
    case 336:
        v1739 = v17;
        v1740 = r15;
        v1741 = v10;
        v1742 = v11;
        v1743 = (uint64_t)v12;
        v1744 = v13;
        v1745 = v14;
        v1746 = v15;
        v1747 = v16;
        v1748 = (uint64_t)v18;
        v1749 = *(uint64_u *)v1739;
        v1750 = v1749 - 24;
        *(float_u *)v1750 = f32_min_x86(f32_max_x86(*(float_u *)v1750, *(float_u *)(v1749 - 16)), *(float_u *)(v1749 - 8));
        v17 = v1739;
        r15 = v1740;
        v7 = v1749;
        v10 = v1741;
        v11 = v1742;
        v12 = (void *)v1743;
        v13 = v1744;
        v14 = v1745;
        v15 = v1746;
        v16 = v1747;
        v18 = (struct s_143de2550_61 *)v1748;
        goto L_b864;
    case 337:
        v1751 = v17;
        v1752 = r15;
        v1753 = v10;
        v1754 = v11;
        v1755 = (uint64_t)v12;
        v1756 = v13;
        v1757 = v14;
        v1758 = v15;
        v1759 = v16;
        v1760 = (uint64_t)v18;
        v1761 = *(uint64_u *)v1751;
        v1762 = v1761 - 24;
        v1763 = *(float_u *)v1762;
        *(float_u *)v1762 = f32_fma(*(float_u *)(v1761 - 16) - v1763, *(float_u *)(v1761 - 8), v1763);
        v17 = v1751;
        r15 = v1752;
        v7 = v1761;
        v10 = v1753;
        v11 = v1754;
        v12 = (void *)v1755;
        v13 = v1756;
        v14 = v1757;
        v15 = v1758;
        v16 = v1759;
        v18 = (struct s_143de2550_61 *)v1760;
        goto L_b864;
    case 338:
        v7 = *(uint64_u *)v17;
        v1764 = v7 - 8;
        v1765 = *(uint32_u *)v1764;
        v1766 = v1765 >> 31;
        v1767 = (v1765 != 0) | v1766;
        *(uint32_u *)v1764 = v1767;
        v10 = (uint32_t)v1765;
        v13 = v1766;
        v14 = v1767;
        goto L_b1239;
    case 339:
        v7 = *(uint64_u *)v17;
        v1768 = v7 - 8;
        v1769 = *(uint64_u *)v1768;
        v1770 = v1769 > 0;
        v1771 = (uint32_t)(v1769 >> 63) + v1770;
        *(uint32_u *)v1768 = v1771;
        v10 = v1771;
        v13 = v1770;
        goto L_b1239;
    case 340:
        goto L_b765;
    case 341: case 342:
        v1130 = v17;
        v1131 = r15;
        v1132 = v11;
        v1133 = (uint64_t)v12;
        v1134 = v13;
        v1135 = v14;
        v1136 = v15;
        v1137 = v16;
        v1138 = (uint64_t)v18;
        goto L_b955;
    case 343: case 344:
        v1139 = v17;
        v1140 = r15;
        v1141 = v11;
        v1142 = (uint64_t)v12;
        v1143 = v13;
        v1144 = v14;
        v1145 = v15;
        v1146 = v16;
        v1147 = (uint64_t)v18;
        goto L_b1101;
    case 345: case 346:
        v1148 = v17;
        v1149 = r15;
        v1150 = v11;
        v1151 = (uint64_t)v12;
        v1152 = v13;
        v1153 = v14;
        v1154 = v15;
        v1155 = v16;
        v1156 = (uint64_t)v18;
        goto L_b1096;
    case 347:
        v1772 = v17;
        v1773 = r15;
        v1774 = v11;
        v1775 = (uint64_t)v12;
        v1776 = v13;
        v1777 = v14;
        v1778 = v15;
        v1779 = v16;
        v1780 = (uint64_t)v18;
        v1781 = *(uint64_u *)v1772;
        v10 = *(uint16_u *)(v1781 - 8);
        v7 = v1781;
        r15 = v1773;
        v11 = v1774;
        v12 = (void *)v1775;
        v13 = v1776;
        v14 = v1777;
        v15 = v1778;
        v16 = v1779;
        v17 = v1772;
        v18 = (struct s_143de2550_61 *)v1780;
        goto L_b1102;
    case 348:
        v1782 = v17;
        v1783 = r15;
        v1784 = v11;
        v1785 = (uint64_t)v12;
        v1786 = v13;
        v1787 = v14;
        v1788 = v15;
        v1789 = v16;
        v1790 = (uint64_t)v18;
        v1791 = *(uint64_u *)v1782;
        v10 = *(uint16_u *)(v1791 - 8);
        v7 = v1791;
        r15 = v1783;
        v11 = v1784;
        v12 = (void *)v1785;
        v13 = v1786;
        v14 = v1787;
        v15 = v1788;
        v16 = v1789;
        v17 = v1782;
        v18 = (struct s_143de2550_61 *)v1790;
        goto L_b1102;
    case 349:
        goto L_b1239;
    case 350:
        v1792 = v17;
        v1793 = r15;
        v1794 = v11;
        v1795 = (uint64_t)v12;
        v1796 = v13;
        v1797 = v14;
        v1798 = v15;
        v1799 = v16;
        v1800 = (uint64_t)v18;
        v1801 = *(uint64_u *)v1792;
        v10 = f32_to_i32_trunc(*(float_u *)(v1801 - 8));
        v7 = v1801;
        r15 = v1793;
        v11 = v1794;
        v12 = (void *)v1795;
        v13 = v1796;
        v14 = v1797;
        v15 = v1798;
        v16 = v1799;
        v17 = v1792;
        v18 = (struct s_143de2550_61 *)v1800;
        goto L_b1102;
    case 351:
        v1802 = v17;
        v1803 = r15;
        v1804 = v11;
        v1805 = (uint64_t)v12;
        v1806 = v13;
        v1807 = v14;
        v1808 = v15;
        v1809 = v16;
        v1810 = (uint64_t)v18;
        v1811 = *(uint64_u *)v1802;
        v10 = f64_to_i32_trunc(*(double_u *)(v1811 - 8));
        v7 = v1811;
        r15 = v1803;
        v11 = v1804;
        v12 = (void *)v1805;
        v13 = v1806;
        v14 = v1807;
        v15 = v1808;
        v16 = v1809;
        v17 = v1802;
        v18 = (struct s_143de2550_61 *)v1810;
        goto L_b1102;
    case 352:
        goto L_b1239;
    case 353:
        v1185 = v17;
        v1186 = r15;
        v1187 = v11;
        v1188 = (uint64_t)v12;
        v1189 = v13;
        v1190 = v14;
        v1191 = v15;
        v1192 = v16;
        v1193 = (uint64_t)v18;
        goto L_b763;
    case 354:
        v1194 = v17;
        v1195 = r15;
        v1196 = v11;
        v1197 = (uint64_t)v12;
        v1198 = v13;
        v1199 = v14;
        v1200 = v15;
        v1201 = v16;
        v1202 = (uint64_t)v18;
        goto L_b1045;
    case 355:
        v1203 = v17;
        v1204 = r15;
        v1205 = v11;
        v1206 = (uint64_t)v12;
        v1207 = v13;
        v1208 = v14;
        v1209 = v15;
        v1210 = v16;
        v1211 = (uint64_t)v18;
        goto L_b1100;
    case 356:
        v1212 = v17;
        v1213 = r15;
        v1214 = v11;
        v1215 = (uint64_t)v12;
        v1216 = v13;
        v1217 = v14;
        v1218 = v15;
        v1219 = v16;
        v1220 = (uint64_t)v18;
        goto L_b1137;
    case 357:
        v1221 = v17;
        v1222 = r15;
        v1223 = v10;
        v1224 = v11;
        v1225 = (uint64_t)v12;
        v1226 = v13;
        v1227 = v14;
        v1228 = v15;
        v1229 = v16;
        v1230 = (uint64_t)v18;
        goto L_b1178;
    case 358:
        v1231 = v17;
        v1232 = r15;
        v1233 = v11;
        v1234 = (uint64_t)v12;
        v1235 = v13;
        v1236 = v14;
        v1237 = v15;
        v1238 = v16;
        v1239 = (uint64_t)v18;
        goto L_b1237;
    case 359:
        v1812 = v17;
        v1813 = r15;
        v1814 = v10;
        v1815 = v11;
        v1816 = (uint64_t)v12;
        v1817 = v13;
        v1818 = v14;
        v1819 = v15;
        v1820 = v16;
        v1821 = (uint64_t)v18;
        v1822 = *(uint64_u *)v1812;
        v1248 = (float)*(int64_u *)(v1822 - 8);
        v7 = v1822;
        r15 = v1813;
        v10 = v1814;
        v11 = v1815;
        v12 = (void *)v1816;
        v13 = v1817;
        v14 = v1818;
        v15 = v1819;
        v16 = v1820;
        v17 = v1812;
        v18 = (struct s_143de2550_61 *)v1821;
        goto L_b1238;
    case 360:
        goto L_b57;
    case 361:
        v1823 = v17;
        v1824 = r15;
        v1825 = v10;
        v1826 = v11;
        v1827 = (uint64_t)v12;
        v1828 = v13;
        v1829 = v14;
        v1830 = v15;
        v1831 = v16;
        v1832 = (uint64_t)v18;
        v1833 = *(uint64_u *)v1823;
        v1248 = (float)*(double_u *)(v1833 - 8);
        v7 = v1833;
        r15 = v1824;
        v10 = v1825;
        v11 = v1826;
        v12 = (void *)v1827;
        v13 = v1828;
        v14 = v1829;
        v15 = v1830;
        v16 = v1831;
        v17 = v1823;
        v18 = (struct s_143de2550_61 *)v1832;
        goto L_b1238;
    case 362:
        v1834 = v17;
        v1835 = r15;
        v1836 = v10;
        v1837 = v11;
        v1838 = (uint64_t)v12;
        v1839 = v13;
        v1840 = v14;
        v1841 = v15;
        v1842 = v16;
        v1843 = (uint64_t)v18;
        v1844 = *(uint64_u *)v1834;
        v1265 = (double)*(int32_u *)(v1844 - 8);
        v7 = v1844;
        r15 = v1835;
        v10 = v1836;
        v11 = v1837;
        v12 = (void *)v1838;
        v13 = v1839;
        v14 = v1840;
        v15 = v1841;
        v16 = v1842;
        v17 = v1834;
        v18 = (struct s_143de2550_61 *)v1843;
        goto L_b1041;
    case 363:
        v1845 = v17;
        v1846 = r15;
        v1847 = v11;
        v1848 = (uint64_t)v12;
        v1849 = v13;
        v1850 = v14;
        v1851 = v15;
        v1852 = v16;
        v1853 = (uint64_t)v18;
        v1854 = *(uint64_u *)v1845;
        v1855 = *(uint32_u *)(v1854 - 8);
        v1265 = (double)v1855;
        v7 = v1854;
        r15 = v1846;
        v10 = v1855;
        v11 = v1847;
        v12 = (void *)v1848;
        v13 = v1849;
        v14 = v1850;
        v15 = v1851;
        v16 = v1852;
        v17 = v1845;
        v18 = (struct s_143de2550_61 *)v1853;
        goto L_b1041;
    case 364:
        v1856 = v17;
        v1857 = r15;
        v1858 = v10;
        v1859 = v11;
        v1860 = (uint64_t)v12;
        v1861 = v13;
        v1862 = v14;
        v1863 = v15;
        v1864 = v16;
        v1865 = (uint64_t)v18;
        v1866 = *(uint64_u *)v1856;
        v1265 = (double)*(int64_u *)(v1866 - 8);
        v7 = v1866;
        r15 = v1857;
        v10 = v1858;
        v11 = v1859;
        v12 = (void *)v1860;
        v13 = v1861;
        v14 = v1862;
        v15 = v1863;
        v16 = v1864;
        v17 = v1856;
        v18 = (struct s_143de2550_61 *)v1865;
        goto L_b1041;
    case 365:
        goto L_b667;
    case 366:
        v1282 = v17;
        v1283 = r15;
        v1284 = v10;
        v1285 = v11;
        v1286 = (uint64_t)v12;
        v1287 = v13;
        v1288 = v14;
        v1289 = v15;
        v1290 = v16;
        v1291 = (uint64_t)v18;
        goto L_b1040;
    case 367:
        v1292 = v17;
        v1293 = r15;
        goto L_b1067;
    case 368:
        v244 = v17;
        v1294 = r15;
        v816 = v12;
        v247 = (uint64_t)v18;
        goto L_b1125;
    case 369:
        v244 = v17;
        v1294 = r15;
        v247 = (uint64_t)v18;
        goto L_b1167;
    case 370:
        v23 = v17;
        v27 = r15;
        v19 = (uint64_t)v12;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        goto L_b1214;
    case 371:
        v244 = v17;
        v245 = r15;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v247 = (uint64_t)v18;
        goto L_b12;
    case 372:
        v7 = *(uint64_u *)v17;
        v1867 = v7 - 8;
        *(uint64_u *)v1867 = *(uint64_u *)v1867 + 8;
        goto L_b1239;
    case 373:
        v47 = v17;
        v40 = r15;
        v48 = (uint64_t)v18;
        goto L_b66;
    case 374:
        v1296 = r15;
        goto L_b95;
    case 375:
        v99 = v17;
        v1297 = v14;
        v107 = r15;
        v104 = v15;
        v105 = v16;
        v109 = (uint64_t)v18;
        goto L_b143;
    case 376:
        v23 = v17;
        v1298 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        goto L_b301;
    case 377:
        v132 = v17;
        v133 = (uint64_t)v12;
        v139 = (uint64_t)v18;
        goto L_b641;
    case 378:
        v132 = v17;
        v133 = (uint64_t)v12;
        v139 = (uint64_t)v18;
        goto L_b1037;
    case 379:
        v99 = v17;
        v101 = (uint64_t)v12;
        v109 = (uint64_t)v18;
        goto L_b1061;
    case 380:
        v1299 = v17;
        v1300 = (uint64_t)v12;
        v1301 = (uint64_t)v18;
        goto L_b1124;
    case 381:
        v1302 = v17;
        v1303 = (uint64_t)v12;
        v1304 = v13;
        v1305 = v14;
        v1306 = v15;
        v1307 = v16;
        v1308 = (uint64_t)v18;
        goto L_b1174;
    case 382:
        v1309 = v17;
        v1310 = (uint64_t)v12;
        v1311 = v13;
        v1312 = v14;
        v1313 = v15;
        v1314 = v16;
        v1315 = (uint64_t)v18;
        goto L_b1224;
    case 383:
        v1309 = v17;
        v1310 = (uint64_t)v12;
        v1311 = v13;
        v1312 = v14;
        v1313 = v15;
        v1314 = v16;
        v1315 = (uint64_t)v18;
        goto L_b25;
    case 384:
        v1309 = v17;
        v1310 = (uint64_t)v12;
        v1311 = v13;
        v1312 = v14;
        v1313 = v15;
        v1314 = v16;
        v1315 = (uint64_t)v18;
        goto L_b46;
    case 385:
        v1309 = v17;
        v1310 = (uint64_t)v12;
        v1311 = v13;
        v1312 = v14;
        v1313 = v15;
        v1314 = v16;
        v1315 = (uint64_t)v18;
        goto L_b71;
    case 386:
        v1309 = v17;
        v1310 = (uint64_t)v12;
        v1311 = v13;
        v1312 = v14;
        v1313 = v15;
        v1314 = v16;
        v1315 = (uint64_t)v18;
        goto L_b105;
    case 387:
        v1316 = v17;
        v1317 = v14;
        v1318 = v15;
        v1319 = v16;
        goto L_b153;
    case 388:
        v1320 = v17;
        v1321 = (uint64_t)v12;
        v1322 = v13;
        v1323 = v14;
        v1324 = v15;
        v1325 = v16;
        goto L_b343;
    case 389:
        v1326 = v17;
        v1327 = (uint64_t)v12;
        v1328 = v14;
        v1329 = v15;
        v1330 = v16;
        goto L_b700;
    case 390:
        v1331 = v17;
        v1332 = (uint64_t)v12;
        v1333 = v14;
        v1334 = v15;
        v1335 = v16;
        goto L_b1042;
    case 391:
        v1336 = v14;
        v1337 = v15;
        v1338 = v16;
        goto L_b1097;
    case 392:
        v244 = v17;
        v818 = v14;
        v816 = v12;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1134;
    case 393:
        v816 = v12;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        goto L_b1179;
    case 394:
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        goto L_b1241;
    case 395:
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        goto L_b40;
    case 396:
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        goto L_b61;
    case 397:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b84;
    case 398:
        v1339 = v17;
        goto L_b117;
    case 401:
        v244 = v17;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b816;
    case 402:
        v244 = v17;
        v816 = v12;
        goto L_b1047;
    case 403:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1103;
    case 404:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1141;
    case 405:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1183;
    case 406:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1249;
    case 407:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = *(uint32_u *)(*(uint64_u *)(v1340 - 8) + v815 + 8);
        goto L_b1250;
    case 408:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v1342 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v7 = *(uint64_u *)(*(uint64_u *)(v1342 - 8) + v815 + 8);
        goto L_b495;
    case 409:
        v1339 = v17;
        v1343 = (uint64_t)v12;
        v1344 = *(uint64_u *)v1339 - 8;
        *(uint64_u *)v1339 = v1344;
        v1345 = (void *)(*(uint64_u *)v1344 + *(uint16_u *)local_4e8 + 8);
        v1346 = *(uint16_u *)&local_4e8[2];
        v107 = r15;
        goto L_b888;
    case 410:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v1342 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v7 = *(uint64_u *)(v1342 - 8) + v815 + 8;
        goto L_b495;
    case 411:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v7 = *(uint64_u *)v244 - ((uint32_t)*(uint16_u *)local_4e8 << 3);
        *(uint64_u *)v244 = v7;
        v1349 = *(int8_t *)(v7 + *(uint16_u *)&local_4e8[2]);
        goto L_b1130;
    case 412:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v7 = *(uint64_u *)v244 - ((uint32_t)*(uint16_u *)local_4e8 << 3);
        *(uint64_u *)v244 = v7;
        v1349 = *(uint8_t *)(v7 + *(uint16_u *)&local_4e8[2]);
        goto L_b1130;
    case 413:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1039;
    case 414:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1075;
    case 415:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1129;
    case 416:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1177;
    case 417:
        goto L_b1240;
    case 418:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = (uint32_t)*(int8_t *)(*(uint64_u *)(v1340 - 8) + v815);
        goto L_b1250;
    case 419:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = *(uint8_t *)(*(uint64_u *)(v1340 - 8) + v815);
        goto L_b1250;
    case 420:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = (uint32_t)*(int16_u *)(*(uint64_u *)(v1340 - 8) + v815);
        goto L_b1250;
    case 421:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = *(uint16_u *)(*(uint64_u *)(v1340 - 8) + v815);
        goto L_b1250;
    case 422:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = *(uint32_u *)(*(uint64_u *)(v1340 - 8) + v815);
        goto L_b1250;
    case 423:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v1342 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v7 = *(uint64_u *)(*(uint64_u *)(v1342 - 8) + v815);
        goto L_b495;
    case 424:
        v1339 = v17;
        v1343 = (uint64_t)v12;
        goto L_b887;
    case 425:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1059;
    case 426:
        v244 = v17;
        v816 = v12;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1114;
    case 427:
        v244 = v17;
        v816 = v12;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1159;
    case 428:
        v244 = v17;
        v816 = v12;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1203;
    case 429:
        v244 = v17;
        v816 = v12;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b17;
    case 430:
        v244 = v17;
        v816 = v12;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b48;
    case 431:
        v244 = v17;
        v816 = v12;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b75;
    case 432:
        v244 = v17;
        v816 = v12;
        goto L_b109;
    case 433:
        v244 = v17;
        v816 = v12;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b161;
    case 434:
        v816 = v12;
        v819 = v15;
        v820 = (void *)v16;
        v1868 = *(uint64_u *)v17;
        v815 = *(uint16_u *)local_4e8;
        v1869 = *(uint8_t *)(v1868 - 8);
        *(uint8_t *)(*(uint64_u *)(v1868 - 16) + v815 + 8) = v1869;
        v7 = (v7 & 0xffffffffffffff00) | v1869;
        goto L_b426;
    case 435:
        v816 = v12;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b844;
    case 436:
        v816 = v12;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1051;
    case 437:
        v816 = v12;
        v820 = (void *)v16;
        goto L_b1105;
    case 438:
        v42 = (uint64_t)v12;
        v46 = v16;
        goto L_b1142;
    case 439:
        v105 = v16;
        goto L_b1184;
    case 440:
        v816 = v12;
        v820 = (void *)v16;
        v1870 = *(uint64_u *)v17;
        v815 = *(uint16_u *)local_4e8;
        v1871 = *(uint8_t *)(v1870 - 8);
        *(uint8_t *)(*(uint64_u *)(v1870 - 16) + v815) = v1871;
        v7 = (v7 & 0xffffffffffffff00) | v1871;
        v819 = v15;
        goto L_b426;
    case 441:
        v816 = v12;
        v820 = (void *)v16;
        v1872 = *(uint64_u *)v17;
        v1873 = *(uint16_u *)(v1872 - 8);
        v817 = *(uint16_u *)local_4e8;
        v1359 = v1872 - 16;
        v815 = *(uint64_u *)v1359;
        *(uint16_u *)(v815 + v817) = v1873;
        v1360 = v1873;
        v819 = v15;
        goto L_b1106;
    case 442:
        v816 = v12;
        v820 = (void *)v16;
        v1874 = *(uint64_u *)v17;
        v817 = *(uint16_u *)local_4e8;
        v1875 = *(uint32_u *)(v1874 - 8);
        v1359 = v1874 - 16;
        v815 = *(uint64_u *)v1359;
        *(uint32_u *)(v815 + v817) = v1875;
        v1360 = v1875;
        v819 = v15;
        goto L_b1106;
    case 443:
        v816 = v12;
        v820 = (void *)v16;
        v1876 = *(uint64_u *)v17;
        v817 = *(uint16_u *)local_4e8;
        v1359 = v1876 - 16;
        v1360 = *(uint64_u *)v1359;
        v815 = *(uint64_u *)(v1876 - 8);
        *(uint64_u *)(v1360 + v817) = v815;
        v819 = v15;
        goto L_b1106;
    case 444:
        v42 = (uint64_t)v12;
        v46 = v16;
        goto L_b159;
    case 445:
        v105 = v16;
        goto L_b408;
    case 446:
        v816 = v12;
        goto L_b837;
    case 447:
        v816 = v12;
        goto L_b1052;
    case 448:
        v816 = v12;
        goto L_b1107;
    case 449:
        v816 = v12;
        goto L_b1151;
    case 450:
        goto L_b1192;
    case 451:
        v816 = v12;
        goto L_b16;
    case 452:
        v816 = v12;
        goto L_b56;
    case 453:
        v816 = v12;
        goto L_b83;
    case 454:
        goto L_b116;
    case 455:
        goto L_b173;
    case 456:
        a1 = v11;
        goto L_b464;
    case 457:
        a1 = v11;
        goto L_b872;
    case 458:
        a1 = v11;
        goto L_b1060;
    case 459:
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1122;
    case 460:
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1175;
    case 461: case 463:
        v3 = r15;
        goto L_b1231;
    case 462: case 464:
        v3 = r15;
        goto L_b29;
    case 465:
        a1 = v11;
        v3 = r15;
        goto L_b122;
    case 466:
        v3 = r15;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b196;
    case 467: case 468:
        v3 = r15;
        goto L_b567;
    case 469:
        v3 = r15;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1076;
    case 470:
        a1 = v11;
        v3 = r15;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1138;
    case 471:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1180;
    case 472:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1245;
    case 473:
        v7 = *(uint64_u *)v17;
        v1364 = v_fadd32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16));
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b774;
    case 474:
        v7 = *(uint64_u *)v17;
        v1364 = v_fsub32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16));
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b774;
    case 475:
        v7 = *(uint64_u *)v17;
        v1364 = v_fmul32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16));
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b774;
    case 476:
        v7 = *(uint64_u *)v17;
        v1877 = *(uint128_u *)(v7 - 16);
        v1878 = rcpps(v1877);
        v1364 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1878, v1877, u128(0xbf800000bf800000, 0xbf800000bf800000))), v1878, v1878), *(uint128_u *)(v7 - 32));
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b774;
    case 477:
        v7 = *(uint64_u *)v17;
        v1364 = v_fmin_x86_32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16));
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b774;
    case 478:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b773;
    case 479:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1046;
    case 480:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1104;
    case 481:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1149;
    case 482:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1200;
    case 483:
        v7 = *(uint64_u *)v17;
        v1367 = v_fmul32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16));
        goto L_b121;
    case 484:
        v7 = *(uint64_u *)v17;
        v1368 = *(uint128_u *)(v7 - 16);
        v1369 = v_fmul32x4(v1368, v1368);
        goto L_b188;
    case 485:
        goto L_b89;
    case 486:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b120;
    case 487:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b187;
    case 488:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b562;
    case 489:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1036;
    case 490:
        a1 = v11;
        v3 = r15;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1095;
    case 491:
        a1 = v11;
        v3 = r15;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1140;
    case 492:
        a1 = v11;
        v3 = r15;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1181;
    case 493:
        a1 = v11;
        v3 = r15;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1246;
    case 494:
        a1 = v11;
        v3 = r15;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1038;
    case 495:
        v1370 = *(uint64_u *)v17;
        v815 = *(uint8_t *)local_4e8;
        v823 = *(uint64_u *)(v1370 - 8);
        v1371 = *(uint128_t *)(v823 + v815 + 8);
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b440;
    case 496:
        v1879 = *(uint64_u *)v17;
        v823 = *(uint8_t *)local_4e8;
        *(uint128_t *)(*(uint64_u *)(v1879 - 24) + v823 + 8) = *(uint128_u *)(v1879 - 16);
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b731;
    case 497:
        v1370 = *(uint64_u *)v17;
        v815 = *(uint8_t *)local_4e8;
        v823 = *(uint64_u *)(v1370 - 8);
        v1371 = *(uint128_t *)(v823 + v815 + 24);
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b440;
    case 498:
        v1880 = *(uint64_u *)v17;
        v823 = *(uint8_t *)local_4e8;
        *(uint128_t *)(*(uint64_u *)(v1880 - 24) + v823 + 24) = *(uint128_u *)(v1880 - 16);
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b731;
    case 499:
        v1370 = *(uint64_u *)v17;
        v815 = *(uint8_t *)local_4e8;
        v823 = *(uint64_u *)(v1370 - 8);
        v1371 = *(uint128_u *)(v823 + v815);
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b440;
    case 500:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b730;
    case 501:
        a1 = v11;
        v3 = r15;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b653;
    case 502:
        a1 = v11;
        v3 = r15;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b823;
    case 503:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b516;
    case 504:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b319;
    case 505:
        v3 = r15;
        goto L_b702;
    case 506:
        goto L_b465;
    case 507: case 508:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b829;
    case 509:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b610;
    case 510:
        v1378 = r15 + 8;
        v1379 = *(uint64_u *)v1378;
        v1380 = r15 + 6;
        v823 = v7;
        v815 = v10;
        v246 = v11;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        v247 = (uint64_t)v18;
        goto L_b1252;
    case 511:
        v1294 = r15;
        v815 = v10;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        v247 = (uint64_t)v18;
        goto L_b1251;
    case 512:
        v1294 = r15;
        v815 = v10;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        v247 = (uint64_t)v18;
        goto L_b1251;
    case 513:
        v1294 = r15;
        v815 = v10;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        v247 = (uint64_t)v18;
        goto L_b1251;
    case 514:
        v1294 = r15;
        v815 = v10;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        v247 = (uint64_t)v18;
        goto L_b1251;
    case 515:
        goto L_b534;
    case 516:
        v245 = r15;
        v815 = v10;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        v247 = (uint64_t)v18;
        goto L_b1132;
    case 517:
        v1378 = r15 + 8;
        v1379 = *(uint64_u *)v1378;
        v1380 = r15 + 6;
        v823 = v7;
        v815 = v10;
        v246 = v11;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        v247 = (uint64_t)v18;
        goto L_b1252;
    case 518:
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        goto L_b1212;
    case 519:
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        goto L_b1212;
    case 520:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b622;
    case 521:
        goto L_b534;
    case 522:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b622;
    case 523:
        *(uint64_u *)v17 = *(uint64_u *)v17 - 8;
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b622;
    case 524:
        *(uint64_u *)v17 = *(uint64_u *)v17 - 8;
        goto L_b534;
    case 525:
        goto L_b534;
    case 526:
        goto L_b534;
    case 527:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b622;
    case 528:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        break;
    case 529:
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        goto L_b1212;
    default:
        __indirect_jump(__undef64(),   v1385,   v7,   v10,   v9,   v11,   r15,   v12,   v13,   v14,   v15,   v16,   &g_146553900,   v17,   v18,   r15);
    }
L_b373:
    v1881 = *(uint64_u *)v17;
    *(uint64_u *)v17 = v1881 + 16;
    *(uint64_u *)(v1881 + 8) = 0;
    *(uint64_u *)(*(uint64_u *)v17 - 16) = 0;
    v7 = 0;
    v245 = v3;
    v815 = v10;
    v11 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v247 = (uint64_t)r14;
    goto L_b1132;
L_b622:
    v245 = v3;
    v815 = v10;
    v11 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v247 = (uint64_t)r14;
    goto L_b1132;
L_b610:
    v1378 = v3 + 8;
    v1379 = *(uint64_u *)v1378;
    v1380 = v3 + 6;
    v823 = v7;
    v815 = v10;
    v246 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v247 = (uint64_t)r14;
    goto L_b1252;
L_b465:
    v7 = *(uint64_u *)v17;
    v10 = v7 - 8;
    *(uint64_u *)v17 = v10;
    *(uint64_u *)(v7 - 16) = 0;
    goto L_b1239;
L_b702:
    v1882 = pshufb(v_mul16x8(v_zext8to16x8(*(uint64_u *)(v3 + 8) ^ 0x7a6b58493e2f1c0d), u128(0x6d006d006d006d, 0x6d006d006d006d)), 0xe0c0a0806040200);
    *(uint64_u *)&local_4e8[8] = v1882;
    v1883 = ((struct s_1401514d0_33 *)(*(ptr_u *)local_4e8));
    r15 = (uint32_t)v1882 + v1883->f0xe8_64;
    v11->f0x48_64 = v11->f0x48_64 - 56;
    v1884 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(ptr_u *)&local_4e8[32] = v1883;
    if (__builtin_expect(!!(v1884->f0x8_8 == 0), 1)) {
        sub_1455db994();
        v1883 = ((struct s_1401514d0_33 *)(*(ptr_u *)&local_4e8[32]));
    }
    v1885 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888);
    if (v1885 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1886 = *(uint64_t __seg_gs *)0x58;
            v1887 = *(uint32_u *)&g_146e08b2c;
            v1888 = *(uint64_u *)v1886;
            v1889 = *(uint8_t *)(*(uint64_u *)(v1886 + (v1887 << 3)) + 8);
            *(uint64_u *)(v1888 + ((int64_t)*(int32_u *)(v1888 + 3888) << 3) + 2856) = 0;
            if (v1889 != 0) {
                v1890 = v1889;
                v1883 = ((struct s_1401514d0_33 *)(*(ptr_u *)&local_4e8[32]));
            } else {
                sub_1455db994();
                v1891 = *(uint64_t __seg_gs *)0x58;
                v1890 = *(uint8_t *)(*(uint64_u *)(v1891 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v1883 = ((struct s_1401514d0_33 *)(*(ptr_u *)&local_4e8[32]));
            }
        } else {
            v1892 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)(v1892 + ((int64_t)v1885 << 3) + 2856) = 0;
            v1890 = 1;
        }
        v1893 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892);
        if (v1893 == 0) {
            if (v1890 == 0) {
                sub_1455db994();
                v1883 = ((struct s_1401514d0_33 *)(*(ptr_u *)&local_4e8[32]));
            }
            v1894 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888;
            v1895 = *(uint32_u *)v1894;
        } else {
            if (v1890 == 0) {
                sub_1455db994();
                v1896 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892;
                v1883 = ((struct s_1401514d0_33 *)(*(ptr_u *)&local_4e8[32]));
                v1897 = *(uint32_u *)v1896;
                *(uint32_u *)v1896 = v1897 - 1;
                goto L_b717;
            }
            v1895 = v1893;
            v1894 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892;
        }
        *(uint32_u *)v1894 = v1895 - 1;
    }
L_b717:
    sub_143de2390(v11, ((struct s_143de2390_1 *)(v1883)), (uint32_t)v1882);
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b1239;
L_b319:
    v1898 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24) + 344);
    v7 = *(uint32_u *)&local_4e8[1];
    goto L_b659;
L_b516:
    v1899 = *(uint64_u *)v17 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
    *(uint64_u *)v17 = v1899;
    *(uint128_u *)v1899 = *(uint128_u *)(v1899 + *(uint8_t *)&local_4e8[1]);
    *(uint64_u *)v17 = *(uint64_u *)v17 + 16;
    v1294 = v3;
    v7 = v1899;
    v815 = v10;
    v11 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v247 = (uint64_t)r14;
    goto L_b1251;
L_b823:
    v1900 = (void *)a1->f0x18_64;
    v1901 = *(uint128_u *)(a1->f0x90_64 - 16);
    v13 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v1902 = (struct s_143de2550_37 *)a1->f0x20_64;
    v10 = *(uint64_u *)(v13 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (__builtin_expect(!!((uint64_t)v10 == (uint64_t)v1902), 1)) {
        v1903 = v1902->f0x148_64;
    } else {
        v13 = v1902->f0x148_64;
        v1904 = v1902->f0x144_32;
        v1905 = v13 + 24;
        if (v1904 < 2) {
            v14 = v1904;
        } else {
            v1906 = *(uint32_u *)(v10 + 16);
            v12 = (void *)((uint64_t)v1904 - 1);
            do {
                v15 = (uint64_t)v12 >> 1;
                v1907 = (void *)(v1905 + ((v15 + ((uint64_t)v12 & 0xfffffffffffffffe)) << 3));
                v16 = (uint64_t)v1907 + 24;
                v1908 = *(uint32_u *)(((char *)(v1907)) + 8);
                v12 = (void *)(v1908 >= v1906 ? v15 : ~v15 + (uint64_t)v12);
                v1905 = v1908 < v1906 ? v16 : v1905;
            } while ((int64_t)v12 > 0);
            v14 = (uint64_t)v12;
        }
        v1909 = mulhi_s64(v1905 - v13, 0x2aaaaaaaaaaaaaab);
        v1910 = ((uint32_t)v1909 >> 2) + (uint32_t)(v1909 >> 63);
        v1903 = v13 + (uint64_t)(uint8_t)v1910 * 24;
        v10 = v1910;
    }
    v7 = (uint64_t)v1900 + *(uint32_u *)(v1903 + 12);
    *(uint128_t *)(*(uint32_u *)&local_4e8[1] + v7) = v1901;
    *(uint64_u *)v17 = *(uint64_u *)v17 - 16;
    goto L_b829;
L_b653:
    v1911 = (void *)a1->f0x18_64;
    v1912 = (struct s_143de2550_37 *)a1->f0x20_64;
    v13 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v10 = *(uint64_u *)(v13 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (__builtin_expect(!!((uint64_t)v10 == (uint64_t)v1912), 0)) {
        v1913 = v1912->f0x148_64;
        v1898 = *(uint32_u *)&local_4e8[1];
        v7 = (uint64_t)v1911 + *(uint32_u *)(v1913 + 12);
    } else {
        v13 = v1912->f0x148_64;
        v1914 = v1912->f0x144_32;
        v1915 = v13 + 24;
        if (v1914 < 2) {
            v14 = v1914;
        } else {
            v1916 = *(uint32_u *)(v10 + 16);
            v12 = (void *)((uint64_t)v1914 - 1);
            do {
                v15 = (uint64_t)v12 >> 1;
                v1917 = (void *)(v1915 + ((v15 + ((uint64_t)v12 & 0xfffffffffffffffe)) << 3));
                v16 = (uint64_t)v1917 + 24;
                v1918 = *(uint32_u *)(((char *)(v1917)) + 8);
                v12 = (void *)(v1918 >= v1916 ? v15 : ~v15 + (uint64_t)v12);
                v1915 = v1918 < v1916 ? v16 : v1915;
            } while ((int64_t)v12 > 0);
            v14 = (uint64_t)v12;
        }
        v1919 = mulhi_s64(v1915 - v13, 0x2aaaaaaaaaaaaaab);
        v1920 = ((uint32_t)v1919 >> 2) + (uint32_t)(v1919 >> 63);
        v1921 = v13 + (uint64_t)(uint8_t)v1920 * 24;
        v10 = v1920;
        v1898 = *(uint32_u *)&local_4e8[1];
        v7 = (uint64_t)v1911 + *(uint32_u *)(v1921 + 12);
    }
L_b659:
    *(uint128_u *)*(uint64_u *)v17 = *(uint128_t *)(v1898 + v7);
    *(uint64_u *)v17 = *(uint64_u *)v17 + 16;
L_b829:
    r15 = v3;
    v11 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v18 = (struct s_143de2550_61 *)r14;
    goto L_b1212;
L_b730:
    v1922 = *(uint64_u *)v17;
    v823 = *(uint8_t *)local_4e8;
    *(uint128_u *)(*(uint64_u *)(v1922 - 24) + v823) = *(uint128_u *)(v1922 - 16);
L_b731:
    *(uint64_u *)v17 = *(uint64_u *)v17 - 24;
    v814 = v3;
    v815 = v10;
    v246 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v247 = (uint64_t)r14;
    goto L_b1248;
L_b440:
    *(uint128_u *)(v1370 - 8) = v1371;
L_b441:
    *(uint64_u *)v17 = *(uint64_u *)v17 + 8;
    v814 = v3;
    v246 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v247 = (uint64_t)r14;
    goto L_b1248;
L_b1038:
    v823 = *(uint8_t *)local_4e8;
    *(uint128_t *)(*(uint64_u *)(a1->f0x48_64 + 24) + (v823 << 3)) = *(uint128_u *)(a1->f0x90_64 - 16);
    v814 = v3;
    v815 = v10;
    v246 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v247 = (uint64_t)r14;
    goto L_b1248;
L_b1246:
    v823 = *(uint8_t *)local_4e8;
    *(uint128_t *)(*(uint64_u *)(a1->f0x48_64 + 24) + (v823 << 3)) = *(uint128_u *)(a1->f0x90_64 - 16);
    goto L_b1247;
L_b1181:
    v815 = *(uint8_t *)local_4e8;
    v1923 = *(uint128_t *)(*(uint64_u *)(a1->f0x48_64 + 24) + (v815 << 3));
    v823 = a1->f0x90_64;
    goto L_b1182;
L_b1140:
    v823 = *(uint8_t *)local_4e8;
    *(uint128_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + (v823 << 3)) = *(uint128_u *)(a1->f0x90_64 - 16);
L_b1247:
    a1->f0x90_64 = a1->f0x90_64 - 16;
    v814 = v3;
    v815 = v10;
    v246 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v247 = (uint64_t)r14;
    goto L_b1248;
L_b1095:
    v815 = *(uint8_t *)local_4e8;
    v1923 = *(uint128_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + (v815 << 3));
    v823 = a1->f0x90_64;
L_b1182:
    *(uint128_u *)v823 = v1923;
    a1->f0x90_64 = a1->f0x90_64 + 16;
    v814 = v3;
    v246 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v247 = (uint64_t)r14;
    goto L_b1248;
L_b1036:
    v1924 = pshufb(v_mul16x8(v_zext8to16x8(*(uint64_u *)(v3 + 8) ^ 0x7a6b58493e2f1c0d), u128(0x6d006d006d006d, 0x6d006d006d006d)), 0xe0c0a0806040200);
    *(uint64_u *)&local_4e8[8] = v1924;
    *(uint128_u *)*(uint64_u *)v17 = v_shuffle32x4(*(uint128_t *)local_4e8, v1924, 0, 1, 4, -1);
    *(uint64_u *)v17 = *(uint64_u *)v17 + 16;
    v1925 = v3 + 14;
    r15 = v1925;
    v1926 = pshufb(v_mul16x8(v_zext8to16x8(*(uint64_u *)v1925 ^ 0xf2e3d0c1b6a79485), u128(0x6d006d006d006d, 0x6d006d006d006d)), 0xe0c0a0806040200);
    v1380 = v3 + 12;
    v11 = a1;
    v18 = (struct s_143de2550_61 *)r14;
    goto L_b1253;
L_b562:
    v7 = *(uint64_u *)v17;
    v1927 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v7 - 24), (uint128_t)*(uint32_u *)(v7 - 16), 0, 4, -1, -1), (uint128_t)*(uint32_u *)(v7 - 8), 0, 1, 4, -1);
    goto L_b1150;
L_b187:
    v7 = *(uint64_u *)v17;
    v1368 = *(uint128_u *)(v7 - 16);
    v1369 = v_shuffle32x4(v_fmul32x4(v1368, v1368), 0, 0, 1, 2, 7);
    r15 = v3;
    v11 = a1;
    v18 = (struct s_143de2550_61 *)r14;
    goto L_b188;
L_b120:
    v7 = *(uint64_u *)v17;
    v1367 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16)), 0, 0, 1, 2, 7);
    r15 = v3;
    v11 = a1;
    v18 = (struct s_143de2550_61 *)r14;
    goto L_b121;
L_b89:
    v7 = *(uint64_u *)v17;
    v1928 = v7 - 8;
    v1929 = *(uint32_u *)v1928;
    *(uint128_u *)v1928 = v_shuffle32x4(v1929, v1929, 0, 0, 0, 0);
    *(uint64_u *)v17 = *(uint64_u *)v17 + 8;
    goto L_b1239;
L_b188:
    v1930 = v_fadd32x4(v_shuffle32x4(v1369, v1369, 0, 2, 4, 6), v_shuffle32x4(v1369, v1369, 1, 3, 5, 7));
    v1931 = v_fadd32x4(v_shuffle32x4(v1930, v1930, 0, 2, 4, 6), v_shuffle32x4(v1930, v1930, 1, 3, 5, 7));
    v1932 = rsqrtps(v1931);
    *(uint128_u *)(v7 - 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v1932, v1932), v1931), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1932, v1932), v1368);
    goto L_b1239;
L_b121:
    v1933 = v_fadd32x4(v_shuffle32x4(v1367, v1367, 0, 2, 4, 6), v_shuffle32x4(v1367, v1367, 1, 3, 5, 7));
    *(uint32_u *)(v7 - 32) = v_fadd32x4(v_shuffle32x4(v1933, v1933, 0, 2, 4, 6), v_shuffle32x4(v1933, v1933, 1, 3, 5, 7));
    *(uint64_u *)v17 = *(uint64_u *)v17 - 24;
    goto L_b1239;
L_b1200:
    v7 = *(uint64_u *)v17;
    v1934 = v_fmuladd32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16), *(uint128_u *)(v7 - 48));
    goto L_b1201;
L_b1149:
    v7 = *(uint64_u *)v17;
    v1935 = *(uint32_u *)(v7 - 24);
    v1927 = v_fmul32x4(v_shuffle32x4(v1935, v1935, 0, 0, 0, 0), *(uint128_u *)(v7 - 16));
L_b1150:
    *(uint128_u *)(v7 - 24) = v1927;
    r15 = v3;
    v11 = a1;
    v18 = (struct s_143de2550_61 *)r14;
    goto L_b1230;
L_b1104:
    v7 = *(uint64_u *)v17;
    v1936 = *(uint128_u *)(v7 - 48);
    v1934 = v_fmuladd32x4(v_fsub32x4(*(uint128_u *)(v7 - 32), v1936), *(uint128_u *)(v7 - 16), v1936);
L_b1201:
    *(uint128_u *)(v7 - 48) = v1934;
    r15 = v3;
    v11 = a1;
    v18 = (struct s_143de2550_61 *)r14;
    goto L_b1202;
L_b1046:
    v7 = *(uint64_u *)v17;
    v1937 = v7 - 48;
    *(uint128_u *)v1937 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_u *)v1937, *(uint128_u *)(v7 - 32)), *(uint128_u *)(v7 - 16));
    r15 = v3;
    v11 = a1;
    v18 = (struct s_143de2550_61 *)r14;
L_b1202:
    *(uint64_u *)v17 = *(uint64_u *)v17 - 32;
    goto L_b1239;
L_b773:
    v7 = *(uint64_u *)v17;
    v1364 = v_fmax_x86_32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16));
L_b774:
    *(uint128_u *)(v7 - 32) = v1364;
    r15 = v3;
    v11 = a1;
    v18 = (struct s_143de2550_61 *)r14;
    goto L_b775;
L_b1245:
    v823 = *(uint64_u *)v17;
    v815 = v823 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
    *(uint64_u *)v823 = v815;
    *(uint64_u *)v17 = *(uint64_u *)v17 + 8;
    v814 = v3;
    v246 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v247 = (uint64_t)r14;
    goto L_b1248;
L_b1180:
    v1938 = *(uint64_u *)v17;
    v1939 = v1938 - 16;
    v823 = *(uint64_u *)v1939;
    v815 = *(uint8_t *)local_4e8 * *(uint32_u *)(v1938 - 8) + *(uint64_u *)v823;
    *(uint64_u *)v1939 = v815;
    *(uint64_u *)v17 = *(uint64_u *)v17 - 8;
    v814 = v3;
    v246 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v247 = (uint64_t)r14;
    goto L_b1248;
L_b1138:
    v1940 = a1->f0x70_64;
    v1941 = (uint64_t)1 << (*(uint8_t *)local_4e8 & 0x3f);
    v1942 = a1->f0x90_64 - 8;
    v1943 = (((-v1941 & (v1940 + v1941 - 1)) - v1940) & 0xfffffffffffffff8) + v1940;
    v1944 = (*(uint64_u *)v1942 + 7) & 0xfffffffffffffff8;
    a1->f0x70_64 = v1943;
    *(uint64_u *)v1942 = v1943;
    v163 = a1;
    v1945 = 0;
    v153 = (struct s_143de2550_87 *)v1944;
    v161 = v3;
    v162 = v3;
    v152 = v17;
    v164 = (uint64_t)r14;
    goto L_b1139;
L_b1076:
    v1946 = *(uint64_u *)v17;
    v1947 = *(uint64_u *)(v1946 - 24);
    v1948 = *(uint8_t *)(v1947 + 20) & 2;
    *(uint64_u *)&local_499[1] = v1947;
    if (__builtin_expect(!!(v1948 != 0), 0)) {
        v1949 = ((struct s_140003340_34 *)(*(ptr_u *)&local_499[1]));
        v1950 = (void *)(v1946 - 8);
        v1951 = *(uint64_u *)v1950;
        v1952 = v1949->f0x10_32;
        v1953 = *(uint32_u *)(v1946 - 16) * v1952;
        v1954 = ((char *)((void *)v1949)) + v1953 + 40;
        r14 = ((struct s_143de2550_189 *)(*(ptr_u *)v1954));
        v1955 = r14 == NULL;
        if (!v1955) {
            if (__builtin_expect(!!(*(uint32_u *)(r14->f0x0_64 + 28) != 0x80000014), 0)) {
                if (sub_141fbae60(((uint64_t)(r14))) == 0) {
                    v7 = __clobbered_rcx;
                    v10 = __clobbered_rdx;
                    v12 = (void *)(uint64_t)v1952;
                    v13 = __clobbered_r8;
                    v14 = __clobbered_r9;
                    v15 = __clobbered_r10;
                    v16 = __clobbered_r11;
                    goto L_b1092;
                }
            } else if ((r14->f0x14_8 & 2) == 0) {
                v12 = (void *)(uint64_t)v1952;
                goto L_b1092;
            }
        }
        if ((uint32_t)memcmp(v1954, v1950, v1952) == 0) {
            v7 = __clobbered_rcx;
            v10 = __clobbered_rdx;
            v12 = (void *)(uint64_t)v1952;
            v13 = __clobbered_r8;
            v14 = __clobbered_r9;
            v15 = __clobbered_r10;
            v16 = __clobbered_r11;
        } else {
            if (*(uint32_u *)(*(uint64_u *)v1951 + 28) == 0x80000014) {
                v1956 = v1951 + 20;
                *(uint8_t *)v1956 = *(uint8_t *)v1956 | 2;
            }
            if (!v1955) {
                sub_143de9bc0(v1951, ((uint64_t)(sub_141fbae60(((uint64_t)(r14))))));
            }
            v13 = *(uint64_u *)(*(uint64_u *)&local_4e8[40] + 8);
            v1957 = *(uint64_u *)(v13 + 576);
            if (v1957 != 0) {
                ((fn_t)v1957)(v1953, *(uint64_u *)&local_499[1], v13, (uint32_t)v9, v1950);
                v13 = __clobbered_r8;
            }
            if (v1955) {
                v7 = __clobbered_rcx;
                v10 = __clobbered_rdx;
                v12 = (void *)(uint64_t)v1952;
                v14 = __clobbered_r9;
                v15 = __clobbered_r10;
                v16 = __clobbered_r11;
            } else {
                sub_143dea080(((uint64_t)(r14)));
                if (*(uint32_u *)(r14->f0x0_64 + 28) != 0x80000014) {
                    v7 = __clobbered_rcx;
                    v10 = __clobbered_rdx;
                    v12 = (void *)(uint64_t)v1952;
                    v13 = __clobbered_r8;
                    v14 = __clobbered_r9;
                    v15 = __clobbered_r10;
                    v16 = __clobbered_r11;
                } else {
                    r14->f0x14_8 = r14->f0x14_8 & 0xfd;
                    v7 = __clobbered_rcx;
                    v10 = __clobbered_rdx;
                    v12 = (void *)(uint64_t)v1952;
                    v13 = __clobbered_r8;
                    v14 = __clobbered_r9;
                    v15 = __clobbered_r10;
                    v16 = __clobbered_r11;
                }
            }
        }
    }
L_b1092:
    r15 = v3 + 2;
    v1958 = *(uint64_u *)r15;
    v18 = (struct s_143de2550_61 *)r14;
    goto L_b1093;
L_b567:
    v1959 = (uint32_t)v9 != 467;
    v1960 = v1959 ? (uint32_t)*(uint8_t *)local_4e8 : 1;
    v1961 = (int32_t)~v1960;
    v1962 = *(uint64_u *)v17;
    v1963 = v1962 + (v1961 << 3);
    v1964 = ((struct s_1403c72a0_45 *)(*(ptr_u *)(v1963 - 8)));
    if (__builtin_expect(!!((v1964->f0x14_8 & 2) == 0), 0)) {
        v1965 = v1959;
        v1966 = ((struct s_143de1f10_0 *)(*(ptr_u *)&local_4e8[40]));
    } else {
        v1967 = v1964->f0x10_32;
        v1962 = v1962 - 8;
        v1968 = *(uint32_u *)v1963 * v1967;
        v12 = (void *)(v1960 != 0 ? v1962 : 0);
        if ((uint32_t)v9 != 468) {
            if ((uint32_t)memcmp(((char *)((void *)v1964)) + v1968 + 40, v12, v1967) == 0) {
                v1962 = __clobbered_rcx;
                v1961 = __clobbered_rdx;
                v13 = __clobbered_r8;
                v14 = __clobbered_r9;
                v15 = __clobbered_r10;
                v16 = __clobbered_r11;
                v1965 = v1959;
                v1966 = ((struct s_143de1f10_0 *)(*(ptr_u *)&local_4e8[40]));
                goto L_b1377;
            }
            v1962 = __clobbered_rcx;
            v1961 = __clobbered_rdx;
            v14 = __clobbered_r9;
            v15 = __clobbered_r10;
            v16 = __clobbered_r11;
        }
        v13 = *(uint64_u *)(*(uint64_u *)&local_4e8[40] + 8);
        v1969 = *(uint64_u *)(v13 + 576);
        if (v1969 == 0) {
            v1965 = v1959;
            v1966 = ((struct s_143de1f10_0 *)(*(ptr_u *)&local_4e8[40]));
        } else {
            ((fn_t)v1969)(v1968, v1964, v13, (uint32_t)v9, v12);
            v1962 = __clobbered_rcx;
            v1961 = __clobbered_rdx;
            v13 = __clobbered_r8;
            v14 = __clobbered_r9;
            v15 = __clobbered_r10;
            v16 = __clobbered_r11;
            v1965 = v1959;
            v1966 = ((struct s_143de1f10_0 *)(*(ptr_u *)&local_4e8[40]));
        }
    }
L_b1377:
    v1970 = v3 + v1965;
    v1381 = v1970 + 2;
    r15 = v1970;
    v7 = v1962;
    v10 = v1961;
    v11 = v1966;
    v18 = (struct s_143de2550_61 *)v1964;
    goto L_b273;
L_b196:
    v12 = *(ptr_u *)v17;
    v1971 = *(uint64_u *)&g_14abce178;
    v7 = *(uint64_u *)(((char *)(v12)) - 16);
    if (__builtin_expect(!!(v1971 <= v7), 1)) {
        v10 = *(uint64_u *)&g_14abce180 << 16;
        if (v1971 + v10 + *(uint64_u *)&g_14abce198 > v7) {
            v1972 = v7 + *(uint16_u *)local_4e8;
            r14 = ((struct s_143de2550_189 *)(*(ptr_u *)v1972));
            *(uint64_u *)&local_499[1] = v1972;
            v12 = ((char *)(v12)) - 8;
            *(uint64_u *)&local_480[8] = *(uint64_u *)v12;
            local_49a = 0;
            v1973 = (struct s_143de2550_72 *)sub_14133bda0(v7, &local_49a);
            v1974 = (struct s_143de2550_73 *)v1973->f0x0_64;
            v1975 = v1974->f0x1c_32;
            v1976 = v1975 == 0x80000014;
            v1977 = v1976 ? (uint64_t)v1973 : 0;
            if (v1975 != 0x80000014) {
                v1974 = (struct s_143de2550_73 *)sub_141fbae60(((uint64_t)(v1973)));
                v1978 = v1974 != NULL;
            } else {
                v1978 = (v1973->f0x14_8 & 2) >> 1;
            }
            v1979 = r14 == NULL;
            if (v1979) {
                v1980 = 1;
            } else {
                v1981 = (struct s_143de2550_74 *)r14->f0x0_64;
                if (v1981->f0x1c_32 != 0x80000014) {
                    v1982 = ((uint64_t)(sub_141fbae60(((uint64_t)(r14)))));
                    v1980 = v1982 != 0;
                } else {
                    v1980 = (r14->f0x14_8 & 2) >> 1;
                }
            }
            if ((v1978 & v1980) != 1 || *(uint64_u *)*(uint64_u *)&local_499[1] == *(uint64_u *)v12) {
                v7 = __clobbered_rcx;
                v10 = __clobbered_rdx;
                v13 = __clobbered_r8;
                v14 = __clobbered_r9;
                v15 = __clobbered_r10;
                v16 = __clobbered_r11;
            } else {
                v1983 = ((struct s_143de2550_75 *)(*(ptr_u *)&local_480[8]));
                if (v1983 != NULL) {
                    if (*(uint32_u *)(v1983->f0x0_64 + 28) == 0x80000014) {
                        v1983->f0x14_8 = v1983->f0x14_8 | 2;
                    }
                    if (!v1979) {
                        sub_143de9bc0(((uint64_t)(v1983)), ((uint64_t)(sub_141fbae60(((uint64_t)(r14))))));
                        v1984 = sub_143de9d60(((uint64_t)(r14)));
                        sub_143de9ef0(((uint64_t)(v1983)), (uint32_t)v1984);
                    }
                }
                v13 = *(uint64_u *)(*(uint64_u *)&local_4e8[40] + 8);
                v1985 = *(uint64_u *)(v13 + 576);
                if (v1985 != 0) {
                    ((fn_t)v1985)((uint32_t)*(uint64_u *)&local_499[1] - (v1976 ? v1977 + 40 : (uint32_t)((uint64_t)v1973 + 8)), v1973, v13, (uint32_t)v9, v12);
                    v13 = __clobbered_r8;
                }
                if (v1979) {
                    v7 = __clobbered_rcx;
                    v10 = __clobbered_rdx;
                    v14 = __clobbered_r9;
                    v15 = __clobbered_r10;
                    v16 = __clobbered_r11;
                } else {
                    sub_143dea080(((uint64_t)(r14)));
                    if (*(uint32_u *)(r14->f0x0_64 + 28) != 0x80000014) {
                        v7 = __clobbered_rcx;
                        v10 = __clobbered_rdx;
                        v13 = __clobbered_r8;
                        v14 = __clobbered_r9;
                        v15 = __clobbered_r10;
                        v16 = __clobbered_r11;
                    } else {
                        r14->f0x14_8 = r14->f0x14_8 & 0xfd;
                        v7 = __clobbered_rcx;
                        v10 = __clobbered_rdx;
                        v13 = __clobbered_r8;
                        v14 = __clobbered_r9;
                        v15 = __clobbered_r10;
                        v16 = __clobbered_r11;
                    }
                }
            }
        }
    }
    r15 = v3 + 4;
    v1958 = *(uint64_u *)r15;
    v3 = v3 + 2;
    v18 = (struct s_143de2550_61 *)r14;
    goto L_b1093;
L_b122:
    v1986 = *(uint64_u *)v17;
    v1987 = *(uint16_u *)local_4e8;
    v1988 = *(uint64_u *)(v1986 - 16);
    v12 = (void *)(v1986 - 8);
    v1989 = *(uint64_u *)v12;
    v1990 = *(uint64_u *)v1988;
    v1991 = v1988 + v1987 + 8;
    v18 = ((struct s_143de2550_61 *)(*(ptr_u *)v1991));
    if (*(uint32_u *)(v1990 + 28) != 0x80000014) {
        v1990 = ((uint64_t)(sub_141fbae60(v1988)));
        v10 = __clobbered_rdx;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v1992 = v1990 != 0;
        v7 = __clobbered_rcx;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
    } else {
        v1992 = (*(uint8_t *)(v1988 + 20) & 2) >> 1;
    }
    v1993 = v18 == NULL;
    if (v1993) {
        v1994 = 1;
    } else {
        v1995 = (struct s_143de2550_62 *)v18->f0x0_64;
        if (v1995->f0x1c_32 != 0x80000014) {
            v1996 = ((uint64_t)(sub_141fbae60(((uint64_t)(v18)))));
            v1994 = v1996 != 0;
            v10 = __clobbered_rdx;
            v13 = __clobbered_r8;
            v14 = __clobbered_r9;
            v7 = __clobbered_rcx;
            v15 = __clobbered_r10;
            v16 = __clobbered_r11;
        } else {
            v1994 = (v18->f0x14_8 & 2) >> 1;
        }
    }
    v11 = ((struct s_143de1f10_0 *)(*(ptr_u *)&local_4e8[40]));
    if ((v1992 & v1994) == 1 && *(uint64_u *)v1991 != *(uint64_u *)v12) {
        if (__builtin_expect(!!(v1989 != 0), 1)) {
            if (*(uint32_u *)(*(uint64_u *)v1989 + 28) == 0x80000014) {
                v1997 = v1989 + 20;
                *(uint8_t *)v1997 = *(uint8_t *)v1997 | 2;
            }
            if (!v1993) {
                sub_143de9bc0(v1989, ((uint64_t)(sub_141fbae60(((uint64_t)(v18))))));
                v1998 = sub_143de9d60(((uint64_t)(v18)));
                sub_143de9ef0(v1989, (uint32_t)v1998);
                v10 = __clobbered_rdx;
                v14 = __clobbered_r9;
                v7 = __clobbered_rcx;
                v15 = __clobbered_r10;
                v16 = __clobbered_r11;
            }
        }
        v13 = v11->f0x8_64;
        v1999 = *(uint64_u *)(v13 + 576);
        if (v1999 != 0) {
            ((fn_t)v1999)(v1987, v1988, v13, (uint32_t)v9, v12);
            v10 = __clobbered_rdx;
            v13 = __clobbered_r8;
            v14 = __clobbered_r9;
            v7 = __clobbered_rcx;
            v15 = __clobbered_r10;
            v16 = __clobbered_r11;
        }
        if (!v1993) {
            sub_143dea080(((uint64_t)(v18)));
            if (*(uint32_u *)(v18->f0x0_64 + 28) != 0x80000014) {
                v7 = __clobbered_rcx;
                v10 = __clobbered_rdx;
                v13 = __clobbered_r8;
                v14 = __clobbered_r9;
                v15 = __clobbered_r10;
                v16 = __clobbered_r11;
            } else {
                v18->f0x14_8 = v18->f0x14_8 & 0xfd;
                v7 = __clobbered_rcx;
                v10 = __clobbered_rdx;
                v13 = __clobbered_r8;
                v14 = __clobbered_r9;
                v15 = __clobbered_r10;
                v16 = __clobbered_r11;
            }
        }
    }
    r15 = v3 + 4;
    v2000 = *(uint64_u *)r15 ^ 0xf2e3d0c1b6a79485;
    v1380 = v3 + 2;
    goto L_b1094;
L_b29:
    v2001 = *(uint16_u *)&local_4e8[2];
    v18 = ((struct s_143de2550_61 *)(*(ptr_u *)v17));
    v10 = *(uint64_u *)&g_14abce178;
    v2002 = (uint32_t)v9 != 464 ? (uint64_t)((uint32_t)(v2001 + 7) >> 3) : 0;
    v7 = *(uint64_u *)(((char *)((void *)v18)) + (~v2002 << 3));
    if (__builtin_expect(!!((uint64_t)v10 > v7), 0)) {
        r15 = v3 + 6;
        v1958 = *(uint64_u *)r15;
        v3 = v3 + 4;
    } else {
        v13 = *(uint64_u *)&g_14abce180 << 16;
        v10 = v10 + v13 + *(uint64_u *)&g_14abce198;
        if ((uint64_t)v10 <= v7) {
            r15 = v3 + 6;
            v1958 = *(uint64_u *)r15;
            v3 = v3 + 4;
        } else {
            v2003 = *(uint16_u *)local_4e8;
            v18 = ((struct s_143de2550_61 *)(((char *)((void *)v18)) - ((uint32_t)v2002 << 3)));
            *(uint8_t *)local_499 = 0;
            v2004 = v2003 + v7;
            v2005 = (struct s_143de2550_39 *)sub_14133bda0(v7, local_499);
            v2006 = *(uint32_u *)(v2005->f0x0_64 + 28);
            v2007 = v2006 == 0x80000014;
            v12 = v2007 ? (void *)v2005 : NULL;
            if (v2006 != 0x80000014) {
                if (sub_141fbae60(((uint64_t)(v2005))) == 0) {
                    v7 = __clobbered_rcx;
                    v10 = __clobbered_rdx;
                    v13 = __clobbered_r8;
                    v14 = __clobbered_r9;
                    v15 = __clobbered_r10;
                    v16 = __clobbered_r11;
                    r15 = v3 + 6;
                    v1958 = *(uint64_u *)r15;
                    v3 = v3 + 4;
                    goto L_b1093;
                }
            } else if ((v2005->f0x14_8 & 2) == 0) {
                v7 = __clobbered_rcx;
                v10 = __clobbered_rdx;
                v13 = __clobbered_r8;
                v14 = __clobbered_r9;
                v15 = __clobbered_r10;
                v16 = __clobbered_r11;
                r15 = v3 + 6;
                v1958 = *(uint64_u *)r15;
                v3 = v3 + 4;
                goto L_b1093;
            }
            if (__builtin_expect(!!((uint32_t)v9 != 464), 1)) {
                if ((uint32_t)memcmp(((void *)(v2004)), v18, v2001) == 0) {
                    v7 = __clobbered_rcx;
                    v10 = __clobbered_rdx;
                    v13 = __clobbered_r8;
                    v14 = __clobbered_r9;
                    v15 = __clobbered_r10;
                    v16 = __clobbered_r11;
                    r15 = v3 + 6;
                    v1958 = *(uint64_u *)r15;
                    v3 = v3 + 4;
                    goto L_b1093;
                }
            }
            v13 = *(uint64_u *)(*(uint64_u *)&local_4e8[40] + 8);
            v2008 = *(uint64_u *)(v13 + 576);
            if (v2008 == 0) {
                v7 = __clobbered_rcx;
                v10 = __clobbered_rdx;
                v14 = __clobbered_r9;
                v15 = __clobbered_r10;
                v16 = __clobbered_r11;
                r15 = v3 + 6;
                v1958 = *(uint64_u *)r15;
                v3 = v3 + 4;
            } else {
                v2009 = (uint32_t)(uint64_t)v12 + 40;
                ((fn_t)v2008)((uint32_t)v2004 - (v2007 ? v2009 : (uint32_t)((uint64_t)v2005 + 8)), v2005, v13, (uint32_t)v9, v18);
                v7 = __clobbered_rcx;
                v10 = __clobbered_rdx;
                v12 = (void *)(uint64_t)v2009;
                v13 = __clobbered_r8;
                v14 = __clobbered_r9;
                v15 = __clobbered_r10;
                v16 = __clobbered_r11;
                r15 = v3 + 6;
                v1958 = *(uint64_u *)r15;
                v3 = v3 + 4;
            }
        }
    }
L_b1093:
    v2000 = v1958 ^ 0xf2e3d0c1b6a79485;
    v1380 = v3;
    v11 = ((struct s_143de1f10_0 *)(*(ptr_u *)&local_4e8[40]));
L_b1094:
    *(uint64_u *)local_4e8 = pshufb(v_mul16x8(v_zext8to16x8(v2000), u128(0x6d006d006d006d, 0x6d006d006d006d)), 0xe0c0a0806040200);
    v17 = *(ptr_u *)&local_4b8[16];
    goto L_b9;
L_b1231:
    v13 = *(uint16_u *)&local_4e8[2];
    v18 = (struct s_143de2550_61 *)(uint64_t)*(uint16_u *)local_4e8;
    v2010 = *(ptr_u *)*(uint64_u *)&local_4b8[16];
    v12 = (void *)((uint32_t)v9 != 463 ? (uint64_t)((uint32_t)(v13 + 7) >> 3) : 0);
    v2011 = *(ptr_u *)(((char *)(v2010)) + (~(uint64_t)v12 << 3));
    v2012 = ((uint64_t)(sub_141fbae60(((uint64_t)(v2011)))));
    v17 = *(ptr_u *)&local_4b8[16];
    if (__builtin_expect(!!(v2012 != 0), 0)) {
        v12 = (void *)(uint64_t)((uint32_t)(uint64_t)v12 << 3);
        v2013 = ((char *)(v2010)) - (uint64_t)v12;
        if ((uint32_t)v9 != 463) {
            if ((uint32_t)memcmp(((char *)(v2011)) + (uint64_t)v18 + 8, v2013, v13) == 0) {
                v13 = __clobbered_r8;
                goto L_b1236;
            }
        }
        v13 = v11->f0x8_64;
        v2014 = *(uint64_u *)(v13 + 576);
        if (v2014 != 0) {
            ((fn_t)v2014)(v18, v2011, v13, (uint32_t)v9, v2013);
            v13 = __clobbered_r8;
        }
    }
L_b1236:
    v1381 = v3 + 6;
    v1383 = *(uint64_u *)v1381 ^ 0xf2e3d0c1b6a79485;
    r15 = v3 + 4;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b7;
L_b1175:
    v2015 = *(uint64_u *)v17;
    v10 = *(uint32_u *)(*(uint64_u *)(v2015 - 8) + 8);
    v7 = v2015;
    v11 = a1;
    v18 = (struct s_143de2550_61 *)r14;
    goto L_b1176;
L_b1122:
    v2016 = *(uint16_u *)&local_4e8[5];
    v2017 = (v2016 != 0 ? (uint32_t)((uint64_t)v2016 + 7) >> 3 : 1) << 3;
    memcpy(((void *)(*(uint32_u *)&local_4e8[1] + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24) + 344))), ((void *)(*(uint64_u *)v17 - v2017)), v2016);
    *(uint64_u *)v17 = *(uint64_u *)v17 - v2017;
    v2018 = r15;
    r15 = r15 + 7;
    v11 = a1;
    v18 = (struct s_143de2550_61 *)r14;
    goto L_b1123;
L_b1060:
    v7 = *(uint32_u *)&local_4e8[1] + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24) + 344);
    *(uint64_u *)*(uint64_u *)v17 = v7;
    v244 = v17;
    v11 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    goto L_b1211;
L_b872:
    memcpy(((void *)(*(uint64_u *)v17)), ((void *)(*(uint32_u *)&local_4e8[1] + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24) + 344))), *(uint16_u *)&local_4e8[5]);
    *(uint64_u *)v17 = *(uint64_u *)v17 + (((uint32_t)*(uint16_u *)&local_4e8[5] + 7) & 0xfffffff8);
    v2018 = r15;
    r15 = r15 + 7;
    v11 = a1;
L_b1123:
    v1381 = v2018 + 9;
    v1382 = *(uint64_u *)v1381;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b6;
L_b464:
    v2019 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24) + 344);
    v7 = *(uint32_u *)&local_4e8[1];
    v10 = *(uint64_u *)v17;
    *(uint64_u *)v10 = *(uint64_u *)(v2019 + v7);
    v244 = v17;
    v11 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    goto L_b1211;
L_b173:
    v2020 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24) + 344);
    v2021 = *(uint32_u *)&local_4e8[1];
    v244 = v17;
    v2022 = *(uint32_u *)(v2020 + v2021);
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    goto L_b1210;
L_b116:
    v2023 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24) + 344);
    v2024 = *(uint32_u *)&local_4e8[1];
    v244 = v17;
    v2022 = *(uint16_u *)(v2023 + v2024);
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    goto L_b1210;
L_b83:
    v2025 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24) + 344);
    v2026 = *(uint32_u *)&local_4e8[1];
    v244 = v17;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    goto L_b1209;
L_b56:
    v2027 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24) + 344);
    v2028 = *(uint32_u *)&local_4e8[1];
    v244 = v17;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    goto L_b1165;
L_b16:
    v2029 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24) + 344);
    v2030 = *(uint32_u *)&local_4e8[1];
    v244 = v17;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    goto L_b1120;
L_b1192:
    v2031 = *(uint16_u *)&local_4e8[5];
    v2032 = (void *)v11->f0x18_64;
    v2033 = (uint32_t)v2031 + 7;
    v2034 = (void *)(v11->f0x90_64 - (v2033 & 0xfffffff8));
    v2035 = (struct s_143de2550_37 *)v11->f0x20_64;
    v2036 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24)));
    v2037 = -(uint64_t)(v2033 >> 3);
    if ((void *)v2036 == v2035) {
        v2038 = v2035->f0x148_64;
    } else {
        v2039 = v2035->f0x148_64;
        v2040 = v2035->f0x144_32;
        v2041 = v2039 + 24;
        if (v2040 >= 2) {
            v2042 = v2036->f0x10_32;
            v2043 = (uint64_t)v2040 - 1;
            do {
                v2044 = v2043 >> 1;
                v2045 = (void *)(v2041 + ((v2044 + (v2043 & 0xfffffffffffffffe)) << 3));
                v18 = ((struct s_143de2550_61 *)(((char *)(v2045)) + 24));
                v2046 = *(uint32_u *)(((char *)(v2045)) + 8);
                v2043 = v2046 >= v2042 ? v2044 : ~v2044 + v2043;
                v2041 = v2046 < v2042 ? (uint64_t)v18 : v2041;
            } while ((int64_t)v2043 > 0);
        }
        v2047 = mulhi_s64(v2041 - v2039, 0x2aaaaaaaaaaaaaab);
        v2038 = v2039 + (uint64_t)(uint8_t)(((uint32_t)v2047 >> 2) + (uint32_t)(v2047 >> 63)) * 24;
    }
    memcpy(((char *)(v2032)) + *(uint32_u *)&local_4e8[1] + *(uint32_u *)(v2038 + 12), v2034, v2031);
    v816 = (void *)(v2037 << 3);
    *(ptr_u *)v17 = ((char *)(v816)) + *(uint64_u *)v17;
    v244 = v17;
    goto L_b1198;
L_b1151:
    v2048 = (void *)v11->f0x18_64;
    v2049 = (struct s_143de2550_37 *)v11->f0x20_64;
    v819 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v7 = v11->f0x90_64 - 8;
    v817 = *(uint64_u *)v7;
    v10 = *(uint64_u *)(v819 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (__builtin_expect(!!((uint64_t)v10 == (uint64_t)v2049), 1)) {
        v2050 = v2049->f0x148_64;
    } else {
        v819 = v2049->f0x148_64;
        v2051 = v2049->f0x144_32;
        v2052 = v819 + 24;
        if (v2051 < 2) {
            v16 = v2051;
        } else {
            v2053 = *(uint32_u *)(v10 + 16);
            v16 = (uint64_t)v2051 - 1;
            do {
                v816 = (void *)(v16 >> 1);
                v2054 = (void *)(v2052 + (((uint64_t)v816 + (v16 & 0xfffffffffffffffe)) << 3));
                v2055 = *(uint32_u *)(((char *)(v2054)) + 8);
                v16 = v2055 >= v2053 ? (uint64_t)v816 : ~(uint64_t)v816 + v16;
                v2052 = v2055 < v2053 ? (uint64_t)v2054 + 24 : v2052;
            } while ((int64_t)v16 > 0);
            v18 = (struct s_143de2550_61 *)v16;
        }
        v2056 = mulhi_s64(v2052 - v819, 0x2aaaaaaaaaaaaaab);
        v2057 = ((uint32_t)v2056 >> 2) + (uint32_t)(v2056 >> 63);
        v2050 = v819 + (uint64_t)(uint8_t)v2057 * 24;
        v10 = v2057;
    }
    v818 = (uint64_t)v2048 + *(uint32_u *)(v2050 + 12);
    *(uint64_u *)(*(uint32_u *)&local_4e8[1] + v818) = v817;
    goto L_b1157;
L_b1107:
    v2058 = (void *)v11->f0x18_64;
    v2059 = (struct s_143de2550_37 *)v11->f0x20_64;
    v819 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v7 = v11->f0x90_64 - 8;
    v2060 = *(uint32_u *)v7;
    v10 = *(uint64_u *)(v819 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (__builtin_expect(!!((uint64_t)v10 == (uint64_t)v2059), 1)) {
        v2061 = v2059->f0x148_64;
    } else {
        v819 = v2059->f0x148_64;
        v2062 = v2059->f0x144_32;
        v2063 = v819 + 24;
        if (v2062 < 2) {
            v16 = v2062;
        } else {
            v2064 = *(uint32_u *)(v10 + 16);
            v16 = (uint64_t)v2062 - 1;
            do {
                v816 = (void *)(v16 >> 1);
                v2065 = (void *)(v2063 + (((uint64_t)v816 + (v16 & 0xfffffffffffffffe)) << 3));
                v2066 = *(uint32_u *)(((char *)(v2065)) + 8);
                v16 = v2066 >= v2064 ? (uint64_t)v816 : ~(uint64_t)v816 + v16;
                v2063 = v2066 < v2064 ? (uint64_t)v2065 + 24 : v2063;
            } while ((int64_t)v16 > 0);
            v18 = (struct s_143de2550_61 *)v16;
        }
        v2067 = mulhi_s64(v2063 - v819, 0x2aaaaaaaaaaaaaab);
        v2068 = ((uint32_t)v2067 >> 2) + (uint32_t)(v2067 >> 63);
        v2061 = v819 + (uint64_t)(uint8_t)v2068 * 24;
        v10 = v2068;
    }
    v818 = (uint64_t)v2058 + *(uint32_u *)(v2061 + 12);
    *(uint32_u *)(*(uint32_u *)&local_4e8[1] + v818) = v2060;
    v817 = v2060;
    goto L_b1157;
L_b1052:
    v7 = v11->f0x90_64 - 8;
    v2069 = *(uint16_u *)v7;
    v2070 = (void *)v11->f0x18_64;
    v2071 = (struct s_143de2550_37 *)v11->f0x20_64;
    v819 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v10 = *(uint64_u *)(v819 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (__builtin_expect(!!((uint64_t)v10 == (uint64_t)v2071), 1)) {
        v2072 = v2071->f0x148_64;
    } else {
        v819 = v2071->f0x148_64;
        v2073 = v2071->f0x144_32;
        v2074 = v819 + 24;
        if (v2073 < 2) {
            v16 = v2073;
        } else {
            v2075 = *(uint32_u *)(v10 + 16);
            v16 = (uint64_t)v2073 - 1;
            do {
                v816 = (void *)(v16 >> 1);
                v2076 = (void *)(v2074 + (((uint64_t)v816 + (v16 & 0xfffffffffffffffe)) << 3));
                v2077 = *(uint32_u *)(((char *)(v2076)) + 8);
                v16 = v2077 >= v2075 ? (uint64_t)v816 : ~(uint64_t)v816 + v16;
                v2074 = v2077 < v2075 ? (uint64_t)v2076 + 24 : v2074;
            } while ((int64_t)v16 > 0);
            v18 = (struct s_143de2550_61 *)v16;
        }
        v2078 = mulhi_s64(v2074 - v819, 0x2aaaaaaaaaaaaaab);
        v2079 = ((uint32_t)v2078 >> 2) + (uint32_t)(v2078 >> 63);
        v2072 = v819 + (uint64_t)(uint8_t)v2079 * 24;
        v10 = v2079;
    }
    v818 = (uint64_t)v2070 + *(uint32_u *)(v2072 + 12);
    *(uint16_u *)(*(uint32_u *)&local_4e8[1] + v818) = v2069;
    v817 = v2069;
L_b1157:
    *(uint64_u *)v17 = v7;
    v820 = (void *)v16;
    v244 = v17;
    goto L_b1212;
L_b837:
    v2080 = (void *)v11->f0x18_64;
    v818 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v2081 = *(uint8_t *)(v11->f0x90_64 - 8);
    v7 = (v7 & 0xffffffffffffff00) | v2081;
    v2082 = (struct s_143de2550_37 *)v11->f0x20_64;
    v10 = *(uint64_u *)(v818 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if ((uint64_t)v10 == (uint64_t)v2082) {
        v2083 = v2082->f0x148_64;
        v820 = (void *)v16;
    } else {
        v818 = v2082->f0x148_64;
        v2084 = v2082->f0x144_32;
        v2085 = v818 + 24;
        if (v2084 < 2) {
            v15 = v2084;
        } else {
            v2086 = *(uint32_u *)(v10 + 16);
            v15 = (uint64_t)v2084 - 1;
            do {
                v2087 = v15 >> 1;
                v2088 = (void *)(v2085 + ((v2087 + (v15 & 0xfffffffffffffffe)) << 3));
                v816 = ((char *)(v2088)) + 24;
                v2089 = *(uint32_u *)(((char *)(v2088)) + 8);
                v15 = v2089 >= v2086 ? v2087 : ~v2087 + v15;
                v2085 = v2089 < v2086 ? (uint64_t)v816 : v2085;
            } while ((int64_t)v15 > 0);
            v16 = v2087;
        }
        v2090 = mulhi_s64(v2085 - v818, 0x2aaaaaaaaaaaaaab);
        v2091 = ((uint32_t)v2090 >> 2) + (uint32_t)(v2090 >> 63);
        v2083 = v818 + (uint64_t)(uint8_t)v2091 * 24;
        v10 = v2091;
        v820 = (void *)v16;
    }
    v817 = (uint64_t)v2080 + *(uint32_u *)(v2083 + 12);
    *(uint8_t *)(*(uint32_u *)&local_4e8[1] + v817) = v2081;
    *(uint64_u *)v17 = *(uint64_u *)v17 - 8;
    v819 = v15;
    v244 = v17;
    goto L_b1212;
L_b408:
    v2092 = *(uint16_u *)&local_4e8[2];
    v2093 = *(uint64_u *)v17;
    v2094 = (uint32_t)v2092 + 7;
    v2095 = ~(uint64_t)(v2094 >> 3);
    v106 = *(uint16_u *)local_4e8 + *(uint64_u *)(v2093 + (v2095 << 3));
    v100 = (void *)(v2093 - (v2094 & 0xfffffff8));
    v102 = v2092;
    goto L_b1185;
L_b159:
    v2096 = *(uint64_u *)v17;
    v2097 = *(uint64_u *)(v2096 - 8);
    v38 = *(uint16_u *)local_4e8;
    v2098 = *(uint64_u *)(v2096 - 16) + v38;
    *(uint64_u *)v2098 = v2097;
    v2099 = *(uint64_u *)&g_14abce178;
    v44 = v2099 + 0x1fffff;
    v2100 = v2099 <= v2097;
    v43 = (void *)((v2099 & 0xffffffffffffff00) | v2100);
    v2101 = (v44 >= v2097) & v2100;
    v41 = (void *)((v2097 & 0xffffffffffffff00) | v2101);
    if (v2101 == 1) {
        goto L_b1144;
    L_b1184:
        v2102 = *(uint16_u *)&local_4e8[2];
        v2103 = *(uint64_u *)v17;
        v2104 = (uint32_t)v2102 + 7;
        v2095 = ~(uint64_t)(v2104 >> 3);
        v106 = *(uint64_u *)(v2103 + (v2095 << 3)) + *(uint16_u *)local_4e8 + 8;
        v100 = (void *)(v2103 - (v2104 & 0xfffffff8));
        v102 = v2102;
    L_b1185:
        v2105 = *(uint64_u *)&g_14abce1e8;
        v2106 = v106 < v2105;
        v103 = (v14 & 0xffffffffffffff00) | v2106;
        if (!(((v106 - v2105 > 0xffffff) | v2106) != 0)) {
            sub_1453c7fe0(((void *)(v106)), v100, v102);
            v106 = __clobbered_rcx;
            v100 = (void *)__clobbered_rdx;
            v102 = __clobbered_r8;
            v103 = __clobbered_r9;
            v15 = __clobbered_r10;
            v105 = __clobbered_r11;
        } else {
            if (v106 != (uint64_t)v100) {
                memmove(((void *)(v106)), v100, v102);
                v106 = __clobbered_rcx;
                v100 = (void *)__clobbered_rdx;
                v102 = __clobbered_r8;
                v103 = __clobbered_r9;
                v15 = __clobbered_r10;
                v105 = __clobbered_r11;
            }
        }
        v101 = v2095 << 3;
        *(uint64_u *)v17 = *(uint64_u *)v17 + v101;
        v107 = r15;
        v108 = v11;
        v104 = v15;
        v99 = v17;
        v109 = (uint64_t)v18;
        goto L_b1190;
    L_b1142:
        v2107 = *(uint64_u *)v17;
        v2108 = *(uint64_u *)(v2107 - 8);
        v38 = *(uint16_u *)local_4e8;
        v2098 = *(uint64_u *)(v2107 - 16) + v38 + 8;
        *(uint64_u *)v2098 = v2108;
        v2109 = *(uint64_u *)&g_14abce178;
        v44 = v2109 + 0x1fffff;
        v2110 = v2109 <= v2108;
        v43 = (void *)((v2109 & 0xffffffffffffff00) | v2110);
        v2111 = (v44 >= v2108) & v2110;
        v41 = (void *)((v2108 & 0xffffffffffffff00) | v2111);
        if (v2111 != 1) goto L_b1146;
    L_b1144:
        v2112 = *(uint64_u *)&g_14abce1e8;
        v2113 = v2098 - v2112;
        v2114 = v2098 < v2112;
        v2115 = (v2113 > 0xffffff) | v2114;
        v41 = (void *)(((uint64_t)v41 & 0xffffffffffffff00) | v2115);
        if (v2115 != 0) {
            v38 = (v38 & 0xffffffffffffff00) | v2114;
        } else {
            v38 = *(uint64_u *)&g_14abce1f8;
            *(uint8_t *)(v38 + (v2113 >> 9)) = 1;
        }
    }
L_b1146:
    *(uint64_u *)v17 = *(uint64_u *)v17 - 16;
    v40 = r15;
    v39 = v11;
    v45 = v15;
    v47 = v17;
    v48 = (uint64_t)v18;
    goto L_b1147;
L_b1105:
    v2116 = *(uint64_u *)v17;
    v817 = *(uint16_u *)local_4e8;
    v1359 = v2116 - 16;
    v1360 = *(uint64_u *)v1359;
    v815 = *(uint64_u *)(v2116 - 8);
    *(uint64_u *)(v1360 + v817 + 8) = v815;
    v819 = v15;
    goto L_b1106;
L_b1051:
    v2117 = *(uint64_u *)v17;
    v817 = *(uint16_u *)local_4e8;
    v2118 = *(uint32_u *)(v2117 - 8);
    v1359 = v2117 - 16;
    v815 = *(uint64_u *)v1359;
    *(uint32_u *)(v815 + v817 + 8) = v2118;
    v1360 = v2118;
    goto L_b1106;
L_b844:
    v2119 = *(uint64_u *)v17;
    v2120 = *(uint16_u *)(v2119 - 8);
    v817 = *(uint16_u *)local_4e8;
    v1359 = v2119 - 16;
    v815 = *(uint64_u *)v1359;
    *(uint16_u *)(v815 + v817 + 8) = v2120;
    v1360 = v2120;
L_b1106:
    *(uint64_u *)v17 = v1359;
    v1294 = r15;
    v7 = v1360;
    v818 = v14;
    v244 = v17;
    v247 = (uint64_t)v18;
    goto L_b1251;
L_b426:
    *(uint64_u *)v17 = *(uint64_u *)v17 - 16;
    v1294 = r15;
    v817 = v13;
    v818 = v14;
    v244 = v17;
    v247 = (uint64_t)v18;
    goto L_b1251;
L_b161:
    v2121 = (void *)v11->f0x18_64;
    v2122 = (struct s_143de2550_37 *)v11->f0x20_64;
    v817 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v2123 = ((struct s_140003340_34 *)(*(ptr_u *)(v817 + (uint64_t)*(uint8_t *)local_4e8 * 24)));
    if ((void *)v2123 == v2122) {
        v2124 = v2122->f0x148_64;
        v10 = *(uint32_u *)&local_4e8[1];
        v7 = (uint64_t)v2121 + v10 + *(uint32_u *)(v2124 + 12);
        v818 = v14;
    } else {
        v817 = v2122->f0x148_64;
        v2125 = v2122->f0x144_32;
        v2126 = v817 + 24;
        if (v2125 < 2) {
            v818 = v2125;
        } else {
            v2127 = v2123->f0x10_32;
            v816 = (void *)((uint64_t)v2125 - 1);
            do {
                v819 = (uint64_t)v816 >> 1;
                v2128 = (void *)(v2126 + ((v819 + ((uint64_t)v816 & 0xfffffffffffffffe)) << 3));
                v820 = ((char *)(v2128)) + 24;
                v2129 = *(uint32_u *)(((char *)(v2128)) + 8);
                v816 = (void *)(v2129 >= v2127 ? v819 : ~v819 + (uint64_t)v816);
                v2126 = v2129 < v2127 ? (uint64_t)v820 : v2126;
            } while ((int64_t)v816 > 0);
            v818 = (uint64_t)v816;
        }
        v2130 = mulhi_s64(v2126 - v817, 0x2aaaaaaaaaaaaaab);
        v2131 = v817 + (uint64_t)(uint8_t)(((uint32_t)v2130 >> 2) + (uint32_t)(v2130 >> 63)) * 24;
        v10 = *(uint32_u *)&local_4e8[1];
        v7 = (uint64_t)v2121 + v10 + *(uint32_u *)(v2131 + 12);
    }
    *(uint64_u *)*(uint64_u *)v244 = v7;
    goto L_b1211;
L_b109:
    v2132 = *(uint16_u *)&local_4e8[5];
    v2133 = (void *)v11->f0x18_64;
    v2134 = (struct s_143de2550_37 *)v11->f0x20_64;
    v2135 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24)));
    if (__builtin_expect(!!((void *)v2135 == v2134), 0)) {
        v2136 = v2134->f0x148_64;
    } else {
        v2137 = v2134->f0x148_64;
        v2138 = v2134->f0x144_32;
        v2139 = v2137 + 24;
        if (v2138 >= 2) {
            v2140 = v2135->f0x10_32;
            v2141 = (uint64_t)v2138 - 1;
            do {
                v2142 = v2141 >> 1;
                v2143 = (void *)(v2139 + ((v2142 + (v2141 & 0xfffffffffffffffe)) << 3));
                v816 = ((char *)(v2143)) + 24;
                v2144 = *(uint32_u *)(((char *)(v2143)) + 8);
                v2141 = v2144 >= v2140 ? v2142 : ~v2142 + v2141;
                v2139 = v2144 < v2140 ? (uint64_t)v816 : v2139;
            } while ((int64_t)v2141 > 0);
        }
        v2145 = mulhi_s64(v2139 - v2137, 0x2aaaaaaaaaaaaaab);
        v2136 = v2137 + (uint64_t)(uint8_t)(((uint32_t)v2145 >> 2) + (uint32_t)(v2145 >> 63)) * 24;
    }
    memcpy(((void *)(*(uint64_u *)v244)), ((char *)(v2133)) + *(uint32_u *)&local_4e8[1] + *(uint32_u *)(v2136 + 12), v2132);
    *(uint64_u *)v244 = *(uint64_u *)v244 + (((uint32_t)*(uint16_u *)&local_4e8[5] + 7) & 0xfffffff8);
L_b1198:
    v1378 = r15 + 9;
    v1379 = *(uint64_u *)v1378;
    v1380 = r15 + 7;
    v823 = __clobbered_rcx;
    v815 = __clobbered_rdx;
    v246 = v11;
    v817 = __clobbered_r8;
    v818 = __clobbered_r9;
    v819 = __clobbered_r10;
    v820 = (void *)__clobbered_r11;
    v247 = (uint64_t)v18;
    goto L_b1252;
L_b75:
    v2146 = (void *)v11->f0x18_64;
    v2147 = (struct s_143de2550_37 *)v11->f0x20_64;
    v817 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v2148 = ((struct s_140003340_34 *)(*(ptr_u *)(v817 + (uint64_t)*(uint8_t *)local_4e8 * 24)));
    if ((void *)v2148 == v2147) {
        v2149 = v2147->f0x148_64;
        v818 = v14;
        v2150 = *(uint32_u *)&local_4e8[1];
        v7 = (uint64_t)v2146 + *(uint32_u *)(v2149 + 12);
    } else {
        v817 = v2147->f0x148_64;
        v2151 = v2147->f0x144_32;
        v2152 = v817 + 24;
        if (!(v2151 < 2)) {
            v2153 = v2148->f0x10_32;
            v816 = (void *)((uint64_t)v2151 - 1);
            do {
                v819 = (uint64_t)v816 >> 1;
                v2154 = (void *)(v2152 + ((v819 + ((uint64_t)v816 & 0xfffffffffffffffe)) << 3));
                v820 = ((char *)(v2154)) + 24;
                v2155 = *(uint32_u *)(((char *)(v2154)) + 8);
                v816 = (void *)(v2155 >= v2153 ? v819 : ~v819 + (uint64_t)v816);
                v2152 = v2155 < v2153 ? (uint64_t)v820 : v2152;
            } while ((int64_t)v816 > 0);
            v818 = (uint64_t)v816;
        } else {
            v818 = v2151;
        }
        v2156 = mulhi_s64(v2152 - v817, 0x2aaaaaaaaaaaaaab);
        v2157 = v817 + (uint64_t)(uint8_t)(((uint32_t)v2156 >> 2) + (uint32_t)(v2156 >> 63)) * 24;
        v2150 = *(uint32_u *)&local_4e8[1];
        v7 = (uint64_t)v2146 + *(uint32_u *)(v2157 + 12);
    }
    v10 = *(uint64_u *)v244;
    *(uint64_u *)v10 = *(uint64_u *)(v2150 + v7);
    goto L_b1211;
L_b48:
    v2158 = v11->f0x18_64;
    v2159 = (struct s_143de2550_37 *)v11->f0x20_64;
    v817 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v10 = *(uint64_u *)(v817 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (__builtin_expect(!!((uint64_t)v10 == (uint64_t)v2159), 1)) {
        v2160 = v2159->f0x148_64;
        v2161 = *(uint32_u *)&local_4e8[1];
        v2162 = v2158 + *(uint32_u *)(v2160 + 12);
    } else {
        v817 = v2159->f0x148_64;
        v2163 = v2159->f0x144_32;
        v2164 = v817 + 24;
        if (!(v2163 < 2)) {
            v2165 = *(uint32_u *)(v10 + 16);
            v816 = (void *)((uint64_t)v2163 - 1);
            do {
                v819 = (uint64_t)v816 >> 1;
                v2166 = (void *)(v2164 + ((v819 + ((uint64_t)v816 & 0xfffffffffffffffe)) << 3));
                v820 = ((char *)(v2166)) + 24;
                v2167 = *(uint32_u *)(((char *)(v2166)) + 8);
                v816 = (void *)(v2167 >= v2165 ? v819 : ~v819 + (uint64_t)v816);
                v2164 = v2167 < v2165 ? (uint64_t)v820 : v2164;
            } while ((int64_t)v816 > 0);
            v818 = (uint64_t)v816;
        } else {
            v818 = v2163;
        }
        v2168 = mulhi_s64(v2164 - v817, 0x2aaaaaaaaaaaaaab);
        v2169 = ((uint32_t)v2168 >> 2) + (uint32_t)(v2168 >> 63);
        v2170 = v817 + (uint64_t)(uint8_t)v2169 * 24;
        v10 = v2169;
        v2161 = *(uint32_u *)&local_4e8[1];
        v2162 = v2158 + *(uint32_u *)(v2170 + 12);
    }
    v2022 = *(uint32_u *)(v2161 + v2162);
    goto L_b1210;
L_b17:
    v2171 = v11->f0x18_64;
    v2172 = (struct s_143de2550_37 *)v11->f0x20_64;
    v817 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v10 = *(uint64_u *)(v817 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (__builtin_expect(!!((uint64_t)v10 == (uint64_t)v2172), 0)) {
        v2173 = v2172->f0x148_64;
        v2174 = *(uint32_u *)&local_4e8[1];
        v2175 = v2171 + *(uint32_u *)(v2173 + 12);
    } else {
        v817 = v2172->f0x148_64;
        v2176 = v2172->f0x144_32;
        v2177 = v817 + 24;
        if (!(v2176 < 2)) {
            v2178 = *(uint32_u *)(v10 + 16);
            v816 = (void *)((uint64_t)v2176 - 1);
            do {
                v819 = (uint64_t)v816 >> 1;
                v2179 = (void *)(v2177 + ((v819 + ((uint64_t)v816 & 0xfffffffffffffffe)) << 3));
                v820 = ((char *)(v2179)) + 24;
                v2180 = *(uint32_u *)(((char *)(v2179)) + 8);
                v816 = (void *)(v2180 >= v2178 ? v819 : ~v819 + (uint64_t)v816);
                v2177 = v2180 < v2178 ? (uint64_t)v820 : v2177;
            } while ((int64_t)v816 > 0);
            v818 = (uint64_t)v816;
        } else {
            v818 = v2176;
        }
        v2181 = mulhi_s64(v2177 - v817, 0x2aaaaaaaaaaaaaab);
        v2182 = ((uint32_t)v2181 >> 2) + (uint32_t)(v2181 >> 63);
        v2183 = v817 + (uint64_t)(uint8_t)v2182 * 24;
        v10 = v2182;
        v2174 = *(uint32_u *)&local_4e8[1];
        v2175 = v2171 + *(uint32_u *)(v2183 + 12);
    }
    v2022 = *(uint16_u *)(v2174 + v2175);
    goto L_b1210;
L_b1203:
    v2184 = v11->f0x18_64;
    v2185 = (struct s_143de2550_37 *)v11->f0x20_64;
    v13 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v10 = *(uint64_u *)(v13 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if ((uint64_t)v10 == (uint64_t)v2185) {
        v2186 = v2185->f0x148_64;
    } else {
        v13 = v2185->f0x148_64;
        v2187 = v2185->f0x144_32;
        v2188 = v13 + 24;
        if (v2187 < 2) {
            v818 = v2187;
        } else {
            v2189 = *(uint32_u *)(v10 + 16);
            v816 = (void *)((uint64_t)v2187 - 1);
            do {
                v819 = (uint64_t)v816 >> 1;
                v2190 = (void *)(v2188 + ((v819 + ((uint64_t)v816 & 0xfffffffffffffffe)) << 3));
                v820 = ((char *)(v2190)) + 24;
                v2191 = *(uint32_u *)(((char *)(v2190)) + 8);
                v816 = (void *)(v2191 >= v2189 ? v819 : ~v819 + (uint64_t)v816);
                v2188 = v2191 < v2189 ? (uint64_t)v820 : v2188;
            } while ((int64_t)v816 > 0);
            v818 = (uint64_t)v816;
        }
        v2192 = mulhi_s64(v2188 - v13, 0x2aaaaaaaaaaaaaab);
        v2193 = ((uint32_t)v2192 >> 2) + (uint32_t)(v2192 >> 63);
        v2186 = v13 + (uint64_t)(uint8_t)v2193 * 24;
        v10 = v2193;
    }
    v2025 = *(uint32_u *)&local_4e8[1];
    v2026 = v2184 + *(uint32_u *)(v2186 + 12);
L_b1209:
    v2022 = *(int16_u *)(v2025 + v2026);
    v817 = v13;
    goto L_b1210;
L_b1159:
    v2194 = v11->f0x18_64;
    v2195 = (struct s_143de2550_37 *)v11->f0x20_64;
    v13 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v10 = *(uint64_u *)(v13 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if ((uint64_t)v10 == (uint64_t)v2195) {
        v2196 = v2195->f0x148_64;
    } else {
        v13 = v2195->f0x148_64;
        v2197 = v2195->f0x144_32;
        v2198 = v13 + 24;
        if (v2197 < 2) {
            v818 = v2197;
        } else {
            v2199 = *(uint32_u *)(v10 + 16);
            v816 = (void *)((uint64_t)v2197 - 1);
            do {
                v819 = (uint64_t)v816 >> 1;
                v2200 = (void *)(v2198 + ((v819 + ((uint64_t)v816 & 0xfffffffffffffffe)) << 3));
                v820 = ((char *)(v2200)) + 24;
                v2201 = *(uint32_u *)(((char *)(v2200)) + 8);
                v816 = (void *)(v2201 >= v2199 ? v819 : ~v819 + (uint64_t)v816);
                v2198 = v2201 < v2199 ? (uint64_t)v820 : v2198;
            } while ((int64_t)v816 > 0);
            v818 = (uint64_t)v816;
        }
        v2202 = mulhi_s64(v2198 - v13, 0x2aaaaaaaaaaaaaab);
        v2203 = ((uint32_t)v2202 >> 2) + (uint32_t)(v2202 >> 63);
        v2196 = v13 + (uint64_t)(uint8_t)v2203 * 24;
        v10 = v2203;
    }
    v2027 = *(uint32_u *)&local_4e8[1];
    v2028 = v2194 + *(uint32_u *)(v2196 + 12);
L_b1165:
    v2022 = *(uint8_t *)(v2027 + v2028);
    v817 = v13;
    goto L_b1210;
L_b1114:
    v2204 = v11->f0x18_64;
    v2205 = (struct s_143de2550_37 *)v11->f0x20_64;
    v817 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v10 = *(uint64_u *)(v817 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if ((uint64_t)v10 == (uint64_t)v2205) {
        v2206 = v2205->f0x148_64;
    } else {
        v817 = v2205->f0x148_64;
        v2207 = v2205->f0x144_32;
        v2208 = v817 + 24;
        if (v2207 < 2) {
            v818 = v2207;
        } else {
            v2209 = *(uint32_u *)(v10 + 16);
            v816 = (void *)((uint64_t)v2207 - 1);
            do {
                v819 = (uint64_t)v816 >> 1;
                v2210 = (void *)(v2208 + ((v819 + ((uint64_t)v816 & 0xfffffffffffffffe)) << 3));
                v820 = ((char *)(v2210)) + 24;
                v2211 = *(uint32_u *)(((char *)(v2210)) + 8);
                v816 = (void *)(v2211 >= v2209 ? v819 : ~v819 + (uint64_t)v816);
                v2208 = v2211 < v2209 ? (uint64_t)v820 : v2208;
            } while ((int64_t)v816 > 0);
            v818 = (uint64_t)v816;
        }
        v2212 = mulhi_s64(v2208 - v817, 0x2aaaaaaaaaaaaaab);
        v2213 = ((uint32_t)v2212 >> 2) + (uint32_t)(v2212 >> 63);
        v2206 = v817 + (uint64_t)(uint8_t)v2213 * 24;
        v10 = v2213;
    }
    v2029 = *(uint32_u *)&local_4e8[1];
    v2030 = v2204 + *(uint32_u *)(v2206 + 12);
L_b1120:
    v2022 = *(int8_t *)(v2029 + v2030);
L_b1210:
    v7 = *(uint64_u *)v244;
    *(uint32_u *)v7 = v2022;
L_b1211:
    *(uint64_u *)v244 = *(uint64_u *)v244 + 8;
L_b1212:
    v1378 = r15 + 7;
    v1379 = *(uint64_u *)v1378;
    v1380 = r15 + 5;
    v823 = v7;
    v815 = v10;
    v246 = v11;
    v247 = (uint64_t)v18;
    goto L_b1252;
L_b1059:
    v2214 = *(uint16_u *)local_4e8;
    v2215 = *(uint64_u *)v244 - 8;
    *(uint64_u *)v2215 = *(uint64_u *)v2215 + v2214;
    v1294 = r15;
    v7 = v2214;
    v815 = v10;
    v247 = (uint64_t)v18;
    goto L_b1251;
L_b887:
    v1344 = *(uint64_u *)v1339 - 8;
    *(uint64_u *)v1339 = v1344;
    v1345 = (void *)(*(uint16_u *)local_4e8 + *(uint64_u *)v1344);
    v1346 = *(uint16_u *)&local_4e8[2];
    v107 = r15;
    goto L_b888;
L_b1240:
    v2216 = *(uint64_u *)v17 - ((uint32_t)*(uint16_u *)local_4e8 << 3);
    *(uint64_u *)v17 = v2216;
    memmove(((void *)(v2216)), ((void *)(*(uint16_u *)&local_4e8[2] + v2216)), *(uint16_u *)&local_4e8[4]);
    *(uint64_u *)v17 = *(uint64_u *)v17 + (((uint32_t)*(uint16_u *)&local_4e8[4] + 7) & 0xfffffff8);
    v1381 = r15 + 8;
    v1382 = *(uint64_u *)v1381;
    r15 = r15 + 6;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b6;
L_b1177:
    v7 = *(uint64_u *)v244 - ((uint32_t)*(uint16_u *)local_4e8 << 3);
    *(uint64_u *)v244 = v7;
    *(uint64_u *)v7 = *(uint64_u *)(v7 + *(uint16_u *)&local_4e8[2]);
    goto L_b1131;
L_b1129:
    v7 = *(uint64_u *)v244 - ((uint32_t)*(uint16_u *)local_4e8 << 3);
    *(uint64_u *)v244 = v7;
    v1349 = *(uint32_u *)(v7 + *(uint16_u *)&local_4e8[2]);
    goto L_b1130;
L_b1075:
    v7 = *(uint64_u *)v244 - ((uint32_t)*(uint16_u *)local_4e8 << 3);
    *(uint64_u *)v244 = v7;
    v1349 = *(uint16_u *)(v7 + *(uint16_u *)&local_4e8[2]);
    goto L_b1130;
L_b1039:
    v7 = *(uint64_u *)v244 - ((uint32_t)*(uint16_u *)local_4e8 << 3);
    *(uint64_u *)v244 = v7;
    v1349 = *(int16_u *)(v7 + *(uint16_u *)&local_4e8[2]);
L_b1130:
    *(uint32_u *)v7 = v1349;
L_b1131:
    *(uint64_u *)v244 = *(uint64_u *)v244 + 8;
    v245 = r15;
    v815 = v10;
    v247 = (uint64_t)v18;
    goto L_b1132;
L_b888:
    memcpy(((void *)(v1344)), v1345, v1346);
    *(uint64_u *)v1339 = *(uint64_u *)v1339 + (((uint32_t)*(uint16_u *)&local_4e8[2] + 7) & 0xfffffff8);
    goto L_b889;
L_b495:
    *(uint64_u *)(v1342 - 8) = v7;
    v1294 = r15;
    v247 = (uint64_t)v18;
    goto L_b1251;
L_b1249:
    v1340 = *(uint64_u *)v244;
    v815 = *(uint16_u *)local_4e8;
    v1341 = *(uint16_u *)(*(uint64_u *)(v1340 - 8) + v815 + 8);
    goto L_b1250;
L_b1183:
    v1340 = *(uint64_u *)v244;
    v815 = *(uint16_u *)local_4e8;
    v1341 = (uint32_t)*(int16_u *)(*(uint64_u *)(v1340 - 8) + v815 + 8);
    goto L_b1250;
L_b1141:
    v1340 = *(uint64_u *)v244;
    v815 = *(uint16_u *)local_4e8;
    v1341 = *(uint8_t *)(*(uint64_u *)(v1340 - 8) + v815 + 8);
    goto L_b1250;
L_b1103:
    v1340 = *(uint64_u *)v244;
    v815 = *(uint16_u *)local_4e8;
    v1341 = (uint32_t)*(int8_t *)(*(uint64_u *)(v1340 - 8) + v815 + 8);
L_b1250:
    *(uint32_u *)(v1340 - 8) = v1341;
    v1294 = r15;
    v7 = v1341;
    v247 = (uint64_t)v18;
    goto L_b1251;
L_b1047:
    v2217 = *(uint16_u *)local_4e8;
    v2218 = *(uint64_u *)v244;
    v2219 = v2218 + ((uint64_t)v2217 << 3);
    v2220 = v2219 + 8;
    *(uint64_u *)v244 = v2220;
    v2221 = *(uint8_t *)&local_4e8[2];
    v2222 = v2220 - ((uint64_t)v2221 << 3);
    if (v2219 != v2222) {
        v2223 = 8 - (uint64_t)((uint32_t)v2221 << 3);
        v2224 = 0;
        do {
            *(uint64_u *)(v2219 + v2224) = *(uint64_u *)(v2218 + v2224 - 8);
            v2224 = v2224 - 8;
        } while (v2223 != v2224);
    }
    v2225 = (uint32_t)v2217 << 3;
    v2226 = (void *)(v2222 - v2225);
    *(ptr_u *)v2222 = v2226;
    memset(v2226, 0, v2225);
    v1378 = r15 + 5;
    v1379 = *(uint64_u *)v1378;
    v1380 = r15 + 3;
    v823 = __clobbered_rcx;
    v815 = __clobbered_rdx;
    v246 = v11;
    v817 = __clobbered_r8;
    v818 = __clobbered_r9;
    v819 = __clobbered_r10;
    v820 = (void *)__clobbered_r11;
    v247 = (uint64_t)v18;
    goto L_b1252;
L_b816:
    v2227 = *(uint16_u *)local_4e8;
    v2228 = (uint8_t)v2227;
    v2229 = (uint32_t)v2227 >> 8;
    v2230 = *(uint16_u *)(*(uint64_u *)(g_14abc3cd8 + ((v2229 << 7) + ((uint64_t)v2229 << 3))) + (v2228 << 5) + 16);
    v2231 = ((uint32_t)v2230 & 0x40) << 24;
    sub_144e70390(((struct s_140003fc0_0 *)(local_4b8)), (((uint8_t)v2230 & 8) == 0 ? v2231 : 0x80000000) | (((uint32_t)v2227 << 8) & 0xff0000) | v2228, 0);
    v2232 = ((struct s_140003340_34 *)(*(ptr_u *)&local_4b8[8]));
    if (v2232 == NULL) {
        v2233 = 0;
    } else {
        v2233 = (uint64_t)v2232->f0x10_32 << 32;
    }
    v2234 = *(uint64_u *)v244;
    *(uint64_u *)v2234 = *(uint32_u *)&local_4b8[4] | *(uint32_u *)local_4b8 | v2233;
    *(uint64_u *)v244 = *(uint64_u *)v244 + 8;
    v1294 = r15;
    v7 = v2234;
    v815 = __clobbered_rdx;
    v816 = (void *)local_4b8;
    v817 = 0;
    v818 = v2231;
    v247 = (uint64_t)v18;
    goto L_b1251;
L_b117:
    v2235 = (struct s_143de2550_33 *)v11->f0x48_64;
    v2235->f0x10_64 = v2235->f0x10_64 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
    v2236 = *(uint16_u *)&local_4e8[1];
    v2237 = (uint64_t)1 << (*(uint8_t *)&local_4e8[3] & 0x3f);
    v2238 = v2235->f0x18_64 >> 3;
    v1343 = ((-v2237 & (v2237 + v2238 - 1)) - v2238) << 3;
    memset(((void *)(v11->f0x70_64)), 0, v1343);
    v2239 = (uint32_t)v2236 << 3;
    v2240 = (void *)(v11->f0x70_64 + v1343);
    v11->f0x70_64 = (uint64_t)v2240;
    memset(v2240, 0, v2239);
    v2241 = v11->f0x48_64 + 24;
    *(uint64_u *)v2241 = *(uint64_u *)v2241 + v1343;
    v11->f0x70_64 = v11->f0x70_64 + v2239;
    v107 = r15;
L_b889:
    v2242 = r15;
    v1382 = *(uint64_u *)(r15 + 6);
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v12 = (void *)v1343;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    v17 = v1339;
    goto L_b1191;
L_b84:
    v2243 = *(uint16_u *)&local_4e8[2];
    v7 = *(uint64_u *)v244;
    v2244 = -(uint64_t)v2243;
    if (v2243 != 0) {
        v2245 = v7 - ((uint32_t)v2243 << 3);
        v817 = 0;
        do {
            v819 = ((uint64_t)*(uint16_u *)local_4e8 << 3) + *(uint64_u *)(v11->f0x48_64 + 24);
            v2246 = v817 << 3;
            v818 = *(uint64_u *)(v2245 + v2246);
            *(uint64_u *)(v819 + v2246) = v818;
            v817 = v817 + 1;
        } while (v2243 != v817);
        v7 = *(uint64_u *)v244;
    }
    *(uint64_u *)v244 = v7 + (v2244 << 3);
    v245 = r15;
    v815 = v2243;
    v247 = (uint64_t)v18;
    goto L_b1132;
L_b61:
    v2247 = (struct s_143de2550_33 *)v11->f0x48_64;
    v2248 = v11->f0x90_64 - 8;
    v11->f0x90_64 = v2248;
    v815 = *(uint16_u *)local_4e8;
    v7 = *(uint64_u *)v2248;
    *(uint64_u *)(v2247->f0x18_64 + (v815 << 3)) = v7;
    v1294 = r15;
    v247 = (uint64_t)v18;
    goto L_b1251;
L_b40:
    v7 = v11->f0x90_64;
    *(uint64_u *)v7 = ((uint32_t)*(uint16_u *)local_4e8 << 3) + *(uint64_u *)(v11->f0x48_64 + 24);
    v11->f0x90_64 = v11->f0x90_64 + 8;
    v1294 = r15;
    v815 = v10;
    v247 = (uint64_t)v18;
    goto L_b1251;
L_b1241:
    v2249 = *(uint16_u *)&local_4e8[2];
    if (v2249 == 0) {
        v245 = r15;
        v815 = v10;
        v247 = (uint64_t)v18;
    } else {
        v7 = 0;
        do {
            v817 = v11->f0x48_64;
            v819 = v11->f0x90_64;
            v2250 = ((uint64_t)*(uint16_u *)local_4e8 << 3) + *(uint64_u *)(v817 + 24);
            v818 = v819 + 8;
            v11->f0x90_64 = v818;
            v815 = *(uint64_u *)(v2250 + (v7 << 3));
            v7 = v7 + 1;
            *(uint64_u *)v819 = v815;
        } while (v2249 != v7);
        v245 = r15;
        v247 = (uint64_t)v18;
        goto L_b1132;
    L_b1179:
        v2251 = v11->f0x90_64;
        v815 = *(uint16_u *)local_4e8;
        v2252 = *(uint64_u *)(v11->f0x48_64 + 24);
        v817 = v2251 + 8;
        v11->f0x90_64 = v817;
        *(uint64_u *)v2251 = *(uint64_u *)(v2252 + (v815 << 3));
        v1294 = r15;
        v7 = v2251;
        v247 = (uint64_t)v18;
        goto L_b1251;
    L_b1134:
        v2253 = *(uint64_u *)v244 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
        *(uint64_u *)v244 = v2253;
        v2254 = *(uint32_u *)(v2253 - 8);
        v823 = *(uint64_u *)(v2253 - 16);
        if (v2254 >= *(uint32_u *)(v823 + 8)) {
            v815 = v2254;
        } else {
            sub_1453c7f30(((struct s_1406b19e0_16 *)(v823)), v2254, ((void *)(v2253)));
            v2253 = *(uint64_u *)v244;
            v823 = __clobbered_rcx;
            v815 = __clobbered_rdx;
            v818 = __clobbered_r9;
            v819 = __clobbered_r10;
            v820 = (void *)__clobbered_r11;
        }
        v817 = v2253 - 16;
        *(uint64_u *)v244 = v817;
        v814 = r15;
        v246 = v11;
        v247 = (uint64_t)v18;
        goto L_b1248;
    L_b1097:
        v2255 = *(uint64_u *)v17;
        v2256 = *(uint32_u *)(v2255 - 16);
        v7 = *(uint64_u *)(v2255 - 24);
        if (v2256 >= *(uint32_u *)(v7 + 8)) {
            v10 = v2256;
            v14 = v1336;
            v15 = v1337;
            v16 = v1338;
        } else {
            sub_1453c7f30(((struct s_1406b19e0_16 *)(v7)), v2256, ((void *)(v2255 - 8)));
            v2255 = *(uint64_u *)v17;
            v7 = __clobbered_rcx;
            v10 = __clobbered_rdx;
            v14 = __clobbered_r9;
            v15 = __clobbered_r10;
            v16 = __clobbered_r11;
        }
        v13 = v2255 - 24;
        *(uint64_u *)v17 = v13;
        goto L_b1239;
    L_b1042:
        v2257 = *(uint64_u *)v1331;
        v2258 = *(uint32_u *)(v2257 - 16);
        v2259 = v2257 - 24;
        v10 = *(uint64_u *)v2259;
        if (v2258 >= *(uint32_u *)(v10 + 8)) {
            v17 = v1331;
            v7 = v2258;
            v12 = (void *)v1332;
            v13 = v2257;
            v14 = v1333;
            v15 = v1334;
            v16 = v1335;
        } else {
            v7 = v2258 * *(uint32_u *)(v10 + 16);
            v2260 = *(uint32_u *)(v2257 - 8);
            *(uint32_u *)(v10 + v7 + 40) = v2260;
            v17 = v1331;
            v12 = (void *)v1332;
            v13 = v2260;
            v14 = v1333;
            v15 = v1334;
            v16 = v1335;
            goto L_b1044;
        L_b700:
            v2261 = *(uint64_u *)v1326;
            v2262 = *(uint32_u *)(v2261 - 16);
            v2259 = v2261 - 24;
            v10 = *(uint64_u *)v2259;
            if (v2262 >= *(uint32_u *)(v10 + 8)) {
                v17 = v1326;
                v7 = v2262;
                v12 = (void *)v1327;
                v13 = v2261;
                v14 = v1328;
                v15 = v1329;
                v16 = v1330;
                goto L_b1044;
            }
            v7 = v2262 * *(uint32_u *)(v10 + 16);
            v2263 = *(uint16_u *)(v2261 - 8);
            *(uint16_u *)(v10 + v7 + 40) = v2263;
            v17 = v1326;
            v12 = (void *)v1327;
            v13 = v2263;
            v14 = v1328;
            v15 = v1329;
            v16 = v1330;
            goto L_b1044;
        L_b343:
            v2264 = *(uint64_u *)v1320;
            v2265 = *(uint32_u *)(v2264 - 16);
            v10 = *(uint64_u *)(v2264 - 24);
            if (v2265 >= *(uint32_u *)(v10 + 8)) {
                v7 = v2265;
            } else {
                v7 = v2265 * *(uint32_u *)(v10 + 16);
                *(uint8_t *)(v10 + v7 + 40) = *(uint8_t *)(v2264 - 8);
                v2264 = *(uint64_u *)v1320;
            }
            v2259 = v2264 - 24;
            v17 = v1320;
            v12 = (void *)v1321;
            v13 = v1322;
            v14 = v1323;
            v15 = v1324;
            v16 = v1325;
            goto L_b1044;
        L_b153:
            v2266 = *(uint64_u *)v1316;
            v2267 = (void *)(v2266 - 16);
            v2268 = *(uint64_u *)v2267;
            v2269 = *(uint32_u *)(v2266 - 8);
            v2270 = v2268 + 16;
            v2271 = *(uint32_u *)v2270;
            if (__builtin_expect(!!(v2269 >= *(uint32_u *)(v2268 + 8)), 0)) {
                if (__builtin_expect(!!(v2271 > 8), 0)) {
                    memset(v2267, 0, (int64_t)(int32_t)v2271);
                    v2272 = __clobbered_rdx;
                    v2273 = __clobbered_r8;
                    v2274 = __clobbered_r9;
                    v2275 = __clobbered_r10;
                    v2276 = __clobbered_r11;
                    v7 = *(uint64_u *)v1316;
                    v2259 = v7 + (((uint64_t)*(uint32_u *)v2270 + 7) & 0xfffffffffffffff8) - 16;
                    v17 = v1316;
                    v10 = v2272;
                    v12 = (void *)v2268;
                    v13 = v2273;
                    v14 = v2274;
                    v15 = v2275;
                    v16 = v2276;
                } else {
                    *(uint64_u *)v2267 = 0;
                    v10 = v2269;
                    v2277 = (int32_t)v2271;
                    v7 = *(uint64_u *)v1316;
                    v2259 = v7 + (((uint64_t)*(uint32_u *)v2270 + 7) & 0xfffffffffffffff8) - 16;
                    v17 = v1316;
                    v12 = (void *)v2268;
                    v13 = v2277;
                    v14 = v1317;
                    v15 = v1318;
                    v16 = v1319;
                }
            } else {
                memcpy(v2267, ((void *)(v2268 + v2271 * v2269 + 40)), v2271);
                v10 = __clobbered_rdx;
                v2278 = __clobbered_r8;
                v2279 = __clobbered_r9;
                v2280 = __clobbered_r10;
                v2281 = __clobbered_r11;
                v7 = *(uint64_u *)v1316;
                v2259 = v7 + (((uint64_t)*(uint32_u *)v2270 + 7) & 0xfffffffffffffff8) - 16;
                v17 = v1316;
                v12 = (void *)v2268;
                v13 = v2278;
                v14 = v2279;
                v15 = v2280;
                v16 = v2281;
            }
        }
    L_b1044:
        *(uint64_u *)v17 = v2259;
        goto L_b1239;
    L_b105:
        v2282 = *(uint64_u *)v1309;
        v2283 = *(uint32_u *)(v2282 - 8);
        v7 = v2282 - 16;
        v2284 = *(uint64_u *)v7;
        if (v2283 < *(uint32_u *)(v2284 + 8)) {
            v2285 = v2283 * *(uint32_u *)(v2284 + 16);
            v2286 = *(uint32_u *)(v2284 + v2285 + 40);
            goto L_b1226;
        L_b71:
            v2287 = *(uint64_u *)v1309;
            v2288 = *(uint32_u *)(v2287 - 8);
            v7 = v2287 - 16;
            v2284 = *(uint64_u *)v7;
            if (__builtin_expect(!!(v2288 >= *(uint32_u *)(v2284 + 8)), 0)) {
                v2289 = v2288;
                goto L_b1227;
            }
            v2285 = v2288 * *(uint32_u *)(v2284 + 16);
            v2286 = *(uint16_u *)(v2284 + v2285 + 40);
            goto L_b1226;
        L_b46:
            v2290 = *(uint64_u *)v1309;
            v2291 = *(uint32_u *)(v2290 - 8);
            v7 = v2290 - 16;
            v2284 = *(uint64_u *)v7;
            if (v2291 >= *(uint32_u *)(v2284 + 8)) {
                v2289 = v2291;
                goto L_b1227;
            }
            v2285 = v2291 * *(uint32_u *)(v2284 + 16);
            v2286 = *(int16_u *)(v2284 + v2285 + 40);
            goto L_b1226;
        L_b25:
            v2292 = *(uint64_u *)v1309;
            v2293 = *(uint32_u *)(v2292 - 8);
            v7 = v2292 - 16;
            v2284 = *(uint64_u *)v7;
            if (v2293 >= *(uint32_u *)(v2284 + 8)) {
                v2289 = v2293;
                goto L_b1227;
            }
            v2285 = v2293 * *(uint32_u *)(v2284 + 16);
            v2286 = *(uint8_t *)(v2284 + v2285 + 40);
            goto L_b1226;
        L_b1224:
            v2294 = *(uint64_u *)v1309;
            v2295 = *(uint32_u *)(v2294 - 8);
            v7 = v2294 - 16;
            v2284 = *(uint64_u *)v7;
            if (v2295 >= *(uint32_u *)(v2284 + 8)) {
                v2289 = v2295;
                goto L_b1227;
            }
            v2285 = v2295 * *(uint32_u *)(v2284 + 16);
            v2286 = *(int8_t *)(v2284 + v2285 + 40);
        L_b1226:
            *(uint32_u *)v7 = v2286;
            v17 = v1309;
            v10 = v2285;
            v12 = (void *)v1310;
            v13 = v1311;
            v14 = v1312;
            v15 = v1313;
            v16 = v1314;
            v18 = (struct s_143de2550_61 *)v1315;
            goto L_b1230;
        }
        v2289 = v2283;
    L_b1227:
        v2296 = *(uint32_u *)(v2284 + 16);
        if (v2296 > 8) {
            memset(((void *)(v7)), 0, (int64_t)(int32_t)v2296);
            v17 = v1309;
            v7 = __clobbered_rcx;
            v10 = __clobbered_rdx;
            v12 = (void *)v1310;
            v13 = __clobbered_r8;
            v14 = __clobbered_r9;
            v15 = __clobbered_r10;
            v16 = __clobbered_r11;
            v18 = (struct s_143de2550_61 *)v1315;
        } else {
            *(uint32_u *)v7 = 0;
            v17 = v1309;
            v10 = v2289;
            v12 = (void *)v1310;
            v13 = (int32_t)v2296;
            v14 = v1312;
            v15 = v1313;
            v16 = v1314;
            v18 = (struct s_143de2550_61 *)v1315;
        }
    L_b1230:
        *(uint64_u *)v17 = *(uint64_u *)v17 - 8;
        goto L_b1239;
    L_b1174:
        v2297 = *(uint64_u *)v1302;
        v10 = *(uint32_u *)(*(uint64_u *)(v2297 - 8) + 8);
        v7 = v2297;
        v12 = (void *)v1303;
        v13 = v1304;
        v14 = v1305;
        v15 = v1306;
        v16 = v1307;
        v17 = v1302;
        v18 = (struct s_143de2550_61 *)v1308;
        goto L_b1102;
    L_b1124:
        v2298 = ((struct s_143de2550_199 *)(*(ptr_u *)&local_4e8[32]));
        v2299 = *(uint64_u *)v1299;
        v2300 = v2298->f0x98_64 + ((uint64_t)*(uint32_u *)(v2299 - 8) << 3);
        sub_14132b830(((void *)(*(uint64_u *)(v2299 - 16))), ((void *)(*(uint32_u *)v2300 + v2298->f0xf0_64)), *(uint32_u *)(v2300 + 4));
        v17 = v1299;
        v7 = __clobbered_rcx;
        v10 = __clobbered_rdx;
        v12 = (void *)v1300;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)v1301;
    L_b775:
        *(uint64_u *)v17 = *(uint64_u *)v17 - 16;
        goto L_b1239;
    L_b1061:
        v2301 = ((struct s_143de2550_184 *)(*(ptr_u *)&local_4e8[32]));
        v2302 = *(uint32_u *)local_4e8;
        v2303 = (struct s_143de2550_185 *)v2301->f0x148_64;
        v2304 = v2301->f0x144_32;
        if (v2304 == 0) {
            v2305 = v2303;
        } else {
            v101 = v2304;
            v2305 = v2303;
            do {
                v2306 = v101 >> 1;
                v2307 = ((char *)((void *)v2305)) + ((v2306 + (v101 & 0xfffffffffffffffe)) << 3);
                v2308 = *(uint32_u *)(((char *)(v2307)) + 20);
                v101 = v2308 > v2302 ? v2306 : ~v2306 + v101;
                v2305 = (struct s_143de2550_185 *)(v2308 <= v2302 ? (uint64_t)v2307 + 24 : (uint64_t)v2305);
            } while ((int64_t)v101 > 0);
        }
        if ((uint64_t)v2305 == (uint64_t)v2303 + (uint64_t)v2304 * 24) {
            v2309 = NULL;
        } else {
            v2310 = v2302 - v2305->f0x10_32;
            v2309 = (struct s_143de2550_187 *)(*(uint64_u *)(v2305->f0x0_64 + 48) + ((v2310 << 7) + (v2310 << 3)));
            if ((int32_t)v2309->f0x6c_32 < 0) {
                v2311 = (((uint64_t)v2309 >> 33) ^ (uint64_t)v2309) * 0xff51afd7ed558ccd;
                v2312 = *(uint32_u *)&g_14aae3870 - 1;
                v2313 = ((v2311 >> 33) ^ v2311) * 0xc4ceb9fe1a85ec53;
                v2314 = *(uint64_u *)&g_14aae3878;
                v2315 = ((uint32_t)(v2313 >> 33) ^ (uint32_t)v2313) & v2312;
                v2316 = *(ptr_u *)(v2314 + (v2315 << 4));
                if (v2316 != NULL && v2316 != v2309) {
                    v2317 = (void *)(v2314 + 16);
                    do {
                        v2315 = (uint32_t)(((v2315 << 4) + (uint64_t)v2317 - v2314) >> 4) & v2312;
                        v2318 = *(ptr_u *)(v2314 + (v2315 << 4));
                    } while (v2318 != NULL && v2318 != v2309);
                }
                v2309 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(v2314 + (v2315 << 4) + 8)));
            }
        }
        v2319 = *(uint32_u *)(*(uint64_u *)v99 - 8);
        v2320 = ((uint64_t)(sub_140aeb590(v2319, v2319, v2309)));
        v106 = *(uint64_u *)v99;
        *(uint64_u *)(v106 - 8) = v2320;
        v107 = r15;
        v100 = (void *)__clobbered_rdx;
        v108 = v11;
        v102 = __clobbered_r8;
        v103 = __clobbered_r9;
        v104 = __clobbered_r10;
        v105 = __clobbered_r11;
        goto L_b1190;
    L_b1037:
        v2321 = *(uint64_u *)v132;
        v2322 = *(uint16_u *)local_4e8;
        v2323 = v2321 - 16;
        v2324 = *(uint64_u *)v2323;
        v2325 = v2321 - 8;
        v2326 = *(uint64_u *)v2325;
        *(uint64_u *)v132 = v2325;
        v145 = (uint32_t)memcmp(((void *)(v2324)), ((void *)(v2326)), v2322) == 0;
        *(uint64_u *)v2323 = v145;
        v40 = r15;
        v2327 = r15 + 2;
        v140 = __clobbered_rdx;
        v138 = v11;
        v141 = __clobbered_r8;
        v142 = __clobbered_r9;
        v143 = __clobbered_r10;
        v144 = __clobbered_r11;
        goto L_b800;
    L_b641:
        memset(((void *)(*(uint64_u *)(*(uint64_u *)v132 - 8))), 0, *(uint16_u *)local_4e8);
        *(uint64_u *)v132 = *(uint64_u *)v132 - 8;
        v137 = r15;
        v40 = r15;
        v145 = __clobbered_rcx;
        v140 = __clobbered_rdx;
        v138 = v11;
        v141 = __clobbered_r8;
        v142 = __clobbered_r9;
        v143 = __clobbered_r10;
        v144 = __clobbered_r11;
        goto L_b799;
    L_b301:
        v2328 = *(uint8_t *)local_4e8;
        v2329 = *(uint64_u *)v23;
        v2330 = *(uint16_u *)(g_14abc3d20 + (((uint32_t)v2328 << 7) + ((uint64_t)v2328 << 3)));
        v2331 = (uint32_t)v2330 + 7;
        v2332 = v2331 >> 3;
        v2333 = v2332 + 1;
        v24 = *(uint64_u *)(v2329 + ((int64_t)(int32_t)~v2332 << 3));
        v54 = (void *)(v2329 - (v2331 & 0xfffffff8));
        v2334 = *(uint64_u *)&g_14abce1e8;
        v2335 = v24 < v2334;
        v20 = (v1298 & 0xffffffffffffff00) | v2335;
        if (((v24 - v2334 > 0xffffff) | v2335) != 0) {
            if (v24 == (uint64_t)v54) {
                v50 = v2330;
            } else {
                memmove(((void *)(v24)), v54, v2330);
                v24 = __clobbered_rcx;
                v54 = (void *)__clobbered_rdx;
                v50 = __clobbered_r8;
                v20 = __clobbered_r9;
                v21 = __clobbered_r10;
                v22 = __clobbered_r11;
            }
        } else {
            sub_1453c7fe0(((void *)(v24)), v54, v2330);
            v24 = __clobbered_rcx;
            v54 = (void *)__clobbered_rdx;
            v50 = __clobbered_r8;
            v20 = __clobbered_r9;
            v21 = __clobbered_r10;
            v22 = __clobbered_r11;
        }
        v19 = v2333 << 3;
        *(uint64_u *)v23 = *(uint64_u *)v23 - v19;
        v27 = r15;
        v25 = v11;
        goto L_b4;
    L_b143:
        v2336 = ((struct s_143de2550_37 *)(*(ptr_u *)&local_4e8[32]));
        v2337 = *(uint32_u *)local_4e8;
        v2338 = v2336->f0x148_64;
        v2339 = v2336->f0x144_32;
        if (v2339 != 0) {
            v104 = v2339;
            do {
                v2340 = v104 >> 1;
                v2341 = v2338 + ((v2340 + (v104 & 0xfffffffffffffffe)) << 3);
                v1297 = v2341 + 24;
                v2342 = *(uint32_u *)(v2341 + 20);
                v104 = v2342 > v2337 ? v2340 : ~v2340 + v104;
                v2338 = v2342 <= v2337 ? v1297 : v2338;
            } while ((int64_t)v104 > 0);
        }
        v2343 = v2337 - *(uint32_u *)(v2338 + 16);
        v2344 = (struct s_143de2550_66 *)(*(uint64_u *)(*(uint64_u *)v2338 + 48) + ((v2343 << 7) + (v2343 << 3)));
        if ((int32_t)v2344->f0x6c_32 < 0) {
            v2345 = (((uint64_t)v2344 >> 33) ^ (uint64_t)v2344) * 0xff51afd7ed558ccd;
            v2346 = *(uint32_u *)&g_14aae3870 - 1;
            v2347 = ((v2345 >> 33) ^ v2345) * 0xc4ceb9fe1a85ec53;
            v2348 = *(uint64_u *)&g_14aae3878;
            v2349 = ((uint32_t)(v2347 >> 33) ^ (uint32_t)v2347) & v2346;
            v1297 = *(uint64_u *)(v2348 + (v2349 << 4));
            if (v1297 != 0 && v1297 != (uint64_t)v2344) {
                v1297 = v2348 + 16;
                do {
                    v2349 = (uint32_t)(((v2349 << 4) + v1297 - v2348) >> 4) & v2346;
                    v104 = *(uint64_u *)(v2348 + (v2349 << 4));
                } while (v104 != 0 && v104 != (uint64_t)v2344);
            }
            v2344 = ((struct s_14121e4b0_38 *)(*(ptr_u *)(v2348 + (v2349 << 4) + 8)));
        }
        v2350 = v2344->f0x70_16;
        v2351 = *(uint64_u *)v99;
        v2352 = (uint32_t)v2350 + 7;
        v2353 = v2352 >> 3;
        v2354 = v2353 + 1;
        v106 = *(uint64_u *)(v2351 + ((int64_t)(int32_t)~v2353 << 3));
        v100 = (void *)(v2351 - (v2352 & 0xfffffff8));
        v2355 = *(uint64_u *)&g_14abce1e8;
        v2356 = v106 < v2355;
        v103 = (v1297 & 0xffffffffffffff00) | v2356;
        if (((v106 - v2355 > 0xffffff) | v2356) != 0) {
            if (v106 == (uint64_t)v100) {
                v102 = v2350;
            } else {
                memmove(((void *)(v106)), v100, v2350);
                v106 = __clobbered_rcx;
                v100 = (void *)__clobbered_rdx;
                v102 = __clobbered_r8;
                v103 = __clobbered_r9;
                v104 = __clobbered_r10;
                v105 = __clobbered_r11;
            }
        } else {
            sub_1453c7fe0(((void *)(v106)), v100, v2350);
            v106 = __clobbered_rcx;
            v100 = (void *)__clobbered_rdx;
            v102 = __clobbered_r8;
            v103 = __clobbered_r9;
            v104 = __clobbered_r10;
            v105 = __clobbered_r11;
        }
        v101 = v2354 << 3;
        *(uint64_u *)v99 = *(uint64_u *)v99 - v101;
        v108 = v11;
        goto L_b1190;
    L_b95:
        v2357 = ((struct s_143de2550_52 *)(*(ptr_u *)&local_4e8[32]));
        v2358 = *(uint32_u *)local_4e8;
        v2359 = (struct s_143de2550_53 *)v2357->f0x148_64;
        v2360 = v2357->f0x144_32;
        if (v2360 == 0) {
            v2361 = v2359;
        } else {
            v2362 = v2360;
            v2361 = v2359;
            do {
                v2363 = v2362 >> 1;
                v2364 = ((char *)((void *)v2361)) + ((v2363 + (v2362 & 0xfffffffffffffffe)) << 3);
                v2365 = *(uint32_u *)(((char *)(v2364)) + 20);
                v2362 = v2365 > v2358 ? v2363 : ~v2363 + v2362;
                v2361 = (struct s_143de2550_53 *)(v2365 <= v2358 ? (uint64_t)v2364 + 24 : (uint64_t)v2361);
            } while ((int64_t)v2362 > 0);
        }
        if ((uint64_t)v2361 == (uint64_t)v2359 + (uint64_t)v2360 * 24) {
            v2366 = NULL;
        } else {
            v2367 = v2358 - v2361->f0x10_32;
            v2366 = (struct s_143de2550_55 *)(*(uint64_u *)(v2361->f0x0_64 + 48) + ((v2367 << 7) + (v2367 << 3)));
            if ((int32_t)v2366->f0x6c_32 < 0) {
                v2368 = (((uint64_t)v2366 >> 33) ^ (uint64_t)v2366) * 0xff51afd7ed558ccd;
                v2369 = *(uint32_u *)&g_14aae3870 - 1;
                v2370 = ((v2368 >> 33) ^ v2368) * 0xc4ceb9fe1a85ec53;
                v2371 = *(uint64_u *)&g_14aae3878;
                v2372 = ((uint32_t)(v2370 >> 33) ^ (uint32_t)v2370) & v2369;
                v2373 = *(ptr_u *)(v2371 + (v2372 << 4));
                if (v2373 != NULL && v2373 != v2366) {
                    v2374 = (void *)(v2371 + 16);
                    do {
                        v2372 = (uint32_t)(((v2372 << 4) + (uint64_t)v2374 - v2371) >> 4) & v2369;
                        v2375 = *(ptr_u *)(v2371 + (v2372 << 4));
                    } while (v2375 != NULL && v2375 != v2366);
                }
                v2366 = ((struct s_140064f50_34 *)(*(ptr_u *)(v2371 + (v2372 << 4) + 8)));
            }
        }
        sub_1407cd470(local_4b8, ((struct s_1407cd470_1 *)(v2366)));
        v12 = *(ptr_u *)local_4b8;
        v2376 = *(uint8_t *)&local_4e8[4];
        v2377 = -(uint64_t)v2376;
        v2378 = *(ptr_u *)(*(uint64_u *)v17 - ((uint32_t)v2376 << 3));
        v2379 = *(uint16_u *)(*(uint64_u *)v12 + 112);
        v7 = (uint64_t)v12 + 8;
        v2380 = *(uint64_u *)&g_14abce1e8;
        v2381 = v7 < v2380;
        v2382 = (__clobbered_r9 & 0xffffffffffffff00) | v2381;
        if (((v7 - v2380 > 0xffffff) | v2381) != 0) {
            if (v7 == (uint64_t)v2378) {
                v10 = (uint64_t)v2378;
                v13 = v2379;
                v14 = v2382;
            } else {
                memmove(((void *)(v7)), v2378, v2379);
                v7 = __clobbered_rcx;
                v10 = __clobbered_rdx;
                v13 = __clobbered_r8;
                v14 = __clobbered_r9;
            }
        } else {
            sub_1453c7fe0(((void *)(v7)), v2378, v2379);
            v7 = __clobbered_rcx;
            v10 = __clobbered_rdx;
            v13 = __clobbered_r8;
            v14 = __clobbered_r9;
        }
        v1381 = v1296 + 7;
        *(ptr_u *)(*(uint64_u *)v17 + (v2377 << 3)) = v12;
        v1382 = *(uint64_u *)v1381;
        r15 = v1296 + 5;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b6;
    L_b66:
        v2383 = *(uint8_t *)local_4e8;
        sub_1407cd470(local_4b8, ((struct s_1407cd470_1 *)(((char *)((void *)&g_14abc3cb0)) + (((uint32_t)v2383 << 7) + ((uint64_t)v2383 << 3)))));
        v42 = *(uint64_u *)local_4b8;
        v2384 = *(uint8_t *)&local_4e8[1];
        v2385 = -(uint64_t)v2384;
        v41 = *(ptr_u *)(*(uint64_u *)v47 - ((uint32_t)v2384 << 3));
        v43 = (void *)(uint64_t)*(uint16_u *)(*(uint64_u *)v42 + 112);
        v38 = v42 + 8;
        v2386 = *(uint64_u *)&g_14abce1e8;
        v2387 = v38 < v2386;
        v44 = (__clobbered_r9 & 0xffffffffffffff00) | v2387;
        if (((v38 - v2386 > 0xffffff) | v2387) != 0) {
            if (v38 != (uint64_t)v41) {
                memmove(((void *)(v38)), v41, ((uint64_t)(v43)));
                v38 = __clobbered_rcx;
                v41 = (void *)__clobbered_rdx;
                v43 = (void *)__clobbered_r8;
                v44 = __clobbered_r9;
            }
        } else {
            sub_1453c7fe0(((void *)(v38)), v41, ((uint64_t)(v43)));
            v38 = __clobbered_rcx;
            v41 = (void *)__clobbered_rdx;
            v43 = (void *)__clobbered_r8;
            v44 = __clobbered_r9;
        }
        *(uint64_u *)(*(uint64_u *)v47 + (v2385 << 3)) = v42;
        v39 = v11;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        goto L_b1147;
    L_b12:
        v7 = *(uint64_u *)v244 - 8;
        *(uint64_u *)v244 = v7;
        v815 = *(uint64_u *)v7;
        v2388 = *(uint16_u *)(*(uint64_u *)v815 + 112);
        if (v2388 == 0) {
            *(uint64_u *)v7 = 0;
            v2389 = *(uint64_u *)v244 + 8;
            v816 = (void *)(uint64_t)v2388;
            *(uint64_u *)v244 = v2389;
        } else {
            v2390 = (uint64_t)v2388 + 7;
            memcpy(((void *)(v7)), ((void *)(v815 + 8)), v2388);
            v2391 = v2390 & 0xfffffff8;
            v816 = (void *)(v2388 + *(uint64_u *)v244);
            memset(v816, 0, v2391 - v2388);
            v2392 = v2391 + *(uint64_u *)v244;
            v7 = __clobbered_rcx;
            v815 = __clobbered_rdx;
            v817 = __clobbered_r8;
            v818 = __clobbered_r9;
            v819 = __clobbered_r10;
            v820 = (void *)__clobbered_r11;
            *(uint64_u *)v244 = v2392;
        }
    }
L_b1132:
    v1379 = *(uint64_u *)(v245 + 6);
    v1380 = v245 + 4;
    v823 = v7;
    v246 = v11;
    goto L_b1133;
L_b1214:
    v2393 = *(uint8_t *)local_4e8;
    v131 = *(uint64_u *)v23;
    v2394 = v131 - 8;
    v24 = *(uint64_u *)v2394;
    v2395 = *(uint16_u *)(g_14abc3d20 + (((uint32_t)v2393 << 7) + ((uint64_t)v2393 << 3)));
    v2396 = (uint64_t)v2395 - 1;
    if (v2396 > 7) {
        if (v2395 != 16) {
            v54 = (void *)(uint64_t)v2396;
            v25 = v11;
            v50 = v2395;
            v20 = (uint64_t)&g_14abc3cb0;
            goto L_b4;
        }
        *(uint64_u *)v2394 = *(uint64_u *)(v24 + 8);
        v54 = *(ptr_u *)v23;
        *(uint64_u *)v54 = *(uint64_u *)(v24 + 16);
        v50 = v2395;
        v20 = (uint64_t)&g_14abc3cb0;
        *(uint64_u *)v23 = *(uint64_u *)v23 + 8;
        v25 = v11;
        goto L_b4;
    }
    v54 = ((char *)((void *)g_14675b1ac)) + *(int32_u *)(g_14675b1ac + ((uint64_t)v2396 << 2));
    switch ((uint64_t)v2396) {
    case 0:
        v24 = *(uint8_t *)(v24 + 8);
        v25 = v11;
        v50 = (uint64_t)g_14675b1ac;
        v20 = (uint64_t)&g_14abc3cb0;
        goto L_b1223;
    case 1:
        v24 = *(uint16_u *)(v24 + 8);
        v25 = v11;
        v50 = (uint64_t)g_14675b1ac;
        v20 = (uint64_t)&g_14abc3cb0;
        goto L_b1223;
    case 2: case 4: case 5: case 6:
        v25 = v11;
        v50 = (uint64_t)g_14675b1ac;
        v20 = (uint64_t)&g_14abc3cb0;
        goto L_b4;
    case 3:
        v24 = *(uint32_u *)(v24 + 8);
        v25 = v11;
        v50 = (uint64_t)g_14675b1ac;
        v20 = (uint64_t)&g_14abc3cb0;
        goto L_b1223;
    case 7:
        v24 = *(uint64_u *)(v24 + 8);
        v25 = v11;
        v50 = (uint64_t)g_14675b1ac;
        v20 = (uint64_t)&g_14abc3cb0;
        goto L_b1221;
    default:
        __unreachable();
    }
L_b1167:
    v2397 = *(uint16_u *)local_4e8;
    v2398 = (uint32_t)v2397 >> 8;
    v2399 = (((uint32_t)v2397 << 8) | v2397) & 0xff00ff;
    v2400 = *(uint64_u *)(g_14abc3cd8 + ((v2398 << 7) + ((uint64_t)v2398 << 3))) + ((uint32_t)(uint8_t)v2397 << 5);
    v2401 = *(uint32_u *)(v2400 + 28);
    if ((v2401 >> 30) & 1) {
        v2402 = (struct s_143de2550_204 *)sub_1414a2270(v2401);
    } else {
        v2403 = v2401 & 0x3fffffff;
        v2402 = ((struct s_1401f6780_50 *)(((char *)((void *)&g_14abc3cb0)) + ((v2403 << 7) + (v2403 << 3))));
    }
    v2404 = (uint32_t)v2402->f0x70_16 + 7;
    v2405 = v2404 & 0xfffffff8;
    v2406 = (void *)(*(uint64_u *)v244 + v2405);
    v2407 = (uint64_t)v2406 + 8;
    v2408 = v2404 >> 3;
    *(uint64_u *)v244 = v2407;
    v2409 = *(uint8_t *)(v2400 + 21);
    v2410 = -(uint64_t)v2409;
    v2411 = v2407 - ((uint32_t)v2409 << 3);
    if ((uint64_t)v2406 != v2411) {
        v2412 = (int32_t)-v2408;
        v2413 = 8 - ((uint64_t)v2409 << 3);
        do {
            *(uint64_u *)v2406 = *(uint64_u *)(((char *)(v2406)) + (v2412 << 3) - 8);
            v2406 = ((char *)(v2406)) - 8;
            v2413 = v2413 + 8;
        } while (v2413 != 0);
    }
    v2414 = (void *)(v2411 - v2405);
    *(ptr_u *)v2411 = v2414;
    memset(v2414, 0, v2405);
    v816 = (void *)(v2410 << 3);
    sub_143de2250(v11, v2399, ((char *)(v816)) + v11->f0x90_64, 0, 0xffffffff);
    v11->f0x90_64 = v11->f0x90_64 + (uint64_t)v816;
    v7 = __clobbered_rcx;
    v815 = __clobbered_rdx;
    v817 = __clobbered_r8;
    v818 = __clobbered_r9;
    v819 = __clobbered_r10;
    v820 = (void *)__clobbered_r11;
    goto L_b1251;
L_b1125:
    v2415 = *(uint8_t *)local_4e8;
    v2416 = *(uint64_u *)v244;
    v2417 = v2416 + ((uint64_t)v2415 << 3);
    v2418 = v2417 + 8;
    *(uint64_u *)v244 = v2418;
    v2419 = *(uint8_t *)&local_4e8[1];
    v2420 = v2418 - ((uint64_t)v2419 << 3);
    if (v2417 != v2420) {
        v2421 = 8 - (uint64_t)((uint32_t)v2419 << 3);
        v2422 = 0;
        do {
            *(uint64_u *)(v2417 + v2422) = *(uint64_u *)(v2416 + v2422 - 8);
            v2422 = v2422 - 8;
        } while (v2421 != v2422);
    }
    v2423 = (uint32_t)v2415 << 3;
    v2424 = (void *)(v2420 - v2423);
    *(ptr_u *)v2420 = v2424;
    memset(v2424, 0, v2423);
    v7 = __clobbered_rcx;
    v815 = __clobbered_rdx;
    v817 = __clobbered_r8;
    v818 = __clobbered_r9;
    v819 = __clobbered_r10;
    v820 = (void *)__clobbered_r11;
L_b1251:
    v1378 = v1294 + 4;
    v1379 = *(uint64_u *)v1378;
    v1380 = v1294 + 2;
    v823 = v7;
    v246 = v11;
    goto L_b1252;
L_b1067:
    v2425 = *(uint16_u *)local_4e8;
    v2426 = *(uint64_u *)v1292;
    v2427 = (uint32_t)v2425 >> 8;
    v2428 = (((uint32_t)v2425 << 8) | v2425) & 0xff00ff;
    v2429 = *(ptr_u *)(g_14abc3cd8 + ((v2427 << 7) + ((uint64_t)v2427 << 3)));
    *(uint64_u *)v1292 = v2426 + 16;
    v2430 = ((char *)(v2429)) + ((uint32_t)(uint8_t)v2425 << 5);
    v2431 = ((char *)(v2430)) + 21;
    v2432 = *(uint8_t *)v2431;
    v2433 = (uint64_t)v2432 << 3;
    v2434 = 16 - v2433;
    if (v2432 != 1) {
        v2435 = 8 - v2433;
        v2436 = 0;
        do {
            v2437 = v2426 + v2436;
            *(uint64_u *)(v2437 + 8) = *(uint64_u *)(v2437 - 8);
            v2436 = v2436 - 8;
        } while (v2435 != v2436);
    }
    v2438 = *(uint32_u *)(((char *)(v2430)) + 28);
    if ((v2438 >> 30) & 1) {
        v2439 = (struct s_1407cd470_1 *)((void * (*)(FD_ANYARGS))sub_1414a2270)(v2438, 176);
    } else {
        v2440 = v2438 & 0x3fffffff;
        v2439 = ((struct s_1407cd470_1 *)(((char *)((void *)&g_14abc3cb0)) + ((v2440 << 7) + (v2440 << 3))));
    }
    sub_1407cd470(local_4b8, v2439);
    v2441 = v2426 + v2434;
    *(uint64_u *)v2441 = *(uint64_u *)local_4b8;
    *(uint64_u *)(v2441 - 8) = *(uint64_u *)v2441;
    v2442 = (uint32_t)*(uint8_t *)v2431 << 3;
    sub_143de2250(v11, v2428, ((void *)(v11->f0x90_64 - v2442)), 0, 0xffffffff);
    v11->f0x90_64 = v11->f0x90_64 - v2442;
    v1381 = v1293 + 4;
    v2443 = *(uint64_u *)v1381;
    r15 = v1293 + 2;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v12 = (void *)v2442;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    v17 = v1292;
    v18 = (struct s_143de2550_61 *)v2430;
    goto L_b1074;
L_b1040:
    v2444 = *(uint64_u *)v1282;
    v1265 = (double)*(float_u *)(v2444 - 8);
    v7 = v2444;
    r15 = v1283;
    v10 = v1284;
    v11 = v1285;
    v12 = (void *)v1286;
    v13 = v1287;
    v14 = v1288;
    v15 = v1289;
    v16 = v1290;
    v17 = v1282;
    v18 = (struct s_143de2550_61 *)v1291;
    goto L_b1041;
L_b667:
    v7 = *(uint64_u *)v17;
    v2445 = v7 - 8;
    v2446 = v_fsub64x2(v_shuffle32x4((uint128_t)*(uint64_u *)v2445, 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
    *(uint64_u *)v2445 = v_fadd64x2(v_shuffle64x2(v2446, v2446, 0, 2), v_shuffle64x2(v2446, v2446, 1, 3));
    goto L_b1239;
L_b1041:
    *(double_u *)(v7 - 8) = v1265;
    goto L_b1239;
L_b57:
    v2447 = *(uint64_u *)v17 - 8;
    v7 = *(uint64_u *)v2447;
    v10 = v7 >> 1;
    v13 = ((uint32_t)v7 & 1) | (uint64_t)v10;
    v2448 = (float)v13;
    if ((int64_t)v7 < 0) {
        v2449 = v2448 + v2448;
    } else {
        v2449 = (float)(int64_t)v7;
    }
    *(float_u *)v2447 = v2449;
    goto L_b534;
L_b1237:
    v2450 = *(uint64_u *)v1231;
    v2451 = *(uint32_u *)(v2450 - 8);
    v1248 = (float)v2451;
    v7 = v2450;
    r15 = v1232;
    v10 = v2451;
    v11 = v1233;
    v12 = (void *)v1234;
    v13 = v1235;
    v14 = v1236;
    v15 = v1237;
    v16 = v1238;
    v17 = v1231;
    v18 = (struct s_143de2550_61 *)v1239;
    goto L_b1238;
L_b1178:
    v2452 = *(uint64_u *)v1221;
    v1248 = (float)*(int32_u *)(v2452 - 8);
    v7 = v2452;
    r15 = v1222;
    v10 = v1223;
    v11 = v1224;
    v12 = (void *)v1225;
    v13 = v1226;
    v14 = v1227;
    v15 = v1228;
    v16 = v1229;
    v17 = v1221;
    v18 = (struct s_143de2550_61 *)v1230;
L_b1238:
    *(float_u *)(v7 - 8) = v1248;
    goto L_b1239;
L_b1137:
    v2453 = *(uint64_u *)v1212;
    v10 = *(uint32_u *)(v2453 - 8);
    v7 = v2453;
    r15 = v1213;
    v11 = v1214;
    v12 = (void *)v1215;
    v13 = v1216;
    v14 = v1217;
    v15 = v1218;
    v16 = v1219;
    v17 = v1212;
    v18 = (struct s_143de2550_61 *)v1220;
    goto L_b1176;
L_b1100:
    v2454 = *(uint64_u *)v1203;
    v10 = f64_to_i64_trunc(*(double_u *)(v2454 - 8));
    v7 = v2454;
    r15 = v1204;
    v11 = v1205;
    v12 = (void *)v1206;
    v13 = v1207;
    v14 = v1208;
    v15 = v1209;
    v16 = v1210;
    v17 = v1203;
    v18 = (struct s_143de2550_61 *)v1211;
    goto L_b1176;
L_b1045:
    v2455 = *(uint64_u *)v1194;
    v10 = f32_to_i64_trunc(*(float_u *)(v2455 - 8));
    v7 = v2455;
    r15 = v1195;
    v11 = v1196;
    v12 = (void *)v1197;
    v13 = v1198;
    v14 = v1199;
    v15 = v1200;
    v16 = v1201;
    v17 = v1194;
    v18 = (struct s_143de2550_61 *)v1202;
    goto L_b1176;
L_b763:
    v2456 = *(uint64_u *)v1185;
    v10 = *(int32_u *)(v2456 - 8);
    v7 = v2456;
    r15 = v1186;
    v11 = v1187;
    v12 = (void *)v1188;
    v13 = v1189;
    v14 = v1190;
    v15 = v1191;
    v16 = v1192;
    v17 = v1185;
    v18 = (struct s_143de2550_61 *)v1193;
L_b1176:
    *(uint64_u *)(v7 - 8) = v10;
    goto L_b1239;
L_b1096:
    v2457 = *(uint64_u *)v1148;
    v10 = (uint32_t)*(int16_u *)(v2457 - 8);
    v7 = v2457;
    r15 = v1149;
    v11 = v1150;
    v12 = (void *)v1151;
    v13 = v1152;
    v14 = v1153;
    v15 = v1154;
    v16 = v1155;
    v17 = v1148;
    v18 = (struct s_143de2550_61 *)v1156;
    goto L_b1102;
L_b1101:
    v2458 = *(uint64_u *)v1139;
    v10 = *(uint8_t *)(v2458 - 8);
    v7 = v2458;
    r15 = v1140;
    v11 = v1141;
    v12 = (void *)v1142;
    v13 = v1143;
    v14 = v1144;
    v15 = v1145;
    v16 = v1146;
    v17 = v1139;
    v18 = (struct s_143de2550_61 *)v1147;
L_b1102:
    *(uint32_u *)(v7 - 8) = v10;
    goto L_b1239;
L_b955:
    v2459 = *(uint64_u *)v1130;
    v10 = (uint32_t)*(int8_t *)(v2459 - 8);
    v7 = v2459;
    r15 = v1131;
    v11 = v1132;
    v12 = (void *)v1133;
    v13 = v1134;
    v14 = v1135;
    v15 = v1136;
    v16 = v1137;
    v17 = v1130;
    v18 = (struct s_143de2550_61 *)v1138;
    goto L_b956;
L_b765:
    v2460 = *(uint64_u *)v17 - 8;
    v2461 = *(float_u *)v2460;
    v2462 = 0.0f > v2461;
    v2463 = (v2461 > 0.0f) - (uint32_t)v2462;
    *(uint32_u *)v2460 = v2463;
    v7 = v2463;
    v10 = v2462;
    goto L_b1239;
L_b862:
    v2464 = *(uint64_u *)v1096;
    v2465 = *(uint32_u *)(v2464 - 24);
    v2466 = *(uint32_u *)(v2464 - 8);
    v2467 = *(uint32_u *)(v2464 - 16);
    v2468 = v2465 < v2467 ? v2467 : (v2465 < v2466 ? v2465 : v2466);
    v2469 = v2465;
    v2470 = v2467;
    goto L_b863;
L_b758:
    v2464 = *(uint64_u *)v1096;
    v2471 = *(uint32_u *)(v2464 - 24);
    v2472 = *(uint32_u *)(v2464 - 8);
    v2473 = *(uint32_u *)(v2464 - 16);
    v2468 = (uint32_t)(v2471 < v2473 ? v2473 : (v2471 < v2472 ? v2471 : v2472));
    v2469 = (uint32_t)v2471;
    v2470 = (uint32_t)v2473;
L_b863:
    *(uint32_u *)(v2464 - 24) = v2468;
    v17 = v1096;
    r15 = v1097;
    v7 = v2464;
    v10 = v2469;
    v11 = v1098;
    v12 = (void *)v1099;
    v13 = v2470;
    v14 = v2468;
    v15 = v1100;
    v16 = v1101;
    v18 = (struct s_143de2550_61 *)v1102;
    goto L_b864;
L_b1017:
    v1059 = *(uint64_u *)v1033;
    v2474 = *(uint32_u *)(v1059 - 16);
    v2475 = *(uint32_u *)(v1059 - 8);
    v1062 = (uint32_t)(v2474 < v2475 ? v2474 : v2475);
    v1063 = (uint32_t)v2474;
    goto L_b1018;
L_b1004:
    v1069 = *(uint64_u *)v1049;
    v1070 = f32_max_x86(*(float_u *)(v1069 - 16), *(float_u *)(v1069 - 8));
L_b1005:
    *(float_u *)(v1069 - 16) = v1070;
    v17 = v1049;
    r15 = v1050;
    v7 = v1069;
    v10 = v1051;
    v11 = v1052;
    v12 = (void *)v1053;
    v13 = v1054;
    v14 = v1055;
    v15 = v1056;
    v16 = v1057;
    v18 = (struct s_143de2550_61 *)v1058;
    goto L_b1019;
L_b906:
    v1064 = *(uint64_u *)v1041;
    v1065 = *(uint64_u *)(v1064 - 16);
    v2476 = *(uint64_u *)(v1064 - 8);
    v1067 = v1065 > v2476 ? v1065 : v2476;
    goto L_b907;
L_b900:
    v1064 = *(uint64_u *)v1041;
    v1065 = *(uint64_u *)(v1064 - 16);
    v2477 = *(uint64_u *)(v1064 - 8);
    v1067 = (int64_t)v1065 > v2477 ? v1065 : (uint64_t)v2477;
L_b907:
    *(uint64_u *)(v1064 - 16) = v1067;
    v17 = v1041;
    r15 = v1042;
    v7 = v1064;
    v10 = v1065;
    v11 = v1043;
    v12 = (void *)v1044;
    v13 = v1067;
    v14 = v1045;
    v15 = v1046;
    v16 = v1047;
    v18 = (struct s_143de2550_61 *)v1048;
    goto L_b1019;
L_b896:
    v1059 = *(uint64_u *)v1033;
    v2478 = *(uint32_u *)(v1059 - 16);
    v2479 = *(uint32_u *)(v1059 - 8);
    v1062 = v2478 > v2479 ? v2478 : v2479;
    v1063 = v2478;
    goto L_b1018;
L_b899:
    v1059 = *(uint64_u *)v1033;
    v2480 = *(uint32_u *)(v1059 - 16);
    v2481 = *(uint32_u *)(v1059 - 8);
    v1062 = (uint32_t)(v2480 > v2481 ? v2480 : v2481);
    v1063 = (uint32_t)v2480;
L_b1018:
    *(uint32_u *)(v1059 - 16) = v1062;
    v17 = v1033;
    r15 = v1034;
    v7 = v1059;
    v10 = v1063;
    v11 = v1035;
    v12 = (void *)v1036;
    v13 = v1062;
    v14 = v1037;
    v15 = v1038;
    v16 = v1039;
    v18 = (struct s_143de2550_61 *)v1040;
    goto L_b1019;
L_b905:
    v2482 = *(uint64_u *)v1028;
    v2483 = v2482 - 16;
    *(uint32_u *)v2483 = (uint32_t)as_u128(atan2f(*(uint32_u *)v2483, *(uint32_u *)(v2482 - 8)));
    v17 = v1028;
    r15 = v1029;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v11 = v1030;
    v12 = (void *)v1031;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    v18 = (struct s_143de2550_61 *)v1032;
    goto L_b1019;
L_b962:
    v1010 = *(uint64_u *)v1023;
    v1011 = (uint32_t)as_u128(atanf(*(uint32_u *)(v1010 - 8)));
    r15 = v1024;
    v11 = v1025;
    v12 = (void *)v1026;
    v17 = v1023;
    v18 = (struct s_143de2550_61 *)v1027;
    goto L_b1013;
L_b1012:
    v1010 = *(uint64_u *)v1018;
    v1011 = (uint32_t)as_u128(tanf(*(uint32_u *)(v1010 - 8)));
    r15 = v1019;
    v11 = v1020;
    v12 = (void *)v1021;
    v17 = v1018;
    v18 = (struct s_143de2550_61 *)v1022;
L_b1013:
    *(uint32_u *)(v1010 - 8) = v1011;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b1239;
L_b387:
    v2484 = *(uint64_u *)v1003;
    v2485 = v2484 - 8;
    *(uint64_u *)v1003 = v2485;
    v2486 = (uint32_t)as_u128(powf(*(uint32_u *)(v2484 - 16), *(uint32_u *)v2485));
    r15 = v1004;
    v11 = v1005;
    v12 = (void *)v1006;
    v17 = v1003;
    v18 = (struct s_143de2550_61 *)v1007;
    *(uint32_u *)(v2484 - 16) = v2486;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b1239;
L_b480:
    v2487 = *(uint64_u *)v17;
    v2488 = v2487 - 8;
    *(uint64_u *)v17 = v2488;
    v2489 = v2487 - 16;
    *(uint64_u *)v2489 = f64_to_i64_trunc(as_f64((uint64_t)as_u128(pow((double)*(int64_u *)v2489, (double)*(int64_u *)v2488))) + 0.5);
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b1239;
L_b577:
    v2490 = *(uint64_u *)v17;
    v2491 = v2490 - 8;
    *(uint64_u *)v17 = v2491;
    v2492 = v2490 - 16;
    *(uint32_u *)v2492 = f64_to_i32_trunc(as_f64((uint64_t)as_u128(pow((double)*(int32_u *)v2492, (double)*(int32_u *)v2491))) + 0.5);
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b1239;
L_b739:
    v2493 = *(uint64_u *)v993;
    v2494 = *(float_u *)(v2493 - 8);
    v1079 = v2494 * v2494;
    v7 = v2493;
    r15 = v994;
    v10 = v995;
    v11 = v996;
    v12 = (void *)v997;
    v13 = v998;
    v14 = v999;
    v15 = v1000;
    v16 = v1001;
    v17 = v993;
    v18 = (struct s_143de2550_61 *)v1002;
    goto L_b1031;
L_b846:
    v2495 = *(uint64_u *)v983;
    v1079 = f32_sqrt(*(float_u *)(v2495 - 8));
    v7 = v2495;
    r15 = v984;
    v10 = v985;
    v11 = v986;
    v12 = (void *)v987;
    v13 = v988;
    v14 = v989;
    v15 = v990;
    v16 = v991;
    v17 = v983;
    v18 = (struct s_143de2550_61 *)v992;
    goto L_b1031;
L_b1030:
    v2496 = *(uint64_u *)v973;
    v1079 = as_f32(*(uint32_u *)(v2496 - 8) & 0x7fffffff);
    v7 = v2496;
    r15 = v974;
    v10 = v975;
    v11 = v976;
    v12 = (void *)v977;
    v13 = v978;
    v14 = v979;
    v15 = v980;
    v16 = v981;
    v17 = v973;
    v18 = (struct s_143de2550_61 *)v982;
    goto L_b1031;
L_b760:
    v2497 = *(uint64_u *)v956;
    v1079 = as_f32(*(uint32_u *)(v2497 - 8) ^ 0x80000000);
    v7 = v2497;
    r15 = v957;
    v10 = v958;
    v11 = v959;
    v12 = (void *)v960;
    v13 = v961;
    v14 = v962;
    v15 = v963;
    v16 = v964;
    v17 = v956;
    v18 = (struct s_143de2550_61 *)v965;
L_b1031:
    *(float_u *)(v7 - 8) = v1079;
    goto L_b1239;
L_b954:
    v7 = *(uint64_u *)v17;
    v2498 = v7 - 8;
    *(uint64_u *)v2498 = -*(uint64_u *)v2498;
    goto L_b1239;
L_b407:
    v10 = *(uint64_u *)v17;
    v2499 = v10 - 8;
    *(uint64_u *)v17 = v2499;
    v2500 = *(uint8_t *)v2499;
    v2501 = v10 - 16;
    *(uint64_u *)v2501 = *(uint64_u *)v2501 >> (v2500 & 0x3f);
    v7 = (v2499 & 0xffffffffffffff00) | v2500;
    goto L_b1239;
L_b652:
    v10 = *(uint64_u *)v17;
    v2502 = v10 - 8;
    *(uint64_u *)v17 = v2502;
    v2503 = *(uint8_t *)v2502;
    v2504 = v10 - 16;
    *(uint64_u *)v2504 = *(int64_u *)v2504 >> (v2503 & 0x3f);
    v7 = (v2502 & 0xffffffffffffff00) | v2503;
    goto L_b1239;
L_b891:
    v10 = *(uint64_u *)v17;
    v2505 = v10 - 8;
    *(uint64_u *)v17 = v2505;
    v2506 = *(uint8_t *)v2505;
    v2507 = v10 - 16;
    *(uint32_u *)v2507 = *(uint32_u *)v2507 >> (v2506 & 0x1f);
    v7 = (v2505 & 0xffffffffffffff00) | v2506;
    goto L_b1239;
L_b245:
    v10 = *(uint64_u *)v17;
    v2508 = v10 - 8;
    *(uint64_u *)v17 = v2508;
    v2509 = *(uint8_t *)v2508;
    v2510 = v10 - 16;
    *(uint32_u *)v2510 = *(int32_u *)v2510 >> (v2509 & 0x1f);
    v7 = (v2508 & 0xffffffffffffff00) | v2509;
    goto L_b1239;
L_b455:
    v10 = *(uint64_u *)v17;
    v2511 = v10 - 8;
    *(uint64_u *)v17 = v2511;
    v2512 = *(uint8_t *)v2511;
    v2513 = v10 - 16;
    *(uint64_u *)v2513 = *(uint64_u *)v2513 << (v2512 & 0x3f);
    v7 = (v2511 & 0xffffffffffffff00) | v2512;
    goto L_b1239;
L_b759:
    v10 = *(uint64_u *)v17;
    v2514 = v10 - 8;
    *(uint64_u *)v17 = v2514;
    v2515 = *(uint8_t *)v2514;
    v2516 = v10 - 16;
    *(uint32_u *)v2516 = *(uint32_u *)v2516 << (v2515 & 0x1f);
    v7 = (v2514 & 0xffffffffffffff00) | v2515;
    goto L_b1239;
L_b696:
    v7 = *(uint64_u *)v17;
    v2517 = v7 - 8;
    *(uint64_u *)v17 = v2517;
    v10 = *(uint64_u *)v2517;
    v2518 = v7 - 16;
    *(uint64_u *)v2518 = *(uint64_u *)v2518 ^ v10;
    goto L_b1239;
L_b1025:
    v7 = *(uint64_u *)v17;
    v2519 = v7 - 8;
    *(uint64_u *)v17 = v2519;
    v2520 = *(uint32_u *)v2519;
    v2521 = v7 - 16;
    *(uint32_u *)v2521 = *(uint32_u *)v2521 ^ v2520;
    v10 = v2520;
    goto L_b1239;
L_b372:
    v7 = *(uint64_u *)v17;
    v2522 = v7 - 8;
    *(uint64_u *)v17 = v2522;
    v10 = *(uint64_u *)v2522;
    v2523 = v7 - 16;
    *(uint64_u *)v2523 = *(uint64_u *)v2523 | v10;
    goto L_b1239;
L_b736:
    v7 = *(uint64_u *)v17;
    v2524 = v7 - 8;
    *(uint64_u *)v17 = v2524;
    v2525 = *(uint32_u *)v2524;
    v2526 = v7 - 16;
    *(uint32_u *)v2526 = *(uint32_u *)v2526 | v2525;
    v10 = v2525;
    goto L_b1239;
L_b182:
    v7 = *(uint64_u *)v17;
    v2527 = v7 - 8;
    *(uint64_u *)v17 = v2527;
    v10 = *(uint64_u *)v2527;
    v2528 = v7 - 16;
    *(uint64_u *)v2528 = *(uint64_u *)v2528 & v10;
    goto L_b1239;
L_b466:
    v7 = *(uint64_u *)v17;
    v2529 = v7 - 8;
    *(uint64_u *)v17 = v2529;
    v2530 = *(uint32_u *)v2529;
    v2531 = v7 - 16;
    *(uint32_u *)v2531 = *(uint32_u *)v2531 & v2530;
    v10 = v2530;
    goto L_b1239;
L_b845:
    v2532 = *(uint64_u *)v17;
    v2533 = v2532 - 8;
    *(uint64_u *)v17 = v2533;
    v2534 = v2532 - 16;
    *(uint64_u *)v2534 = (uint64_t)as_u128(fmod(*(uint64_u *)v2534, *(uint64_u *)v2533));
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b1239;
L_b322:
    v2535 = *(uint64_u *)v948;
    v2536 = v2535 - 8;
    *(uint64_u *)v948 = v2536;
    v2537 = (uint32_t)as_u128(fmodf(*(uint32_u *)(v2535 - 16), *(uint32_u *)v2536));
    r15 = v949;
    v11 = v950;
    v12 = (void *)v951;
    v17 = v948;
    v18 = (struct s_143de2550_61 *)v952;
    *(uint32_u *)(v2535 - 16) = v2537;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b1239;
L_b698:
    v2538 = *(uint64_u *)v939;
    v2539 = v2538 - 8;
    *(uint64_u *)v939 = v2539;
    v2540 = *(uint64_u *)(v2538 - 16) % *(uint64_u *)v2539;
    v10 = v2540;
    v7 = v2538;
    r15 = v940;
    v11 = v941;
    v12 = (void *)v942;
    v13 = v943;
    v14 = v944;
    v15 = v945;
    v16 = v946;
    v17 = v939;
    v18 = (struct s_143de2550_61 *)v947;
    goto L_b1029;
L_b184:
    v2541 = *(uint64_u *)v930;
    v2542 = v2541 - 8;
    *(uint64_u *)v930 = v2542;
    v2543 = *(int64_u *)(v2541 - 16) % *(int64_u *)v2542;
    v10 = v2543;
    v7 = v2541;
    r15 = v931;
    v11 = v932;
    v12 = (void *)v933;
    v13 = v934;
    v14 = v935;
    v15 = v936;
    v16 = v937;
    v17 = v930;
    v18 = (struct s_143de2550_61 *)v938;
    goto L_b1029;
L_b535:
    v2544 = *(uint64_u *)v921;
    v2545 = v2544 - 8;
    *(uint64_u *)v921 = v2545;
    v2546 = *(uint32_u *)(v2544 - 16) % *(uint32_u *)v2545;
    v10 = v2546;
    v7 = v2544;
    r15 = v922;
    v11 = v923;
    v12 = (void *)v924;
    v13 = v925;
    v14 = v926;
    v15 = v927;
    v16 = v928;
    v17 = v921;
    v18 = (struct s_143de2550_61 *)v929;
    goto L_b1011;
L_b1010:
    v2547 = *(uint64_u *)v912;
    v2548 = v2547 - 8;
    *(uint64_u *)v912 = v2548;
    v2549 = (uint32_t)(*(int32_u *)(v2547 - 16) % *(int32_u *)v2548);
    v10 = v2549;
    v7 = v2547;
    r15 = v913;
    v11 = v914;
    v12 = (void *)v915;
    v13 = v916;
    v14 = v917;
    v15 = v918;
    v16 = v919;
    v17 = v912;
    v18 = (struct s_143de2550_61 *)v920;
    goto L_b1011;
L_b904:
    v2550 = *(uint64_u *)v895;
    v2551 = v2550 - 8;
    *(uint64_u *)v895 = v2551;
    v2552 = *(float_u *)(v2550 - 16) / *(float_u *)v2551;
    v7 = v2550;
    r15 = v896;
    v10 = v2551;
    v11 = v897;
    v12 = (void *)v898;
    v13 = v899;
    v14 = v900;
    v15 = v901;
    v16 = v902;
    v17 = v895;
    v18 = (struct s_143de2550_61 *)v903;
    goto L_b1035;
L_b438:
    v2553 = *(uint64_u *)v886;
    v2554 = v2553 - 8;
    *(uint64_u *)v886 = v2554;
    v2555 = *(uint64_u *)(v2553 - 16);
    v2556 = *(uint64_u *)v2554;
    v2557 = v2555 / v2556;
    v2558 = v2555 % v2556;
    v7 = v2553;
    r15 = v887;
    v10 = v2558;
    v11 = v888;
    v12 = (void *)v889;
    v13 = v890;
    v14 = v891;
    v15 = v892;
    v16 = v893;
    v17 = v886;
    v18 = (struct s_143de2550_61 *)v894;
    goto L_b898;
L_b897:
    v2559 = *(uint64_u *)v877;
    v2560 = v2559 - 8;
    *(uint64_u *)v877 = v2560;
    v2561 = *(uint64_u *)(v2559 - 16);
    v2562 = *(uint64_u *)v2560;
    v2557 = v2561 / v2562;
    v2563 = v2561 % v2562;
    v7 = v2559;
    r15 = v878;
    v10 = v2563;
    v11 = v879;
    v12 = (void *)v880;
    v13 = v881;
    v14 = v882;
    v15 = v883;
    v16 = v884;
    v17 = v877;
    v18 = (struct s_143de2550_61 *)v885;
L_b898:
    *(uint64_u *)(v7 - 16) = v2557;
    goto L_b1239;
L_b443:
    v2564 = *(uint64_u *)v868;
    v2565 = v2564 - 8;
    *(uint64_u *)v868 = v2565;
    v2566 = *(uint32_u *)(v2564 - 16);
    v2567 = *(uint32_u *)v2565;
    v2568 = v2566 / v2567;
    v2569 = v2566 % v2567;
    v7 = v2564;
    r15 = v869;
    v10 = v2569;
    v11 = v870;
    v12 = (void *)v871;
    v13 = v872;
    v14 = v873;
    v15 = v874;
    v16 = v875;
    v17 = v868;
    v18 = (struct s_143de2550_61 *)v876;
    goto L_b953;
L_b952:
    v2570 = *(uint64_u *)v859;
    v2571 = v2570 - 8;
    *(uint64_u *)v859 = v2571;
    v2572 = *(uint32_u *)(v2570 - 16);
    v2573 = *(uint32_u *)v2571;
    v2568 = v2572 / v2573;
    v2574 = (uint32_t)(v2572 % v2573);
    v7 = v2570;
    r15 = v860;
    v10 = v2574;
    v11 = v861;
    v12 = (void *)v862;
    v13 = v863;
    v14 = v864;
    v15 = v865;
    v16 = v866;
    v17 = v859;
    v18 = (struct s_143de2550_61 *)v867;
L_b953:
    *(uint32_u *)(v7 - 16) = v2568;
    goto L_b1239;
L_b1034:
    v2575 = *(uint64_u *)v842;
    v2576 = v2575 - 8;
    *(uint64_u *)v842 = v2576;
    v2552 = *(float_u *)(v2575 - 16) * *(float_u *)v2576;
    v7 = v2575;
    r15 = v843;
    v10 = v2576;
    v11 = v844;
    v12 = (void *)v845;
    v13 = v846;
    v14 = v847;
    v15 = v848;
    v16 = v849;
    v17 = v842;
    v18 = (struct s_143de2550_61 *)v850;
    goto L_b1035;
L_b1011:
    *(uint32_u *)(v7 - 16) = v10;
    goto L_b1239;
L_b732:
    v825 = *(uint64_u *)(v246->f0x48_64 + 24);
L_b733:
    v2577 = v825 + ((uint64_t)*(uint8_t *)local_4e8 << 3);
    v2578 = *(uint32_u *)v2577;
    v2579 = v2578 - 1;
    *(uint32_u *)v2577 = v2579;
    v2580 = v246->f0x90_64;
    v823 = v2580 + 8;
    v246->f0x90_64 = v823;
    *(uint64_u *)v2580 = v2578;
    v815 = v2578;
    v817 = v2579;
    goto L_b1248;
L_b892:
    v822 = *(uint64_u *)v244;
    v815 = *(uint8_t *)local_4e8;
    v823 = *(uint64_u *)(v822 - 8);
    v2581 = v823 + v815;
    *(uint32_u *)v2581 = *(uint32_u *)v2581 - 1;
L_b893:
    *(uint64_u *)v244 = v822 - 8;
    goto L_b1248;
L_b776:
    v821 = *(uint64_u *)(v246->f0x48_64 + 16);
L_b777:
    v823 = *(uint8_t *)local_4e8;
    v2582 = v821 + (v823 << 3);
    *(uint32_u *)v2582 = *(uint32_u *)v2582 - 1;
L_b1248:
    v1378 = v814 + 3;
    v1379 = *(uint64_u *)v1378;
    v1380 = v814 + 1;
    goto L_b1252;
L_b761:
    v812 = *(uint64_u *)(v163->f0x48_64 + 16);
    v162 = v161;
L_b762:
    v2583 = v812 + ((uint64_t)*(uint8_t *)local_4e8 << 3);
    v2584 = *(uint32_u *)v2583;
    v2585 = v2584 + 1;
    *(uint32_u *)v2583 = v2585;
    v2586 = v163->f0x90_64;
    v160 = v2586 + 8;
    v163->f0x90_64 = v160;
    *(uint64_u *)v2586 = v2584;
    v159 = v2584;
    v154 = v2585;
    goto L_b835;
L_b831:
    v809 = *(uint64_u *)(v163->f0x48_64 + 24);
    v162 = v161;
L_b832:
    v160 = *(uint8_t *)local_4e8;
    v2587 = v809 + (v160 << 3);
    *(uint32_u *)v2587 = *(uint32_u *)v2587 + 1;
    goto L_b835;
L_b1032:
    v2588 = *(uint64_u *)v799;
    v2589 = v2588 - 8;
    *(uint64_u *)v799 = v2589;
    v789 = *(double_u *)(v2588 - 16) - *(double_u *)v2589;
    v7 = v2588;
    r15 = v800;
    v10 = v2589;
    v11 = v801;
    v12 = (void *)v802;
    v13 = v803;
    v14 = v804;
    v15 = v805;
    v16 = v806;
    v17 = v799;
    v18 = (struct s_143de2550_61 *)v807;
    goto L_b1033;
L_b770:
    v2590 = *(uint64_u *)v790;
    v2591 = v2590 - 8;
    *(uint64_u *)v790 = v2591;
    v2552 = *(float_u *)(v2590 - 16) - *(float_u *)v2591;
    v7 = v2590;
    r15 = v791;
    v10 = v2591;
    v11 = v792;
    v12 = (void *)v793;
    v13 = v794;
    v14 = v795;
    v15 = v796;
    v16 = v797;
    v17 = v790;
    v18 = (struct s_143de2550_61 *)v798;
    goto L_b1035;
L_b518:
    v2592 = *(uint64_u *)v17;
    v2593 = v2592 - 8;
    *(uint64_u *)v17 = v2593;
    v7 = *(uint64_u *)v2593;
    v2594 = v2592 - 16;
    *(uint64_u *)v2594 = *(uint64_u *)v2594 - v7;
    goto L_b1239;
L_b352:
    v2595 = *(uint64_u *)v17;
    v2596 = v2595 - 8;
    *(uint64_u *)v17 = v2596;
    v2597 = *(uint32_u *)v2596;
    v2598 = v2595 - 16;
    *(uint32_u *)v2598 = *(uint32_u *)v2598 - v2597;
    v7 = v2597;
    goto L_b1239;
L_b1033:
    *(double_u *)(v7 - 16) = v789;
    goto L_b1239;
L_b867:
    v2599 = *(uint64_u *)v772;
    v2600 = v2599 - 8;
    *(uint64_u *)v772 = v2600;
    v2552 = *(float_u *)(v2599 - 16) + *(float_u *)v2600;
    v7 = v2599;
    r15 = v773;
    v10 = v2600;
    v11 = v774;
    v12 = (void *)v775;
    v13 = v776;
    v14 = v777;
    v15 = v778;
    v16 = v779;
    v17 = v772;
    v18 = (struct s_143de2550_61 *)v780;
L_b1035:
    *(float_u *)(v7 - 16) = v2552;
    goto L_b1239;
L_b729:
    v2601 = *(uint64_u *)v17;
    v2602 = v2601 - 8;
    *(uint64_u *)v17 = v2602;
    v7 = *(uint64_u *)v2602;
    v2603 = v2601 - 16;
    *(uint64_u *)v2603 = *(uint64_u *)v2603 + v7;
    goto L_b1239;
L_b514:
    v2604 = *(uint64_u *)v17;
    v2605 = v2604 - 8;
    *(uint64_u *)v17 = v2605;
    v2606 = *(uint32_u *)v2605;
    v2607 = v2604 - 16;
    *(uint32_u *)v2607 = *(uint32_u *)v2607 + v2606;
    v7 = v2606;
    goto L_b1239;
L_b275:
    v2608 = *(uint64_u *)v17;
    v2609 = v2608 - 16;
    *(uint64_u *)v17 = v2609;
    v2610 = *(uint64_u *)v2609;
    v2611 = *(uint64_u *)(v2608 - 8);
    *(uint64_u *)v2610 = v2611;
    v2612 = *(uint64_u *)&g_14abce178;
    v13 = v2612 + 0x1fffff;
    v2613 = v2612 <= v2611;
    v2614 = ((uint64_t)v13 >= v2611) & v2613;
    if (v2614 != 1) {
        v7 = (v2611 & 0xffffffffffffff00) | v2614;
        v10 = (v2612 & 0xffffffffffffff00) | v2613;
        goto L_b1239;
    }
    v2615 = *(uint64_u *)&g_14abce1e8;
    v2616 = v2610 - v2615;
    v2617 = v2610 < v2615;
    v2618 = (v2616 > 0xffffff) | v2617;
    v10 = (v2612 & 0xffffffffffffff00) | v2618;
    if (v2618 != 0) {
        v7 = (v2611 & 0xffffffffffffff00) | v2617;
        goto L_b1239;
    }
    v7 = *(uint64_u *)&g_14abce1f8;
    *(uint8_t *)(v7 + (v2616 >> 9)) = 1;
    goto L_b1239;
L_b179:
    v2619 = *(uint64_u *)v17;
    v2620 = v2619 - 16;
    *(uint64_u *)v17 = v2620;
    v10 = *(uint64_u *)v2620;
    v7 = *(uint64_u *)(v2619 - 8);
    *(uint64_u *)v10 = v7;
    goto L_b1239;
L_b901:
    v2621 = *(uint64_u *)v17;
    v2622 = v2621 - 16;
    *(uint64_u *)v17 = v2622;
    v2623 = *(uint32_u *)(v2621 - 8);
    v7 = *(uint64_u *)v2622;
    *(uint32_u *)v7 = v2623;
    v10 = v2623;
    goto L_b1239;
L_b805:
    v2624 = *(uint64_u *)v17;
    v2625 = v2624 - 16;
    *(uint64_u *)v17 = v2625;
    v2626 = *(uint16_u *)(v2624 - 8);
    v7 = *(uint64_u *)v2625;
    *(uint16_u *)v7 = v2626;
    v10 = v2626;
    goto L_b1239;
L_b720:
    v2627 = *(uint64_u *)v17;
    v2628 = v2627 - 16;
    *(uint64_u *)v17 = v2628;
    v2629 = *(uint8_t *)(v2627 - 8);
    v7 = *(uint64_u *)v2628;
    *(uint8_t *)v7 = v2629;
    v10 = (v2628 & 0xffffffffffffff00) | v2629;
    goto L_b1239;
L_b956:
    *(uint32_u *)(v7 - 8) = v10;
    goto L_b1239;
L_b320:
    *(uint64_u *)&local_4e8[8] = pshufb(v_mul16x8(v_zext8to16x8(*(uint64_u *)(v717 + 8) ^ 0x7a6b58493e2f1c0d), u128(0x6d006d006d006d, 0x6d006d006d006d)), 0xe0c0a0806040200);
    v2630 = *(uint64_u *)v718 - 8;
    v2631 = *(uint64_u *)(local_518 + ((uint64_t)(*(uint32_u *)v2630 != 0) << 3) + 48);
    *(uint64_u *)v2630 = v2631;
    v1381 = v717 + 18;
    v2632 = *(uint64_u *)v1381;
    r15 = v717 + 16;
    v7 = v2631;
    v10 = v719;
    v11 = v720;
    v12 = (void *)v721;
    v13 = v722;
    v14 = v723;
    v15 = v724;
    v16 = v725;
    v17 = v718;
    v18 = (struct s_143de2550_61 *)v726;
    goto L_b757;
L_b318:
    v2633 = *(uint64_u *)v17 - 8;
    v2634 = *(uint32_u *)(local_518 + ((uint64_t)(*(uint32_u *)v2633 != 0) << 2) + 48);
    *(uint32_u *)v2633 = v2634;
    v1381 = v716 + 10;
    v1382 = *(uint64_u *)v1381;
    r15 = v716 + 8;
    v7 = v2634;
    goto L_b6;
L_b864:
    *(uint64_u *)v17 = *(uint64_u *)v17 - 16;
    goto L_b1239;
L_b546:
    v13 = (v695 & 0xffffffffffffff00) | (uint8_t)v699;
    v7 = v692;
    r15 = v696;
    v10 = v694;
    v11 = v697;
    v12 = (void *)v688;
    v14 = v689;
    v15 = v690;
    v16 = v691;
    v17 = v687;
    v18 = (struct s_143de2550_61 *)v698;
    goto L_b1016;
L_b665:
    v13 = (v682 & 0xffffffffffffff00) | (uint8_t)v686;
    v7 = v679;
    r15 = v683;
    v10 = v681;
    v11 = v684;
    v12 = (void *)v675;
    v14 = v676;
    v15 = v677;
    v16 = v678;
    v17 = v674;
    v18 = (struct s_143de2550_61 *)v685;
    goto L_b1016;
L_b764:
    v700 = *(uint64_u *)v643;
    v2635 = v700 - 8;
    *(uint64_u *)v643 = v2635;
    v702 = !(*(double_u *)(v700 - 16) >= *(double_u *)v2635);
    v703 = 0;
    goto L_b861;
L_b860:
    v700 = *(uint64_u *)v643;
    v2636 = v700 - 8;
    *(uint64_u *)v643 = v2636;
    v702 = !(*(float_u *)(v700 - 16) >= *(float_u *)v2636);
    v703 = 0;
L_b861:
    v10 = (v703 & 0xffffffffffffff00) | (uint8_t)!v702;
    v7 = v700;
    r15 = v644;
    v11 = v645;
    v12 = (void *)v646;
    v13 = v647;
    v14 = v648;
    v15 = v649;
    v16 = v650;
    v17 = v643;
    v18 = (struct s_143de2550_61 *)v651;
    goto L_b1029;
L_b1008:
    v621 = *(uint64_u *)v616;
    v2637 = v621 - 8;
    *(uint64_u *)v616 = v2637;
    v627 = *(uint64_u *)(v621 - 16);
    v624 = v627 < *(uint64_u *)v2637;
    v625 = 0;
L_b1009:
    v13 = (v625 & 0xffffffffffffff00) | (uint8_t)!v624;
    v7 = v621;
    r15 = v626;
    v10 = v627;
    v11 = v628;
    v12 = (void *)v617;
    v14 = v618;
    v15 = v619;
    v16 = v620;
    v17 = v616;
    v18 = (struct s_143de2550_61 *)v629;
    goto L_b1016;
L_b457:
    v13 = (v638 & 0xffffffffffffff00) | (uint8_t)!v642;
    v7 = v635;
    r15 = v639;
    v10 = v637;
    v11 = v640;
    v12 = (void *)v631;
    v14 = v632;
    v15 = v633;
    v16 = v634;
    v17 = v630;
    v18 = (struct s_143de2550_61 *)v641;
    goto L_b1016;
L_b806:
    v503 = *(uint64_u *)v497;
    v2638 = v503 - 8;
    *(uint64_u *)v497 = v2638;
    v505 = -(int32_t)(*(float_u *)v2638 != *(float_u *)(v503 - 16));
    goto L_b807;
L_b1014:
    v594 = *(uint64_u *)v589;
    v2639 = v594 - 8;
    *(uint64_u *)v589 = v2639;
    v600 = *(uint64_u *)(v594 - 16);
    v597 = v600 == *(uint64_u *)v2639;
    v598 = 0;
L_b1015:
    v13 = (v598 & 0xffffffffffffff00) | (uint8_t)!v597;
    v7 = v594;
    r15 = v599;
    v10 = v600;
    v11 = v601;
    v12 = (void *)v590;
    v14 = v591;
    v15 = v592;
    v16 = v593;
    v17 = v589;
    v18 = (struct s_143de2550_61 *)v602;
    goto L_b1016;
L_b894:
    v573 = *(uint64_u *)v568;
    v2640 = v573 - 8;
    *(uint64_u *)v568 = v2640;
    v579 = *(uint64_u *)(v573 - 16);
    v576 = v579 < *(uint64_u *)v2640;
    v577 = 0;
L_b895:
    v13 = (v577 & 0xffffffffffffff00) | (uint8_t)v576;
    v7 = v573;
    r15 = v578;
    v10 = v579;
    v11 = v580;
    v12 = (void *)v569;
    v14 = v570;
    v15 = v571;
    v16 = v572;
    v17 = v568;
    v18 = (struct s_143de2550_61 *)v581;
    goto L_b1016;
L_b737:
    v582 = *(uint64_u *)v560;
    v2641 = v582 - 8;
    *(uint64_u *)v560 = v2641;
    v2642 = *(uint32_u *)(v582 - 16);
    v585 = 0;
    v584 = (uint32_t)v2642;
    v586 = v2642 < *(int32_u *)v2641;
L_b738:
    v13 = (v585 & 0xffffffffffffff00) | (uint8_t)v586;
    v7 = v582;
    r15 = v561;
    v10 = v584;
    v11 = v562;
    v12 = (void *)v563;
    v14 = v564;
    v15 = v565;
    v16 = v566;
    v17 = v560;
    v18 = (struct s_143de2550_61 *)v567;
    goto L_b1016;
L_b1020:
    v553 = *(uint64_u *)v547;
    v2643 = v553 - 8;
    *(uint64_u *)v547 = v2643;
    v555 = 0;
    v559 = !(*(double_u *)(v553 - 16) > *(double_u *)v2643);
L_b1021:
    v10 = (v555 & 0xffffffffffffff00) | (uint8_t)!v559;
    v7 = v553;
    r15 = v556;
    v11 = v557;
    v12 = (void *)v548;
    v13 = v549;
    v14 = v550;
    v15 = v551;
    v16 = v552;
    v17 = v547;
    v18 = (struct s_143de2550_61 *)v558;
    goto L_b1029;
L_b957:
    v514 = *(uint64_u *)v509;
    v2644 = v514 - 8;
    *(uint64_u *)v509 = v2644;
    v519 = *(uint64_u *)(v514 - 16);
    v517 = 0;
    v522 = v519 <= *(int64_u *)v2644;
    goto L_b958;
L_b640:
    v13 = (v531 & 0xffffffffffffff00) | (uint8_t)!v536;
    v7 = v528;
    r15 = v532;
    v10 = v533;
    v11 = v534;
    v12 = (void *)v524;
    v14 = v525;
    v15 = v526;
    v16 = v527;
    v17 = v523;
    v18 = (struct s_143de2550_61 *)v535;
    goto L_b1016;
L_b958:
    v13 = (v517 & 0xffffffffffffff00) | (uint8_t)!v522;
    v7 = v514;
    r15 = v518;
    v10 = v519;
    v11 = v520;
    v12 = (void *)v510;
    v14 = v511;
    v15 = v512;
    v16 = v513;
    v17 = v509;
    v18 = (struct s_143de2550_61 *)v521;
    goto L_b1016;
L_b1026:
    v503 = *(uint64_u *)v497;
    v2645 = v503 - 8;
    *(uint64_u *)v497 = v2645;
    v604 = (int64_t)-(int32_t)(*(double_u *)v2645 == *(double_u *)(v503 - 16));
L_b1027:
    goto L_b1028;
L_b807:
    v604 = v505;
L_b1028:
    v10 = v604 & 1;
    v7 = v503;
    r15 = v506;
    v11 = v507;
    v12 = (void *)v498;
    v13 = v499;
    v14 = v500;
    v15 = v501;
    v16 = v502;
    v17 = v497;
    v18 = (struct s_143de2550_61 *)v508;
L_b1029:
    *(uint64_u *)(v7 - 16) = v10;
    goto L_b1239;
L_b783:
    v488 = *(uint64_u *)v483;
    v2646 = v488 - 8;
    *(uint64_u *)v483 = v2646;
    v494 = *(uint64_u *)(v488 - 16);
    v491 = v494 == *(uint64_u *)v2646;
    v492 = 0;
L_b784:
    v13 = (v492 & 0xffffffffffffff00) | (uint8_t)v491;
    v7 = v488;
    r15 = v493;
    v10 = v494;
    v11 = v495;
    v12 = (void *)v484;
    v14 = v485;
    v15 = v486;
    v16 = v487;
    v17 = v483;
    v18 = (struct s_143de2550_61 *)v496;
L_b1016:
    *(uint64_u *)(v7 - 16) = v13;
    goto L_b1239;
L_b1022:
    v480 = *(uint64_u *)v471;
    v481 = *(uint32_u *)(v480 - 8) == 0;
    v482 = 0;
L_b1023:
    v10 = (v482 & 0xffffffffffffff00) | (uint8_t)!v481;
    v7 = v480;
    r15 = v472;
    v11 = v473;
    v12 = (void *)v474;
    v13 = v475;
    v14 = v476;
    v15 = v477;
    v16 = v478;
    v17 = v471;
    v18 = (struct s_143de2550_61 *)v479;
    goto L_b1024;
L_b868:
    v468 = *(uint64_u *)v459;
    v469 = *(uint32_u *)(v468 - 8) == 0;
    v470 = 0;
L_b869:
    v10 = (v470 & 0xffffffffffffff00) | (uint8_t)v469;
    v7 = v468;
    r15 = v460;
    v11 = v461;
    v12 = (void *)v462;
    v13 = v463;
    v14 = v464;
    v15 = v465;
    v16 = v466;
    v17 = v459;
    v18 = (struct s_143de2550_61 *)v467;
L_b1024:
    *(uint64_u *)(v7 - 8) = v10;
    goto L_b1239;
L_b819:
    v2647 = *(uint64_u *)v405;
    v2648 = v2647 - 16;
    *(uint64_u *)v405 = v2648;
    v414 = !(*(float_u *)(v2647 - 8) >= *(float_u *)v2648);
    goto L_b820;
L_b804:
    v2649 = *(uint64_u *)v439;
    v2650 = v2649 - 16;
    *(uint64_u *)v439 = v2650;
    v7 = *(int64_u *)v2650 <= *(int64_u *)(v2649 - 8) ? (int64_t)*(int32_u *)local_4e8 : 4;
    v10 = v440;
    v11 = v441;
    v12 = (void *)v442;
    v13 = v443;
    v14 = v444;
    v15 = v445;
    v16 = v446;
    v17 = v439;
    v18 = (struct s_143de2550_61 *)v447;
    goto L_b961;
L_b354:
    v2651 = *(uint64_u *)v301;
    v2652 = v2651 - 16;
    *(uint64_u *)v301 = v2652;
    v2653 = *(uint32_u *)v2652;
    if (v2653 <= *(uint32_u *)(v2651 - 8)) {
        v303 = v2653;
    } else {
        v2654 = 4;
        v303 = v2653;
        goto L_b271;
    L_b821:
        v2651 = *(uint64_u *)v301;
        v2655 = v2651 - 16;
        *(uint64_u *)v301 = v2655;
        v2656 = *(uint32_u *)v2655;
        if (v2656 <= *(int32_u *)(v2651 - 8)) {
            v303 = (uint32_t)v2656;
            goto L_b270;
        }
        v2654 = 4;
        v303 = (uint32_t)v2656;
        goto L_b271;
    L_b885:
        v2657 = *(uint64_u *)v380;
        v2658 = v2657 - 16;
        *(uint64_u *)v380 = v2658;
        v391 = !(*(float_u *)(v2657 - 8) > *(float_u *)v2658);
        goto L_b886;
    L_b606:
        v2651 = *(uint64_u *)v301;
        v2659 = v2651 - 16;
        *(uint64_u *)v301 = v2659;
        v2660 = *(uint32_u *)v2659;
        if (v2660 < *(uint32_u *)(v2651 - 8)) {
            v303 = v2660;
            goto L_b270;
        }
        v2654 = 4;
        v303 = v2660;
        goto L_b271;
    L_b269:
        v2651 = *(uint64_u *)v301;
        v2661 = v2651 - 16;
        *(uint64_u *)v301 = v2661;
        v2662 = *(uint32_u *)v2661;
        if (v2662 < *(int32_u *)(v2651 - 8)) {
            v303 = (uint32_t)v2662;
            goto L_b270;
        }
        v2654 = 4;
        v303 = (uint32_t)v2662;
        goto L_b271;
    L_b803:
        v2663 = *(uint64_u *)v405;
        v2664 = v2663 - 16;
        *(uint64_u *)v405 = v2664;
        v414 = !(*(double_u *)v2664 >= *(double_u *)(v2663 - 8));
    L_b820:
        v7 = v414 ? 4 : (int64_t)*(int32_u *)local_4e8;
        v10 = v406;
        v11 = v415;
        v12 = (void *)v407;
        v13 = v408;
        v14 = v409;
        v15 = v410;
        v16 = v411;
        v17 = v405;
        v18 = (struct s_143de2550_61 *)v416;
        goto L_b961;
    L_b697:
        v2665 = *(uint64_u *)v396;
        v2666 = v2665 - 16;
        *(uint64_u *)v396 = v2666;
        v7 = *(int64_u *)v2666 >= *(int64_u *)(v2665 - 8) ? (int64_t)*(int32_u *)local_4e8 : 4;
        v10 = v397;
        v11 = v398;
        v12 = (void *)v399;
        v13 = v400;
        v14 = v401;
        v15 = v402;
        v16 = v403;
        v17 = v396;
        v18 = (struct s_143de2550_61 *)v404;
        goto L_b961;
    L_b360:
        v2651 = *(uint64_u *)v301;
        v2667 = v2651 - 16;
        *(uint64_u *)v301 = v2667;
        v2668 = *(uint32_u *)v2667;
        if (v2668 >= *(uint32_u *)(v2651 - 8)) {
            v303 = v2668;
            goto L_b270;
        }
        v2654 = 4;
        v303 = v2668;
        goto L_b271;
    L_b1006:
        v2651 = *(uint64_u *)v301;
        v2669 = v2651 - 16;
        *(uint64_u *)v301 = v2669;
        v2670 = *(uint32_u *)v2669;
        if (v2670 >= *(int32_u *)(v2651 - 8)) {
            v303 = (uint32_t)v2670;
            goto L_b270;
        }
        v2654 = 4;
        v303 = (uint32_t)v2670;
        goto L_b271;
    L_b886:
        v7 = v391 ? 4 : (int64_t)*(int32_u *)local_4e8;
        v10 = v381;
        v11 = v389;
        v12 = (void *)v382;
        v13 = v383;
        v14 = v384;
        v15 = v385;
        v16 = v386;
        v17 = v380;
        v18 = (struct s_143de2550_61 *)v390;
        goto L_b961;
    L_b768:
        v2671 = *(uint64_u *)v371;
        v2672 = v2671 - 16;
        *(uint64_u *)v371 = v2672;
        v7 = *(int64_u *)v2672 > *(int64_u *)(v2671 - 8) ? (int64_t)*(int32_u *)local_4e8 : 4;
        v10 = v372;
        v11 = v373;
        v12 = (void *)v374;
        v13 = v375;
        v14 = v376;
        v15 = v377;
        v16 = v378;
        v17 = v371;
        v18 = (struct s_143de2550_61 *)v379;
        goto L_b961;
    L_b496:
        v2651 = *(uint64_u *)v301;
        v2673 = v2651 - 16;
        *(uint64_u *)v301 = v2673;
        v2674 = *(uint32_u *)v2673;
        if (v2674 > *(uint32_u *)(v2651 - 8)) {
            v303 = v2674;
            goto L_b270;
        }
        v2654 = 4;
        v303 = v2674;
        goto L_b271;
    L_b290:
        v2651 = *(uint64_u *)v301;
        v2675 = v2651 - 16;
        *(uint64_u *)v301 = v2675;
        v2676 = *(uint32_u *)v2675;
        if (v2676 > *(int32_u *)(v2651 - 8)) {
            v303 = (uint32_t)v2676;
            goto L_b270;
        }
        v2654 = 4;
        v303 = (uint32_t)v2676;
        goto L_b271;
    L_b740:
        v2677 = *(uint64_u *)v358;
        v2678 = v2677 - 16;
        *(uint64_u *)v358 = v2678;
        v2679 = *(float_u *)v2678;
        v2680 = *(float_u *)(v2677 - 8);
        v2681 = !f32_lessgreater(v2679, v2680);
        v2682 = f32_unordered(v2679, v2680);
        goto L_b960;
    L_b339:
        v2651 = *(uint64_u *)v301;
        v2683 = v2651 - 16;
        *(uint64_u *)v301 = v2683;
        v2684 = *(uint32_u *)v2683;
        if (v2684 != *(uint32_u *)(v2651 - 8)) {
            v303 = v2684;
            goto L_b270;
        }
        v2654 = 4;
        v303 = v2684;
        goto L_b271;
    L_b959:
        v2685 = *(uint64_u *)v358;
        v2686 = v2685 - 16;
        *(uint64_u *)v358 = v2686;
        v2687 = *(double_u *)v2686;
        v2688 = *(double_u *)(v2685 - 8);
        v2681 = !f64_lessgreater(v2687, v2688);
        v2682 = f64_unordered(v2687, v2688);
    L_b960:
        v2689 = *(int32_u *)local_4e8;
        v7 = v2682 ? v2689 : (v2681 ? 4 : v2689);
        v10 = v359;
        v11 = v360;
        v12 = (void *)v361;
        v13 = v362;
        v14 = v363;
        v15 = v364;
        v16 = v365;
        v17 = v358;
        v18 = (struct s_143de2550_61 *)v366;
        goto L_b961;
    L_b662:
        v2651 = *(uint64_u *)v301;
        v2690 = v2651 - 16;
        *(uint64_u *)v301 = v2690;
        v2691 = *(uint32_u *)v2690;
        if (v2691 == *(uint32_u *)(v2651 - 8)) {
            v303 = v2691;
            goto L_b270;
        }
        v2654 = 4;
        v303 = v2691;
        goto L_b271;
    L_b503:
        v369 = 4;
        v370 = *(int32_u *)local_4e8;
    L_b504:
        v7 = v342 ? v369 : v370;
        v10 = v335;
        v11 = v343;
        v12 = (void *)v336;
        v13 = v337;
        v14 = v338;
        v15 = v339;
        v16 = v340;
        v17 = v334;
        v18 = (struct s_143de2550_61 *)v344;
        goto L_b961;
    L_b699:
        v2692 = *(uint64_u *)v325 - 8;
        *(uint64_u *)v325 = v2692;
        v2693 = *(uint32_u *)v2692 == 0;
        v2694 = 1;
        v2695 = *(int8_t *)local_4e8;
        v7 = v2693 ? v2694 : v2695;
        v10 = v326;
        v11 = v327;
        v12 = (void *)v328;
        v13 = v329;
        v14 = v330;
        v15 = v331;
        v16 = v332;
        v17 = v325;
        v18 = (struct s_143de2550_61 *)v333;
        goto L_b961;
    L_b324:
        v2651 = *(uint64_u *)v301 - 8;
        *(uint64_u *)v301 = v2651;
        if (*(uint32_u *)v2651 != 0) goto L_b270;
        v2654 = 4;
        goto L_b271;
    L_b785:
        v2696 = *(uint64_u *)v311 - 8;
        *(uint64_u *)v311 = v2696;
        v319 = *(uint64_u *)v2696 == 0;
    L_b786:
        v320 = 4;
        v321 = *(int32_u *)local_4e8;
    L_b787:
        v7 = v319 ? v321 : v320;
        v10 = v312;
        v11 = v323;
        v12 = (void *)v313;
        v13 = v314;
        v14 = v315;
        v15 = v316;
        v16 = v317;
        v17 = v311;
        v18 = (struct s_143de2550_61 *)v324;
    L_b961:
        r15 = v322 + v7;
        v1381 = r15 + 2;
        v1382 = *(uint64_u *)v1381;
        goto L_b6;
    L_b902:
        v2651 = *(uint64_u *)v301 - 8;
        *(uint64_u *)v301 = v2651;
        if (*(uint32_u *)v2651 != 0) {
            v2654 = 4;
            goto L_b271;
        }
    }
L_b270:
    v2654 = *(uint32_u *)local_4e8;
L_b271:
    v2697 = v2654;
    v2698 = v302 + v2697;
    v1381 = v2698 + 2;
    r15 = v2698;
    v7 = v2651;
    v10 = v303;
    v11 = v304;
    v12 = (void *)v305;
    v13 = v306;
    v14 = v307;
    v15 = v308;
    v16 = v309;
    v17 = v301;
    v18 = (struct s_143de2550_61 *)v310;
L_b273:
    v1382 = *(uint64_u *)v1381;
    goto L_b6;
L_b548:
    v2699 = *(uint64_u *)v291 - 8;
    *(uint64_u *)v291 = v2699;
    v2700 = *(uint32_u *)v2699;
    if (v2700 >= *(uint32_u *)local_4e8) {
        v2701 = 8;
    } else {
        v293 = ((struct s_140146de0_35 *)(*(ptr_u *)&local_4e8[32]));
        v2701 = *(int32_u *)(*(uint32_u *)&local_4e8[4] + v293->f0xf0_64 + ((uint64_t)v2700 << 2));
    }
    v2702 = v292 + v2701;
    v1381 = v2702 + 2;
    r15 = v2702;
    v7 = v2701;
    v10 = (uint64_t)v293;
    v11 = v294;
    v12 = (void *)v295;
    v13 = v296;
    v14 = v297;
    v15 = v298;
    v16 = v299;
    v17 = v291;
    v18 = (struct s_143de2550_61 *)v300;
    v1382 = *(uint64_u *)v1381;
    goto L_b6;
L_b801:
    v290 = *(int32_u *)local_4e8;
    v10 = v274;
    v11 = v275;
    v12 = (void *)v276;
    v13 = v277;
    v14 = v278;
    v15 = v279;
    v16 = v280;
    v17 = v281;
    v18 = (struct s_143de2550_61 *)v282;
L_b802:
    r15 = v273 + v290;
    v1381 = r15 + 2;
    v1382 = *(uint64_u *)v1381;
    v7 = r15;
    goto L_b6;
L_b481:
    v2703 = *(uint64_u *)v265;
    v2704 = *(uint32_u *)(v2703 - 8);
    v2705 = v2703 - 16;
    v2706 = *(uint64_u *)v2705;
    if (v2704 >= *(uint32_u *)(v2706 + 8)) {
        v2707 = 0;
        v2708 = v2704;
    } else {
        v2708 = v2704 * *(uint32_u *)(v2706 + 16);
        v2707 = v2706 + v2708 + 40;
    }
    *(uint64_u *)v2705 = v2707;
    v17 = v265;
    r15 = v266;
    v7 = v2708;
    v10 = v2706;
    v11 = v267;
    v12 = (void *)v268;
    v13 = v2707;
    v14 = v269;
    v15 = v270;
    v16 = v271;
    v18 = (struct s_143de2550_61 *)v272;
    goto L_b1019;
L_b220:
    v2709 = *(uint64_u *)v256;
    v2710 = *(uint32_u *)(v2709 - 8);
    v2711 = v2709 - 16;
    v2712 = *(uint64_u *)v2711;
    if (v2710 < *(uint32_u *)(v2712 + 8)) {
        v2713 = v2710 * *(uint32_u *)(v2712 + 16);
        *(uint64_u *)v2711 = *(uint64_u *)(v2712 + v2713 + 40);
        v17 = v256;
        r15 = v257;
        v7 = v2711;
        v10 = v2713;
        v11 = v258;
        v12 = (void *)v259;
        v13 = v260;
        v14 = v261;
        v15 = v262;
        v16 = v263;
        v18 = (struct s_143de2550_61 *)v264;
        goto L_b1019;
    }
    v2714 = *(uint32_u *)(v2712 + 16);
    if (v2714 > 8) {
        memset(((void *)(v2711)), 0, (int64_t)(int32_t)v2714);
        v17 = v256;
        r15 = v257;
        v7 = __clobbered_rcx;
        v10 = __clobbered_rdx;
        v11 = v258;
        v12 = (void *)v259;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)v264;
        goto L_b1019;
    }
    *(uint64_u *)v2711 = 0;
    v17 = v256;
    r15 = v257;
    v7 = v2711;
    v10 = v2710;
    v11 = v258;
    v12 = (void *)v259;
    v13 = (int32_t)v2714;
    v14 = v261;
    v15 = v262;
    v16 = v263;
    v18 = (struct s_143de2550_61 *)v264;
    goto L_b1019;
L_b789:
    v2715 = ((struct s_143de2550_145 *)(*(ptr_u *)&local_4e8[32]));
    v2716 = *(uint32_u *)local_4e8;
    v2717 = (struct s_143de2550_146 *)v2715->f0x148_64;
    v2718 = v2715->f0x144_32;
    if (v2718 == 0) {
        v2719 = v2717;
    } else {
        v101 = v2718;
        v2719 = v2717;
        do {
            v2720 = v101 >> 1;
            v2721 = ((char *)((void *)v2719)) + ((v2720 + (v101 & 0xfffffffffffffffe)) << 3);
            v2722 = *(uint32_u *)(((char *)(v2721)) + 20);
            v101 = v2722 > v2716 ? v2720 : ~v2720 + v101;
            v2719 = (struct s_143de2550_146 *)(v2722 <= v2716 ? (uint64_t)v2721 + 24 : (uint64_t)v2719);
        } while ((int64_t)v101 > 0);
    }
    if ((uint64_t)v2719 == (uint64_t)v2717 + (uint64_t)v2718 * 24) {
        v2723 = NULL;
    } else {
        v2724 = v2716 - v2719->f0x10_32;
        v2723 = (struct s_143de2550_148 *)(*(uint64_u *)(v2719->f0x0_64 + 48) + ((v2724 << 7) + (v2724 << 3)));
        if ((int32_t)v2723->f0x6c_32 < 0) {
            v2725 = (((uint64_t)v2723 >> 33) ^ (uint64_t)v2723) * 0xff51afd7ed558ccd;
            v2726 = *(uint32_u *)&g_14aae3870 - 1;
            v2727 = ((v2725 >> 33) ^ v2725) * 0xc4ceb9fe1a85ec53;
            v2728 = *(uint64_u *)&g_14aae3878;
            v2729 = ((uint32_t)(v2727 >> 33) ^ (uint32_t)v2727) & v2726;
            v2730 = *(ptr_u *)(v2728 + (v2729 << 4));
            if (v2730 != NULL && v2730 != v2723) {
                v2731 = (void *)(v2728 + 16);
                do {
                    v2729 = (uint32_t)(((v2729 << 4) + (uint64_t)v2731 - v2728) >> 4) & v2726;
                    v2732 = *(ptr_u *)(v2728 + (v2729 << 4));
                } while (v2732 != NULL && v2732 != v2723);
            }
            v2723 = ((struct s_140064f50_34 *)(*(ptr_u *)(v2728 + (v2729 << 4) + 8)));
        }
    }
    v2733 = ((uint64_t)(sub_1412d1d40(((struct s_140007210_32 *)(v2723)), 0)));
    v106 = *(uint64_u *)v99;
    *(uint64_u *)v106 = v2733;
    v100 = (void *)__clobbered_rdx;
    v102 = __clobbered_r8;
    v103 = __clobbered_r9;
    v104 = __clobbered_r10;
    v105 = __clobbered_r11;
    goto L_b795;
L_b508:
    v2734 = ((uint64_t)(sub_1412d1d40(((struct s_140007210_32 *)(sub_14121e850(46))), 0)));
    v2735 = *(uint64_u *)v251;
    *(uint64_u *)v2735 = v2734;
    v17 = v251;
    r15 = v252;
    v7 = v2735;
    v10 = __clobbered_rdx;
    v11 = v253;
    v12 = (void *)v254;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    v18 = (struct s_143de2550_61 *)v255;
    goto L_b809;
L_b292:
    v2736 = *(uint64_u *)v248;
    v2737 = ((struct s_143de2550_90 *)(*(ptr_u *)&local_4e8[32]));
    *(uint64_u *)v248 = v2736 + 16;
    v2738 = *(uint8_t *)&local_4e8[4];
    v2739 = (uint64_t)v2738 << 3;
    v2740 = 16 - v2739;
    if (v2738 != 1) {
        v2741 = 8 - v2739;
        v2742 = 0;
        do {
            v2743 = v2736 + v2742;
            *(uint64_u *)(v2743 + 8) = *(uint64_u *)(v2743 - 8);
            v2742 = v2742 - 8;
        } while (v2741 != v2742);
    }
    v2744 = (struct s_143de2550_91 *)v2737->f0x148_64;
    v2745 = *(uint32_u *)local_4e8;
    v2746 = v2737->f0x144_32;
    if (v2746 == 0) {
        v2747 = v2744;
    } else {
        v2748 = v2746;
        v2747 = v2744;
        do {
            v2749 = v2748 >> 1;
            v2750 = ((char *)((void *)v2747)) + ((v2749 + (v2748 & 0xfffffffffffffffe)) << 3);
            v2751 = *(uint32_u *)(((char *)(v2750)) + 20);
            v2748 = v2751 > v2745 ? v2749 : ~v2749 + v2748;
            v2747 = (struct s_143de2550_91 *)(v2751 <= v2745 ? (uint64_t)v2750 + 24 : (uint64_t)v2747);
        } while ((int64_t)v2748 > 0);
    }
    if ((uint64_t)v2747 == (uint64_t)v2744 + (uint64_t)v2746 * 24) {
        v2752 = NULL;
    } else {
        v2753 = v2745 - v2747->f0x10_32;
        v2752 = (struct s_143de2550_93 *)(*(uint64_u *)(v2747->f0x0_64 + 48) + ((v2753 << 7) + (v2753 << 3)));
        if ((int32_t)v2752->f0x6c_32 < 0) {
            v2754 = (((uint64_t)v2752 >> 33) ^ (uint64_t)v2752) * 0xff51afd7ed558ccd;
            v2755 = *(uint32_u *)&g_14aae3870 - 1;
            v2756 = ((v2754 >> 33) ^ v2754) * 0xc4ceb9fe1a85ec53;
            v2757 = *(uint64_u *)&g_14aae3878;
            v2758 = ((uint32_t)(v2756 >> 33) ^ (uint32_t)v2756) & v2755;
            v2759 = *(ptr_u *)(v2757 + (v2758 << 4));
            if (v2759 != NULL && v2759 != v2752) {
                v2760 = (void *)(v2757 + 16);
                do {
                    v2758 = (uint32_t)(((v2758 << 4) + (uint64_t)v2760 - v2757) >> 4) & v2755;
                    v2761 = *(ptr_u *)(v2757 + (v2758 << 4));
                } while (v2761 != NULL && v2761 != v2752);
            }
            v2752 = ((struct s_140064f50_34 *)(*(ptr_u *)(v2757 + (v2758 << 4) + 8)));
        }
    }
    sub_1407cd470(local_4b8, ((struct s_1407cd470_1 *)(v2752)));
    v2762 = v2736 + v2740;
    *(uint64_u *)v2762 = *(uint64_u *)local_4b8;
    *(uint64_u *)(v2762 - 8) = *(uint64_u *)v2762;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v11 = v250;
    v12 = (void *)local_4b8;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    v17 = v248;
    v18 = (struct s_143de2550_61 *)v2740;
    v1381 = v249 + 7;
    v1382 = *(uint64_u *)v1381;
    r15 = v249 + 5;
    goto L_b6;
L_b873:
    v2763 = ((struct s_143de2550_163 *)(*(ptr_u *)&local_4e8[32]));
    v2764 = *(uint32_u *)local_4e8;
    v2765 = (struct s_143de2550_164 *)v2763->f0x148_64;
    v2766 = v2763->f0x144_32;
    if (v2766 == 0) {
        v2767 = v2765;
    } else {
        v2768 = v2766;
        v2767 = v2765;
        do {
            v2769 = v2768 >> 1;
            v2770 = ((char *)((void *)v2767)) + ((v2769 + (v2768 & 0xfffffffffffffffe)) << 3);
            v2771 = *(uint32_u *)(((char *)(v2770)) + 20);
            v2768 = v2771 > v2764 ? v2769 : ~v2769 + v2768;
            v2767 = (struct s_143de2550_164 *)(v2771 <= v2764 ? (uint64_t)v2770 + 24 : (uint64_t)v2767);
        } while ((int64_t)v2768 > 0);
    }
    if ((uint64_t)v2767 == (uint64_t)v2765 + (uint64_t)v2766 * 24) {
        v2772 = NULL;
    } else {
        v2773 = v2764 - v2767->f0x10_32;
        v2772 = (struct s_143de2550_166 *)(*(uint64_u *)(v2767->f0x0_64 + 48) + ((v2773 << 7) + (v2773 << 3)));
        if ((int32_t)v2772->f0x6c_32 < 0) {
            v2774 = (((uint64_t)v2772 >> 33) ^ (uint64_t)v2772) * 0xff51afd7ed558ccd;
            v2775 = *(uint32_u *)&g_14aae3870 - 1;
            v2776 = ((v2774 >> 33) ^ v2774) * 0xc4ceb9fe1a85ec53;
            v2777 = *(uint64_u *)&g_14aae3878;
            v2778 = ((uint32_t)(v2776 >> 33) ^ (uint32_t)v2776) & v2775;
            v2779 = *(ptr_u *)(v2777 + (v2778 << 4));
            if (v2779 != NULL && v2779 != v2772) {
                v2780 = (void *)(v2777 + 16);
                do {
                    v2778 = (uint32_t)(((v2778 << 4) + (uint64_t)v2780 - v2777) >> 4) & v2775;
                    v2781 = *(ptr_u *)(v2777 + (v2778 << 4));
                } while (v2781 != NULL && v2781 != v2772);
            }
            v2772 = ((struct s_140064f50_34 *)(*(ptr_u *)(v2777 + (v2778 << 4) + 8)));
        }
    }
    sub_1407cd470(local_4b8, ((struct s_1407cd470_1 *)(v2772)));
    v816 = *(ptr_u *)local_4b8;
    v815 = *(uint64_u *)v244;
    v2782 = *(uint16_u *)(*(uint64_u *)v816 + 112);
    if (v2782 == 0) {
        v823 = __clobbered_rcx;
        v817 = v2782;
        v818 = __clobbered_r9;
    } else {
        v2783 = (uint64_t)v2782 + 7;
        v823 = (uint64_t)v816 + 8;
        v2784 = (void *)(v815 - (v2783 & 0xfffffff8));
        v2785 = v2783 >> 3;
        v2786 = *(uint64_u *)&g_14abce1e8;
        v2787 = v823 < v2786;
        v818 = (__clobbered_r9 & 0xffffffffffffff00) | v2787;
        if (((v823 - v2786 > 0xffffff) | v2787) != 0) {
            if (v823 == (uint64_t)v2784) {
                v817 = v2782;
            } else {
                memmove(((void *)(v823)), v2784, v2782);
                v823 = __clobbered_rcx;
                v817 = __clobbered_r8;
                v818 = __clobbered_r9;
            }
        } else {
            sub_1453c7fe0(((void *)(v823)), v2784, v2782);
            v823 = __clobbered_rcx;
            v817 = __clobbered_r8;
            v818 = __clobbered_r9;
        }
        v815 = ((1 - v2785) << 3) + *(uint64_u *)v244;
        *(uint64_u *)v244 = v815;
    }
    *(ptr_u *)(v815 - 8) = v816;
    v1379 = *(uint64_u *)(v245 + 6);
    v1380 = v245 + 4;
    v819 = __clobbered_r10;
    v820 = (void *)__clobbered_r11;
L_b1133:
    v1378 = v245 + 6;
L_b1252:
    r15 = v1378;
    v1926 = pshufb(v_mul16x8(v_zext8to16x8(v1379 ^ 0xf2e3d0c1b6a79485), u128(0x6d006d006d006d, 0x6d006d006d006d)), 0xe0c0a0806040200);
    v7 = v823;
    v10 = v815;
    v11 = v246;
    v12 = v816;
    v13 = v817;
    v14 = v818;
    v15 = v819;
    v16 = (uint64_t)v820;
    v17 = v244;
    v18 = (struct s_143de2550_61 *)v247;
L_b1253:
    *(uint64_u *)local_4e8 = v1926;
    goto L_b9;
L_b668:
    v2788 = *(uint8_t *)local_4e8;
    sub_1407cd470(local_4b8, ((struct s_1407cd470_1 *)(((char *)((void *)&g_14abc3cb0)) + (((uint32_t)v2788 << 7) + ((uint64_t)v2788 << 3)))));
    v19 = *(uint64_u *)local_4b8;
    v2789 = *(uint16_u *)(*(uint64_u *)v19 + 112);
    if (v2789 == 4) {
        v2790 = *(uint64_u *)v23;
        v2791 = *(uint32_u *)(v2790 - 8);
        *(uint32_u *)(v19 + 8) = v2791;
        v24 = v2791;
        v54 = (void *)__clobbered_rdx;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
    } else if (v2789 == 2) {
        v2790 = *(uint64_u *)v23;
        v2792 = *(uint16_u *)(v2790 - 8);
        *(uint16_u *)(v19 + 8) = v2792;
        v24 = v2792;
        v54 = (void *)__clobbered_rdx;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
    } else if (v2789 != 1) {
        v2793 = (uint64_t)v2789 + 7;
        v2794 = v2793 >> 3;
        v54 = (void *)(*(uint64_u *)v23 - (v2793 & 0xfffffff8));
        v24 = v19 + 8;
        v2795 = *(uint64_u *)&g_14abce1e8;
        v2796 = v24 < v2795;
        v20 = (__clobbered_r9 & 0xffffffffffffff00) | v2796;
        if (((v24 - v2795 > 0xffffff) | v2796) != 0) {
            if (v24 == (uint64_t)v54) {
                v50 = v2789;
            } else {
                memmove(((void *)(v24)), v54, v2789);
                v24 = __clobbered_rcx;
                v54 = (void *)__clobbered_rdx;
                v50 = __clobbered_r8;
                v20 = __clobbered_r9;
            }
        } else {
            sub_1453c7fe0(((void *)(v24)), v54, v2789);
            v24 = __clobbered_rcx;
            v54 = (void *)__clobbered_rdx;
            v50 = __clobbered_r8;
            v20 = __clobbered_r9;
        }
        v2790 = ((int64_t)(int32_t)(1 - v2794) << 3) + *(uint64_u *)v23;
        *(uint64_u *)v23 = v2790;
    } else {
        *(uint8_t *)(v19 + 8) = *(uint8_t *)(*(uint64_u *)v23 - 8);
        v2790 = *(uint64_u *)v23;
        v24 = __clobbered_rcx;
        v54 = (void *)__clobbered_rdx;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
    }
    *(uint64_u *)(v2790 - 8) = v19;
    v21 = __clobbered_r10;
    v22 = __clobbered_r11;
    goto L_b4;
L_b448:
    v2797 = *(uint64_u *)v17;
    v2798 = *(uint32_u *)(v2797 - 16);
    v2799 = *(uint64_u *)(v2797 - 24);
    if (v2798 >= *(uint32_u *)(v2799 + 8)) {
        v7 = v2799;
        v10 = v2798;
        v14 = v241;
        v15 = v242;
        v16 = v243;
    } else {
        sub_1453c7f30(((struct s_1406b19e0_16 *)(v2799)), v2798, ((void *)(v2797 - 8)));
        v2797 = *(uint64_u *)v17;
        v7 = __clobbered_rcx;
        v10 = __clobbered_rdx;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
    }
    v13 = v2797 - 24;
    *(uint64_u *)v17 = v13;
    goto L_b1239;
L_b282:
    v2800 = *(uint8_t *)local_4e8;
    v2801 = *(uint32_u *)(*(uint64_u *)v152 - 8);
    v2802 = ((uint64_t)(sub_140aeb590(v2801, v2801, ((struct s_1408f6da0_32 *)(((char *)((void *)&g_14abc3cb0)) + (((uint32_t)v2800 << 7) + ((uint64_t)v2800 << 3)))))));
    v160 = *(uint64_u *)v152;
    *(uint64_u *)(v160 - 8) = v2802;
    v162 = v161;
    v159 = __clobbered_rdx;
    v154 = __clobbered_r8;
    v155 = __clobbered_r9;
    v156 = __clobbered_r10;
    v157 = __clobbered_r11;
    goto L_b835;
L_b908:
    v226 = (struct s_143de2550_33 *)v237->f0x48_64;
    v2803 = v237->f0x90_64;
    v2804 = *(uint8_t *)local_4e8;
    v228 = v226->f0x10_64;
    v2805 = (uint64_t)v2804 << 3;
    v230 = v228 + v2805;
    v2806 = v2803 - v230;
    if (v2803 != v230) {
        v2807 = v2806 >> 3;
        if (v2804 != 0) {
            v2808 = v2803 - v2805;
            v2809 = 0;
            do {
                v2810 = v2809 << 3;
                v230 = *(uint64_u *)(v2808 + v2810);
                *(uint64_u *)(v228 + v2810) = v230;
                v2809 = v2809 + 1;
            } while (v2804 != v2809);
            v2803 = v237->f0x90_64;
            v226 = (struct s_143de2550_33 *)v237->f0x48_64;
        }
        *(uint64_u *)v238 = v2803 - (v2807 << 3);
    }
    v237->f0x70_64 = v226->f0x20_64;
    v2811 = (uint64_t)v226 == v237->f0x50_64;
    v237->f0x48_64 = (uint64_t)v226 - 56;
    v227 = v2804;
    v11 = v237;
    v12 = (void *)v239;
    v17 = v238;
    v18 = (struct s_143de2550_61 *)v240;
    goto L_b915;
L_b766:
    *(uint64_u *)*(uint64_u *)(v235->f0x48_64 + 16) = *(uint64_u *)(v235->f0x90_64 - 8);
    v233 = (struct s_143de2550_33 *)v235->f0x48_64;
    v234 = v233->f0x10_64 + 8;
L_b767:
    v235->f0x90_64 = v234;
    v235->f0x70_64 = v233->f0x20_64;
    v2811 = (uint64_t)v233 == v235->f0x50_64;
    v235->f0x48_64 = (uint64_t)v233 - 56;
    v11 = v235;
    v12 = (void *)v229;
    v17 = v232;
    v18 = (struct s_143de2550_61 *)v236;
L_b915:
    v2812 = *(uint64_t __seg_gs *)0x58;
    v2813 = *(uint8_t *)(*(uint64_u *)(v2812 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (!v2811) {
        if (v2813 == 0) {
            sub_1455db994();
            v227 = __clobbered_r8;
            v228 = __clobbered_r9;
            v2812 = __clobbered_rcx;
            v226 = (struct s_143de2550_33 *)__clobbered_rdx;
            v230 = __clobbered_r10;
            v231 = __clobbered_r11;
        }
        v2814 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888);
        if (v2814 == 0) {
            v7 = v2812;
            v10 = (uint64_t)v226;
            v13 = v227;
            v14 = v228;
            v15 = v230;
            v16 = v231;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v2815 = *(uint64_t __seg_gs *)0x58;
                v2816 = *(uint32_u *)&g_146e08b2c;
                v2817 = *(uint64_u *)v2815;
                v227 = *(int32_u *)(v2817 + 3888);
                v2818 = *(uint8_t *)(*(uint64_u *)(v2815 + (v2816 << 3)) + 8);
                *(uint64_u *)(v2817 + (v227 << 3) + 2856) = 0;
                if (v2818 != 0) {
                    v2819 = (v2816 & 0xffffffffffffff00) | v2818;
                    v228 = __clobbered_r9;
                    v230 = __clobbered_r10;
                    v231 = __clobbered_r11;
                } else {
                    sub_1455db994();
                    v2820 = *(uint64_t __seg_gs *)0x58;
                    v2819 = (v2820 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(v2820 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    v227 = __clobbered_r8;
                    v228 = __clobbered_r9;
                    v230 = __clobbered_r10;
                    v231 = __clobbered_r11;
                }
            } else {
                v2821 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)(v2821 + ((int64_t)v2814 << 3) + 2856) = 0;
                v2819 = (v2821 & 0xffffffffffffff00) | 1;
            }
            v2822 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892);
            if (v2822 == 0) {
                if ((uint8_t)v2819 == 0) {
                    sub_1455db994();
                    v2819 = __clobbered_rcx;
                    v227 = __clobbered_r8;
                    v228 = __clobbered_r9;
                    v230 = __clobbered_r10;
                    v231 = __clobbered_r11;
                }
                v2823 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888;
            } else {
                if ((uint8_t)v2819 != 0) {
                    v2824 = v2822;
                    v2823 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892;
                    goto L_b930;
                }
                sub_1455db994();
                v2823 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892;
                v2819 = __clobbered_rcx;
                v227 = __clobbered_r8;
                v228 = __clobbered_r9;
                v230 = __clobbered_r10;
                v231 = __clobbered_r11;
            }
            v2824 = *(uint32_u *)v2823;
        L_b930:
            *(uint32_u *)v2823 = v2824 - 1;
            v7 = v2819;
            v10 = v2823;
            v13 = v227;
            v14 = v228;
            v15 = v230;
            v16 = v231;
        }
        v2825 = (struct s_143de2550_33 *)v11->f0x48_64;
        r15 = v2825->f0x0_64;
        prefetch_t0((uint64_t)local_4e8);
        *(uint64_u *)&local_4e8[32] = v2825->f0x8_64;
        goto L_b1239;
    }
    if (v2813 == 0) {
        sub_1455db994();
    }
    v2826 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888);
    if (v2826 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2827 = *(uint64_t __seg_gs *)0x58;
            v2828 = *(uint64_u *)v2827;
            v2829 = *(uint8_t *)(*(uint64_u *)(v2827 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)(v2828 + ((int64_t)*(int32_u *)(v2828 + 3888) << 3) + 2856) = 0;
            if (v2829 == 0) {
                sub_1455db994();
                v2830 = *(uint64_t __seg_gs *)0x58;
                v2831 = *(uint8_t *)(*(uint64_u *)(v2830 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
                goto L_b939;
            }
        } else {
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((int64_t)v2826 << 3) + 2856) = 0;
        }
        v2831 = 0;
    L_b939:
        v2832 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892);
        if (v2832 == 0) {
            if (v2831 != 0) {
                sub_1455db994();
            }
            v2833 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888;
        } else {
            if (v2831 == 0) {
                v2834 = v2832;
                v2833 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892;
                goto L_b947;
            }
            sub_1455db994();
            v2833 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892;
        }
        v2834 = *(uint32_u *)v2833;
    L_b947:
        *(uint32_u *)v2833 = v2834 - 1;
    }
    v11->f0x10_8 = 2;
    ((void (*)(FD_ANYARGS))sub_140671b00)(  &xmm0,   &rax);
    return __regs(  rax,   xmm0);
L_b225:
    if ((uint32_t)v9 != 141) {
        v2835 = *(uint8_t *)local_4e8;
        v2836 = 2;
        v7 = (uint64_t)&local_4e8[1];
        v13 = v221;
        v10 = ((uint32_t)v2835 << 7) + ((uint64_t)v2835 << 3) + (uint64_t)&g_14abc3cb0;
        v12 = (void *)v222;
        v15 = v223;
        v16 = (uint64_t)v224;
    } else {
        v2837 = ((struct s_143de2550_79 *)(*(ptr_u *)&local_4e8[32]));
        v2838 = *(uint32_u *)local_4e8;
        v2839 = (struct s_143de2550_80 *)v2837->f0x148_64;
        v2840 = v2837->f0x144_32;
        if (v2840 == 0) {
            v2841 = v2839;
        } else {
            v222 = v2840;
            v2841 = v2839;
            do {
                v223 = v222 >> 1;
                v2842 = ((char *)((void *)v2841)) + ((v223 + (v222 & 0xfffffffffffffffe)) << 3);
                v224 = ((struct s_143de2550_80 *)(((char *)(v2842)) + 24));
                v2843 = *(uint32_u *)(((char *)(v2842)) + 20);
                v222 = v2843 > v2838 ? v223 : ~v223 + v222;
                v2841 = v2843 <= v2838 ? v224 : v2841;
            } while ((int64_t)v222 > 0);
        }
        if ((uint64_t)v2841 == (uint64_t)v2839 + (uint64_t)v2840 * 24) {
            v2844 = NULL;
        } else {
            v2845 = v2838 - v2841->f0x10_32;
            v2841 = ((struct s_143de2550_80 *)(*(ptr_u *)(v2841->f0x0_64 + 48)));
            v2844 = ((struct s_1407c6060_32 *)(((char *)((void *)v2841)) + ((v2845 << 7) + (v2845 << 3))));
            if ((int32_t)v2844->f0x6c_32 < 0) {
                v2846 = (((uint64_t)v2844 >> 33) ^ (uint64_t)v2844) * 0xff51afd7ed558ccd;
                v2847 = *(uint32_u *)&g_14aae3870 - 1;
                v2848 = ((v2846 >> 33) ^ v2846) * 0xc4ceb9fe1a85ec53;
                v2841 = ((struct s_143de2550_80 *)(*(ptr_u *)&g_14aae3878));
                v2849 = ((uint32_t)(v2848 >> 33) ^ (uint32_t)v2848) & v2847;
                v223 = *(uint64_u *)(((char *)((void *)v2841)) + (v2849 << 4));
                if (v223 != 0 && v223 != (uint64_t)v2844) {
                    v223 = (uint64_t)&v2841->f0x10_32;
                    do {
                        v2849 = (uint32_t)(((v2849 << 4) + v223 - (uint64_t)v2841) >> 4) & v2847;
                        v224 = ((struct s_143de2550_80 *)(*(ptr_u *)(((char *)((void *)v2841)) + (v2849 << 4))));
                    } while (v224 != NULL && (void *)v224 != v2844);
                }
                v2844 = ((struct s_1407c6060_32 *)(*(ptr_u *)(((char *)((void *)v2841)) + (v2849 << 4) + 8)));
            }
        }
        v2836 = 5;
        v7 = (uint64_t)&local_4e8[4];
        v13 = (uint64_t)v2841;
        v10 = (uint64_t)v2844;
        v12 = (void *)v222;
        v15 = v223;
        v16 = (uint64_t)v224;
    }
    r15 = v220 + v2836;
    v2850 = *(uint64_u *)v17 - 8;
    v14 = *(uint64_u *)v2850;
    if (v14 == 0) goto L_b1239;
    v2851 = *(uint64_u *)v14;
    v2852 = *(uint32_u *)(v2851 + 28);
    if ((*(uint8_t *)v7 & 2) != 0) {
        if (v2852 != 0x80000014) {
            v7 = v2851;
            v15 = v2852;
            *(uint64_u *)v2850 = 0;
            goto L_b1239;
        }
        v7 = *(uint64_u *)(v14 + 32);
        if ((uint64_t)v10 == v7) {
            v15 = v2852;
            goto L_b1239;
        }
        v2851 = v7;
        v2853 = NULL;
    } else {
        if (v2852 != 0x80000014) {
            v13 = 0;
        } else {
            v13 = *(uint64_u *)(v14 + 32);
        }
        if ((uint64_t)v10 == v2851) {
            v7 = v2851;
            v15 = v2852;
            goto L_b1239;
        }
        v2853 = (struct s_1453d3ce0_2 *)(uint64_t)v13;
    }
    if ((uint32_t)sub_1453d3ce0(((struct s_14082fee0_0 *)(v2851)), ((struct s_1407c6060_32 *)(v10)), v2853) != -1) {
        v7 = __clobbered_rcx;
        v10 = __clobbered_rdx;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b1239;
    }
    v2854 = *(uint64_u *)v17 - 8;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    *(uint64_u *)v2854 = 0;
    goto L_b1239;
L_b963:
    v2855 = (struct s_143de2550_33 *)v215->f0x48_64;
    v2856 = *(uint16_u *)local_4e8;
    v2857 = *(uint16_u *)&local_4e8[2];
    v2858 = v216 - 2;
    v2859 = (struct s_143de2550_174 *)v2855->f0x30_64;
    if (v2859 == NULL) {
        v2860 = *(uint64_u *)v217;
        if (((v2856 != 0) & (v2857 != 0)) == 0) {
            v2861 = -(uint64_t)v2856;
        } else {
            v2862 = (uint64_t)v2857 << 3;
            v2863 = v2860 + v2862 - 8;
            v2861 = -(uint64_t)v2856;
            v2864 = -((uint64_t)v2856 << 3);
            v2865 = 0;
            do {
                *(uint64_u *)(v2863 + v2865) = *(uint64_u *)(v2860 + v2865 - 8);
                v2865 = v2865 - 8;
            } while (v2864 != v2865);
            v2860 = v2862 + v215->f0x90_64;
            v215->f0x90_64 = v2860;
            v2855 = (struct s_143de2550_33 *)v215->f0x48_64;
        }
        v2859 = ((struct s_143de2550_174 *)(*(ptr_u *)(v2860 + (v2861 << 3))));
        v2855->f0x30_64 = (uint64_t)v2859;
        v2855->f0x2c_32 = 0;
    } else {
        v2860 = *(uint64_u *)v217 - ((uint64_t)v2857 << 3);
        *(uint64_u *)v217 = v2860;
        v2861 = -(uint64_t)v2856;
    }
    v2866 = v2861 << 3;
    v2867 = (void *)(v2860 + v2866);
    *(ptr_u *)local_4b8 = v2859;
    v2868 = v2860 - ((uint32_t)(v2857 + (uint64_t)v2856) << 3);
    v2869 = *(uint64_u *)&g_14abce178;
    if (((v2869 + 0x1fffff >= (uint64_t)v2859) & (v2869 <= (uint64_t)v2859)) == 1) {
        v2870 = *(uint64_u *)&g_14abce1e8;
        v2871 = (uint64_t)local_4b8 - v2870;
        v2872 = (v2871 > 0xffffff) | ((uint64_t)local_4b8 < v2870);
        v218 = (v218 & 0xffffffffffffff00) | v2872;
        if (v2872 == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v2871 >> 9)) = 1;
            v2859 = ((struct s_143de2550_174 *)(*(ptr_u *)local_4b8));
        }
    }
    v2873 = v2855->f0x2c_32;
    v2874 = ((struct s_143de2550_174 *)(v2859 != NULL ? ((char *)((void *)v2859)) + 8 : ((char *)(v2859))));
    v2875 = (struct s_143de2550_175 *)v2874->f0x8_64;
    if (v2875 == NULL) {
        if (v2873 == 0) {
            v2876 = 0;
            v2877 = ((struct s_143de2550_174 *)(((char *)((void *)v2859)) + 8));
            goto L_b985;
        }
        v2875 = NULL;
    } else if (v2873 < (int32_t)v2875->f0x8_32) {
        v2878 = ((struct s_143de2550_174 *)(*(ptr_u *)(((char *)((void *)v2875)) + v2873 * v2875->f0x10_32 + 40)));
        *(ptr_u *)v2867 = v2878;
        *(ptr_u *)local_480 = v2878;
        v2879 = *(uint64_u *)&g_14abce178;
        if (((v2879 + 0x1fffff >= (uint64_t)v2878) & (v2879 <= (uint64_t)v2878)) == 1) {
            v2880 = *(uint64_u *)&g_14abce1e8;
            v2881 = (uint64_t)local_480 - v2880;
            if (((v2881 > 0xffffff) | ((uint64_t)local_480 < v2880)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v2881 >> 9)) = 1;
                v2878 = ((struct s_143de2550_174 *)(*(ptr_u *)local_480));
            }
        }
        v2876 = v2855->f0x2c_32;
        v2877 = v2878 == NULL ? v2878 : ((struct s_143de2550_174 *)(((char *)((void *)v2878)) + 8));
        goto L_b985;
    }
    v2874->f0x28_32 = v2874->f0x28_32 | 0xfffffffe;
    v2882 = *(ptr_u *)&local_4b8[16];
    if (v2857 == 0) {
        v2883 = (uint32_t)v2873;
    } else {
        memcpy(((void *)(v2868)), ((void *)(*(uint64_u *)v2882)), (uint32_t)v2857 << 3);
        v2868 = __clobbered_rcx;
        v2874 = (struct s_143de2550_174 *)__clobbered_rdx;
        v2875 = (struct s_143de2550_175 *)__clobbered_r8;
        v2883 = __clobbered_r9;
        v218 = __clobbered_r10;
        v219 = __clobbered_r11;
    }
    *(uint64_u *)(v215->f0x48_64 + 48) = 0;
    if (v215->f0x10_8 != 1) {
        ((void (*)(FD_ANYARGS))sub_140671b00)(  &xmm0,   &rax);
        return __regs(  rax,   xmm0);
    }
    *(uint64_u *)v2882 = *(uint64_u *)v2882 + v2866;
    v1381 = v216 + 6;
    v2443 = *(uint64_u *)v1381;
    r15 = v216 + 4;
    v7 = v2868;
    v10 = (uint64_t)v2874;
    v11 = v215;
    v12 = (void *)v2858;
    v13 = (uint64_t)v2875;
    v14 = v2883;
    v15 = v218;
    v16 = v219;
    v17 = v2882;
    v18 = (struct s_143de2550_61 *)v2867;
    goto L_b1074;
L_b985:
    v2874->f0x28_32 = (v2874->f0x28_32 & 1) + (v2876 << 1);
    v2855->f0x2c_32 = v2855->f0x2c_32 + 1;
    v2884 = v2877->f0x20_64;
    if (v2884 == 0) {
        v2885 = ((struct s_14043f050_32 *)(*(ptr_u *)&local_4e8[32]));
        v2886 = (uint32_t)v2856 - 1;
        v2867 = ((char *)(v2867)) + 8;
    } else {
        v2887 = v2877->f0x14_32;
        v2885 = ((struct s_14043f050_32 *)(*(ptr_u *)&local_4e8[32]));
        if ((int32_t)v2887 < 0) {
            v2888 = v2877->f0x10_32;
            if ((v2888 >> 30) & 1) {
                v2889 = (struct s_143de2550_179 *)sub_1455c6b00(v2888);
                v2885 = ((struct s_14043f050_32 *)(*(ptr_u *)&local_4e8[32]));
            } else {
                v2890 = (v2888 >> 16) & 0x3fff;
                v2889 = (struct s_143de2550_179 *)(((uint32_t)(uint16_t)v2888 << 5) + *(uint64_u *)(g_14abc3cd8 + ((v2890 << 7) + ((uint64_t)v2890 << 3))));
            }
            if ((v2889->f0x10_8 & 0x40) == 0) goto L_b989;
        } else if (v2887 < 0x40000000) goto L_b989;
        v2884 = v2884 + 8;
    L_b989:
        *(uint64_u *)v2867 = v2884;
        v2886 = v2856;
    }
    *(uint64_u *)v215->f0x48_64 = v2858;
    v2891 = v2858 - v2885->f0xe8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2892 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)(v2892 + ((int64_t)*(int32_u *)(v2892 + 3888) << 3) + 2860) = v2891;
    if ((int32_t)v2877->f0x14_32 < 0) {
        v2893 = (uint64_t)v2857 << 3;
        memcpy(((void *)(v215->f0x90_64 + v2893)), v2867, (uint64_t)v2886 << 3);
        v2894 = v215->f0x90_64;
        v2895 = v2893 + v2894;
        v215->f0x90_64 = v2894 + ((uint64_t)(v2857 + v2886) << 3);
        sub_143de2250(v215, v2877->f0x10_32, ((void *)(v2895)), ((void *)(v2894)), 0xffffffff);
        v215->f0x90_64 = v215->f0x90_64 + v2866;
    } else {
        if (v215->f0x48_64 + 56 >= v215->f0x58_64) {
            __trap("bp");
        }
        v2895 = (uint64_t)v2886 << 3;
        memcpy(((void *)(v215->f0x90_64)), v2867, v2895);
        v215->f0x90_64 = v215->f0x90_64 + v2895;
        v2896 = (struct s_143de2550_178 *)v2877->f0x18_64;
        v2897 = v2877->f0x10_32;
        prefetch_t0(v2896->f0xe8_64 + v2897);
        sub_143de2390(v215, v2896, v2897);
        *(uint64_u *)&local_4e8[32] = v2877->f0x18_64;
    }
    v2898 = (struct s_143de2550_33 *)v215->f0x48_64;
    v11 = v215;
    v12 = (void *)v2895;
    v17 = *(ptr_u *)&local_4b8[16];
    v18 = (struct s_143de2550_61 *)v2867;
    r15 = v2898->f0x0_64;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b1239;
L_b1074:
    v1383 = v2443 ^ 0xf2e3d0c1b6a79485;
    goto L_b7;
L_b847:
    v2899 = *(uint8_t *)&local_4e8[4];
    v2900 = *(uint8_t *)&local_4e8[5];
    v2901 = *(uint32_u *)local_4e8;
    v2902 = v213 - 2;
    *(uint32_u *)&local_470[16] = v2899;
    v2903 = *(uint64_u *)v214;
    v2904 = -(uint64_t)v2899;
    v2905 = v2900 != 0;
    *(uint64_u *)local_470 = v2903 - ((uint64_t)v2899 << 3);
    *(uint32_u *)&local_470[20] = v2900;
    v2906 = v2901 + *(uint64_u *)&g_1498c1810;
    v2907 = ((struct s_14043f050_32 *)(*(ptr_u *)&local_4e8[32]));
    *(uint64_u *)&local_470[8] = v2905 ? v2903 : 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2907 = ((struct s_14043f050_32 *)(*(ptr_u *)&local_4e8[32]));
    }
    v2908 = *(uint64_u *)&local_499[9] + ((uint64_t)*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_499[17] + 0x3988) << 2);
    *(uint32_u *)v2908 = *(uint32_u *)v2908 + 1;
    *(uint64_u *)v11->f0x48_64 = v2902;
    v2909 = v2902 - v2907->f0xe8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2910 = *(uint64_t __seg_gs *)0x58;
    v2911 = *(uint64_u *)v2910;
    *(uint32_u *)(v2911 + ((int64_t)*(int32_u *)(v2911 + 3888) << 3) + 2860) = v2909;
    ((fn_t)v2906)(local_470);
    if (*(uint8_t *)(*(uint64_u *)(v2910 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2912 = *(uint64_u *)&local_499[9];
    v17 = *(ptr_u *)&local_4b8[16];
    v2913 = (void *)(v2912 + ((uint64_t)*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_499[17] + 0x3988) << 2));
    *(uint32_u *)v2913 = *(uint32_u *)v2913 - 1;
    if (v11->f0x10_8 != 1) {
        ((void (*)(FD_ANYARGS))sub_140671b00)(  &xmm0,   &rax);
        return __regs(  rax,   xmm0);
    }
    v2914 = ((uint64_t)*(uint32_u *)&local_470[20] << 3) + *(uint64_u *)v17;
    v2915 = (v2899 != 0) & v2905;
    *(uint64_u *)v17 = v2914;
    if (v2915 != 1) {
        v7 = (v2912 & 0xffffffffffffff00) | (uint8_t)v2905;
        v10 = (__clobbered_rdx & 0xffffffffffffff00) | v2915;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v18 = (struct s_143de2550_61 *)(uint64_t)v2899;
    } else if (v2900 != 1) {
        v2916 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v2917 = (uint64_t)v2900 + 0x1fffffffffffffff;
        v2918 = (void *)(v2914 - ((uint64_t)v2900 << 3));
        v2919 = (uint64_t)v2918 + (v2904 << 3);
        v2920 = v2917 & 0x1fffffffffffffff;
        v2921 = v2920 - ((uint32_t)v2917 & 3) + 4;
        v2922 = or256(v_shuffle64x4(zext256_64(v2920), zext256_64(v2920), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v2923 = 0;
        do {
            v2924 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v2923), zext256_64(v2923), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v2922), v_eq32x8(v2916, v2916));
            __unknown("unlifted vpmaskmovq mem=read",   v2918,   v2923,   trunc128_256(v2924),   extract128_256(v2924, 128),   &v2925,   &v2926);
            __unknown("unlifted vpmaskmovq mem=rw",   v2919,   v2923,   trunc128_256(v2924),   v2926,   extract128_256(v2924, 128),   v2925);
            v2923 = v2923 + 4;
        } while (v2921 != v2923);
        v7 = v2919;
        v10 = v2921;
        v13 = v2923;
        v14 = 0x1fffffffffffffff;
        v18 = (struct s_143de2550_61 *)(uint64_t)v2899;
    } else {
        v2927 = *(uint64_u *)(v2914 - 8);
        v2928 = ~(uint32_t)v2899;
        *(uint64_u *)(v2914 + ((int64_t)v2928 << 3)) = v2927;
        v7 = v2928;
        v10 = v2927;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v18 = (struct s_143de2550_61 *)(uint64_t)(uint32_t)v2928;
    }
    v12 = (void *)(v2904 << 3);
    *(ptr_u *)v17 = ((char *)(v12)) + *(uint64_u *)v17;
    v1381 = v213 + 8;
    v1382 = *(uint64_u *)v1381;
    r15 = v213 + 6;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b6;
L_b778:
    v2929 = *(uint16_u *)local_4e8;
    v2930 = (uint32_t)v2929 >> 8;
    v2931 = *(uint8_t *)(*(uint64_u *)(g_14abc3cd8 + ((v2930 << 7) + ((uint64_t)v2930 << 3))) + ((uint32_t)(uint8_t)v2929 << 5) + 21);
    v2932 = sub_143de2250(v11, (((uint32_t)v2929 << 8) | v2929) & 0xff00ff, ((void *)(v11->f0x90_64 - (v2931 << 3))), local_458, 0xffffffff);
    if (v11->f0x10_8 != 1) {
        ((void (*)(FD_ANYARGS))sub_140671b00)(  &xmm0,   &rax);
        return __regs(  rax,   xmm0);
    }
    v12 = (void *)(-v2931 << 3);
    *(ptr_u *)v17 = ((char *)(v12)) + *(uint64_u *)v17;
    if ((uint32_t)v2932 == 0) {
        v7 = __clobbered_rcx;
        v10 = __clobbered_rdx;
        v13 = __clobbered_r8;
    } else {
        v2933 = 0;
        do {
            v2934 = *(uint64_u *)v17;
            *(uint64_u *)v17 = v2934 + 8;
            v2935 = *(uint64_u *)(local_518 + (v2933 << 3) + 192);
            v2933 = v2933 + 1;
            *(uint64_u *)v2934 = v2935;
        } while ((uint32_t)v2932 != v2933);
        v7 = v2933;
        v10 = v2934;
        v13 = v2935;
    }
    v1381 = v212 + 4;
    v1383 = *(uint64_u *)v1381 ^ 0xf2e3d0c1b6a79485;
    r15 = v212 + 2;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b7;
L_b580:
    v2936 = *(uint8_t *)local_4e8;
    v2937 = ((struct s_14043f050_32 *)(*(ptr_u *)&local_4e8[32]));
    if (v9 == 137) {
        v2938 = 3;
        v2939 = (uint32_t)*(uint8_t *)&local_4e8[1] | 0x80000000;
        v2940 = *(uint8_t *)&local_4e8[2];
    } else if ((uint32_t)v9 == 136) {
        v2938 = 4;
        v2939 = *(uint16_u *)&local_4e8[1];
        v2940 = *(uint8_t *)&local_4e8[3];
    } else if ((uint32_t)v9 != 135) {
        v2938 = 7;
        v2939 = *(uint32_u *)&local_4e8[1];
        v2940 = *(uint16_u *)&local_4e8[5];
    } else {
        v2938 = 6;
        v2939 = *(uint32_u *)&local_4e8[1];
        v2940 = *(uint8_t *)&local_4e8[5];
    }
    v2941 = ((struct s_143de2550_123 *)(*(ptr_u *)&local_4e8[40]));
    r15 = v211 + v2938;
    v12 = (void *)((uint64_t)v2936 << 3);
    v2942 = -(uint64_t)v2936;
    v2943 = *(ptr_u *)(v2941->f0x90_64 - (uint64_t)v12);
    *(uint64_u *)v2941->f0x48_64 = r15;
    v2944 = r15 - v2937->f0xe8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2937 = ((struct s_14043f050_32 *)(*(ptr_u *)&local_4e8[32]));
    }
    v2945 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)(v2945 + ((int64_t)*(int32_u *)(v2945 + 3888) << 3) + 2860) = v2944;
    v2946 = ((struct s_14082fee0_0 *)(*(ptr_u *)v2943));
    v2947 = sub_1453f3510(v2946, v2939, v2937, v2940);
    v11 = ((struct s_143de1f10_0 *)(*(ptr_u *)&local_4e8[40]));
    if ((uint32_t)v2947 == -1) {
        v2948 = 0xffffffffffffffff;
        v2949 = ((uint32_t)v2948 & 0x7ffff) | 0xc0000000;
    } else {
        v2948 = *(uint64_u *)(v2946->f0x58_64 + ((uint64_t)(uint32_t)v2947 << 3));
        v2950 = v2948 & 0xff00000000;
        if (v2950 != 0xff00000000) {
            if ((v2948 & 0x10000000000) != 0) {
                *(ptr_u *)(*(uint64_u *)v17 + (v2942 << 3)) = ((char *)(v2943)) + 8;
            }
            if (v11->f0x48_64 + 56 >= v11->f0x58_64) {
                __trap("bp");
            }
            v2951 = ((struct s_143de2390_1 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v2943 + 80) + 328) + (v2950 >> 32) * 24)));
            v2952 = v2951->f0xe8_64;
            *(ptr_u *)&local_4e8[32] = v2951;
            prefetch_t0(v2952 + (uint32_t)v2948);
            sub_143de2390(v11, v2951, v2948);
            r15 = *(uint64_u *)v11->f0x48_64;
            v12 = (void *)v2946;
            v7 = __clobbered_rcx;
            v10 = __clobbered_rdx;
            v13 = __clobbered_r8;
            v14 = __clobbered_r9;
            v15 = __clobbered_r10;
            v16 = __clobbered_r11;
            v18 = (struct s_143de2550_61 *)(uint64_t)v2936;
            goto L_b1239;
        }
        if ((~v2948 & 0xff00080000) != 0) {
            v2949 = (uint32_t)((uint8_t)v2948 + (uint64_t)(((uint32_t)v2948 << 8) & 0xff0000) + 0xffffffff80000000);
        } else {
            v2949 = ((uint32_t)v2948 & 0x7ffff) | 0xc0000000;
        }
    }
    if ((v2948 & 0x10000000000) != 0) {
        *(ptr_u *)(*(uint64_u *)v17 + (v2942 << 3)) = ((char *)(v2943)) + 8;
    }
    v2953 = sub_143de2250(v11, v2949, ((void *)(v11->f0x90_64 - (uint64_t)v12)), local_258, v2936);
    v11->f0x90_64 = v11->f0x90_64 - (uint64_t)v12;
    if ((uint32_t)v2953 == 0) {
        v7 = __clobbered_rcx;
        v10 = __clobbered_rdx;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)(uint64_t)v2936;
        goto L_b1239;
    }
    v7 = 0;
    do {
        v10 = *(uint64_u *)v17;
        *(uint64_u *)v17 = v10 + 8;
        v13 = *(uint64_u *)(local_518 + (v7 << 3) + 704);
        v7 = v7 + 1;
        *(uint64_u *)v10 = v13;
    } while ((uint32_t)v2953 != v7);
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    v18 = (struct s_143de2550_61 *)(uint64_t)v2936;
    goto L_b1239;
L_b555:
    v2954 = ((struct s_143de2550_113 *)(*(ptr_u *)&local_4e8[32]));
    v2955 = *(uint8_t *)local_4e8;
    v2956 = *(uint16_u *)&local_4e8[1];
    v2957 = v208 - v2954->f0xe8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2954 = ((struct s_143de2550_113 *)(*(ptr_u *)&local_4e8[32]));
    }
    v2958 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)(v2958 + ((int64_t)*(int32_u *)(v2958 + 3888) << 3) + 2860) = v2957;
    v2959 = ((struct s_143de2390_1 *)(*(ptr_u *)(v2954->f0x148_64 + v2955 * 24)));
    v2960 = (struct s_143de2550_33 *)v209->f0x48_64;
    v2960->f0x0_64 = v208 + 3;
    if ((uint64_t)v2960 + 56 >= v209->f0x58_64) {
        __trap("bp");
    }
    v2961 = v2959->f0xe8_64;
    *(ptr_u *)&local_4e8[32] = v2959;
    prefetch_t0(v2961 + v2956);
    v2962 = v2956;
    v2963 = v209;
    sub_143de2390(v209, v2959, v2962);
    v2964 = (struct s_143de2550_33 *)v2963->f0x48_64;
    v11 = v2963;
    v12 = (void *)v2955;
    v17 = v210;
    v18 = (struct s_143de2550_61 *)v2957;
    goto L_b561;
L_b539:
    v2965 = ((struct s_143de2550_113 *)(*(ptr_u *)&local_4e8[32]));
    v2966 = *(uint8_t *)local_4e8;
    v2967 = *(uint32_u *)&local_4e8[1];
    v2968 = v205 - v2965->f0xe8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2965 = ((struct s_143de2550_113 *)(*(ptr_u *)&local_4e8[32]));
    }
    v2969 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)(v2969 + ((int64_t)*(int32_u *)(v2969 + 3888) << 3) + 2860) = v2968;
    v2970 = ((struct s_143de2390_1 *)(*(ptr_u *)(v2965->f0x148_64 + v2966 * 24)));
    v2971 = (struct s_143de2550_33 *)v206->f0x48_64;
    v2971->f0x0_64 = v205 + 5;
    if ((uint64_t)v2971 + 56 >= v206->f0x58_64) {
        __trap("bp");
    }
    v2972 = v2970->f0xe8_64;
    *(ptr_u *)&local_4e8[32] = v2970;
    prefetch_t0(v2972 + v2967);
    v2973 = v206;
    sub_143de2390(v206, v2970, v2967);
    v2964 = (struct s_143de2550_33 *)v2973->f0x48_64;
    v11 = v2973;
    v12 = (void *)v2966;
    v17 = v207;
    v18 = (struct s_143de2550_61 *)v2968;
L_b561:
    r15 = v2964->f0x0_64;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b1239;
L_b538:
    v2974 = *(uint8_t *)local_4e8;
    v2975 = (struct s_143de2550_33 *)v138->f0x48_64;
    v2976 = v2974 & 0xf;
    v2975->f0x10_64 = v2975->f0x10_64 - (v2974 >> 4 << 3);
    v2977 = (uint64_t)1 << (*(uint8_t *)&local_4e8[1] & 0x3f);
    v2978 = v2975->f0x18_64 >> 3;
    v139 = ((-v2977 & (v2977 + v2978 - 1)) - v2978) << 3;
    memset(((void *)(v138->f0x70_64)), 0, v139);
    v2979 = v2976 << 3;
    v2980 = (void *)(v138->f0x70_64 + v139);
    v138->f0x70_64 = (uint64_t)v2980;
    memset(v2980, 0, v2979);
    v2981 = v138->f0x48_64 + 24;
    *(uint64_u *)v2981 = *(uint64_u *)v2981 + v139;
    v138->f0x70_64 = v138->f0x70_64 + v2979;
    v40 = v137;
    v145 = __clobbered_rcx;
    v140 = __clobbered_rdx;
    v141 = __clobbered_r8;
    v142 = __clobbered_r9;
    v143 = __clobbered_r10;
    v144 = __clobbered_r11;
    goto L_b799;
L_b552:
    v2982 = *(uint8_t *)local_4e8;
    v1944 = (v2982 & 0xf) << 3;
    v2983 = v163->f0x48_64 + 16;
    *(uint64_u *)v2983 = *(uint64_u *)v2983 - (v2982 >> 4 << 3);
    v1945 = 0;
    v153 = (struct s_143de2550_87 *)v1944;
    v162 = v161;
L_b1139:
    memset(((void *)(v163->f0x70_64)), v1945, v1944);
    v163->f0x70_64 = v163->f0x70_64 + (uint64_t)v153;
    v160 = __clobbered_rcx;
    v159 = __clobbered_rdx;
    v154 = __clobbered_r8;
    v155 = __clobbered_r9;
    v156 = __clobbered_r10;
    v157 = __clobbered_r11;
    goto L_b835;
L_b575:
    v2984 = *(uint64_u *)v152;
    v2985 = (uint32_t)*(uint8_t *)local_4e8 << 3;
    v153 = ((struct s_140eb3c40_55 *)(*(ptr_u *)(v2984 - 8)));
    v2986 = (void *)(v2984 - v2985);
    memmove(((char *)(v2986)) + 8, v2986, v2985 - 8);
    *(ptr_u *)(*(uint64_u *)v152 - v2985) = v153;
    v2987 = v162 + 1;
    v160 = __clobbered_rcx;
    v159 = __clobbered_rdx;
    v154 = __clobbered_r8;
    v155 = __clobbered_r9;
    v156 = __clobbered_r10;
    v157 = __clobbered_r11;
    goto L_b836;
L_b1019:
    *(uint64_u *)v17 = *(uint64_u *)v17 - 8;
    goto L_b1239;
L_b306:
    v2988 = (uint64_t)(v9 != 127) + 5;
    v2989 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)v202 - 8);
    v2990 = (uint32_t)sub_1453f3510(((struct s_14082fee0_0 *)(v2989)), *(uint32_u *)local_4e8, ((void *)(*(uint64_u *)&local_4e8[32])), (uint32_t)v9 == 127 ? (uint32_t)*(uint8_t *)&local_4e8[4] : (uint32_t)*(uint16_u *)&local_4e8[4]);
    if (v2990 == -1) {
        v2991 = 0xffffffff;
        v2992 = (v2991 & 0x7ffff) | 0xc0000000;
    } else {
        v2993 = *(uint64_u *)(*(uint64_u *)(v2989 + 88) + ((uint64_t)v2990 << 3));
        v2994 = v2993 & 0xff00000000;
        if (v2994 != 0xff00000000) {
            v2995 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2989 + 80) + 328) + (v2994 >> 32) * 24);
            sub_144e70390(((struct s_140003fc0_0 *)(local_4b8)), (uint32_t)v2993 | ((uint32_t)(v2993 >> 10) & 0x40000000), ((void *)(v2995)));
            v2996 = ((struct s_140003340_34 *)(*(ptr_u *)&local_4b8[8]));
            if (v2996 == NULL) {
                v2997 = 0;
            } else {
                v2997 = (uint64_t)v2996->f0x10_32 << 32;
            }
            v2998 = *(uint64_u *)v202;
            v2999 = *(uint32_u *)&local_4b8[4] | *(uint32_u *)local_4b8 | v2997;
            *(uint64_u *)(v2998 - 8) = v2999;
            v3000 = (uint64_t)local_4b8;
            goto L_b317;
        }
        if ((~v2993 & 0xff00080000) != 0) {
            v2992 = (uint32_t)((uint8_t)v2993 + (uint64_t)(((uint32_t)v2993 << 8) & 0xff0000) + 0xffffffff80000000);
        } else {
            v2992 = ((uint32_t)v2993 & 0x7ffff) | 0xc0000000;
        }
    }
    sub_144e70390(((struct s_140003fc0_0 *)(local_4b8)), v2992, 0);
    v3001 = ((struct s_140003340_34 *)(*(ptr_u *)&local_4b8[8]));
    if (v3001 == NULL) {
        v3002 = 0;
        v3003 = *(uint64_u *)v202;
        *(uint64_u *)(v3003 - 8) = *(uint32_u *)&local_4b8[4] | *(uint32_u *)local_4b8 | v3002;
        v3004 = __clobbered_rdx;
        v3005 = (uint64_t)local_4b8;
        v3006 = 0;
        v3007 = v203 + v2988;
        v1381 = v3007 + 2;
        r15 = v3007;
        v7 = v3003;
        v10 = v3004;
        v11 = v204;
        v12 = (void *)v3005;
        v13 = v3006;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = v202;
        v18 = (struct s_143de2550_61 *)v2988;
        goto L_b1378;
    }
    v3008 = (uint64_t)v3001->f0x10_32 << 32;
    v2999 = *(uint64_u *)v202;
    *(uint64_u *)(v2999 - 8) = *(uint32_u *)&local_4b8[4] | *(uint32_u *)local_4b8 | v3008;
    v2998 = __clobbered_rdx;
    v3000 = (uint64_t)local_4b8;
    v2995 = 0;
L_b317:
    v3009 = v203 + v2988;
    v1381 = v3009 + 2;
    r15 = v3009;
    v7 = v2999;
    v10 = v2998;
    v11 = v204;
    v12 = (void *)v3000;
    v13 = v2995;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    v17 = v202;
    v18 = (struct s_143de2550_61 *)v2988;
L_b1378:
    v1382 = *(uint64_u *)v1381;
    goto L_b6;
L_b612:
    v3010 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24);
    sub_144e70390(((struct s_140003fc0_0 *)(local_4b8)), *(uint32_u *)&local_4e8[1], ((void *)(v3010)));
    v3011 = ((struct s_140003340_34 *)(*(ptr_u *)&local_4b8[8]));
    if (v3011 == NULL) {
        v3012 = 0;
    } else {
        v3012 = (uint64_t)v3011->f0x10_32 << 32;
    }
    v3013 = *(uint64_u *)v196;
    v3014 = *(uint32_u *)&local_4b8[4] | *(uint32_u *)local_4b8 | v3012;
    *(uint64_u *)v3013 = v3014;
    *(uint64_u *)v196 = *(uint64_u *)v196 + 8;
    v7 = v3014;
    v10 = v3013;
    v11 = v198;
    v12 = (void *)local_4b8;
    v13 = v3010;
    v14 = v195;
    v15 = v199;
    v16 = v200;
    v17 = v196;
    v18 = (struct s_143de2550_61 *)v201;
    v1381 = v197 + 7;
    v1382 = *(uint64_u *)v1381;
    r15 = v197 + 5;
    goto L_b6;
L_b283:
    v3015 = *(uint8_t *)&local_4e8[2];
    v3016 = (void *)v191->f0x18_64;
    v3017 = (uint32_t)v3015 + 7;
    v3018 = (void *)(v191->f0x90_64 - (v3017 & 0xfffffff8));
    v3019 = (struct s_143de2550_37 *)v191->f0x20_64;
    v3020 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24)));
    v3021 = -(uint64_t)(v3017 >> 3);
    if ((void *)v3020 == v3019) {
        v3022 = v3019->f0x148_64;
    } else {
        v3023 = v3019->f0x148_64;
        v3024 = v3019->f0x144_32;
        v3025 = v3023 + 24;
        if (v3024 >= 2) {
            v3026 = v3020->f0x10_32;
            v3027 = (uint64_t)v3024 - 1;
            do {
                v3028 = v3027 >> 1;
                v3029 = (void *)(v3025 + ((v3028 + (v3027 & 0xfffffffffffffffe)) << 3));
                v194 = ((char *)(v3029)) + 24;
                v3030 = *(uint32_u *)(((char *)(v3029)) + 8);
                v3027 = v3030 >= v3026 ? v3028 : ~v3028 + v3027;
                v3025 = v3030 < v3026 ? (uint64_t)v194 : v3025;
            } while ((int64_t)v3027 > 0);
        }
        v3031 = mulhi_s64(v3025 - v3023, 0x2aaaaaaaaaaaaaab);
        v3022 = v3023 + (uint64_t)(uint8_t)(((uint32_t)v3031 >> 2) + (uint32_t)(v3031 >> 63)) * 24;
    }
    memcpy(((char *)(v3016)) + *(uint8_t *)&local_4e8[1] + *(uint32_u *)(v3022 + 12), v3018, v3015);
    v3032 = v3021 << 3;
    *(uint64_u *)v192 = *(uint64_u *)v192 + v3032;
    v1382 = *(uint64_u *)(v193 + 5);
    r15 = v193 + 3;
    v11 = v191;
    v12 = (void *)v3032;
    v17 = v192;
    v18 = (struct s_143de2550_61 *)v194;
    v1381 = v193 + 5;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b6;
L_b632:
    v3033 = (void *)v39->f0x18_64;
    v3034 = (struct s_143de2550_37 *)v39->f0x20_64;
    v45 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v38 = v39->f0x90_64 - 8;
    v43 = *(ptr_u *)v38;
    v41 = *(ptr_u *)(v45 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (v41 == v3034) {
        v3035 = v3034->f0x148_64;
    } else {
        v45 = v3034->f0x148_64;
        v3036 = v3034->f0x144_32;
        v3037 = v45 + 24;
        if (v3036 < 2) {
            v46 = v3036;
        } else {
            v3038 = *(uint32_u *)(((char *)(v41)) + 16);
            v46 = (uint64_t)v3036 - 1;
            do {
                v42 = v46 >> 1;
                v3039 = (void *)(v3037 + ((v42 + (v46 & 0xfffffffffffffffe)) << 3));
                v3040 = *(uint32_u *)(((char *)(v3039)) + 8);
                v46 = v3040 >= v3038 ? v42 : ~v42 + v46;
                v3037 = v3040 < v3038 ? (uint64_t)v3039 + 24 : v3037;
            } while ((int64_t)v46 > 0);
            v48 = v46;
        }
        v3041 = mulhi_s64(v3037 - v45, 0x2aaaaaaaaaaaaaab);
        v3042 = ((uint32_t)v3041 >> 2) + (uint32_t)(v3041 >> 63);
        v3035 = v45 + (uint64_t)(uint8_t)v3042 * 24;
        v41 = (void *)(uint64_t)v3042;
    }
    v44 = (uint64_t)v3033 + *(uint32_u *)(v3035 + 12);
    *(ptr_u *)(*(uint8_t *)&local_4e8[1] + v44) = v43;
    goto L_b747;
L_b331:
    v3043 = (void *)v39->f0x18_64;
    v3044 = (struct s_143de2550_37 *)v39->f0x20_64;
    v45 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v38 = v39->f0x90_64 - 8;
    v3045 = *(uint32_u *)v38;
    v41 = *(ptr_u *)(v45 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (v41 == v3044) {
        v3046 = v3044->f0x148_64;
    } else {
        v45 = v3044->f0x148_64;
        v3047 = v3044->f0x144_32;
        v3048 = v45 + 24;
        if (v3047 < 2) {
            v46 = v3047;
        } else {
            v3049 = *(uint32_u *)(((char *)(v41)) + 16);
            v46 = (uint64_t)v3047 - 1;
            do {
                v42 = v46 >> 1;
                v3050 = (void *)(v3048 + ((v42 + (v46 & 0xfffffffffffffffe)) << 3));
                v3051 = *(uint32_u *)(((char *)(v3050)) + 8);
                v46 = v3051 >= v3049 ? v42 : ~v42 + v46;
                v3048 = v3051 < v3049 ? (uint64_t)v3050 + 24 : v3048;
            } while ((int64_t)v46 > 0);
            v48 = v46;
        }
        v3052 = mulhi_s64(v3048 - v45, 0x2aaaaaaaaaaaaaab);
        v3053 = ((uint32_t)v3052 >> 2) + (uint32_t)(v3052 >> 63);
        v3046 = v45 + (uint64_t)(uint8_t)v3053 * 24;
        v41 = (void *)(uint64_t)v3053;
    }
    v44 = (uint64_t)v3043 + *(uint32_u *)(v3046 + 12);
    *(uint32_u *)(*(uint8_t *)&local_4e8[1] + v44) = v3045;
    v43 = (void *)(uint64_t)v3045;
    goto L_b747;
L_b741:
    v38 = v39->f0x90_64 - 8;
    v3054 = *(uint16_u *)v38;
    v3055 = (void *)v39->f0x18_64;
    v3056 = (struct s_143de2550_37 *)v39->f0x20_64;
    v45 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v41 = *(ptr_u *)(v45 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (v41 == v3056) {
        v3057 = v3056->f0x148_64;
    } else {
        v45 = v3056->f0x148_64;
        v3058 = v3056->f0x144_32;
        v3059 = v45 + 24;
        if (v3058 < 2) {
            v46 = v3058;
        } else {
            v3060 = *(uint32_u *)(((char *)(v41)) + 16);
            v46 = (uint64_t)v3058 - 1;
            do {
                v42 = v46 >> 1;
                v3061 = (void *)(v3059 + ((v42 + (v46 & 0xfffffffffffffffe)) << 3));
                v3062 = *(uint32_u *)(((char *)(v3061)) + 8);
                v46 = v3062 >= v3060 ? v42 : ~v42 + v46;
                v3059 = v3062 < v3060 ? (uint64_t)v3061 + 24 : v3059;
            } while ((int64_t)v46 > 0);
            v48 = v46;
        }
        v3063 = mulhi_s64(v3059 - v45, 0x2aaaaaaaaaaaaaab);
        v3064 = ((uint32_t)v3063 >> 2) + (uint32_t)(v3063 >> 63);
        v3057 = v45 + (uint64_t)(uint8_t)v3064 * 24;
        v41 = (void *)(uint64_t)v3064;
    }
    v44 = (uint64_t)v3055 + *(uint32_u *)(v3057 + 12);
    *(uint16_u *)(*(uint8_t *)&local_4e8[1] + v44) = v3054;
    v43 = (void *)(uint64_t)v3054;
L_b747:
    *(uint64_u *)v47 = v38;
    goto L_b1147;
L_b418:
    v3065 = (void *)v39->f0x18_64;
    v44 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v3066 = *(uint8_t *)(v39->f0x90_64 - 8);
    v38 = (v190 & 0xffffffffffffff00) | v3066;
    v3067 = (struct s_143de2550_37 *)v39->f0x20_64;
    v41 = *(ptr_u *)(v44 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (v41 == v3067) {
        v3068 = v3067->f0x148_64;
    } else {
        v44 = v3067->f0x148_64;
        v3069 = v3067->f0x144_32;
        v3070 = v44 + 24;
        if (v3069 < 2) {
            v45 = v3069;
        } else {
            v3071 = *(uint32_u *)(((char *)(v41)) + 16);
            v45 = (uint64_t)v3069 - 1;
            do {
                v46 = v45 >> 1;
                v3072 = (void *)(v3070 + ((v46 + (v45 & 0xfffffffffffffffe)) << 3));
                v42 = (uint64_t)v3072 + 24;
                v3073 = *(uint32_u *)(((char *)(v3072)) + 8);
                v45 = v3073 >= v3071 ? v46 : ~v46 + v45;
                v3070 = v3073 < v3071 ? v42 : v3070;
            } while ((int64_t)v45 > 0);
        }
        v3074 = mulhi_s64(v3070 - v44, 0x2aaaaaaaaaaaaaab);
        v3075 = ((uint32_t)v3074 >> 2) + (uint32_t)(v3074 >> 63);
        v3068 = v44 + (uint64_t)(uint8_t)v3075 * 24;
        v41 = (void *)(uint64_t)v3075;
    }
    v43 = ((char *)(v3065)) + *(uint32_u *)(v3068 + 12);
    *(uint8_t *)(((char *)(v43)) + *(uint8_t *)&local_4e8[1]) = v3066;
    *(uint64_u *)v47 = *(uint64_u *)v47 - 8;
    goto L_b1147;
L_b870:
    v3076 = *(uint8_t *)&local_4e8[1];
    v3077 = *(uint64_u *)v132;
    v133 = (uint64_t)v3076 << 3;
    memcpy(((void *)(*(uint8_t *)local_4e8 + *(uint64_u *)(v3077 + ((int64_t)(int32_t)~(uint32_t)v3076 << 3)))), ((void *)(v3077 - v133)), v133);
    v771 = *(uint64_u *)v132 - v133 - 8;
    v40 = v137;
L_b871:
    *(uint64_u *)v132 = v771;
    v145 = __clobbered_rcx;
    v140 = __clobbered_rdx;
    v141 = __clobbered_r8;
    v142 = __clobbered_r9;
    v143 = __clobbered_r10;
    v144 = __clobbered_r11;
    goto L_b799;
L_b627:
    v3078 = *(uint8_t *)&local_4e8[1];
    v3079 = *(uint64_u *)v47;
    if (v3078 == 0) {
        v3080 = v3078;
        v38 = (uint32_t)(v3080 << 3);
        v3081 = v3079 - v38 - 8;
        goto L_b650;
    }
    v44 = v3079 - ((uint32_t)v3078 << 3);
    v41 = (void *)(*(uint8_t *)local_4e8 + *(uint64_u *)(v3079 + ((int64_t)(int32_t)~(uint32_t)v3078 << 3)));
    v45 = 0;
    do {
        v3082 = *(uint32_u *)(v44 + (v45 << 3));
        *(uint32_u *)(((char *)(v41)) + (v45 << 2)) = v3082;
        v45 = v45 + 1;
    } while (v3078 != v45);
    v3083 = v3078;
    v43 = (void *)(uint64_t)v3078;
    v46 = v3082;
    v38 = (uint32_t)(v3083 << 3);
    v3081 = v3079 - v38 - 8;
    goto L_b650;
L_b396:
    v3084 = *(uint8_t *)&local_4e8[1];
    v3085 = *(uint64_u *)v47;
    v3086 = (uint32_t)v3084 + 7;
    v3087 = ~(uint64_t)(v3086 >> 3);
    v38 = *(uint8_t *)local_4e8 + *(uint64_u *)(v3085 + (v3087 << 3));
    v41 = (void *)(v3085 - (v3086 & 0xfffffff8));
    v43 = (void *)(uint64_t)v3084;
    goto L_b811;
L_b193:
    v3088 = *(uint64_u *)v23;
    v3089 = *(uint64_u *)(v3088 - 8);
    v24 = *(uint8_t *)local_4e8;
    v3090 = *(uint64_u *)(v3088 - 16) + v24;
    *(uint64_u *)v3090 = v3089;
    v3091 = *(uint64_u *)&g_14abce178;
    v20 = v3091 + 0x1fffff;
    v3092 = v3091 <= v3089;
    v50 = (v3091 & 0xffffffffffffff00) | v3092;
    v3093 = (v20 >= v3089) & v3092;
    v54 = (void *)((v3089 & 0xffffffffffffff00) | v3093);
    if (v3093 == 1) {
        goto L_b725;
    L_b728:
        v3094 = *(uint64_u *)v152;
        v154 = *(uint8_t *)local_4e8;
        v173 = v3094 - 16;
        v160 = *(uint64_u *)v173;
        v159 = *(uint64_u *)(v3094 - 8);
        *(uint64_u *)(v160 + v154) = v159;
        v162 = v161;
        goto L_b735;
    L_b810:
        v3095 = *(uint8_t *)&local_4e8[1];
        v3096 = *(uint64_u *)v47;
        v3097 = (uint32_t)v3095 + 7;
        v3087 = ~(uint64_t)(v3097 >> 3);
        v38 = *(uint64_u *)(v3096 + (v3087 << 3)) + *(uint8_t *)local_4e8 + 24;
        v41 = (void *)(v3096 - (v3097 & 0xfffffff8));
        v43 = (void *)(uint64_t)v3095;
        goto L_b811;
    L_b723:
        v3098 = *(uint64_u *)v23;
        v3099 = *(uint64_u *)(v3098 - 8);
        v24 = *(uint8_t *)local_4e8;
        v3090 = *(uint64_u *)(v3098 - 16) + v24 + 24;
        *(uint64_u *)v3090 = v3099;
        v3100 = *(uint64_u *)&g_14abce178;
        v20 = v3100 + 0x1fffff;
        v3101 = v3100 <= v3099;
        v50 = (v3100 & 0xffffffffffffff00) | v3101;
        v3102 = (v20 >= v3099) & v3101;
        v54 = (void *)((v3099 & 0xffffffffffffff00) | v3102);
        if (v3102 != 1) goto L_b727;
        goto L_b725;
    L_b427:
        v3103 = *(uint8_t *)&local_4e8[1];
        v3104 = *(uint64_u *)v47;
        v43 = (void *)((uint64_t)v3103 << 3);
        v3105 = (uint64_t)v3103 + 1;
        v41 = (void *)(v3104 - (uint64_t)v43);
        v38 = *(uint64_u *)(v3104 + ((int64_t)(int32_t)~(uint32_t)v3103 << 3)) + *(uint8_t *)local_4e8 + 8;
        v3106 = *(uint64_u *)&g_14abce1e8;
        v3107 = v38 < v3106;
        v44 = (v176 & 0xffffffffffffff00) | v3107;
        if (((v38 - v3106 > 0xffffff) | v3107) != 0) {
            if (v38 != (uint64_t)v41) {
                memmove(((void *)(v38)), v41, ((uint64_t)(v43)));
                v38 = __clobbered_rcx;
                v41 = (void *)__clobbered_rdx;
                v43 = (void *)__clobbered_r8;
                v44 = __clobbered_r9;
                v45 = __clobbered_r10;
                v46 = __clobbered_r11;
            }
        } else {
            sub_1453c7fe0(((void *)(v38)), v41, ((uint64_t)(v43)));
            v38 = __clobbered_rcx;
            v41 = (void *)__clobbered_rdx;
            v43 = (void *)__clobbered_r8;
            v44 = __clobbered_r9;
            v45 = __clobbered_r10;
            v46 = __clobbered_r11;
        }
        v42 = v3105 << 3;
        *(uint64_u *)v47 = *(uint64_u *)v47 - v42;
        goto L_b1147;
    L_b433:
        v3108 = *(uint8_t *)&local_4e8[1];
        v3109 = *(uint64_u *)v47;
        if (v3108 == 0) {
            v3110 = v3108;
            v38 = (uint32_t)(v3110 << 3);
            v3111 = v3109 - v38 - 8;
            *(uint64_u *)v47 = v3111;
            goto L_b1147;
        }
        v44 = v3109 - ((uint32_t)v3108 << 3);
        v41 = (void *)(*(uint64_u *)(v3109 + ((int64_t)(int32_t)~(uint32_t)v3108 << 3)) + *(uint8_t *)local_4e8 + 8);
        v45 = 0;
        do {
            v3112 = *(uint32_u *)(v44 + (v45 << 3));
            *(uint32_u *)(((char *)(v41)) + (v45 << 2)) = v3112;
            v45 = v45 + 1;
        } while (v3108 != v45);
        v3113 = v3108;
        v43 = (void *)(uint64_t)v3108;
        v46 = v3112;
        v38 = (uint32_t)(v3113 << 3);
        v3081 = v3109 - v38 - 8;
        goto L_b650;
    L_b452:
        v3114 = *(uint8_t *)&local_4e8[1];
        v3115 = *(uint64_u *)v47;
        v3116 = (uint32_t)v3114 + 7;
        v3087 = ~(uint64_t)(v3116 >> 3);
        v38 = *(uint64_u *)(v3115 + (v3087 << 3)) + *(uint8_t *)local_4e8 + 8;
        v41 = (void *)(v3115 - (v3116 & 0xfffffff8));
        v43 = (void *)(uint64_t)v3114;
    L_b811:
        v3117 = *(uint64_u *)&g_14abce1e8;
        v3118 = v38 < v3117;
        v44 = (v175 & 0xffffffffffffff00) | v3118;
        if (((v38 - v3117 > 0xffffff) | v3118) != 0) {
            if (v38 != (uint64_t)v41) {
                memmove(((void *)(v38)), v41, ((uint64_t)(v43)));
                v38 = __clobbered_rcx;
                v41 = (void *)__clobbered_rdx;
                v43 = (void *)__clobbered_r8;
                v44 = __clobbered_r9;
                v45 = __clobbered_r10;
                v46 = __clobbered_r11;
            }
        } else {
            sub_1453c7fe0(((void *)(v38)), v41, ((uint64_t)(v43)));
            v38 = __clobbered_rcx;
            v41 = (void *)__clobbered_rdx;
            v43 = (void *)__clobbered_r8;
            v44 = __clobbered_r9;
            v45 = __clobbered_r10;
            v46 = __clobbered_r11;
        }
        v42 = v3087 << 3;
        *(uint64_u *)v47 = *(uint64_u *)v47 + v42;
        goto L_b1147;
    L_b487:
        v3119 = *(uint64_u *)v23;
        v3120 = *(uint64_u *)(v3119 - 8);
        v24 = *(uint8_t *)local_4e8;
        v3090 = *(uint64_u *)(v3119 - 16) + v24 + 8;
        *(uint64_u *)v3090 = v3120;
        v3121 = *(uint64_u *)&g_14abce178;
        v20 = v3121 + 0x1fffff;
        v3122 = v3121 <= v3120;
        v50 = (v3121 & 0xffffffffffffff00) | v3122;
        v3123 = (v20 >= v3120) & v3122;
        v54 = (void *)((v3120 & 0xffffffffffffff00) | v3123);
        if (v3123 != 1) goto L_b727;
    L_b725:
        v3124 = *(uint64_u *)&g_14abce1e8;
        v3125 = v3090 - v3124;
        v3126 = v3090 < v3124;
        v3127 = (v3125 > 0xffffff) | v3126;
        v54 = (void *)(((uint64_t)v54 & 0xffffffffffffff00) | v3127);
        if (v3127 != 0) {
            v24 = (v24 & 0xffffffffffffff00) | v3126;
        } else {
            v24 = *(uint64_u *)&g_14abce1f8;
            *(uint8_t *)(v24 + (v3125 >> 9)) = 1;
        }
    }
L_b727:
    *(uint64_u *)v23 = *(uint64_u *)v23 - 16;
    goto L_b4;
L_b734:
    v3128 = *(uint64_u *)v152;
    v3129 = *(uint16_u *)(v3128 - 8);
    v154 = *(uint8_t *)local_4e8;
    v173 = v3128 - 16;
    v159 = *(uint64_u *)v173;
    *(uint16_u *)(v159 + v154 + 8) = v3129;
    v162 = v161;
    v160 = v3129;
L_b735:
    *(uint64_u *)v152 = v173;
    goto L_b835;
L_b833:
    v3130 = *(uint64_u *)v152;
    v159 = *(uint8_t *)local_4e8;
    v3131 = *(uint8_t *)(v3130 - 8);
    *(uint8_t *)(*(uint64_u *)(v3130 - 16) + v159 + 8) = v3131;
    v162 = v161;
    v160 = (v170 & 0xffffffffffffff00) | v3131;
L_b834:
    *(uint64_u *)v152 = *(uint64_u *)v152 - 16;
    goto L_b835;
L_b274:
    v153 = (struct s_143de2550_87 *)sub_143de9bb0(*(uint8_t *)local_4e8);
    memcpy(((void *)(*(uint64_u *)v152)), ((char *)((void *)&g_1498c48c8)) + v153->f0xc_32, v153->f0x14_16);
    *(uint64_u *)v152 = *(uint64_u *)v152 + (((uint32_t)v153->f0x14_16 + 7) & 0xfffffff8);
    v162 = v161;
    v160 = __clobbered_rcx;
    v159 = __clobbered_rdx;
    v154 = __clobbered_r8;
    v155 = __clobbered_r9;
    v156 = __clobbered_r10;
    v157 = __clobbered_r11;
    goto L_b835;
L_b377:
    v3132 = (void *)v39->f0x18_64;
    v3133 = (struct s_143de2550_37 *)v39->f0x20_64;
    v43 = *(ptr_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v3134 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v43)) + (uint64_t)*(uint8_t *)local_4e8 * 24)));
    if ((void *)v3134 == v3133) {
        v3135 = v3133->f0x148_64;
    } else {
        v43 = (void *)v3133->f0x148_64;
        v3136 = v3133->f0x144_32;
        v3137 = (uint64_t)v43 + 24;
        if (v3136 < 2) {
            v44 = v3136;
        } else {
            v3138 = v3134->f0x10_32;
            v42 = (uint64_t)v3136 - 1;
            do {
                v45 = v42 >> 1;
                v3139 = (void *)(v3137 + ((v45 + (v42 & 0xfffffffffffffffe)) << 3));
                v46 = (uint64_t)v3139 + 24;
                v3140 = *(uint32_u *)(((char *)(v3139)) + 8);
                v42 = v3140 >= v3138 ? v45 : ~v45 + v42;
                v3137 = v3140 < v3138 ? v46 : v3137;
            } while ((int64_t)v42 > 0);
            v44 = v42;
        }
        v3141 = mulhi_s64(v3137 - (uint64_t)v43, 0x2aaaaaaaaaaaaaab);
        v3135 = (uint64_t)v43 + (uint64_t)(uint8_t)(((uint32_t)v3141 >> 2) + (uint32_t)(v3141 >> 63)) * 24;
    }
    v41 = *(ptr_u *)v47;
    v38 = (uint64_t)v3132 + *(uint8_t *)&local_4e8[1] + *(uint32_u *)(v3135 + 12);
    *(uint64_u *)v41 = v38;
    goto L_b693;
L_b519:
    v3142 = *(uint8_t *)&local_4e8[2];
    v3143 = (void *)v166->f0x18_64;
    v3144 = (struct s_143de2550_37 *)v166->f0x20_64;
    v3145 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24)));
    if ((void *)v3145 == v3144) {
        v3146 = v3144->f0x148_64;
    } else {
        v3147 = v3144->f0x148_64;
        v3148 = v3144->f0x144_32;
        v3149 = v3147 + 24;
        if (v3148 >= 2) {
            v3150 = v3145->f0x10_32;
            v3151 = (uint64_t)v3148 - 1;
            do {
                v3152 = v3151 >> 1;
                v3153 = (void *)(v3149 + ((v3152 + (v3151 & 0xfffffffffffffffe)) << 3));
                v168 = ((char *)(v3153)) + 24;
                v3154 = *(uint32_u *)(((char *)(v3153)) + 8);
                v3151 = v3154 >= v3150 ? v3152 : ~v3152 + v3151;
                v3149 = v3154 < v3150 ? (uint64_t)v168 : v3149;
            } while ((int64_t)v3151 > 0);
        }
        v3155 = mulhi_s64(v3149 - v3147, 0x2aaaaaaaaaaaaaab);
        v3146 = v3147 + (uint64_t)(uint8_t)(((uint32_t)v3155 >> 2) + (uint32_t)(v3155 >> 63)) * 24;
    }
    memcpy(((void *)(*(uint64_u *)v167)), ((char *)(v3143)) + *(uint8_t *)&local_4e8[1] + *(uint32_u *)(v3146 + 12), v3142);
    *(uint64_u *)v167 = *(uint64_u *)v167 + (((uint32_t)*(uint8_t *)&local_4e8[2] + 7) & 0xfffffff8);
    v1382 = *(uint64_u *)(v148 + 5);
    r15 = v148 + 3;
    v11 = v166;
    v12 = v168;
    v17 = v167;
    v18 = (struct s_143de2550_61 *)v169;
    goto L_b526;
L_b749:
    v3156 = (void *)v39->f0x18_64;
    v3157 = (struct s_143de2550_37 *)v39->f0x20_64;
    v43 = *(ptr_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v3158 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v43)) + (uint64_t)*(uint8_t *)local_4e8 * 24)));
    if ((void *)v3158 == v3157) {
        v3159 = v3157->f0x148_64;
    } else {
        v43 = (void *)v3157->f0x148_64;
        v3160 = v3157->f0x144_32;
        v3161 = (uint64_t)v43 + 24;
        if (v3160 < 2) {
            v44 = v3160;
        } else {
            v3162 = v3158->f0x10_32;
            v42 = (uint64_t)v3160 - 1;
            do {
                v45 = v42 >> 1;
                v3163 = (void *)(v3161 + ((v45 + (v42 & 0xfffffffffffffffe)) << 3));
                v46 = (uint64_t)v3163 + 24;
                v3164 = *(uint32_u *)(((char *)(v3163)) + 8);
                v42 = v3164 >= v3162 ? v45 : ~v45 + v42;
                v3161 = v3164 < v3162 ? v46 : v3161;
            } while ((int64_t)v42 > 0);
            v44 = v42;
        }
        v3165 = mulhi_s64(v3161 - (uint64_t)v43, 0x2aaaaaaaaaaaaaab);
        v3159 = (uint64_t)v43 + (uint64_t)(uint8_t)(((uint32_t)v3165 >> 2) + (uint32_t)(v3165 >> 63)) * 24;
    }
    v41 = *(ptr_u *)v47;
    v38 = (uint64_t)v3156 + *(uint32_u *)(v3159 + 12);
    *(uint64_u *)v41 = *(uint64_u *)(*(uint8_t *)&local_4e8[1] + v38);
    *(uint64_u *)v47 = *(uint64_u *)v47 + 8;
    goto L_b1147;
L_b256:
    v3166 = (void *)v39->f0x18_64;
    v3167 = (struct s_143de2550_37 *)v39->f0x20_64;
    v43 = *(ptr_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v41 = *(ptr_u *)(((char *)(v43)) + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (v41 == v3167) {
        v3168 = v3167->f0x148_64;
    } else {
        v43 = (void *)v3167->f0x148_64;
        v3169 = v3167->f0x144_32;
        v3170 = (uint64_t)v43 + 24;
        if (v3169 < 2) {
            v44 = v3169;
        } else {
            v3171 = *(uint32_u *)(((char *)(v41)) + 16);
            v42 = (uint64_t)v3169 - 1;
            do {
                v45 = v42 >> 1;
                v3172 = (void *)(v3170 + ((v45 + (v42 & 0xfffffffffffffffe)) << 3));
                v46 = (uint64_t)v3172 + 24;
                v3173 = *(uint32_u *)(((char *)(v3172)) + 8);
                v42 = v3173 >= v3171 ? v45 : ~v45 + v42;
                v3170 = v3173 < v3171 ? v46 : v3170;
            } while ((int64_t)v42 > 0);
            v44 = v42;
        }
        v3174 = mulhi_s64(v3170 - (uint64_t)v43, 0x2aaaaaaaaaaaaaab);
        v3175 = ((uint32_t)v3174 >> 2) + (uint32_t)(v3174 >> 63);
        v3168 = (uint64_t)v43 + (uint64_t)(uint8_t)v3175 * 24;
        v41 = (void *)(uint64_t)v3175;
    }
    v3176 = *(uint32_u *)(((char *)(v3166)) + *(uint32_u *)(v3168 + 12) + *(uint8_t *)&local_4e8[1]);
    v38 = *(uint64_u *)v47;
    *(uint32_u *)v38 = v3176;
    goto L_b693;
L_b410:
    v3177 = (void *)v39->f0x18_64;
    v3178 = (struct s_143de2550_37 *)v39->f0x20_64;
    v43 = *(ptr_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v41 = *(ptr_u *)(((char *)(v43)) + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (v41 == v3178) {
        v3179 = v3178->f0x148_64;
    } else {
        v43 = (void *)v3178->f0x148_64;
        v3180 = v3178->f0x144_32;
        v3181 = (uint64_t)v43 + 24;
        if (v3180 < 2) {
            v44 = v3180;
        } else {
            v3182 = *(uint32_u *)(((char *)(v41)) + 16);
            v42 = (uint64_t)v3180 - 1;
            do {
                v45 = v42 >> 1;
                v3183 = (void *)(v3181 + ((v45 + (v42 & 0xfffffffffffffffe)) << 3));
                v46 = (uint64_t)v3183 + 24;
                v3184 = *(uint32_u *)(((char *)(v3183)) + 8);
                v42 = v3184 >= v3182 ? v45 : ~v45 + v42;
                v3181 = v3184 < v3182 ? v46 : v3181;
            } while ((int64_t)v42 > 0);
            v44 = v42;
        }
        v3185 = mulhi_s64(v3181 - (uint64_t)v43, 0x2aaaaaaaaaaaaaab);
        v3186 = ((uint32_t)v3185 >> 2) + (uint32_t)(v3185 >> 63);
        v3179 = (uint64_t)v43 + (uint64_t)(uint8_t)v3186 * 24;
        v41 = (void *)(uint64_t)v3186;
    }
    v3187 = *(uint16_u *)(((char *)(v3177)) + *(uint32_u *)(v3179 + 12) + *(uint8_t *)&local_4e8[1]);
    v38 = *(uint64_u *)v47;
    *(uint32_u *)v38 = v3187;
    goto L_b693;
L_b686:
    v3188 = (void *)v39->f0x18_64;
    v3189 = (struct s_143de2550_37 *)v39->f0x20_64;
    v43 = *(ptr_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v41 = *(ptr_u *)(((char *)(v43)) + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (v41 == v3189) {
        v3190 = v3189->f0x148_64;
    } else {
        v43 = (void *)v3189->f0x148_64;
        v3191 = v3189->f0x144_32;
        v3192 = (uint64_t)v43 + 24;
        if (v3191 < 2) {
            v44 = v3191;
        } else {
            v3193 = *(uint32_u *)(((char *)(v41)) + 16);
            v42 = (uint64_t)v3191 - 1;
            do {
                v45 = v42 >> 1;
                v3194 = (void *)(v3192 + ((v45 + (v42 & 0xfffffffffffffffe)) << 3));
                v46 = (uint64_t)v3194 + 24;
                v3195 = *(uint32_u *)(((char *)(v3194)) + 8);
                v42 = v3195 >= v3193 ? v45 : ~v45 + v42;
                v3192 = v3195 < v3193 ? v46 : v3192;
            } while ((int64_t)v42 > 0);
            v44 = v42;
        }
        v3196 = mulhi_s64(v3192 - (uint64_t)v43, 0x2aaaaaaaaaaaaaab);
        v3197 = ((uint32_t)v3196 >> 2) + (uint32_t)(v3196 >> 63);
        v3190 = (uint64_t)v43 + (uint64_t)(uint8_t)v3197 * 24;
        v41 = (void *)(uint64_t)v3197;
    }
    v3198 = *(int16_u *)(((char *)(v3188)) + *(uint32_u *)(v3190 + 12) + *(uint8_t *)&local_4e8[1]);
    v38 = *(uint64_u *)v47;
    *(uint32_u *)v38 = v3198;
    goto L_b693;
L_b248:
    v3199 = (void *)v39->f0x18_64;
    v3200 = (struct s_143de2550_37 *)v39->f0x20_64;
    v43 = *(ptr_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v41 = *(ptr_u *)(((char *)(v43)) + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (v41 == v3200) {
        v3201 = v3200->f0x148_64;
    } else {
        v43 = (void *)v3200->f0x148_64;
        v3202 = v3200->f0x144_32;
        v3203 = (uint64_t)v43 + 24;
        if (v3202 < 2) {
            v44 = v3202;
        } else {
            v3204 = *(uint32_u *)(((char *)(v41)) + 16);
            v42 = (uint64_t)v3202 - 1;
            do {
                v45 = v42 >> 1;
                v3205 = (void *)(v3203 + ((v45 + (v42 & 0xfffffffffffffffe)) << 3));
                v46 = (uint64_t)v3205 + 24;
                v3206 = *(uint32_u *)(((char *)(v3205)) + 8);
                v42 = v3206 >= v3204 ? v45 : ~v45 + v42;
                v3203 = v3206 < v3204 ? v46 : v3203;
            } while ((int64_t)v42 > 0);
            v44 = v42;
        }
        v3207 = mulhi_s64(v3203 - (uint64_t)v43, 0x2aaaaaaaaaaaaaab);
        v3208 = ((uint32_t)v3207 >> 2) + (uint32_t)(v3207 >> 63);
        v3201 = (uint64_t)v43 + (uint64_t)(uint8_t)v3208 * 24;
        v41 = (void *)(uint64_t)v3208;
    }
    v3209 = *(uint8_t *)(((char *)(v3199)) + *(uint32_u *)(v3201 + 12) + *(uint8_t *)&local_4e8[1]);
    goto L_b692;
L_b467:
    v3210 = (void *)v39->f0x18_64;
    v3211 = (struct s_143de2550_37 *)v39->f0x20_64;
    v43 = *(ptr_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v41 = *(ptr_u *)(((char *)(v43)) + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (v41 == v3211) {
        v3212 = v3211->f0x148_64;
        v3209 = *(int8_t *)(((char *)(v3210)) + *(uint32_u *)(v3212 + 12) + *(uint8_t *)&local_4e8[1]);
        goto L_b692;
    }
    v43 = (void *)v3211->f0x148_64;
    v3213 = v3211->f0x144_32;
    v3214 = (uint64_t)v43 + 24;
    if (v3213 < 2) {
        v44 = v3213;
    } else {
        v3215 = *(uint32_u *)(((char *)(v41)) + 16);
        v42 = (uint64_t)v3213 - 1;
        do {
            v45 = v42 >> 1;
            v3216 = (void *)(v3214 + ((v45 + (v42 & 0xfffffffffffffffe)) << 3));
            v46 = (uint64_t)v3216 + 24;
            v3217 = *(uint32_u *)(((char *)(v3216)) + 8);
            v42 = v3217 >= v3215 ? v45 : ~v45 + v42;
            v3214 = v3217 < v3215 ? v46 : v3214;
        } while ((int64_t)v42 > 0);
        v44 = v42;
    }
    v3218 = mulhi_s64(v3214 - (uint64_t)v43, 0x2aaaaaaaaaaaaaab);
    v3219 = ((uint32_t)v3218 >> 2) + (uint32_t)(v3218 >> 63);
    v3220 = (uint64_t)v43 + (uint64_t)(uint8_t)v3219 * 24;
    v41 = (void *)(uint64_t)v3219;
    v3221 = *(int8_t *)(((char *)(v3210)) + *(uint32_u *)(v3220 + 12) + *(uint8_t *)&local_4e8[1]);
    v38 = *(uint64_u *)v47;
    *(uint32_u *)v38 = v3221;
L_b693:
    *(uint64_u *)v47 = *(uint64_u *)v47 + 8;
    goto L_b1147;
L_b692:
    v38 = *(uint64_u *)v47;
    *(uint32_u *)v38 = v3209;
    *(uint64_u *)v47 = *(uint64_u *)v47 + 8;
    goto L_b1147;
L_b788:
    v160 = *(uint8_t *)local_4e8;
    v3222 = *(uint64_u *)v152 - 8;
    *(uint64_u *)v3222 = *(uint64_u *)v3222 + v160;
    v162 = v161;
    goto L_b835;
L_b721:
    v159 = *(uint8_t *)local_4e8;
    v160 = v163->f0x90_64;
    *(uint64_u *)v160 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)(v163->f0x48_64 + 16) + v159);
    v162 = v161;
    goto L_b722;
L_b718:
    v159 = *(uint8_t *)local_4e8;
    v160 = v163->f0x90_64;
    *(uint32_u *)v160 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v163->f0x48_64 + 16) + v159);
    v162 = v161;
L_b722:
    v163->f0x90_64 = v163->f0x90_64 + 8;
    goto L_b835;
L_b771:
    v158 = *(uint64_u *)v152;
    v159 = *(uint8_t *)local_4e8;
    v160 = *(uint16_u *)(*(uint64_u *)(v158 - 8) + v159);
    v162 = v161;
L_b772:
    *(uint32_u *)(v158 - 8) = v160;
L_b835:
    v2987 = v161 + 1;
L_b836:
    v1382 = *(uint64_u *)(v162 + 3);
    r15 = v2987;
    v7 = v160;
    v10 = v159;
    v11 = v163;
    v12 = (void *)v153;
    v13 = v154;
    v14 = v155;
    v15 = v156;
    v16 = v157;
    v17 = v152;
    v18 = (struct s_143de2550_61 *)v164;
    v1381 = v162 + 3;
    goto L_b6;
L_b402:
    v3223 = *(uint64_u *)v147 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
    *(uint64_u *)v147 = v3223;
    memmove(((void *)(v3223)), ((void *)(*(uint8_t *)&local_4e8[1] + v3223)), *(uint8_t *)&local_4e8[2]);
    *(uint64_u *)v147 = *(uint64_u *)v147 + (((uint32_t)*(uint8_t *)&local_4e8[2] + 7) & 0xfffffff8);
    v1382 = *(uint64_u *)(v148 + 5);
    r15 = v148 + 3;
    v11 = v149;
    v12 = (void *)v150;
    v17 = v147;
    v18 = (struct s_143de2550_61 *)v151;
L_b526:
    v1381 = v148 + 5;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b6;
L_b195:
    v145 = *(uint64_u *)v132 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
    *(uint64_u *)v132 = v145;
    *(uint64_u *)v145 = *(uint64_u *)(v145 + *(uint8_t *)&local_4e8[1]);
    v40 = v137;
    goto L_b798;
L_b719:
    v145 = *(uint64_u *)v132 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
    *(uint64_u *)v132 = v145;
    v146 = *(uint32_u *)(v145 + *(uint8_t *)&local_4e8[1]);
    v40 = v137;
    goto L_b797;
L_b796:
    v145 = *(uint64_u *)v132 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
    *(uint64_u *)v132 = v145;
    v146 = *(int8_t *)(v145 + *(uint8_t *)&local_4e8[1]);
    v40 = v137;
L_b797:
    *(uint32_u *)v145 = v146;
L_b798:
    *(uint64_u *)v132 = *(uint64_u *)v132 + 8;
    goto L_b799;
L_b683:
    memcpy(((void *)(v134)), v135, v136);
    *(uint64_u *)v132 = *(uint64_u *)v132 + (((uint32_t)*(uint8_t *)&local_4e8[1] + 7) & 0xfffffff8);
    v145 = __clobbered_rcx;
    v140 = __clobbered_rdx;
    v141 = __clobbered_r8;
    v142 = __clobbered_r9;
    v143 = __clobbered_r10;
    v144 = __clobbered_r11;
L_b799:
    v2327 = v137 + 2;
L_b800:
    v1382 = *(uint64_u *)(v40 + 4);
    r15 = v2327;
    v7 = v145;
    v10 = v140;
    v11 = v138;
    v12 = (void *)v133;
    v13 = v141;
    v14 = v142;
    v15 = v143;
    v16 = v144;
    v17 = v132;
    v18 = (struct s_143de2550_61 *)v139;
    goto L_b1148;
L_b432:
    v3224 = *(uint64_u *)v47 - 8;
    *(uint64_u *)v47 = v3224;
    memcpy(((void *)(v3224)), ((void *)(*(uint64_u *)v3224 + *(uint8_t *)local_4e8 + 8)), *(uint8_t *)&local_4e8[1]);
    *(uint64_u *)v47 = *(uint64_u *)v47 + (((uint32_t)*(uint8_t *)&local_4e8[1] + 7) & 0xfffffff8);
    v38 = __clobbered_rcx;
    v41 = (void *)__clobbered_rdx;
    v43 = (void *)__clobbered_r8;
    v44 = __clobbered_r9;
    v45 = __clobbered_r10;
    v46 = __clobbered_r11;
    goto L_b1147;
L_b625:
    *(uint64_u *)v24 = v65;
    goto L_b626;
L_b1221:
    *(uint64_u *)(v131 - 8) = v24;
    goto L_b4;
L_b1545:
    v25->f0x90_64 = v25->f0x90_64 + 8;
    goto L_b4;
L_b769:
    v131 = *(uint64_u *)v23;
    v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
    v24 = *(uint32_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 8);
    goto L_b1223;
L_b890:
    v131 = *(uint64_u *)v23;
    v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
    v24 = *(uint16_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 8);
L_b1223:
    *(uint32_u *)(v131 - 8) = v24;
    goto L_b4;
L_b865:
    v3225 = *(uint64_u *)v23;
    v24 = *(uint64_u *)(v3225 - ((int64_t)*(int8_t *)local_4e8 << 3));
    *(uint64_u *)v3225 = v24;
    *(uint64_u *)v23 = *(uint64_u *)v23 + 8;
    goto L_b4;
L_b370:
    v3226 = *(uint64_u *)v23;
    v19 = (uint32_t)*(uint8_t *)local_4e8 << 3;
    memcpy(((void *)(v3226)), ((void *)(v3226 - v19)), v19);
    *(uint64_u *)v23 = *(uint64_u *)v23 + v19;
    v24 = __clobbered_rcx;
    v54 = (void *)__clobbered_rdx;
    v50 = __clobbered_r8;
    v20 = __clobbered_r9;
    v21 = __clobbered_r10;
    v22 = __clobbered_r11;
    goto L_b4;
L_b866:
    *(uint64_u *)*(uint64_u *)v99 = *(uint32_u *)local_4e8 + *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 240);
    v3227 = *(uint64_u *)v99;
    v106 = *(uint64_u *)v3227;
    *(ptr_u *)v106 = (void *)&g_14abc3fe0;
    *(ptr_u *)(v106 + 32) = (void *)&g_14abc4640;
    *(uint64_u *)v99 = v3227 + 8;
    v100 = (void *)&g_14abc3fe0;
    v102 = (uint64_t)&g_14abc4640;
    goto L_b1190;
L_b756:
    v1381 = v111 + 18;
    *(uint64_u *)&local_4e8[8] = pshufb(v_mul16x8(v_zext8to16x8(*(uint64_u *)(v111 + 8) ^ 0x7a6b58493e2f1c0d), u128(0x6d006d006d006d, 0x6d006d006d006d)), 0xe0c0a0806040200);
    *(uint32_u *)*(uint64_u *)v112 = *(uint32_u *)local_4e8;
    *(uint32_u *)(*(uint64_u *)v112 + 8) = *(uint32_u *)&local_4e8[4];
    *(uint32_u *)(*(uint64_u *)v112 + 16) = *(uint32_u *)&local_4e8[8];
    v3228 = *(uint64_u *)v112;
    *(uint32_u *)(v3228 + 24) = *(uint32_u *)&local_4e8[12];
    *(uint64_u *)v112 = *(uint64_u *)v112 + 32;
    v2632 = *(uint64_u *)v1381;
    r15 = v111 + 16;
    v7 = v3228;
    v10 = v113;
    v11 = v114;
    v12 = (void *)v115;
    v13 = v116;
    v14 = v117;
    v15 = v118;
    v16 = v119;
    v17 = v112;
    v18 = (struct s_143de2550_61 *)v120;
L_b757:
    v1384 = pshufb(v_mul16x8(v_zext8to16x8(v2632 ^ 0xf2e3d0c1b6a79485), u128(0x6d006d006d006d, 0x6d006d006d006d)), 0xe0c0a0806040200);
    goto L_b8;
L_b351:
    *(uint64_u *)*(uint64_u *)v99 = *(uint8_t *)local_4e8;
    *(uint64_u *)(*(uint64_u *)v99 + 8) = *(uint8_t *)&local_4e8[1];
    *(uint64_u *)(*(uint64_u *)v99 + 16) = *(uint8_t *)&local_4e8[2];
    v106 = *(uint64_u *)v99;
    *(uint64_u *)(v106 + 24) = *(uint8_t *)&local_4e8[3];
    *(uint64_u *)v99 = *(uint64_u *)v99 + 32;
    goto L_b1190;
L_b680:
    v7 = *(uint64_u *)v17;
    v1381 = v110 + 10;
    *(uint64_u *)v7 = *(uint64_u *)local_4e8;
    *(uint64_u *)v17 = *(uint64_u *)v17 + 8;
    v1382 = *(uint64_u *)v1381;
    r15 = v110 + 8;
    goto L_b6;
L_b795:
    *(uint64_u *)v99 = *(uint64_u *)v99 + 8;
L_b1190:
    v2242 = v107;
    v1382 = *(uint64_u *)(v107 + 6);
    v7 = v106;
    v10 = (uint64_t)v100;
    v11 = v108;
    v12 = (void *)v101;
    v13 = v102;
    v14 = v103;
    v15 = v104;
    v16 = v105;
    v17 = v99;
    v18 = (struct s_143de2550_61 *)v109;
L_b1191:
    r15 = v107 + 4;
    v1381 = v2242 + 6;
    goto L_b6;
L_b499:
    v24 = *(uint64_u *)v23;
    *(uint64_u *)v24 = v121;
L_b500:
    *(uint64_u *)v23 = *(uint64_u *)v23 + 8;
    goto L_b4;
L_b808:
    *(uint32_u *)*(uint64_u *)v87 = 0x3f800000;
    v17 = v87;
    r15 = v88;
    v7 = v89;
    v10 = v90;
    v11 = v91;
    v12 = (void *)v92;
    v13 = v93;
    v14 = v94;
    v15 = v95;
    v16 = v96;
    v18 = (struct s_143de2550_61 *)v97;
    goto L_b809;
L_b510:
    *(uint64_u *)*(uint64_u *)v69 = v9 - 33;
    v17 = v69;
    r15 = v70;
    v7 = v71;
    v10 = v72;
    v11 = v73;
    v12 = (void *)v74;
    v13 = v75;
    v14 = v76;
    v15 = v77;
    v16 = v78;
    v18 = (struct s_143de2550_61 *)v79;
L_b809:
    *(uint64_u *)v17 = *(uint64_u *)v17 + 8;
    goto L_b1239;
L_b644:
    v24 = *(uint64_u *)(v51 - 8);
    *(uint64_u *)(v53 + ((uint64_t)v54 << 3)) = v24;
    goto L_b4;
L_b390:
    v3229 = *(uint8_t *)&local_4e8[1];
    v38 = *(uint64_u *)v47;
    v3230 = -(uint64_t)v3229;
    if (v3229 != 0) {
        v3231 = v38 - ((uint32_t)v3229 << 3);
        v43 = NULL;
        do {
            v45 = ((uint64_t)*(uint8_t *)local_4e8 << 3) + *(uint64_u *)(v39->f0x48_64 + 24);
            v3232 = (uint64_t)v43 << 3;
            v44 = *(uint64_u *)(v3231 + v3232);
            *(uint64_u *)(v45 + v3232) = v44;
            v43 = ((char *)(v43)) + 1;
        } while (v3229 != (uint64_t)v43);
        v38 = *(uint64_u *)v47;
    }
    v3081 = v38 + (v3230 << 3);
    v41 = (void *)(uint64_t)v3229;
    goto L_b650;
L_b474:
    v3233 = (struct s_143de2550_33 *)v11->f0x48_64;
    v10 = v11->f0x90_64 - 8;
    v11->f0x90_64 = v10;
    v7 = *(uint64_u *)v10;
    *(uint64_u *)(v3233->f0x18_64 + (v9 << 3) - 192) = v7;
    goto L_b534;
L_b475:
    v3234 = *(uint8_t *)&local_4e8[1];
    if (v3234 != 0) {
        v38 = 0;
        do {
            v43 = (void *)v39->f0x48_64;
            v45 = v39->f0x90_64;
            v3235 = ((uint64_t)*(uint8_t *)local_4e8 << 3) + *(uint64_u *)(((char *)(v43)) + 24);
            v44 = v45 + 8;
            v39->f0x90_64 = v44;
            v41 = *(ptr_u *)(v3235 + (v38 << 3));
            v38 = v38 + 1;
            *(ptr_u *)v45 = v41;
        } while (v3234 != v38);
        goto L_b1147;
    L_b532:
        v3236 = v56->f0x90_64;
        v3237 = *(uint64_u *)(v56->f0x48_64 + 24);
        v3238 = v3236 + 8;
        v56->f0x90_64 = v3238;
        v3239 = *(uint64_u *)(v3237 + (v9 << 3) - 104);
        v7 = v3236;
        r15 = v57;
        v10 = v3238;
        v11 = v56;
        v12 = (void *)v58;
        v13 = v59;
        v14 = v60;
        v15 = v61;
        v16 = v62;
        v17 = v63;
        v18 = (struct s_143de2550_61 *)v64;
        *(uint64_u *)v7 = v3239;
        goto L_b534;
    L_b624:
        v24 = v25->f0x90_64;
        *(uint64_u *)v24 = v55;
    L_b626:
        v25->f0x90_64 = v25->f0x90_64 + 8;
        goto L_b4;
    L_b645:
        v3240 = *(uint8_t *)&local_4e8[1];
        v3241 = *(uint64_u *)v47;
        v38 = -(uint64_t)v3240;
        if (v3240 == 0) {
            v3242 = v3241 + (v38 << 3);
            v41 = (void *)(uint64_t)v3240;
            *(uint64_u *)v47 = v3242;
            goto L_b1147;
        }
        v3243 = v3241 - ((uint32_t)v3240 << 3);
        v43 = NULL;
        do {
            v45 = ((uint64_t)*(uint8_t *)local_4e8 << 3) + *(uint64_u *)(v39->f0x48_64 + 16);
            v3244 = (uint64_t)v43 << 3;
            v44 = *(uint64_u *)(v3243 + v3244);
            *(uint64_u *)(v45 + v3244) = v44;
            v43 = ((char *)(v43)) + 1;
        } while (v3240 != (uint64_t)v43);
        v3245 = *(uint64_u *)v47;
        v3081 = v3245 + (v38 << 3);
        v41 = (void *)(uint64_t)v3240;
    L_b650:
        *(uint64_u *)v47 = v3081;
        goto L_b1147;
    L_b643:
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint64_u *)(v66 - 8);
        *(uint64_u *)(v68 + ((uint64_t)v54 << 3)) = v24;
        goto L_b4;
    L_b506:
        v41 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        *(v256_u *)v38 = *(v256_u *)(v49 + ((uint64_t)v41 << 3));
        v39->f0x90_64 = v39->f0x90_64 + ((uint32_t)*(uint8_t *)&local_4e8[1] << 3);
        goto L_b1147;
    L_b563:
        v3246 = *(uint8_t *)&local_4e8[1];
        if (v3246 != 0) {
            v38 = 0;
            do {
                v43 = (void *)v39->f0x48_64;
                v45 = v39->f0x90_64;
                v3247 = ((uint64_t)*(uint8_t *)local_4e8 << 3) + *(uint64_u *)(((char *)(v43)) + 16);
                v44 = v45 + 8;
                v39->f0x90_64 = v44;
                v41 = *(ptr_u *)(v3247 + (v38 << 3));
                v38 = v38 + 1;
                *(ptr_u *)v45 = v41;
            } while (v3246 != v38);
        }
    }
L_b1147:
    v1382 = *(uint64_u *)(v40 + 4);
    r15 = v40 + 2;
    v7 = v38;
    v10 = (uint64_t)v41;
    v11 = v39;
    v12 = (void *)v42;
    v13 = (uint64_t)v43;
    v14 = v44;
    v15 = v45;
    v16 = v46;
    v17 = v47;
    v18 = (struct s_143de2550_61 *)v48;
L_b1148:
    v1381 = v40 + 4;
    goto L_b6;
L_b490:
    v3248 = v29->f0x90_64;
    v3249 = *(uint64_u *)(v29->f0x48_64 + 16);
    v3250 = v3248 + 8;
    v29->f0x90_64 = v3250;
    v3251 = *(uint64_u *)(v3249 + (v9 << 3) - 16);
    v7 = v3248;
    r15 = v30;
    v10 = v3250;
    v11 = v29;
    v12 = (void *)v31;
    v13 = v32;
    v14 = v33;
    v15 = v34;
    v16 = v35;
    v17 = v36;
    v18 = (struct s_143de2550_61 *)v37;
    *(uint64_u *)v7 = v3251;
    goto L_b534;
L_b3:
    v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
    v50 = v24 + 8;
    v25->f0x90_64 = v50;
    *(uint64_u *)v24 = *(uint64_u *)(v26 + ((uint64_t)v54 << 3));
L_b4:
    v1382 = *(uint64_u *)(v27 + 3);
    r15 = v27 + 1;
    v7 = v24;
    v10 = (uint64_t)v54;
    v11 = v25;
    v12 = (void *)v19;
    v13 = v50;
    v14 = v20;
    v15 = v21;
    v16 = v22;
    v17 = v23;
    v18 = (struct s_143de2550_61 *)v28;
    v1381 = v27 + 3;
    goto L_b6;
}

void *sub_143de9bb0(uint32_t a1)
{
    return *(ptr_u *)(g_1498c4ec0 + ((uint64_t)a1 << 3));
}

void sub_143de9bc0(uint64_t a1, uint64_t a2)
{
    struct s_143de9bc0_34 *v1;
    struct s_143de9bc0_35 *v2;
    void *v3, *v10, *v13, *v17, *v18;
    uint32_t v4, v5, v16;
    uint64_t v6, v7, v8, v9, v11, v14, v19;
    uint8_t v12, v15;
    uint64_t local_50;
    uint8_t local_48[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_143de9bc0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_50 = a1;
    v2 = (struct s_143de9bc0_35 *)v1->f0x1470_64;
    v3 = ((char *)((void *)v2)) + 0x39e8;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    v4 = v2->f0x39d8_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = v2->f0x39e0_64;
        v9 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v5;
        v10 = (void *)(v8 + v9 * 24);
        v11 = *(uint64_u *)v10;
        v12 = v11 != 0;
        if (__builtin_expect(!!(v11 != 0 && v11 != a1), 1)) {
            v13 = (void *)(v8 + 24);
            do {
                v9 = ((uint32_t)(((uint64_t)v13 + v9 * 24 - v8) >> 3) * 0xaaaaaaab) & v5;
                v10 = (void *)(v8 + v9 * 24);
                v14 = *(uint64_u *)v10;
                v15 = v14 != 0;
                v12 = v15;
            } while ((v15 & (v14 != a1)) != 0);
        }
        if (v12 != 0) {
            v16 = (uint32_t)(((uint64_t)v10 - v8) >> 3) * 0xaaaaaaab;
            for (;;) {
                if (v4 == v16) break;
                v17 = (void *)(v8 + (uint64_t)v16 * 24);
                if (*(uint64_u *)v17 == 0) goto continue_143de9ceb;
                if (v16 == v4) break;
                v18 = ((char *)(v17)) + 16;
                if (*(uint64_u *)v18 != 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
                }
                *(uint64_u *)v18 = a2;
                sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
            continue_143de9ceb:
                v16 = v16 + 1;
            }
        }
    }
    sub_141164420(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 0x39d8)), ((struct s_1400155c0_1 *)(local_48)), &local_50);
    v19 = *(uint64_u *)local_48 + (uint64_t)*(uint32_u *)&local_48[12] * 24;
    sub_1411643e0(((struct s_140070be0_0 *)(v19 + 8)));
    v18 = (void *)(v19 + 16);
    if (*(uint64_u *)v18 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
    }
    *(uint64_u *)v18 = a2;
    sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
}

int32_t sub_143de9d60(uint64_t a1)
{
    struct s_143de9d60_34 *v1;
    struct s_143de9d60_35 *v2;
    void *v3, *v10, *v13, *v17;
    uint32_t v4, v5, v16, v18;
    uint64_t v6, v7, v8, v9, v11, v14, v19;
    uint8_t v12, v15;
    uint64_t local_48;
    uint8_t local_40[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_143de9d60_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_48 = a1;
    v2 = (struct s_143de9d60_35 *)v1->f0x1470_64;
    v3 = ((char *)((void *)v2)) + 0x39e8;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    v4 = v2->f0x39d8_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = v2->f0x39e0_64;
        v9 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v5;
        v10 = (void *)(v8 + v9 * 24);
        v11 = *(uint64_u *)v10;
        v12 = v11 != 0;
        if (__builtin_expect(!!(v11 != 0 && v11 != a1), 1)) {
            v13 = (void *)(v8 + 24);
            do {
                v9 = ((uint32_t)(((uint64_t)v13 + v9 * 24 - v8) >> 3) * 0xaaaaaaab) & v5;
                v10 = (void *)(v8 + v9 * 24);
                v14 = *(uint64_u *)v10;
                v15 = v14 != 0;
                v12 = v15;
            } while ((v15 & (v14 != a1)) != 0);
        }
        if (v12 != 0) {
            v16 = (uint32_t)(((uint64_t)v10 - v8) >> 3) * 0xaaaaaaab;
            for (;;) {
                if (v4 == v16) break;
                v17 = (void *)(v8 + (uint64_t)v16 * 24);
                if (*(uint64_u *)v17 == 0) goto continue_143de9e86;
                if (v16 == v4) break;
                v18 = *(uint32_u *)(((char *)(v17)) + 12);
                sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
                return v18;
            continue_143de9e86:
                v16 = v16 + 1;
            }
        }
    }
    sub_141164420(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 0x39d8)), ((struct s_1400155c0_1 *)(local_40)), &local_48);
    v19 = *(uint64_u *)local_40 + (uint64_t)*(uint32_u *)&local_40[12] * 24;
    sub_1411643e0(((struct s_140070be0_0 *)(v19 + 8)));
    *(uint32_u *)(v19 + 12) = 0xffffffff;
    v18 = 0xffffffff;
    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    return v18;
}

void sub_143de9ef0(uint64_t a1, uint32_t a2)
{
    struct s_143de9ef0_34 *v1;
    struct s_143de9ef0_35 *v2;
    void *v3, *v10, *v13, *v17, *v18;
    uint32_t v4, v5, v16;
    uint64_t v6, v7, v8, v9, v11, v14, v19;
    uint8_t v12, v15;
    uint64_t local_50;
    uint8_t local_48[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_143de9ef0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_50 = a1;
    v2 = (struct s_143de9ef0_35 *)v1->f0x1470_64;
    v3 = ((char *)((void *)v2)) + 0x39e8;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    v4 = v2->f0x39d8_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = v2->f0x39e0_64;
        v9 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v5;
        v10 = (void *)(v8 + v9 * 24);
        v11 = *(uint64_u *)v10;
        v12 = v11 != 0;
        if (__builtin_expect(!!(v11 != 0 && v11 != a1), 1)) {
            v13 = (void *)(v8 + 24);
            do {
                v9 = ((uint32_t)(((uint64_t)v13 + v9 * 24 - v8) >> 3) * 0xaaaaaaab) & v5;
                v10 = (void *)(v8 + v9 * 24);
                v14 = *(uint64_u *)v10;
                v15 = v14 != 0;
                v12 = v15;
            } while ((v15 & (v14 != a1)) != 0);
        }
        if (v12 != 0) {
            v16 = (uint32_t)(((uint64_t)v10 - v8) >> 3) * 0xaaaaaaab;
            for (;;) {
                if (v4 == v16) break;
                v17 = (void *)(v8 + (uint64_t)v16 * 24);
                if (*(uint64_u *)v17 == 0) goto continue_143dea01a;
                if (v16 == v4) break;
                v18 = ((char *)(v17)) + 12;
                *(uint32_u *)v18 = a2;
                sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
            continue_143dea01a:
                v16 = v16 + 1;
            }
        }
    }
    sub_141164420(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 0x39d8)), ((struct s_1400155c0_1 *)(local_48)), &local_50);
    v19 = *(uint64_u *)local_48 + (uint64_t)*(uint32_u *)&local_48[12] * 24;
    sub_1411643e0(((struct s_140070be0_0 *)(v19 + 8)));
    v18 = (void *)(v19 + 12);
    *(uint32_u *)v18 = a2;
    sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
}

void sub_143dea080(uint64_t a1)
{
    struct s_143dea080_34 *v1;
    struct s_143dea080_35 *v2;
    void *v3, *v10, *v13, *v17, *v18;
    uint32_t v4, v5, v16;
    uint64_t v6, v7, v8, v9, v11, v14, v19;
    uint8_t v12, v15;
    uint64_t local_48;
    uint8_t local_40[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_143dea080_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_48 = a1;
    v2 = (struct s_143dea080_35 *)v1->f0x1470_64;
    v3 = ((char *)((void *)v2)) + 0x39e8;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    v4 = v2->f0x39d8_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = v2->f0x39e0_64;
        v9 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v5;
        v10 = (void *)(v8 + v9 * 24);
        v11 = *(uint64_u *)v10;
        v12 = v11 != 0;
        if (__builtin_expect(!!(v11 != 0 && v11 != a1), 1)) {
            v13 = (void *)(v8 + 24);
            do {
                v9 = ((uint32_t)(((uint64_t)v13 + v9 * 24 - v8) >> 3) * 0xaaaaaaab) & v5;
                v10 = (void *)(v8 + v9 * 24);
                v14 = *(uint64_u *)v10;
                v15 = v14 != 0;
                v12 = v15;
            } while ((v15 & (v14 != a1)) != 0);
        }
        if (v12 != 0) {
            v16 = (uint32_t)(((uint64_t)v10 - v8) >> 3) * 0xaaaaaaab;
            for (;;) {
                if (v4 == v16) break;
                v17 = (void *)(v8 + (uint64_t)v16 * 24);
                if (*(uint64_u *)v17 == 0) goto continue_143dea1a7;
                if (v16 == v4) break;
                *(uint64_u *)(((char *)(v17)) + 16) = 0;
                v18 = ((char *)(v17)) + 12;
                *(uint32_u *)v18 = 0xffffffff;
                sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
            continue_143dea1a7:
                v16 = v16 + 1;
            }
        }
    }
    sub_141164420(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 0x39d8)), ((struct s_1400155c0_1 *)(local_40)), &local_48);
    v19 = *(uint64_u *)local_40 + (uint64_t)*(uint32_u *)&local_40[12] * 24;
    sub_1411643e0(((struct s_140070be0_0 *)(v19 + 8)));
    *(uint64_u *)(v19 + 16) = 0;
    v18 = (void *)(v19 + 12);
    *(uint32_u *)v18 = 0xffffffff;
    sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
}

void class_14654fde0::dtor()
{
    struct class_14654fde0 *self = this;
    uint64_t v1, v2, v3;

    self->vt = ((struct class_14654fde0_vtbl *)((void *)&g_14654fde0));
    v1 = self->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = self->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = self->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    self->f0x38_64 = 0;
    *(uint128_u *)&self->f0x28_64 = 0;
    ((struct class_14654fd20 *)((struct class_14654fd20 *)self))->dtor(); return;
}

void class_14654fd20::dtor()
{
    this->vt = ((struct class_14654fd20_vtbl *)((void *)&g_14654fd20));
    sub_141626580(((void *)(this->f0x40_64)));
    sub_141626580(((void *)(this->f0x68_64)));
    sub_141626580(((void *)(this->f0x80_64)));
    this->vt = ((struct class_14654fd20_vtbl *)((void *)&g_146551140));
    return;
}

void class_14654fd20::vf18(uint8_t a2)
{
    if (a2 != 0) {
        sub_144ed0c30(this); return;
    }
    return;
}

void class_14654fca0::sub_143dea2d0()
{
    uint32_t v1, v4, v5, v17;
    uint64_t v2, v3, v10, v12, v14, v16;
    void *v6, *v8, *v9, *v11, *v13, *v15;
    struct s_143dea2d0_33 *v7;

    v1 = this->f0x284_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(uint32_u *)(this->f0x288_64 + v2);
            if (v5 != 0) {
                v6 = (void *)*(uint64_t __seg_gs *)0x58;
                v7 = ((struct s_140aec460_34 *)(*(ptr_u *)v6));
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v8 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v7->f0x1458_32 << 3)) + 136);
                sub_140004b40(((struct s_140004b40_0 *)(v8)));
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v9 = (void *)v7->f0x1470_64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v9 = (void *)v7->f0x1470_64;
                }
                sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v9)) + 5512)), v5, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v7->f0x1458_32 << 3)) + 129) & 1);
                sub_144d9dab0(((struct s_140004b40_0 *)(v8)));
                v4 = this->f0x284_32;
            }
            v3 = v3 + 1;
            v10 = v4;
            v2 = v2 + 328;
            if (v3 >= v10) break;
        }
        if (v4 != 0) {
            v11 = (void *)this->f0x288_64;
            v12 = v10 * 328;
            v13 = ((char *)(v11)) + 239;
            v14 = 0;
            for (;;) {
                v15 = ((char *)(v11)) + v14;
                v16 = *(uint64_u *)(((char *)(v15)) + 320);
                if (v16 != 0) {
                    ((fn_t)v16)(((uint64_t)v13 + v14) & 0xfffffffffffffff0);
                }
                if (*(uint64_u *)(((char *)(v15)) + 200) != 0) {
                    sub_145171ef0(*(uint32_u *)(((char *)(v15)) + 208));
                }
                v14 = v14 + 328;
                if (v12 == v14) break;
            }
        }
    }
    this->f0x284_32 = 0;
    v17 = this->f0x290_32;
    if (v17 != 0) {
        memset(((void *)(this->f0x298_64)), 0, (uint64_t)v17 << 3);
    }
    this->f0x294_32 = 0;
    return;
}

void sub_143dea4a0(struct s_143dea4a0_0 *a1, struct class_14654fca0 *a2, struct s_143dea4a0_2 *a3)
{
    void *v1, *v3, *v5, *v11;
    uint32_t v2, v7, v9, v12, v13, v16;
    uint64_t v4, v10, v14, v15;
    struct s_143dea4a0_32 *v6;
    uint128_t v8;
    bool v17;

    v1 = ((char *)((void *)a1)) + 32;
    a3->f0x4_32 = 0;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x0_32;
    v3 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint64_u *)v5 == 0) {
            v4 = v4 + 1;
            if (__builtin_expect(!!(v2 == v4), 0)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            }
            v5 = ((char *)(v5)) + 24;
        }
    }
    if ((uint32_t)v4 == v2) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    for (;;) {
        v6 = ((struct s_140001830_35 *)(((char *)(v3)) + (uint64_t)(uint32_t)v4 * 24));
        if (*(uint64_u *)v6 != 0) break;
        v7 = (uint32_t)v4 + 1;
        if (v2 == v7) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
        v4 = v7;
    }
    if ((uint32_t)v4 == v2) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    for (;;) {
        if (v6->f0x10_64 == (uint64_t)a2) {
            v8 = *(uint128_u *)v6;
            v9 = a3->f0x4_32;
            if (v9 != a3->f0x0_32) {
                v10 = v9;
                v11 = (void *)a3->f0x8_64;
            } else {
                v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 4);
                v13 = a3->f0x4_32;
                if (v13 != 0) {
                    memcpy(v11, ((void *)(a3->f0x8_64)), (uint64_t)v13 << 4);
                }
                v14 = a3->f0x8_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                a3->f0x8_64 = (uint64_t)v11;
                a3->f0x0_32 = v12;
                v10 = a3->f0x4_32;
            }
            a3->f0x4_32 = v10 + 1;
            *(uint128_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 4)) = v8;
        }
        if ((uint32_t)v4 == v2) {
            v15 = v2;
            v16 = v2;
            goto continue_b28;
        }
        v16 = (uint32_t)v4 + 1;
        for (;;) {
            v17 = v16 == v2;
            if (v16 >= v2) {
                if (v17) break;
            } else {
                v15 = v16;
                if (*(uint64_u *)(((char *)(v3)) + v15 * 24) != 0) goto continue_b28;
            }
            v16 = v16 + 1;
        }
        v15 = v2;
        v16 = v2;
    continue_b28:
        v6 = ((struct s_140001830_35 *)(((char *)(v3)) + v15 * 24));
        if ((uint64_t)v6 == (uint64_t)a1->f0x0_32 * 24 + a1->f0x8_64) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
        v4 = v16;
    }
}

void sub_143dea630(struct s_143dea630_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    if (__builtin_expect(!!(a1->f0x0_32 == 0), 1)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x10_32 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208);
    v1 = a1->f0x14_32;
    if (v1 > 4) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (uint64_t)a1->f0x0_32 << 3;
        sub_1400709f0(((void *)(a1->f0x8_64)), v2, v2 + 2); return;
    case 1:
        v3 = (uint64_t)a1->f0x0_32 << 3;
        sub_144046b90(a1->f0x8_64, v3, v3 + 2); return;
    case 2:
        sub_1400709b0(((void *)(a1->f0x8_64)), (uint64_t)a1->f0x0_32 << 3); return;
    case 3:
        sub_141bdd7a0(a1->f0x8_64, (uint64_t)a1->f0x0_32 << 3); return;
    case 4:
        v4 = (uint64_t)a1->f0x0_32 << 3;
        sub_144046bd0(a1->f0x8_64, v4, v4 + 2); return;
    default:
        __unreachable();
    }
}

void class_14654fca0::sub_143dea720()
{
    struct class_14654fca0 *self = this;
    struct s_1412d8790_0 *v1;
    uint32_t v2, v4, v5, v6, v8, v9;
    void *v3, *v7;

    v1 = (struct s_1412d8790_0 *)self->f0x270_64;
    if (v1 != NULL) {
        sub_143dea7d0(((struct s_143dea7d0_0 *)(v1)));
        sub_1412d8790(((struct s_1412d8790_0 *)(self->f0x270_64)));
        *(uint128_u *)&self->f0x270_64 = 0;
    }
    v2 = self->f0x24c_32;
    v3 = (void *)self->f0x250_64;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            self->f0x24c_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    v6 = self->f0x25c_32;
    if (v6 == 0) {
        self->f0x268_64 = 0;
        return;
    }
    v7 = (void *)self->f0x260_64;
    v8 = v6;
    do {
        if (*(uint32_u *)v7 != 0) {
            *(uint32_u *)v7 = 0;
            v9 = self->f0x25c_32 - 1;
            self->f0x25c_32 = v9;
            v8 = v9;
        }
        v7 = ((char *)(v7)) + 16;
    } while (v8 != 0);
    self->f0x268_64 = 0;
    return;
}

void sub_143dea7d0(struct s_143dea7d0_0 *a1)
{
    uint64_t v1, v2, v5, v13, v21, v32, v33, v42, v45, v46, v47, v48, v51;
    void *v3, *v4, *v6, *v7, *v9, *v11, *v12, *v14, *v15, *v17, *v19, *v20, *v22, *v24, *v25, *v26, *v37;
    uint32_t v8, v10, v18, v27, v28, v29, v30, v31, v35, v38, v40, v41, v43, v44, v49, v50;
    struct s_143dea7d0_33 *v16;
    struct s_143dea7d0_32 *v23;
    struct s_143dea7d0_34 *v34, *v39;
    uint8_t v36;
    uint8_t local_70[17];

    if (a1->f0x138_32 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c18a0)));
    if (a1->f0x138_32 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c18a0))); return;
    }
    v1 = a1->f0x134_32 + a1->f0xf0_64;
    v2 = 0;
    do {
        v3 = (void *)(v1 + (v2 << 4));
        v4 = ((char *)(v3)) + 4;
        sub_143deabd0(((struct s_143deabd0_0 *)(local_70)), v4);
        v5 = *(uint32_u *)&local_70[12];
        v6 = *(ptr_u *)local_70;
        if (*(uint8_t *)&local_70[16] == 1) {
            *(uint128_u *)(((char *)(v6)) + v5 * 24 + 8) = 0;
        }
        v7 = ((char *)(v6)) + v5 * 24;
        v8 = *(uint32_u *)v3;
        if (v8 == 0) {
            v9 = ((char *)(v7)) + 12;
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = *(ptr_u *)(((char *)(v7)) + 16);
                v12 = v11;
                v13 = v10;
                do {
                    if (*(uint32_u *)v12 != 0) goto continue_b17;
                    if (*(uint32_u *)(((char *)(v12)) + 8) == *(uint32_u *)(((char *)(v3)) + 12)) {
                        v14 = ((char *)(v12)) + 48;
                        memmove(v12, v14, ((uint64_t)(((char *)(v11)) + (uint64_t)v10 * 48 - (uint64_t)v14)));
                        *(uint32_u *)v9 = *(uint32_u *)v9 - 1;
                        goto L_b23;
                    }
                continue_b17:
                    v12 = ((char *)(v12)) + 48;
                    v13 = v13 - 1;
                } while (v13 != 0);
            }
        L_b23:
            v15 = *(ptr_u *)&g_146c32280;
            v16 = (struct s_143dea7d0_33 *)VCALL(v15, 3)(v15, *(uint32_u *)v4);
            if (v16 != NULL) {
                sub_143deb070(v16->f0x30_64, *(uint32_u *)(((char *)(v3)) + 12));
            }
        } else if (v8 == 1) {
            v17 = ((char *)(v7)) + 12;
            v18 = *(uint32_u *)v17;
            if (v18 != 0) {
                v19 = ((char *)(v7)) + 16;
                v20 = (void *)(*(uint64_u *)v19 + 8);
                v21 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v20)) - 8) != 1) goto continue_b11;
                    if (*(uint32_u *)v20 != *(uint32_u *)(((char *)(v3)) + 12)) goto continue_b11;
                    v22 = *(ptr_u *)&g_146c32280;
                    v23 = (struct s_143dea7d0_32 *)VCALL(v22, 3)(v22, *(uint32_u *)v4);
                    if (v23 != NULL) {
                        sub_143deb230(((void *)(v23->f0xe8_64)), ((struct s_140a189b0_0 *)(*(uint64_u *)v19 + v21 * 48 + 8)));
                    }
                    v24 = *(ptr_u *)v19;
                    v25 = ((char *)(v24)) + v21 * 48;
                    v26 = ((char *)(v25)) + 48;
                    memmove(v25, v26, ((uint64_t)(((char *)(v24)) + (uint64_t)*(uint32_u *)v17 * 48 - (uint64_t)v26)));
                    *(uint32_u *)v17 = *(uint32_u *)v17 - 1;
                    goto L_b25;
                continue_b11:
                    v21 = v21 + 1;
                    v20 = ((char *)(v20)) + 48;
                } while (v18 != v21);
            }
        }
    L_b25:
        if (*(uint32_u *)(((char *)(v7)) + 12) != 0) goto continue_b27;
        v27 = *(uint32_u *)&g_1498c18c0;
        if (v27 == 0) goto continue_b27;
        v28 = *(uint32_u *)v4;
        if (v28 == 0) goto continue_b27;
        v29 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
        v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
        v31 = v27 - 1;
        v33 = ((v30 >> 16) ^ v30) & v31;
        v32 = *(uint64_u *)&g_1498c18c8;
        v34 = (struct s_143dea7d0_34 *)(v32 + v33 * 24);
        v35 = v34->f0x0_32;
        v36 = v35 != 0;
        if (__builtin_expect(!!(v35 != 0 && v35 != v28), 0)) {
            v37 = (void *)(v32 + 24);
            do {
                v33 = ((uint32_t)(((uint64_t)v37 + v33 * 24 - v32) >> 3) * 0xaaaaaaab) & v31;
                v34 = (struct s_143dea7d0_34 *)(v32 + v33 * 24);
                v38 = v34->f0x0_32;
                v36 = v38 != 0;
            } while (v38 != 0 && v38 != v28);
        }
        if (v36 == 0) goto continue_b27;
        v39 = (struct s_143dea7d0_34 *)(v32 + (uint64_t)(((uint32_t)(((uint64_t)v34 - v32 + 24) >> 3) * 0xaaaaaaab) & v31) * 24);
        v40 = v39->f0x0_32;
        if (v40 != 0) {
            v41 = v40;
            v42 = v27;
            do {
                v43 = ((v41 >> 16) ^ v41) * 0x85ebca6b;
                v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
                v45 = (uint32_t)v42;
                v46 = v32 + (uint64_t)((uint32_t)(v42 - 1) & ((v44 >> 16) ^ v44)) * 24;
                if ((uint64_t)v34 < v46) {
                    v47 = v45;
                } else {
                    v47 = 0;
                }
                if ((uint64_t)v39 >= v46) {
                    v45 = 0;
                }
                if ((uint32_t)(((uint64_t)v34 + v47 * 24 - v46) >> 3) * 0xaaaaaaab < (uint32_t)(((uint64_t)v39 + v45 * 24 - v46) >> 3) * 0xaaaaaaab) {
                    v34->f0x0_32 = v41;
                    if (v39 == v34) {
                        v34 = v39;
                        goto continue_b48;
                    }
                    v34->f0xc_32 = 0;
                    v48 = v34->f0x10_64;
                    if (v48 != 0) {
                        sub_144d9c130(v48);
                    }
                    v34->f0x10_64 = 0;
                    v34->f0x8_32 = 0;
                    sub_143deb250(((struct s_140253d00_0 *)(((char *)((void *)v34)) + 8)), ((struct s_140058f30_0 *)(((char *)((void *)v39)) + 8)));
                    v32 = *(uint64_u *)&g_1498c18c8;
                    v34 = v39;
                }
            continue_b48:
                v49 = *(uint32_u *)&g_1498c18c0;
                v39 = (struct s_143dea7d0_34 *)(v32 + (uint64_t)((v49 - 1) & ((uint32_t)(((uint64_t)v39 - v32 + 24) >> 3) * 0xaaaaaaab)) * 24);
                v50 = v39->f0x0_32;
                v41 = v50;
                v42 = v49;
            } while (v41 != 0);
        }
        v34->f0x0_32 = 0;
        v34->f0xc_32 = 0;
        v51 = v34->f0x10_64;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
        v34->f0x8_32 = 0;
        v34->f0x10_64 = 0;
        *(uint32_u *)&g_1498c18c4 = *(uint32_u *)&g_1498c18c4 - 1;
    continue_b27:
        v2 = v2 + 1;
    } while (v2 < a1->f0x138_32);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c18a0))); return;
}

void sub_143deabd0(struct s_143deabd0_0 *a1, void *a2)
{
    uint128_t xmm7;
    uint128_t v1, v22, v29;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v14, v16, v17, v39, v41, v42, v43;
    struct s_143deabd0_32 *v3, *v38;
    uint64_t v8, v19, v24, v27, v28, v31, v33, v34, v40, v44, v48;
    void *v9, *v18, *v37, *v45, *v46, *v47;
    uint8_t v15;
    v256_t v20, v21, v23, v25, v26, v30, v32, v35, v36;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = *(uint32_u *)&g_1498c18c0;
        v3 = ((struct s_140d88730_38 *)(*(ptr_u *)&g_1498c18c8));
        if (v2 != 0) {
            v4 = *(uint32_u *)a2;
            v5 = v2 - 1;
            v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = ((v7 >> 16) ^ v7) & v5;
            v9 = ((char *)((void *)v3)) + v8 * 24;
            v10 = *(uint32_u *)v9;
            if (v10 != v4) {
                v11 = v10;
                while (v11 != 0) {
                    v8 = ((uint32_t)(((uint64_t)v9 - (uint64_t)v3 + 24) >> 3) * 0xaaaaaaab) & v5;
                    v9 = ((char *)((void *)v3)) + v8 * 24;
                    v12 = *(uint32_u *)v9;
                    if (v12 == v4) goto L_b42;
                    v11 = v12;
                }
                v13 = *(uint32_u *)&g_1498c18c4;
                if (v13 == v2 * 75 / 100) {
                    v14 = v2;
                    goto L_b8;
                }
                *(uint32_u *)v9 = v4;
                v15 = 1;
                *(uint32_u *)&g_1498c18c4 = v13 + 1;
                v8 = (uint32_t)(((uint64_t)v9 - (uint64_t)v3) >> 3) * 0xaaaaaaab;
                for (;;) {
                    if (v2 == (uint32_t)v8) {
                        v8 = v2;
                        goto break_b46;
                    }
                    if (*(uint32_u *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v8 * 24) != 0) goto break_b46;
                    v8 = (uint32_t)v8 + 1;
                }
            }
            for (;;) {
            L_b42:
                if (v2 == (uint32_t)v8) break;
                if (*(uint32_u *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v8 * 24) != 0) {
                    v15 = 0;
                    goto break_b46;
                }
                v8 = (uint32_t)v8 + 1;
            }
            v15 = 0;
            v8 = v2;
            break;
        }
        v14 = 0;
    L_b8:
        v16 = v2 << 1;
        v17 = v16 < 33 ? 32 : v16;
        v18 = (void *)sub_144d9c140(8, ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4));
        *(ptr_u *)&g_1498c18c8 = v18;
        *(uint32_u *)&g_1498c18c0 = v17;
        v19 = ((uint64_t)v17 + 7) & 0xfffffffffffffff8;
        v20 = zext256_64((uint64_t)v17 - 1);
        v21 = v_shuffle64x4(v20, v20, 0, 0, 0, 0);
        v22 = trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000);
        v23 = xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v24 = 0;
        do {
            v25 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
            v26 = or256(v25, v256(0x3, 0x2, 0x1, 0x0));
            v27 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v22));
            v28 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v1);
            if (((uint8_t)v28 & 1) != 0) {
                *(uint32_u *)v18 = 0;
            }
            if (((uint8_t)(v28 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v18)) + 24) = 0;
            }
            v29 = v_truncsats32to16x8(zext256_128(v22));
            v30 = concat256_128(v29, v_truncsats32to16x8(v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
            v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v31 & 1) != 0) {
                *(uint32_u *)(((char *)(v18)) + 48) = 0;
            }
            if (((uint8_t)(v31 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v18)) + 72) = 0;
            }
            v32 = or256(v25, v256(0x7, 0x6, 0x5, 0x4));
            v33 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v32) ^ u128(0x8000000000000000, 0x8000000000000000), v22));
            v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v1);
            if (((uint8_t)(v34 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v18)) + 96) = 0;
            }
            if (((uint8_t)(v34 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v18)) + 120) = 0;
            }
            v35 = v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
            v36 = concat256_128(v_truncsats32to16x8(v35), v29);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v18)) + 144) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v18)) + 168) = 0;
            }
            v24 = v24 + 8;
            v18 = ((char *)(v18)) + 192;
        } while (v19 != v24);
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v37 = ((char *)((void *)v3)) + (uint64_t)v14 * 24;
            v38 = v3;
            do {
                v39 = v38->f0x0_32;
                if (v39 == 0) goto continue_b37;
                v40 = *(uint64_u *)&g_1498c18c8;
                v41 = ((v39 >> 16) ^ v39) * 0x85ebca6b;
                v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
                v43 = *(uint32_u *)&g_1498c18c0 - 1;
                v44 = ((v42 >> 16) ^ v42) & v43;
                v45 = (void *)(v40 + v44 * 24);
                if (*(uint32_u *)v45 != 0) {
                    v46 = (void *)(v40 + 24);
                    do {
                        v44 = ((uint32_t)(((uint64_t)v46 + v44 * 24 - v40) >> 3) * 0xaaaaaaab) & v43;
                        v45 = (void *)(v40 + v44 * 24);
                    } while (*(uint32_u *)v45 != 0);
                }
                *(uint32_u *)v45 = v39;
                v47 = ((char *)(v45)) + 8;
                *(uint128_u *)v47 = 0;
                sub_143deb250(((struct s_140253d00_0 *)(v47)), ((struct s_140058f30_0 *)(((char *)((void *)v38)) + 8)));
                v38->f0xc_32 = 0;
                v48 = v38->f0x10_64;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                v38->f0x8_32 = 0;
                v38->f0x10_64 = 0;
                v38->f0x0_32 = 0;
            continue_b37:
                v38 = ((struct s_140d88730_38 *)(((char *)((void *)v38)) + 24));
            } while (v38 != v37);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
break_b46:
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0x8_32 = v2;
    a1->f0xc_32 = v8;
    a1->f0x10_8 = v15;
    return;
}

void sub_143deb070(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v3, v6, v7, v8, v9, v16, v17, v18, v19, v20, v22, v23;
    uint32_t v2, v5, v21, v24, v25;
    void *v4, *v10, *v11, *v13, *v14, *v15;
    uint8_t v12;

    v1 = a2;
    v3 = (v1 << 7) + (v1 << 3) + a1;
    v2 = *(uint32_u *)&g_14aae3870;
    if (((a1 == 0) | (v2 == 0)) != 0) {
        v4 = (void *)(v3 + 111);
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0x7f;
        return;
    }
    v5 = v2 - 1;
    v6 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v7 = *(uint64_u *)&g_14aae3878;
    v9 = ((uint32_t)(v8 >> 33) ^ (uint32_t)v8) & v5;
    v10 = (void *)(v7 + (v9 << 4));
    v11 = *(ptr_u *)v10;
    v12 = v11 != NULL;
    if ((((uint64_t)v11 == v3) | (v11 == NULL)) == 0) {
        v13 = (void *)(v7 + 16);
        for (;;) {
            v9 = (uint32_t)(((v9 << 4) + (uint64_t)v13 - v7) >> 4) & v5;
            v10 = (void *)(v7 + (v9 << 4));
            v14 = *(ptr_u *)v10;
            v12 = v14 != NULL;
            if (v14 == NULL) break;
            if ((uint64_t)v14 == v3) break;
        }
    }
    if (v12 == 0) {
        v4 = (void *)(v3 + 111);
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0x7f;
        return;
    }
    v15 = (void *)(v7 + ((uint64_t)((uint32_t)(((uint64_t)v10 - v7 + 16) >> 4) & v5) << 4));
    v16 = *(uint64_u *)v15;
    v17 = v2;
    while (v16 != 0) {
        v18 = (uint32_t)v17;
        v19 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
        v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
        v21 = v17 - 1;
        v22 = ((uint64_t)(((uint32_t)(v20 >> 33) ^ (uint32_t)v20) & v21) << 4) + v7;
        if ((uint64_t)v10 < v22) {
            v23 = v18;
        } else {
            v23 = 0;
        }
        if ((uint64_t)v15 >= v22) {
            v18 = 0;
        }
        if (__builtin_expect(!!((uint32_t)(((v23 << 4) + (uint64_t)v10 - v22) >> 4) >= (uint32_t)(((v18 << 4) + (uint64_t)v15 - v22) >> 4)), 1)) {
            v24 = v21;
        } else {
            *(uint128_u *)v10 = *(uint128_u *)v15;
            v25 = *(uint32_u *)&g_14aae3870;
            v7 = *(uint64_u *)&g_14aae3878;
            v24 = v25 - 1;
            v17 = v25;
            v10 = v15;
        }
        v15 = (void *)(v7 + ((uint64_t)(v24 & (uint32_t)(((uint64_t)v15 - v7 + 16) >> 4)) << 4));
        v16 = *(uint64_u *)v15;
    }
    *(uint64_u *)v10 = 0;
    *(uint32_u *)&g_14aae3874 = *(uint32_u *)&g_14aae3874 - 1;
    v4 = (void *)(v3 + 111);
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0x7f;
    return;
}

void sub_143deb230(void *a1, struct s_143deb230_1 *a2)
{
    void *v1;

    v1 = ((char *)(a1)) + a2->f0x0_32;
    *(uint16_u *)(((char *)(v1)) + 16) = a2->f0x20_16;
    *(uint128_u *)v1 = *(uint128_u *)(((char *)((void *)a2)) + 16);
    return;
}

void sub_143deb250(struct s_143deb250_0 *a1, struct s_143deb250_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 < (uint32_t)(v1 >> 32)) {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(8, (v2 << 4) + (v2 << 5));
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v2 = a2->f0x4_32;
        }
        v6 = (uint32_t)v2;
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (v6 << 4) + (v6 << 5));
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_143deb320(uint64_t a1)
{
    uint64_t v1, v2, v3;
    bool v4;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3912) == 0), 0)) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3912) = 1;
        do {
            v1 = *(uint64_u *)&g_1498c1980;
            v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2864;
            v3 = atomic_cas64((uint64_t)&g_1498c1980, v1, v2);
            v4 = v1 == v3;
        } while (v1 != (v4 ? v1 : v3));
        *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3904) = v1;
        a1 = (uint32_t)a1;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3896) = a1;
    return;
}

void class_14654fca0::sub_143deb3e0()
{
    uint32_t v1, v5, v8, v17, v21, v22;
    void *v2, *v3, *v4, *v6, *v11, *v12, *v15, *v18, *v19, *v20, *v23;
    uint64_t v7, v9, v10, v13, v14, v16, v24;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1858)));
    this->f0x2d9_8 = 1;
    v1 = this->f0x284_32;
    local_70 = (uint64_t)this + 640;
    if (v1 != 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = ((char *)(v2)) + 5232;
        v4 = ((char *)(v2)) + 5208;
        local_60 = (uint64_t)v4;
        local_68 = (uint64_t)v3;
        v5 = 0;
        do {
            v6 = (void *)this->f0x288_64;
            v7 = (uint64_t)v5 * 328;
            v8 = *(uint32_u *)(((char *)(v6)) + v7 + 8);
            if (v8 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if ((int32_t)v8 < 0) {
                    v9 = *(uint64_u *)v3 + ((v8 & 0xf) << 6);
                    v10 = *(uint64_u *)(*(uint64_u *)(v9 + 5520) + ((v8 >> 4) & 0xffff) * *(uint32_u *)(v9 + 5532)) & 0xffffffffffffff;
                } else {
                    v10 = 0;
                }
                *(uint64_u *)(this->f0x288_64 + v7 + 16) = v10;
                v11 = (void *)this->f0x288_64;
                v12 = ((char *)(v11)) + v7;
                *(ptr_u *)local_58 = ((char *)(v12)) + 16;
                *(uint32_u *)&local_58[16] = *(uint32_u *)(((char *)(v12)) + 152);
                *(uint32_u *)&local_58[20] = 4;
                *(ptr_u *)&local_58[8] = ((char *)(v12)) + 168;
                v13 = *(uint64_u *)(((char *)(v12)) + 304);
                if (v13 != 0) {
                    ((fn_t)v13)(((uint64_t)v12 + 239) & 0xfffffffffffffff0, local_58);
                    v11 = (void *)this->f0x288_64;
                }
                ((fn_t)*(uint64_u *)(((char *)(v11)) + v7 + 216))(local_58);
                v14 = this->f0x288_64 + v7;
                if ((*(uint8_t *)(v14 + 160) & 2) != 0) {
                    v15 = (void *)(v14 + 200);
                    v16 = *(uint64_u *)(v14 + 168);
                    if (__builtin_expect(!!(*(uint64_u *)v15 != 0), 0)) {
                        sub_145171ef0(*(uint32_u *)(v14 + 208));
                    }
                    *(uint64_u *)v15 = v16;
                    if (v16 != 0) {
                        *(uint32_u *)(v14 + 208) = (uint32_t)sub_145171ec0(v16);
                    }
                }
                v17 = *(uint32_u *)(this->f0x288_64 + v7 + 8);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v18 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v4 << 3)) + 136);
                sub_140004b40(((struct s_140004b40_0 *)(v18)));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v19 = *(ptr_u *)v3;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v4 = (void *)local_60;
                        v3 = (void *)local_68;
                    }
                } else {
                    v19 = *(ptr_u *)v3;
                }
                sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v19)) + 5512)), v17, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v4 << 3)) + 129) & 1);
                sub_144d9dab0(((struct s_140004b40_0 *)(v18)));
                v6 = (void *)this->f0x288_64;
                *(uint32_u *)(((char *)(v6)) + v7 + 8) = 0;
            }
            v20 = ((char *)(v6)) + v7;
            if (*(uint64_u *)v20 == 0) {
                sub_141583730(((struct s_1400095e0_32 *)(local_70)), v20);
            } else {
                v5 = v5 + 1;
            }
        } while (v5 < this->f0x284_32);
    }
    v21 = this->f0x290_32;
    if (v21 != 0) {
        memset(((void *)(this->f0x298_64)), 0, (uint64_t)v21 << 3);
    }
    this->f0x294_32 = 0;
    if (this->f0x2da_8 == 1) {
        v22 = this->f0x284_32;
        if (v22 != 0) {
            v23 = (void *)this->f0x288_64;
            v24 = v22;
            while (*(int32_u *)(((char *)(v23)) + 160) >= 0) {
                if (v24 == 1) goto L_b36;
                v23 = ((char *)(v23)) + 328;
                v24 = v24 - 1;
            }
            sub_141583730(((struct s_1400095e0_32 *)(local_70)), v23);
        }
    L_b36:
        this->f0x2da_8 = 0;
    }
    this->f0x2d9_8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1858)));
    return;
}

void class_14654fca0::sub_143deb730(struct s_140050480_35 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v3, v13, v20, v22, v23;
    void *v2, *v11, *v12, *v14, *v15, *v17, *v21, *v24;
    uint64_t v4, v5, v7, v8, v10, v16, v18, v19, v25;
    struct s_143de05b0_2 *v6;
    struct s_143deb730_32 *v9;

    v1 = this->f0x304_32;
    if (__builtin_expect(!!(((v1 == 0) & a3) != 0), 1)) {
        return;
    }
    v2 = ((char *)((void *)this)) + 792;
    v3 = v1;
    for (;;) {
        if (v3 == 0) {
            v4 = 0;
        } else if (a4 == 0) {
            v4 = v3;
            v5 = 0;
            do {
                sub_140004b40(((struct s_140004b40_0 *)(v2)));
                v6 = ((struct s_140dd2dd0_33 *)(*(ptr_u *)(this->f0x308_64 + (v5 << 3))));
                sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
                sub_143de05b0(this, a2, v6);
                v5 = v5 + 1;
            } while (v4 != v5);
        } else {
            v7 = 0;
            v4 = v3;
            do {
                sub_140004b40(((struct s_140004b40_0 *)(v2)));
                v8 = v7 << 3;
                v9 = ((struct s_140dd2dd0_33 *)(*(ptr_u *)(this->f0x308_64 + v8)));
                sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
                if ((v9->f0x13_8 & 0x40) != 0) {
                    sub_143de05b0(this, a2, v9);
                    sub_140004b40(((struct s_140004b40_0 *)(v2)));
                    v10 = this->f0x304_32;
                    v11 = (void *)this->f0x308_64;
                    v7 = v7 + 1;
                    v12 = ((char *)(v11)) + v8;
                    memmove(v12, ((char *)(v12)) + 8, (v10 - v7) << 3);
                    v13 = this->f0x304_32 - 1;
                    this->f0x304_32 = v13;
                    v14 = (void *)(((uint64_t)v13 << 3) + this->f0x308_64);
                    memset(v14, 0, ((uint64_t)(((char *)(v11)) + (v10 << 3) - (uint64_t)v14)));
                    v4 = (uint32_t)v4 - 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
                } else {
                    v7 = v7 + 1;
                }
            } while (v7 < (uint32_t)v4);
        }
        if (a4 == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(v2)));
            v15 = (void *)this->f0x308_64;
            v16 = this->f0x304_32;
            if (__builtin_expect(!!((uint32_t)v4 == 0), 0)) {
                v17 = v15;
                v18 = v16;
            } else {
                v19 = (uint32_t)v4;
                memmove(v15, ((char *)(v15)) + (v19 << 3), (v16 - v19) << 3);
                v20 = this->f0x304_32 - (uint32_t)v4;
                this->f0x304_32 = v20;
                v17 = (void *)this->f0x308_64;
                v18 = v20;
            }
            v21 = ((char *)(v17)) + (v18 << 3);
            memset(v21, 0, ((uint64_t)(((char *)(v15)) + (v16 << 3) - (uint64_t)v21)));
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
            sub_1408a78b0(this);
            sub_140004b40(((struct s_140004b40_0 *)(v2)));
            v22 = this->f0x304_32;
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
            if (v22 == 0) break;
        } else {
            sub_1408a78b0(this);
            sub_140004b40(((struct s_140004b40_0 *)(v2)));
            v23 = this->f0x304_32;
            if (v23 == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
            }
            v24 = (void *)this->f0x308_64;
            v25 = 0;
            for (;;) {
                if ((*(uint8_t *)(*(uint64_u *)(((char *)(v24)) + (v25 << 3)) + 19) & 0x40) != 0) break;
                v25 = v25 + 1;
                if (v23 == v25) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
                }
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
        }
        v3 = this->f0x304_32;
    }
    return;
}

void sub_143deb980(struct s_143deb980_0 *a1, struct s_143deb980_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 > 64) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 >= (uint32_t)(v1 >> 32)) {
            v4 = (void *)a1->f0x8_64;
        } else {
            v5 = (void *)a1->f0x8_64;
            v6 = ((char *)((void *)a1)) + 16;
            if (((v5 == NULL) | (v6 == v5)) == 0) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            a1->f0x8_64 = (uint64_t)v6;
            a1->f0x0_32 = 64;
            if ((uint32_t)(v1 >> 32) < 65) {
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
                v4 = v6;
            } else {
                v4 = (void *)sub_144d9c140(8, v2 << 3);
                a1->f0x8_64 = (uint64_t)v4;
                if (v4 == NULL) {
                    a1->f0x8_64 = (uint64_t)v6;
                    v4 = v6;
                }
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
            }
        }
        memcpy(v4, ((void *)(a2->f0x8_64)), (uint64_t)(uint32_t)v2 << 3);
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v7 = ((char *)((void *)a1)) + 16;
    v8 = (void *)a1->f0x8_64;
    if (((v8 == NULL) | (v7 == v8)) == 0) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x8_64 = (uint64_t)v7;
    v9 = ((char *)((void *)a2)) + 16;
    v10 = (void *)a2->f0x8_64;
    if (v9 != v10) {
        a1->f0x8_64 = (uint64_t)v10;
        a2->f0x8_64 = (uint64_t)v9;
    }
    a2->f0x0_32 = 64;
    return;
}

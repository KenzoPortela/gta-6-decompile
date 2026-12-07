#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/DownloadedTexture.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a360.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce240.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/renderer/renderer_140979bc0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141045650.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141787560.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141962470.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4880.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3dd30.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/audio/audio_141ba1ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cbbd90.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7020.h"
#include "americas/src/sub_story/game/renderer/renderer_141d536e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d5a0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1421c1d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1421c1e40.h"
#include "americas/src/sub_story/game/system/system_142217460.h"
#include "americas/src/sub_story/game/renderer/renderer_142218b10.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_14249b950.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ef750.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14274bad0.h"
#include "americas/src/sub_story/game/network/network_143ebadb0.h"
#include "americas/src/sub_story/game/renderer/renderer_143ec94d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cce80.h"
#include "americas/src/sub_story/game/system/system_1451fbd80.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d980.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3f330.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4b6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b93cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c061f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c45fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4270.h"

struct class_1462e64f8 *class_1462e64f8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}

uint64_t class_1462e64f8::vf1(struct s_14274bf50_1 *a2)
{
    uint64_t v1, v4;
    void *v2, *v6;
    struct s_14274bf50_32 *v3;
    uint32_t v5, v7;
    uint64_t local_50;
    uint128_t local_48;
    uint64_t local_30;

    v1 = VCALL(a2, 1)(a2);
    if ((uint32_t)v1 != 6) {
        return v1;
    }
    v2 = ((char *)((void *)this)) + 0x7e78;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    if ((uint8_t)sub_14274c190(this->f0x3b9c_32, ((void *)(this->f0x3ba0_64)), a2->f0x10_32, &local_50) == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v2)))));
    }
    v3 = (struct s_14274bf50_32 *)local_50;
    if (__builtin_expect(!!(v3->f0x104_8 == 1), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 5, 905, 0xedd6ab1f);
        v3->f0x0_32 = 7;
        if ((int8_t)v3->f0x1f_8 < 0) {
            local_48 = *(uint128_u *)&v3->f0x10_64;
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(&local_48)), ((void *)(v3->f0x10_64)), v3->f0x18_16);
        }
        v4 = sub_14274c1e0(this->f0x3b9c_32, ((struct s_14274c1e0_1 *)(this->f0x3ba0_64)), v3->f0x8_64, ((struct s_140008d40_0 *)(&local_48)), ((uint64_t)(&local_30)));
        v3 = (struct s_14274bf50_32 *)local_30;
        if (((v3 != NULL) & (uint8_t)v4) != 1 || v3->f0x0_32 != 4 || v3->f0x88_32 != a2->f0x10_32) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v2)))));
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 5, 915, 0xb1789a68);
    }
    v3->f0x100_32 = a2->f0x14_32;
    if (a2->f0x131_8 == 0) {
        v3->f0x0_32 = 7;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v2)))));
    }
    if (a2->f0x118_64 == 0) {
        v3->f0x0_32 = 7;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v2)))));
    }
    v5 = a2->f0x120_32;
    if (v5 <= 4) {
        v3->f0x0_32 = 7;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v2)))));
    }
    if (v3->f0x48_8 == 1) {
        v3->f0x0_32 = 9;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v2)))));
    }
    v6 = (void *)sub_141962d10(v5, 1);
    if (v6 == NULL) {
        v3->f0x0_32 = 7;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v2)))));
    }
    memcpy(v6, ((void *)(a2->f0x118_64)), a2->f0x120_32);
    v3->f0x98_64 = (uint64_t)v6;
    v3->f0xa0_32 = a2->f0x120_32;
    v3->f0x0_32 = 5;
    if (__builtin_expect(!!((uint8_t)sub_14274c250(v3) == 0), 0)) {
        sub_14186c9c0(v3->f0x98_64);
        v3->f0x98_64 = 0;
    } else {
        v7 = atomic_cas32((uint64_t)&v3->f0xf8_32, 0, 1);
        if (__builtin_expect(!!(-v7 == 0), 1)) {
            sub_14274c720(this, v3);
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v2)))));
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 1, 999, 0xcbd5e507);
    }
    v3->f0x0_32 = 7;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v2)))));
}

int8_t sub_14274c190(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    void *v1;
    uint8_t v2;
    uint64_t v3, v4, v5;

    if (a1 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)(((char *)(a2)) + 136) == a3), 0)) {
        v1 = a2;
        v2 = 1;
    } else {
        v3 = a1;
        v4 = v3 - 1;
        v5 = 0;
        for (;;) {
            if (v4 == v5) {
                return 0;
            }
            v1 = ((char *)(a2)) + 264;
            v5 = v5 + 1;
            if (*(uint32_u *)(((char *)(a2)) + 400) != a3) {
                a2 = v1;
            } else {
                break;
            }
        }
        v2 = v5 < v3;
    }
    *(ptr_u *)a4 = v1;
    return v2;
}

int32_t sub_14274c1e0(uint32_t a1, struct s_14274c1e0_1 *a2, uint64_t a3, struct s_1403c9020_0 *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a5;
    if (a1 == 0) {
        v2 = 0;
        sub_1403c9020(a4);
        return v2;
    }
    v3 = a1;
    do {
        if (a2->f0x8_64 != a3) goto continue_b5;
        if ((uint8_t)sub_14221cc00(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 16)), a4) != 0 && a2->f0x104_8 == 0) {
            *(ptr_u *)v1 = a2;
            v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            sub_1403c9020(a4);
            return v2;
        }
    continue_b5:
        a2 = ((struct s_14274c1e0_1 *)(((char *)((void *)a2)) + 264));
        v3 = v3 - 1;
    } while (v3 != 0);
    v2 = 0;
    sub_1403c9020(a4);
    return v2;
}

int8_t sub_14274c250(struct s_14274c250_0 *a1)
{
    uint64_t rdx;
    uint32_t v1, v4, v10, v12, v14, v15, v16, v18, v19, v20, v25;
    struct s_14274c250_32 *v2;
    uint64_t v3, v5, v8, v9, v11, v21, v22, v23, v24, v26, v27, v28, v29, v30;
    struct s_1457d1ec0_0 *v6;
    int64_t v7;
    uint8_t v13, v17;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_9d;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[4];
    uint8_t local_8c[4];
    uint8_t local_88[72];

    v1 = a1->f0xa0_32;
    if (v1 < 4) {
        return 0;
    }
    v2 = (struct s_14274c250_32 *)a1->f0x98_64;
    if (a1->f0x75_8 != 1) {
        if (v2->f0x0_32 != 0x20534444) {
            v3 = 0;
        } else {
            sub_1414e7eb0(local_88, 64, v2, v1, 0, ((uint64_t)("DownloadedTexture")));
            sub_14249b800(local_88, &local_9d, &local_a4, &local_a8, ((uint64_t)(&local_94)), ((uint64_t)(&local_98)), ((uint64_t)(&local_9c)), ((uint64_t)(local_8c)), ((uint64_t)(local_90)));
            a1->f0xe4_32 = local_a4;
            a1->f0xe8_32 = local_a8;
            a1->f0xec_32 = local_94;
            a1->f0xe0_32 = local_9d;
            a1->f0xf0_32 = local_9c;
            v4 = local_98;
            a1->f0xf4_32 = v4;
            a1->f0x4_32 = 2;
            v5 = v4;
            v3 = (v5 & 0xffffffffffffff00) | 1;
            rdx = __clobbered_rdx;
        }
    } else {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a1->f0x78_64))(v2, v1, ((char *)((void *)a1)) + 228, ((char *)((void *)a1)) + 232, ((char *)((void *)a1)) + 236, ((char *)((void *)a1)) + 224)   == 0) {
            v6 = (struct s_1457d1ec0_0 *)&g_14690aff8;
            v7 = 4;
            v8 = 1383;
            v9 = 0xf89a3236;
            sub_1457d1ec0(v6, v7, v8, v9);
            return 0;
        }
        v10 = a1->f0xa0_32;
        a1->f0xf0_32 = v10;
        a1->f0xf4_32 = 0;
        a1->f0x4_32 = 4;
        v11 = v10;
        v3 = (v11 & 0xffffffffffffff00) | 1;
        rdx = __clobbered_rdx;
    }
    if (v2->f0x0_16 != 0xd8ff) {
        v12 = 0;
        v13 = 0;
    } else if ((uint8_t)v3 != 0) {
        v12 = 0;
        v13 = 0;
    } else if ((v2->f0x2_16 & 0xe0ff) != 0xe0ff) {
        v12 = 0;
        v13 = 0;
    } else {
        sub_1414e7eb0(local_88, 64, v2, v1, 0, ((uint64_t)("DownloadedTexture")));
        if (__builtin_expect(!!((uint8_t)sub_14249bd10(local_88, &local_a4, &local_a8, ((uint64_t)(&local_94))) == 0), 0)) {
            v6 = (struct s_1457d1ec0_0 *)&g_14690aff8;
            v7 = 4;
            v8 = 1435;
            v9 = 0xe3161fe2;
            sub_1457d1ec0(v6, v7, v8, v9);
            return 0;
        }
        v14 = a1->f0x70_32;
        v15 = local_a4 / v14;
        v16 = local_a8 / v14;
        v17 = a1->f0x74_8;
        a1->f0xe4_32 = v15;
        v18 = v17 != 0 ? (uint32_t)72 : 91;
        a1->f0xe8_32 = v16;
        a1->f0xec_32 = 1;
        a1->f0xe0_32 = v18;
        a1->f0xf0_64 = 0;
        a1->f0x4_32 = 1;
        rdx = v18;
        v3 = 1;
        v12 = v17 == 0 ? 0 : v15 << 4;
        v13 = v17;
    }
    if (v2->f0x0_64 != 0xa1a0a0d474e5089 || v2->f0xc_32 != 0x52444849) {
        if ((uint8_t)v3 != 0) {
            v19 = a1->f0xe0_32;
            if (v19 != 0) {
                v20 = a1->f0xec_32;
                v21 = v19;
                v22 = a1->f0xe4_32;
                v23 = a1->f0xe8_32;
                goto L_b20;
            }
        }
        if (v1 < 16) {
            return 0;
        }
        a1->f0x4_32 = 5;
        return 1;
    }
    v24 = pshufb((uint128_t)v2->f0x10_64, u128(0xc0d0e0f08090a0b, 0x405060700010203));
    a1->f0xe4_64 = v24;
    a1->f0xec_32 = 1;
    a1->f0xe0_32 = 91;
    a1->f0xf0_64 = 0;
    a1->f0x4_32 = 3;
    v20 = 1;
    v21 = (rdx & 0xffffffffffffff00) | 91;
    v22 = (uint32_t)v24;
    v23 = (uint32_t)(v24 >> 32);
L_b20:
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_88)), v21, v22, v23, v20, 0, 255, 1, 1);
    sub_1451fbd80(((struct s_1403441f0_0 *)(local_88)), 8, &local_a4, &local_a8);
    v25 = local_a4;
    v26 = ((uint64_t)(sub_141962d10(v25, 3)));
    if (__builtin_expect(!!(v26 == 0), 0)) {
        v6 = (struct s_1457d1ec0_0 *)&g_14690aff8;
        v7 = 5;
        v8 = 1511;
        v9 = 0x19f22fa7;
        sub_1457d1ec0(v6, v7, v8, v9);
        return 0;
    }
    a1->f0xa8_64 = v26;
    a1->f0xb0_32 = v25;
    if ((v13 & (v12 != 0)) == 1) {
        v27 = ((uint64_t)(sub_141962d10(v12, 1)));
        if (v27 == 0) {
            v28 = a1->f0xa8_64;
            if (v28 != 0) {
                sub_14186c9c0(v28);
                a1->f0xa8_64 = 0;
            }
            v6 = (struct s_1457d1ec0_0 *)&g_14690aff8;
            v7 = 5;
            v8 = 1532;
            v9 = 0x473af1a0;
            sub_1457d1ec0(v6, v7, v8, v9);
            return 0;
        }
        a1->f0xb8_64 = v27;
        a1->f0xc0_32 = v12;
    }
    if (a1->f0x4_32 != 2) {
        v29 = (uint32_t)sub_140979820(((struct s_1403441f0_0 *)(local_88)));
        v3 = ((uint64_t)(sub_141962d10(v29, 3)));
        if (v3 == 0) {
            v30 = a1->f0xa8_64;
            if (v30 != 0) {
                sub_14186c9c0(v30);
                a1->f0xa8_64 = 0;
            }
            if (a1->f0xb8_64 != 0) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 5, 1557, 0xcdc3c941);
                sub_14186c9c0(a1->f0xb8_64);
                a1->f0xb8_64 = 0;
            }
            v6 = (struct s_1457d1ec0_0 *)&g_14690aff8;
            v7 = 5;
            v8 = 1562;
            v9 = 0xf0f5bc;
            sub_1457d1ec0(v6, v7, v8, v9);
            return 0;
        }
    } else {
        v3 = 0;
        v29 = 0;
    }
    a1->f0xc8_64 = v3;
    a1->f0xd0_32 = v29;
    return 1;
}

void sub_14274c720(struct class_1462e64f8 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5;
    uint8_t local_101[89];
    uint64_t local_a8;
    uint8_t local_91[89];

    if (a2 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 1, 1300, 0x695c4a33);
    } else {
        v1 = (uint64_t)local_101 & 0xfffffffffffffff0;
        if (v1 != 0) {
            *(ptr_u *)v1 = a2;
            *(ptr_u *)(v1 + 8) = a1;
        }
        local_a8 = (uint64_t)&g_146302060;
        v2 = (uint64_t)local_91 & 0xfffffffffffffff0;
        *(ptr_u *)&local_101[65] = (void *)sub_14274c890;
        *(ptr_u *)&local_101[73] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_101[81] = (void *)sub_140004380;
        if (v2 == 0) {
            v3 = (uint64_t)sub_14274c890;
            v4 = (uint64_t)sub_140004380;
        } else {
            *(uint128_t *)v2 = *(uint128_t *)v1;
            v3 = *(uint64_u *)&local_101[65];
            v4 = *(uint64_u *)&local_101[81];
        }
        *(uint64_u *)&local_91[65] = v3;
        *(ptr_u *)&local_91[73] = (void *)sub_1408d04c0;
        *(uint64_u *)&local_91[81] = v4;
        if (a1->f0x178_32 - a1->f0x174_32 != 128) {
            while (a1->f0x178_32 - a1->f0x174_32 < a1->f0x170_32) {
                if ((uint8_t)sub_145a3f630(((struct s_141d3e510_0 *)(((char *)((void *)a1)) + 368)), ((struct class_146302060 *)(&local_a8))) != 0) break;
            }
            sub_145a3f620(((void *)(a1->f0x68_64)));
            v4 = *(uint64_u *)&local_91[81];
        }
        local_a8 = (uint64_t)&g_146302060;
        if (v4 != 0) {
            ((fn_t)v4)(v2);
        }
        v5 = *(uint64_u *)&local_101[81];
        if (v5 != 0) {
            ((fn_t)v5)(v1);
        }
    }
    return;
}

uint64_t sub_14274c890(void *a1)
{
    struct s_14274c890_32 *v1, *v3;
    uint64_t v2;

    v1 = ((struct s_14274c890_32 *)(*(ptr_u *)a1));
    if (v1->f0xf8_32 != 1) {
        return sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 1, 1306, 0x6224def8);
    }
    v2 = sub_14274c8f0(((struct s_14274c8f0_0 *)(v1)), ((char *)((void *)v1)) + 216);
    v3 = ((struct s_14274c890_32 *)(*(ptr_u *)a1));
    v3->f0x0_32 = ((uint64_t)(uint8_t)v2 << 1) + 6;
    return atomic_xchg32((uint64_t)&v3->f0xf8_32, 0);
}

int32_t sub_14274c8f0(struct s_14274c8f0_0 *a1, void *a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2, v38;
    uint64_t v3, v4, v10, v12, v13, v15, v20, v22, v24, v25, v27, v28, v29, v30, v32, v33, v34, v36, v39,
        v40, v41, v43, v44, v45, v46, v48, v49, v50, v51, v52, v53;
    uint32_t v5, v7, v8, v9, v16, v17, v18, v19, v23, v31;
    int8_t v6, v14;
    void *v11, *v21, *v26, *v42;
    struct s_14274c8f0_32 *v35;
    struct s_1457d1ec0_0 *v37;
    struct class_1461ecb10 *v47;
    uint8_t local_f8[16];
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_cc;
    uint8_t local_c8[14];
    uint8_t local_b8[16];
    uint8_t local_a8[37];
    uint8_t local_68[37];

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
        v2 = 5;
        v3 = 598;
        v4 = 0xe9c97034;
        sub_1457d1ec0(v1, v2, v3, v4);
        return 0;
    }
    v5 = a1->f0x4_32;
    if (v5 == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
        v2 = 5;
        v3 = 606;
        v4 = 0x8e97b5e3;
        sub_1457d1ec0(v1, v2, v3, v4);
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x104_8 == 1), 0)) {
        v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
        v2 = 5;
        v3 = 612;
        v4 = 0xc82c4daa;
        sub_1457d1ec0(v1, v2, v3, v4);
        return 0;
    }
    v6 = a1->f0xe0_8;
    v7 = a1->f0xe4_32;
    v8 = a1->f0xe8_32;
    v9 = a1->f0xec_32;
    v10 = a1->f0xf4_32;
    v11 = (void *)a1->f0xa8_64;
    v12 = a1->f0x98_64;
    v13 = a1->f0xb8_64;
    v14 = a1->f0x74_8;
    v15 = a1->f0xc8_64;
    v16 = a1->f0xd0_32;
    v17 = v5 - 1;
    local_d8 = a1->f0xa0_32;
    *(uint64_u *)local_e8 = a1->f0xb0_32;
    *(uint64_u *)a2 = 0;
    v18 = a1->f0xc0_32;
    if (v17 > 3) {
        return 0;
    }
    local_cc = v18;
    switch ((uint64_t)v17) {
    case 0:
        if (__builtin_expect(!!(v15 == 0 || v16 == 0), 0)) {
            v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
            v2 = 1;
            v3 = 762;
            v4 = 0xe35af66e;
            sub_1457d1ec0(v1, v2, v3, v4);
            return 0;
        }
        local_e0 = (uint64_t)a2;
        if (__builtin_expect(!!(((v13 == 0) & v14) == 1), 0)) {
            v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
            v2 = 1;
            v3 = 768;
            v4 = 0xacb47353;
            sub_1457d1ec0(v1, v2, v3, v4);
            return 0;
        }
        sub_1414e7eb0(local_a8, 64, ((void *)(v12)), local_d8, 0, ((uint64_t)("DownloadedTexture")));
        if (__builtin_expect(!!(v11 == NULL || *(uint32_u *)local_e8 == 0), 0)) {
            v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
            v2 = 1;
            v3 = 795;
            v4 = 0xe312d080;
            sub_1457d1ec0(v1, v2, v3, v4);
            return 0;
        }
        v19 = local_cc;
        if (v14 == 0) {
            v20 = sub_14249be00(local_a8, v11, v7, v8);
        } else {
            v20 = sub_14249c9c0(local_a8, v15, v16, v7, v8, v13, v19, ((uint64_t)(v11)), (uint32_t)*(uint64_u *)local_e8);
        }
        v21 = (void *)local_e0;
        if (v20 == 0) {
            v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
            v2 = 4;
            v3 = 818;
            v4 = 0x818c6443;
            sub_1457d1ec0(v1, v2, v3, v4);
            return 0;
        }
        *(uint64_u *)v21 = v20;
        return (v13 & 0xffffffffffffff00) | 1;
    case 1:
        local_e0 = (uint64_t)a2;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_b8)), v6, (uint16_t)v7, (uint16_t)v8, v9, 0, 255, 1, 1);
        if (__builtin_expect(!!(v11 == NULL || *(uint32_u *)local_e8 == 0), 0)) {
            v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
            v2 = 1;
            v3 = 718;
            v4 = 0xe312d080;
            sub_1457d1ec0(v1, v2, v3, v4);
            return 0;
        }
        if (v9 != 0) {
            v22 = v12 + v10;
            v23 = 0;
            v24 = 0;
            do {
                v25 = *(uint64_u *)local_b8;
                *(uint64_u *)&local_a8[6] = *(uint64_u *)&local_b8[6];
                *(uint64_u *)local_a8 = v25;
                *(uint8_t *)&local_a8[14] = 1;
                *(uint32_u *)&local_a8[16] = v23;
                *(uint64_u *)&local_a8[20] = 0x800000000;
                *(uint8_t *)&local_a8[28] = 0;
                v26 = (void *)sub_140979bc0(((struct s_14025e1e0_0 *)(local_a8)));
                if (v26 == NULL) {
                    v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
                    v2 = 1;
                    v3 = 727;
                    v4 = 0xc6c11594;
                    sub_1457d1ec0(v1, v2, v3, v4);
                    return 0;
                }
                v27 = VCALL(v26, 2)(v26, 0, 0, 0, 0);
                v28 = VCALL(v26, 6)(v26);
                if (v28 + v27 > *(uint64_u *)local_e8) {
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 1, 727, 0xc6c11594);
                    sub_140164010(v26);
                    return 0;
                }
                v29 = VCALL(v26, 4)(v26, v11, v22 + v24);
                VCALL(v26, 6)(v26,   &v30);
                sub_140164010(v26);
                if ((uint8_t)v29 == 0) {
                    v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
                    v2 = 1;
                    v3 = 737;
                    v4 = 0x69046955;
                    sub_1457d1ec0(v1, v2, v3, v4);
                    return 0;
                }
                v31 = v23 + 1;
                v23 = v31;
                v24 = v24 + v30;
            } while (v9 != v23);
            v13 = v31;
        }
        v32 = *(uint64_u *)local_e8;
        v33 = (v13 & 0xffffffffffffff00) | 1;
        *(uint128_t *)local_a8 = 0;
        *(ptr_u *)&local_a8[16] = v11;
        *(uint128_t *)local_68 = 0;
        *(uint64_u *)&local_a8[24] = v32;
        *(uint32_u *)&local_a8[32] = 0;
        *(uint8_t *)&local_a8[36] = 0;
        *(uint128_u *)local_f8 = 0;
        v34 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_b8)), 1, 2, ((uint64_t)(local_a8)), 8, 0, ((uint64_t)(local_68)), *(uint64_u *)local_f8, __unset(stack_50));
        a2 = (void *)local_e0;
        *(uint64_u *)a2 = v34;
        if (__builtin_expect(!!(v34 != 0), 0)) {
            return v33;
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 4, 753, 0x73923fe);
        return (v33 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)a2 != 0);
    case 2:
        if (__builtin_expect(!!(v15 == 0 || v16 == 0), 0)) {
            v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
            v2 = 1;
            v3 = 829;
            v4 = 0xe35af66e;
            sub_1457d1ec0(v1, v2, v3, v4);
            return 0;
        }
        sub_1414e7eb0(local_a8, 64, ((void *)(v12)), local_d8, 0, ((uint64_t)("DownloadedTexture")));
        ((__regs_t (*)(FD_ANYARGS))sub_1424987e0)(local_a8, 0,   &v35);
        if (__builtin_expect(!!(v35 == NULL), 1)) {
            v33 = (uint64_t)local_a8;
            return (v33 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)a2 != 0);
        }
        v36 = v35->f0x8_64;
        *(uint64_u *)&local_c8[6] = v35->f0xe_64;
        *(uint64_u *)local_c8 = v36;
        if (__builtin_expect(!!(v11 == NULL || *(uint32_u *)local_e8 == 0), 0)) {
            v37 = (struct s_1457d1ec0_0 *)&g_14690aff8;
            v38 = 1;
            v39 = 843;
            v40 = 0xe312d080;
        } else {
            v41 = v35->f0x8_64;
            *(uint64_u *)&local_68[6] = v35->f0xe_64;
            *(uint64_u *)local_68 = v41;
            *(uint8_t *)&local_68[14] = 1;
            *(uint64_u *)&local_68[16] = 0;
            *(uint32_u *)&local_68[24] = 8;
            *(uint8_t *)&local_68[28] = 0;
            v42 = (void *)sub_140979bc0(((struct s_14025e1e0_0 *)(local_68)));
            if (v42 == NULL) {
                v37 = (struct s_1457d1ec0_0 *)&g_14690aff8;
                v38 = 1;
                v39 = 849;
                v40 = 0x41e3d9a9;
            } else {
                v43 = VCALL(v42, 6)(v42);
                if (v43 > *(uint64_u *)local_e8) {
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 1, 849, 0x41e3d9a9);
                    sub_140164010(v42);
                    v33 = 0;
                    ((struct class_1465f4440 *)((struct class_1465f4440 *)v35))->vf2();
                    return v33;
                }
                v44 = VCALL(v42, 4)(v42, v11, v35->f0x18_64);
                sub_140164010(v42);
                if ((uint8_t)v44 != 0) {
                    v45 = *(uint64_u *)local_e8;
                    *(uint128_t *)local_68 = 0;
                    *(ptr_u *)&local_68[16] = v11;
                    *(uint128_t *)local_b8 = 0;
                    v33 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
                    *(uint64_u *)&local_68[24] = v45;
                    *(uint32_u *)&local_68[32] = 0;
                    *(uint8_t *)&local_68[36] = 0;
                    *(uint128_u *)local_f8 = 0;
                    v46 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_c8)), 1, 2, ((uint64_t)(local_68)), 8, 0, ((uint64_t)(local_b8)), *(uint64_u *)local_f8, __unset(stack_50));
                    *(uint64_u *)a2 = v46;
                    if (v46 == 0) {
                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 4, 872, 0xcf924025);
                        v33 = ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)a2 != 0);
                    }
                    ((struct class_1465f4440 *)((struct class_1465f4440 *)v35))->vf2();
                    return v33;
                }
                v37 = (struct s_1457d1ec0_0 *)&g_14690aff8;
                v38 = 1;
                v39 = 858;
                v40 = 0x69046955;
            }
        }
        sub_1457d1ec0(v37, v38, v39, v40);
        v33 = 0;
        ((struct class_1465f4440 *)((struct class_1465f4440 *)v35))->vf2();
        return v33;
    case 3:
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_b8)), v6, (uint16_t)v7, (uint16_t)v8, 1, 0, 255, 1, 1);
        v47 = (struct class_1461ecb10 *)sub_140b860c0(((struct s_140317be0_1 *)(local_b8)));
        if (__builtin_expect(!!(v47 == NULL), 1)) {
            return 0;
        }
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)a1->f0x80_64))(v7, v8, v12, local_d8, v47->f0x18_64, v47->f0x24_32)   == 0), 1)) {
            v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
            v2 = 4;
            v3 = 660;
            v4 = 0x72c828ec;
            sub_1457d1ec0(v1, v2, v3, v4);
            return 0;
        }
        if (v11 == NULL || *(uint32_u *)local_e8 == 0) {
            v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
            v2 = 1;
            v3 = 667;
            v4 = 0xe312d080;
            sub_1457d1ec0(v1, v2, v3, v4);
            return 0;
        }
        *(uint64_u *)&local_c8[6] = v47->f0xe_64;
        v48 = v47->f0x8_64;
        *(uint64_u *)local_c8 = v48;
        v49 = v47->f0x8_64;
        *(uint64_u *)&local_a8[6] = v47->f0xe_64;
        *(uint64_u *)local_a8 = v49;
        *(uint8_t *)&local_a8[14] = 1;
        *(uint64_u *)&local_a8[16] = 0;
        *(uint32_u *)&local_a8[24] = 8;
        *(uint8_t *)&local_a8[28] = 0;
        v26 = (void *)sub_140979bc0(((struct s_14025e1e0_0 *)(local_a8)));
        if (__builtin_expect(!!(v26 == NULL), 1)) {
            v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
            v2 = 1;
            v3 = 675;
            v4 = 0x41e3d9a9;
            sub_1457d1ec0(v1, v2, v3, v4);
            return 0;
        }
        v50 = VCALL(v26, 6)(v26);
        if (v50 > *(uint64_u *)local_e8) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 1, 675, 0x41e3d9a9);
            sub_140164010(v26);
            return 0;
        }
        v51 = VCALL(v26, 4)(v26, v11, v47->f0x18_64);
        sub_140164010(v26);
        if ((uint8_t)v51 == 0) {
            v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
            v2 = 1;
            v3 = 683;
            v4 = 0x69046955;
            sub_1457d1ec0(v1, v2, v3, v4);
            return 0;
        }
        v52 = *(uint64_u *)local_e8;
        *(uint128_t *)local_a8 = 0;
        *(ptr_u *)&local_a8[16] = v11;
        *(uint128_t *)local_68 = 0;
        *(uint64_u *)&local_a8[24] = v52;
        *(uint32_u *)&local_a8[32] = 0;
        *(uint8_t *)&local_a8[36] = 0;
        *(uint128_u *)local_f8 = 0;
        v53 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_c8)), 1, 2, ((uint64_t)(local_a8)), 8, 0, ((uint64_t)(local_68)), *(uint64_u *)local_f8, __unset(stack_50));
        v33 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v53 != 0);
        if (v53 == 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 4, 696, 0xec1059f9);
            return v33;
        }
        *(uint64_u *)a2 = v53;
        return v33;
    default:
        __unreachable();
    }
}

void sub_14274d260(uint64_t a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v4, v5, v6, v19;
    uint64_t v2, v3, v7, v8, v11, v12, v13, v14, v15, v16;
    void *v9, *v10;
    uint128_t v17, v18;
    uint8_t local_d0[8];
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[64];

    v1 = a5;
    *(uint64_u *)local_d0 = a4;
    local_c4 = a3;
    local_a0 = (uint64_t)a2;
    local_a8 = a1;
    if (__builtin_expect(!!(v1 == 0 || *(uint32_u *)local_d0 < 4), 0)) {
        return;
    }
    v2 = *(uint64_u *)local_d0;
    local_b0 = v1;
    v3 = (uint32_t)v2 >> 2;
    v4 = 0;
    v6 = v2 << 1;
    v5 = v2 * 3;
    v7 = 0;
    v8 = 0;
    do {
        v9 = (void *)(v4 + local_a8);
        v10 = (void *)local_a0;
        local_c0 = v4;
        local_b4 = v5;
        local_b8 = v6;
        local_bc = v2;
        local_90 = v7;
        local_98 = v8 + 1;
        v11 = v5 + (uint64_t)v10;
        v12 = v6 + (uint64_t)v10;
        v13 = (uint32_t)v2 + (uint64_t)v10;
        v14 = (uint32_t)v7 + (uint64_t)v10;
        v15 = 0;
        do {
            v16 = v15 << 2;
            v17 = *(uint128_u *)(v14 + v16);
            *(uint128_t *)&local_88[16] = *(uint128_u *)(v13 + v16);
            *(uint128_t *)local_88 = v17;
            v18 = *(uint128_u *)(v12 + v16);
            *(uint128_t *)&local_88[48] = *(uint128_u *)(v11 + v16);
            *(uint128_t *)&local_88[32] = v18;
            sub_14248b3c0(v9, ((struct s_14027aab0_32 *)(local_88)));
            v15 = v15 + 4;
            v9 = ((char *)(v9)) + 8;
        } while (v15 < v3);
        v8 = local_98;
        v19 = *(uint64_u *)local_d0;
        v4 = local_c0 + local_c4;
        v5 = local_b4 + v19;
        v6 = local_b8 + v19;
        v2 = local_bc + v19;
        v7 = (uint32_t)local_90 + v19;
    } while (v8 != local_b0);
    return;
}

void class_1462e64f8::dtor()
{
    struct class_1462e64f8 *self = this;
    void *v1, *v2, *v6, *v7, *v11, *v13;
    uint32_t v3, v8;
    struct s_1403c9020_0 *v4;
    uint64_t v5, v10, v12, v14;
    struct s_1403c9020_0 *v9;

    self->vt = ((struct class_1462e64f8_vtbl *)((void *)&g_1462e64f8));
    sub_14274d580(((struct s_1406ae750_0 *)(((char *)((void *)self)) + 0x7da8)));
    v1 = ((char *)((void *)self)) + 0x7e60;
    sub_1421c1db0(((struct s_14045f0d0_0 *)(v1)));
    ((struct class_146187b40 *)((struct class_146187b40 *)&self->f0x30_64))->vf1(__noarg);
    VCALL(&self->f0x30_64, 6)(((char *)((void *)self)) + 48);
    v2 = (void *)self->f0x3ba0_64;
    v3 = self->f0x3b9c_32;
    if (v3 != 0) {
        v4 = ((struct s_140008d40_0 *)(((char *)(v2)) + 40));
        v5 = ((uint64_t)v3 << 8) + ((uint64_t)v3 << 3);
        do {
            sub_1403c9020(v4);
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v4)) - 24)));
            v4 = ((struct s_140008d40_0 *)(((char *)((void *)v4)) + 264));
            v5 = v5 - 264;
        } while (v5 != 0);
        v2 = (void *)self->f0x3ba0_64;
    }
    v6 = ((char *)((void *)self)) + 0x3ba8;
    self->f0x3b9c_32 = 0;
    if (((v2 == NULL) | (v6 == v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    self->f0x3ba0_64 = (uint64_t)v6;
    self->f0x3b98_32 = 64;
    sub_1421c1d80(((struct s_14045f0d0_0 *)(v1)));
    if (self->f0x7e50_64 != 0) {
        sub_14274d640(((struct s_1405dd610_32 *)(((char *)((void *)self)) + 0x7db0)));
    }
    v7 = (void *)self->f0x3ba0_64;
    v8 = self->f0x3b9c_32;
    if (v8 != 0) {
        v9 = ((struct s_140008d40_0 *)(((char *)(v7)) + 40));
        v10 = ((uint64_t)v8 << 8) + ((uint64_t)v8 << 3);
        do {
            sub_1403c9020(v9);
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v9)) - 24)));
            v9 = ((struct s_140008d40_0 *)(((char *)((void *)v9)) + 264));
            v10 = v10 - 264;
        } while (v10 != 0);
        v7 = (void *)self->f0x3ba0_64;
    }
    self->f0x3b9c_32 = 0;
    if (((v7 == NULL) | (v6 == v7)) == 0) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    v11 = ((char *)((void *)self)) + 0x3b37;
    self->f0x3b98_32 = 64;
    self->f0x3ba0_64 = 0;
    self->f0x30_64 = (uint64_t)&g_1462e7b80;
    v12 = 0;
    do {
        v13 = ((char *)((void *)self)) + v12;
        *(ptr_u *)(((char *)(v13)) + 0x3b20) = (void *)&g_146302060;
        v14 = *(uint64_u *)(((char *)(v13)) + 0x3b88);
        if (v14 != 0) {
            ((fn_t)v14)(((uint64_t)v11 + v12) & 0xfffffffffffffff0);
        }
        v12 = v12 - 112;
    } while (v12 != -14336);
    ((struct class_146187b40 *)((struct class_146187b40 *)&self->f0x30_64))->ctor();
    ((struct class_146187b70 *)((struct class_146187b70 *)self))->dtor_3(); return;
}

uint64_t sub_14274d580(struct s_14274d580_0 *a1)
{
    struct s_14274d580_32 *v1;
    void *v2, *v3;
    uint32_t v4, v7;
    struct s_14274d580_33 *v5;
    struct s_144fb0380_0 *v6;
    uint64_t v8;

    v1 = (struct s_14274d580_32 *)a1->f0x28_64;
    v2 = ((char *)((void *)a1)) + 8;
    v3 = ((char *)((void *)a1)) + 48;
    while (v1 != v3) {
        v4 = v1->f0x0_32;
        v5 = ((struct s_1401ce240_32 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v4)));
        if (v5 == NULL) goto continue_b6;
        v6 = ((struct class_1461ecdb0 *)(*(ptr_u *)v5->f0x30_64));
        if (v6 == NULL) {
            v7 = v4;
        } else {
            sub_144fb0380(v6);
            v7 = v1->f0x0_32;
        }
        sub_1425efaf0(((void *)(a1->f0x0_64)), v7);
        VCALL(v5, 0)(v5, 1);
    continue_b6:
        sub_14186c9c0(v1->f0x8_64);
        v1->f0x8_64 = 0;
        v1 = (struct s_14274d580_32 *)v1->f0x20_64;
    }
    sub_14274d640(((struct s_1405dd610_32 *)(v2)));
    v8 = a1->f0x0_64;
    if (v8 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 8);
    }
    a1->f0x0_64 = 0;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145a4b740)(0, 0)));
}

void sub_14274d640(struct s_14274d640_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0xa0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa0_64 = 0;
    return;
}

void sub_14274d670(void)
{
    struct class_1462e64f8 *v1;

    sub_14274d6a0();
    v1 = ((struct class_1462e64f8 *)(*(ptr_u *)&g_1478d5450));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_1478d5450 = 0;
    return;
}

void sub_14274d6a0(void)
{
    struct s_14274d6e0_0 *v1;

    v1 = ((struct s_1405dd610_32 *)(*(ptr_u *)&g_14aae3820));
    if (v1 != NULL) {
        sub_14274d6e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    *(uint64_u *)&g_14aae3820 = 0;
    return;
}

void sub_14274d6e0(struct s_14274d6e0_0 *a1)
{
    sub_14274d710(a1);
    if (a1->f0xa0_64 == 0) {
        return;
    }
    sub_14274d640(a1); return;
}

void sub_14274d710(struct s_14274d640_0 *a1)
{
    sub_14274d730(((struct s_14274d730_0 *)(a1)));
    sub_14274d640(a1); return;
}

void sub_14274d730(struct s_14274d730_0 *a1)
{
    struct s_14274d730_32 *v1, *v3;
    void *v2;
    uint32_t v4, v5;

    v1 = (struct s_14274d730_32 *)a1->f0x20_64;
    v2 = ((char *)((void *)a1)) + 40;
    if (v1 == v2) {
        return;
    }
    do {
        v3 = (struct s_14274d730_32 *)v1->f0x20_64;
        v4 = v1->f0x8_32;
        if (v4 != -1) {
            sub_14274d7f0(((struct class_1462e64f8 *)(*(uint64_u *)&g_1478d5450)), v4);
            v1->f0x8_32 = 0xffffffff;
        }
        if (v1->f0x14_8 != 1) goto continue_b8;
        v5 = v1->f0xc_32;
        if ((uint8_t)sub_141bba6e0(v5) != 0) {
            if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14ab42e90, v5) != 0) {
                sub_14528d980(*(uint32_u *)&g_14ab42e90, v5, 2);
                goto continue_b8;
            }
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 1, 2650, 0x442b418a);
    continue_b8:
        sub_141045810(a1, v1);
        v1 = v3;
    } while (v1 != v2);
    return;
}

uint64_t sub_14274d7f0(struct class_1462e64f8 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_14274d7f0_32 *v3;
    uint64_t local_20;

    v1 = ((char *)((void *)a1)) + 0x7e78;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = sub_14274d860(a1->f0x3b9c_32, a1->f0x3ba0_64, a2, &local_20);
    v3 = (struct s_14274d7f0_32 *)local_20;
    if (((v3 != NULL) & (uint8_t)v2) == 1 && v3->f0x0_32 != 10) {
        v3->f0x104_8 = 1;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

int8_t sub_14274d860(uint32_t a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    uint64_t v2;

    v1 = (a1 > a3) & ((int32_t)a3 > -1);
    if (v1 == 1) {
        v2 = a3;
        *(uint64_u *)a4 = a2 + ((v2 << 8) + (v2 << 3));
    }
    return v1;
}

int8_t sub_14274d890(uint64_t a1)
{
    return ((uint32_t)a1 == 8) | ((uint32_t)(a1 - 2) < 4);
}

int8_t sub_14274d8b0(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v3, v5, v6, v9;
    void *v2, *v4, *v8;
    struct s_14274d8b0_32 *v7;

    if (((a2 == 0) | (a1 == 0)) != 0) {
        return 1;
    }
    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a2 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab42f08;
    v3 = v1;
    do {
        v4 = ((char *)(v2)) + ((uint64_t)v3 << 4);
        if (*(uint64_u *)v4 != a2) goto continue_14274d903;
        v5 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v5 == -1) break;
        v6 = v5 & 0x3fffff;
        if (v6 == 0x3fffff) break;
        v7 = ((struct s_140014250_35 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v6)));
        if (v7 == NULL) break;
        v8 = (void *)v7->f0x30_64;
        return *(uint64_u *)v8 != 0;
    continue_14274d903:
        v9 = *(uint32_u *)(((char *)(v4)) + 12);
        v3 = v9;
    } while (v3 != -1);
    return 0;
}

int32_t sub_14274d960(struct class_1462e64f8 *a1, void *a2, struct s_14274d960_2 *a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v9, v10, v11, v20;
    struct s_140595170_0 *v5, *v18, *v19;
    void *v6, *v21;
    v256_t v7, v8, v16, v17;
    struct s_14274d960_32 *v12;
    uint32_t v13, v14;
    struct s_14274d960_33 *v15;
    uint8_t local_e8[16];
    uint8_t local_d8[32];
    uint8_t local_b8[24];
    uint8_t local_a0[96];

    *(uint32_u *)a2 = 0xffffffff;
    if (__builtin_expect(!!(a3->f0x1c_32 == -1), 0)) {
        v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
        v2 = 4;
        v3 = 350;
        v4 = 0x44be5b3e;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140595170(((struct s_140595170_0 *)(((char *)((void *)a3)) + 32)), 0) == 0), 1)) {
            v5 = (struct s_140595170_0 *)a3->f0x20_64;
            if (__builtin_expect(!!((uint32_t)sub_144fc1290(1, ((void *)((int8_t)a3->f0x2f_8 < 0 ? (uint64_t)&a3->f0x20_64 : (v5 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v5)))) == 0), 0)) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 4, 367, 0x605d7cde);
                return 1;
            }
            v6 = ((char *)((void *)a1)) + 0x7e78;
            sub_140004b40(((struct s_140004b40_0 *)(v6)));
            *(uint64_u *)&local_d8[24] = a3->f0x0_64;
            if ((int8_t)a3->f0x17_8 < 0) {
                *(uint128_u *)local_b8 = *(uint128_u *)&a3->f0x8_64;
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_b8)), ((void *)(a3->f0x8_64)), a3->f0x10_16);
            }
            *(uint64_u *)&local_b8[16] = a3->f0x18_64;
            if ((int8_t)a3->f0x2f_8 < 0) {
                *(uint128_u *)local_a0 = *(uint128_u *)&a3->f0x20_64;
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_a0)), ((void *)(a3->f0x20_64)), a3->f0x28_16);
            }
            v7 = *(v256_u *)(((char *)((void *)a3)) + 48);
            v8 = *(v256_u *)(((char *)((void *)a3)) + 80);
            *(v256_u *)&local_a0[64] = *(v256_u *)(((char *)((void *)a3)) + 96);
            *(v256_u *)&local_a0[48] = v8;
            *(v256_u *)&local_a0[16] = v7;
            sub_14047eb00(((struct s_140008d40_0 *)(local_b8)), ((struct s_140008d40_0 *)(*(uint8_t *)&local_b8[15] == 128 ? (uint64_t)local_a0 : (*(uint64_u *)local_b8 == 0 ? (uint64_t)local_a0 : (uint64_t)local_b8))));
            v9 = *(uint64_u *)&local_d8[24];
            if (v9 == 0) {
                v10 = *(uint64_u *)local_a0;
                ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, *(int8_t *)&local_a0[15] < 0 ? (uint64_t)local_a0 : (v10 == 0 ? (uint64_t)&g_14678d1bb : v10),   &v9);
            }
            *(uint64_u *)&local_d8[24] = v9;
            *(uint64_u *)local_e8 = 0;
            if (*(int8_t *)&local_b8[15] < 0) {
                *(uint128_t *)local_d8 = *(uint128_u *)local_b8;
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_d8)), ((void *)(*(uint64_u *)local_b8)), *(uint16_u *)&local_b8[8]);
                v9 = *(uint64_u *)&local_d8[24];
            }
            v11 = sub_14274c1e0(a1->f0x3b9c_32, ((struct s_14274c1e0_1 *)(a1->f0x3ba0_64)), v9, ((struct s_140008d40_0 *)(local_d8)), ((uint64_t)(local_e8)));
            v12 = ((struct s_14274d960_32 *)(*(ptr_u *)local_e8));
            if (__builtin_expect(!!(((v12 != NULL) & (uint8_t)v11) == 1), 0)) {
                if (v12->f0x48_8 != a3->f0x40_8) {
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 4, 383, 0xa80c5021);
                    v13 = 1;
                } else {
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 4, 387, 0x252a1a8b);
                    *(uint32_u *)a2 = v12->f0xfc_32;
                    v13 = v12->f0x0_32;
                }
            } else {
                v14 = (uint32_t)sub_14274dd30(a1->f0x3b9c_32, ((void *)(a1->f0x3ba0_64)), local_e8);
                if (__builtin_expect(!!(v14 == -1), 0)) {
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 4, 396, 0x71aa8165);
                    v13 = 0;
                } else {
                    *(ptr_u *)&local_e8[8] = a2;
                    v15 = ((struct s_14274d960_33 *)(*(ptr_u *)local_e8));
                    v15->f0x8_64 = *(uint64_u *)&local_d8[24];
                    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v15)) + 16)), ((struct s_140008d40_0 *)(local_b8)));
                    v15->f0x20_64 = *(uint64_u *)&local_b8[16];
                    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v15)) + 40)), ((struct s_140008d40_0 *)(local_a0)));
                    v16 = *(v256_u *)&local_a0[16];
                    v17 = *(v256_u *)&local_a0[64];
                    *(v256_u *)(((char *)((void *)v15)) + 88) = *(v256_u *)&local_a0[48];
                    *(v256_u *)(((char *)((void *)v15)) + 56) = v16;
                    *(v256_u *)(((char *)((void *)v15)) + 104) = v17;
                    v15->f0xa0_32 = a3->f0x34_32;
                    v15->f0x0_32 = 3;
                    v15->f0x105_8 = 0;
                    v18 = (struct s_140595170_0 *)a3->f0x20_64;
                    v19 = (struct s_140595170_0 *)((int8_t)a3->f0x2f_8 < 0 ? (uint64_t)&a3->f0x20_64 : (v18 != NULL ? (uint64_t)v18 : (uint64_t)&g_14678d1bb));
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v19,   &v20);
                    v21 = *(ptr_u *)&local_e8[8];
                    v15->f0x8c_32 = v20;
                    *(uint32_u *)v21 = v14;
                    v13 = 4;
                }
            }
            sub_1403c9020(((struct s_140008d40_0 *)(local_a0)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_b8)));
            sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
            return v13;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
        v2 = 4;
        v3 = 357;
        v4 = 0x1bc401fc;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 1;
}

int32_t sub_14274dd30(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint32_u *)a2 != 10) {
        v1 = v1 + 1;
        if (a1 == v1) {
            return 0xffffffff;
        }
        a2 = ((char *)(a2)) + 264;
    }
    *(ptr_u *)a3 = a2;
    *(uint32_u *)(((char *)(a2)) + 252) = v1;
    return v1;
}

int32_t sub_14274dd60(struct class_1462e64f8 *a1, void *a2, struct s_14274dd60_2 *a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;
    void *v5;
    uint32_t v6, v7;
    struct s_14274dd60_33 *v8;
    struct s_14274dd60_32 *v9;
    uint64_t local_50;
    uint128_t local_48;

    *(uint32_u *)a2 = 0xffffffff;
    if (a3->f0x0_64 == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
        v2 = 4;
        v3 = 427;
        v4 = 0x3f87f04a;
        sub_1457d1ec0(v1, v2, v3, v4);
        return 1;
    }
    if (sub_overflow_s8(0, a3->f0x17_8)) {
        v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
        v2 = 4;
        v3 = 427;
        v4 = 0x3f87f04a;
        sub_1457d1ec0(v1, v2, v3, v4);
        return 1;
    }
    if (a3->f0x8_64 == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
        v2 = 4;
        v3 = 427;
        v4 = 0x3f87f04a;
        sub_1457d1ec0(v1, v2, v3, v4);
        return 1;
    }
    if (a3->f0x18_64 == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
        v2 = 4;
        v3 = 434;
        v4 = 0x8f530cad;
        sub_1457d1ec0(v1, v2, v3, v4);
        return 1;
    }
    if (a3->f0x20_32 < 16) {
        v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
        v2 = 4;
        v3 = 434;
        v4 = 0x8f530cad;
        sub_1457d1ec0(v1, v2, v3, v4);
        return 1;
    }
    if (__builtin_expect(!!(a3->f0x29_8 == 1 && (a3->f0x30_64 == 0 || a3->f0x38_64 == 0)), 0)) {
        v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
        v2 = 4;
        v3 = 440;
        v4 = 0xeda72fe1;
        sub_1457d1ec0(v1, v2, v3, v4);
        return 1;
    }
    v5 = ((char *)((void *)a1)) + 0x7e78;
    sub_140004b40(((struct s_140004b40_0 *)(v5)));
    local_50 = 0;
    if ((int8_t)a3->f0x17_8 < 0) {
        local_48 = *(uint128_u *)&a3->f0x8_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_48)), ((void *)(a3->f0x8_64)), a3->f0x10_16);
    }
    if ((uint8_t)sub_14274c1e0(a1->f0x3b9c_32, ((struct s_14274c1e0_1 *)(a1->f0x3ba0_64)), a3->f0x0_64, ((struct s_140008d40_0 *)(&local_48)), ((uint64_t)(&local_50))) == 0) {
        v6 = (uint32_t)sub_14274dd30(a1->f0x3b9c_32, ((void *)(a1->f0x3ba0_64)), &local_50);
        if (__builtin_expect(!!(v6 == -1), 0)) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 4, 459, 0x21e0a526);
            v7 = 0;
        } else {
            v8 = (struct s_14274dd60_33 *)local_50;
            v8->f0x8_64 = a3->f0x0_64;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v8)) + 16)), ((struct s_140008d40_0 *)(((char *)((void *)a3)) + 8)));
            v8->f0x74_8 = a3->f0x28_8;
            v8->f0x70_32 = a3->f0x24_32;
            v8->f0x75_8 = a3->f0x29_8;
            *(uint128_u *)(((char *)((void *)v8)) + 120) = *(uint128_u *)&a3->f0x30_64;
            v8->f0x105_8 = 1;
            v8->f0x98_64 = a3->f0x18_64;
            v8->f0xa0_32 = a3->f0x20_32;
            v8->f0x0_32 = 2;
            *(uint32_u *)a2 = v6;
            v7 = 4;
        }
    } else {
        v9 = (struct s_14274dd60_32 *)local_50;
        *(uint32_u *)a2 = v9->f0xfc_32;
        v7 = v9->f0x0_32;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
    return v7;
}

int32_t sub_14274df70(struct class_1462e64f8 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t local_20;

    v1 = ((char *)((void *)a1)) + 0x7e78;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_14274d860(a1->f0x3b9c_32, a1->f0x3ba0_64, a2, &local_20) == 0) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(local_20 + 256);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

void sub_14274dfd0(struct class_1462e64f8 *a1, uint32_t a2)
{
    void *v1;
    uint64_t local_20;

    v1 = ((char *)((void *)a1)) + 0x7e78;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_14274d860(a1->f0x3b9c_32, a1->f0x3ba0_64, a2, &local_20) != 0) {
        sub_143ec94d0(*(uint32_u *)(local_20 + 136));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

int32_t sub_14274e030(struct class_1462e64f8 *a1, uint32_t a2)
{
    void *v1;
    struct s_14274e030_32 *v2;
    uint32_t v3;
    uint64_t local_20;

    v1 = ((char *)((void *)a1)) + 0x7e78;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_14274d860(a1->f0x3b9c_32, a1->f0x3ba0_64, a2, &local_20) != 0) {
        v2 = (struct s_14274e030_32 *)local_20;
        if (v2->f0x0_32 == 9) {
            v3 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v2->f0x104_8 == 0);
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v3;
        }
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

int32_t sub_14274e0a0(struct class_1462e64f8 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v4;
    uint64_t local_20;

    v1 = ((char *)((void *)a1)) + 0x7e78;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = sub_14274d860(a1->f0x3b9c_32, a1->f0x3ba0_64, a2, &local_20);
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        v4 = *(uint32_u *)local_20;
        if ((uint8_t)sub_141a8be70(v4) == 0) {
            v3 = (uint32_t)sub_14118b130(v4);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

void sub_14274e110(struct class_1462e64f8 *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;
    struct s_14274e110_32 *v3;
    uint64_t local_28;

    v1 = ((char *)((void *)a1)) + 0x7e78;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_14274d860(a1->f0x3b9c_32, a1->f0x3ba0_64, a3, &local_28) == 0) {
        v2 = 0x3fffff;
    } else {
        v3 = (struct s_14274e110_32 *)local_28;
        if (v3->f0x0_32 != 9 || v3->f0x104_8 != 0) {
            v2 = 0x3fffff;
        } else {
            v2 = v3->f0x90_32;
        }
    }
    *(uint32_u *)a2 = v2;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

int32_t sub_14274e190(struct class_1462e64f8 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v4, *v7;
    uint32_t v3, v5, v8, v9, v10, v11, v13;
    uint64_t v6, v12;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a2 % *(uint32_u *)&g_14ab42f20) << 2));
    if (__builtin_expect(!!(v3 == -1), 0)) {
        *(uint32_u *)a3 = 0x3fffff;
        return 0;
    }
    v4 = *(ptr_u *)&g_14ab42f08;
    v5 = v3;
    for (;;) {
        v6 = (uint64_t)v5 << 4;
        v7 = ((char *)(v4)) + v6;
        if (*(uint64_u *)v7 == a2) break;
        v8 = *(uint32_u *)(((char *)(v7)) + 12);
        if (v8 == -1) {
            *(uint32_u *)a3 = 0x3fffff;
            return 0;
        }
        v5 = v8;
    }
    v9 = *(uint32_u *)(((char *)(v7)) + 8);
    if (v9 != -1) {
        v10 = v9 & 0x3fffff;
        v11 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v10;
        *(uint32_u *)a3 = v11;
        if (__builtin_expect(!!(v10 == 0x3fffff), 0)) {
            return 0;
        }
        v12 = sub_14274e270(((char *)((void *)a1)) + 0x7da8, v11, a4, v1);
        v13 = (v6 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v12 != 0) {
            return v13;
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 5, 1098, 0x41a40635);
        *(uint8_t *)v2 = 1;
        return v13;
    }
    *(uint32_u *)a3 = 0x3fffff;
    return 0;
}

int8_t sub_14274e270(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v6;
    void *v2, *v4;
    bool v3;
    struct s_14274e270_32 *v5;

    v1 = a2 & 0x3fffff;
    v2 = ((char *)(a1)) + 48;
    v3 = v1 != 0x3fffff;
    v4 = ((char *)(a1)) + 40;
    for (;;) {
        v5 = ((struct s_141ba1ec0_33 *)(*(ptr_u *)v4));
        if (v5 == v2) break;
        v6 = v5->f0x0_32 & 0x3fffff;
        if ((uint8_t)(v6 == 0x3fffff ? (uint32_t)(v1 == 0x3fffff) : (uint32_t)((v1 == v6) & v3)) == 1) {
            *(uint32_u *)a3 = v5->f0x10_32;
            *(uint8_t *)a4 = v5->f0x14_8;
            break;
        }
        v4 = ((char *)((void *)v5)) + 32;
    }
    return v5 != v2;
}

int8_t sub_14274e2e0(struct s_14274e2e0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_144fb0380_0 *v2;
    uint64_t v3;

    v1 = a1->f0xf8_32;
    if (v1 != 0) {
        return v1 == 0;
    }
    if (a2 != 0) {
        v2 = (struct s_144fb0380_0 *)a1->f0xd8_64;
        if (v2 != NULL) {
            sub_144fb0380(v2);
        }
        sub_14186c9c0(a1->f0xa8_64);
    }
    sub_14186c9c0(a1->f0xb8_64);
    sub_14186c9c0(a1->f0xc8_64);
    if (a1->f0x105_8 == 0) {
        v3 = a1->f0x98_64;
        if (v3 != 0) {
            sub_14186c9c0(v3);
        }
    }
    sub_141a3dd70(a1);
    return v1 == 0;
}

void sub_14274e360(struct class_1462e64f8 *a1, struct s_14274e360_1 *a2)
{
    uint32_t v1, v2, v12, v16, v21;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v19, v20;
    struct s_1457d1ec0_0 *v17;
    int64_t v18;
    uint8_t local_ca;
    uint8_t local_c9;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[8];
    uint8_t local_b8[8];
    uint8_t local_b0[152];

    local_c4 = 0x3fffff;
    local_c8 = 0;
    local_c9 = 0;
    local_ca = 0;
    if (__builtin_expect(!!((uint8_t)sub_14274e190(a1, a2->f0x8_64, &local_c4, &local_c8, ((uint64_t)(&local_c9)), ((uint64_t)(&local_ca))) == 0), 1)) {
        v1 = a2->f0x24_32;
        v2 = (v1 != 3) | a2->f0x44_32;
        if (v1 == 0) {
            v3 = a2->f0x28_64;
            v4 = sub_143ec8730(a2->f0x40_32, a2->f0x20_32, ((char *)((void *)a2)) + 73, ((void *)((int8_t)a2->f0x37_8 < 0 ? (uint64_t)&a2->f0x28_64 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb))), a2->f0x3c_32, v2);
            a2->f0x88_32 = v4;
        } else if (v1 == 2) {
            v5 = a2->f0x28_64;
            v6 = sub_143ec8e70(a2->f0x20_32, ((void *)((int8_t)a2->f0x37_8 < 0 ? (uint64_t)&a2->f0x28_64 : (v5 != 0 ? v5 : (uint64_t)&g_14678d1bb))), a2->f0x3c_32, v2);
            a2->f0x88_32 = v6;
        } else if (v1 == 1) {
            v7 = a2->f0x28_64;
            v8 = sub_145c45fc0(a2->f0x20_32, ((void *)((int8_t)a2->f0x37_8 < 0 ? (uint64_t)&a2->f0x28_64 : (v7 != 0 ? v7 : (uint64_t)&g_14678d1bb))), a2->f0x3c_32, v2);
            a2->f0x88_32 = v8;
        } else if (v1 == 3) {
            v9 = a2->f0x10_64;
            v10 = a2->f0x28_64;
            v11 = sub_1421c1e40(((struct s_14045f0d0_0 *)(((char *)((void *)a1)) + 0x7e60)), ((void *)((int8_t)a2->f0x37_8 < 0 ? (uint64_t)&a2->f0x28_64 : (v10 == 0 ? (uint64_t)&g_14678d1bb : v10))), ((void *)((int8_t)a2->f0x1f_8 < 0 ? (uint64_t)&a2->f0x10_64 : (v9 == 0 ? (uint64_t)&g_14678d1bb : v9))));
            a2->f0x88_32 = v11;
        } else if (v1 == 4) {
            v12 = a2->f0x38_32;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                sub_143ebb330(((struct s_141cd3350_0 *)(local_c0)), v12);
                v13 = a2->f0x28_64;
                sub_145dc4270(local_b8, ((void *)((int8_t)a2->f0x37_8 < 0 ? (uint64_t)&a2->f0x28_64 : (v13 != 0 ? v13 : (uint64_t)&g_14678d1bb))));
                a2->f0x88_32 = (uint32_t)sub_145b93cb0(a2->f0x20_32, ((struct s_141da7b90_1 *)(local_c0)), a2->f0x3c_32, v2);
                sub_1403c9020(((struct s_140008d40_0 *)(local_b0)));
            } else {
                v14 = a2->f0x28_64;
                v15 = sub_143ec9450(a2->f0x20_32, ((void *)((int8_t)a2->f0x37_8 < 0 ? (uint64_t)&a2->f0x28_64 : (v14 != 0 ? v14 : (uint64_t)&g_14678d1bb))), a2->f0x3c_32, v2);
                a2->f0x88_32 = v15;
            }
        }
        if (a2->f0x88_32 != -1) {
            v16 = 4;
            a2->f0x0_32 = v16;
            return;
        }
        v17 = (struct s_1457d1ec0_0 *)&g_14690aff8;
        v18 = 4;
        v19 = 1260;
        v20 = 0xa9d06662;
    } else {
        if (local_ca != 0) {
            return;
        }
        if (local_c8 == a2->f0x8c_32 && local_c9 != 1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 5, 1201, 0xa1a4f728);
            v21 = local_c4;
            a2->f0x90_32 = v21;
            sub_14528d8a0(*(uint32_u *)&g_14ab42e90, v21, 2);
            v16 = 9;
            a2->f0x0_32 = v16;
            return;
        }
        v17 = (struct s_1457d1ec0_0 *)&g_14690aff8;
        v18 = 5;
        v19 = 1195;
        v20 = 0x81976be;
    }
    sub_1457d1ec0(v17, v18, v19, v20);
    v16 = 1;
    a2->f0x0_32 = v16;
    return;
}

void sub_14274e630(struct class_1462e64f8 *a1, struct s_14274e630_1 *a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;
    uint32_t v5;

    if ((uint8_t)sub_14274c250(a2) == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
        v2 = 4;
        v3 = 1278;
        v4 = 0xb28b2b33;
    } else {
        v5 = atomic_cas32((uint64_t)&a2->f0xf8_32, 0, 1);
        if (__builtin_expect(!!(-v5 == 0), 1)) {
            a2->f0x0_32 = 5;
            sub_14274c720(a1, a2); return;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_14690aff8;
        v2 = 1;
        v3 = 1285;
        v4 = 0xcbd5e507;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    a2->f0x0_32 = 6;
    return;
}

void sub_14274e6c0(struct s_14274e6c0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x0_32;
    if ((uint8_t)sub_141a8be70(v1) != 0) {
        sub_14274ea60(a1); return;
    }
    if (__builtin_expect(!!(v1 == 9), 0)) {
        v2 = a1->f0x90_32;
        if ((((~v2 & 0x3fffff) == 0) | ((uint8_t)sub_14274e2e0(a1, 0) ^ 1)) == 0) {
            sub_14528d980(*(uint32_u *)&g_14ab42e90, v2, 2); return;
        }
    } else if (v1 == 8) {
        sub_14274e2e0(a1, 1); return;
    }
    return;
}

void sub_14274e750(struct class_1462e64f8 *a1, struct s_14274e750_1 *a2)
{
    uint64_t v1, v3, v4, v11;
    int8_t v2;
    uint32_t v5, v7, v9, v10, v12;
    void *v6, *v8;
    uint32_t local_1c;

    v1 = a2->f0x8_64;
    if (v1 == 0) {
        a2->f0x0_32 = 6;
        return;
    }
    v2 = a2->f0x1f_8;
    v3 = a2->f0x10_64;
    if (__builtin_expect(!!(((v3 == 0) | (v2 == -128)) != 0), 0)) {
        a2->f0x0_32 = 6;
        return;
    }
    v4 = a2->f0xd8_64;
    if (v4 == 0) {
        a2->f0x0_32 = 6;
        return;
    }
    v5 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v1 % *(uint32_u *)&g_14ab42f20) << 2));
    v6 = *(ptr_u *)&g_14ab42f08;
    v7 = v5;
    while (v7 != -1) {
        v8 = ((char *)(v6)) + ((uint64_t)v7 << 4);
        if (*(uint64_u *)v8 != v1) goto continue_14274e7c8;
        v9 = *(uint32_u *)(((char *)(v8)) + 8);
        if (v9 == -1) break;
        v10 = v9 & 0x3fffff;
        if (v10 == 0x3fffff) break;
        v11 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v10;
        goto L_b10;
    continue_14274e7c8:
        v12 = *(uint32_u *)(((char *)(v8)) + 12);
        v7 = v12;
    }
    sub_14274e870(((char *)((void *)a1)) + 0x7da8, &local_1c, v1, ((void *)(v2 < 0 ? (uint64_t)&a2->f0x10_64 : v3)), a2->f0x8c_32, v4, a2->f0xa8_64);
    v11 = local_1c;
L_b10:
    if ((~(uint32_t)v11 & 0x3fffff) != 0) {
        a2->f0x90_32 = v11;
        a2->f0x0_32 = 9;
        sub_14528d8a0(*(uint32_u *)&g_14ab42e90, v11, 2); return;
    }
    a2->f0x0_32 = 6;
    return;
}

void sub_14274e870(void *a1, void *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    struct class_146623780 *v2;
    uint64_t v3, v4, v5, v6, v13, v14;
    uint32_t v7, v9, v10;
    struct s_14274e870_32 *v8;
    struct s_1457d1ec0_0 *v11;
    int64_t v12;
    uint32_t local_44;

    v1 = ((char *)(a1)) + 8;
    if ((int32_t)sub_1410457f0(((struct s_1410457f0_0 *)(v1))) > 0) {
        if ((uint8_t)sub_141d5a310(((struct s_141d5a310_0 *)(*(uint64_u *)*(uint64_u *)a1)), a3) == 0) {
            v2 = (struct class_146623780 *)sub_144f97130(64);
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                v3 = a6;
                ((struct class_146209118 *)((struct class_146209118 *)v2))->ctor_14();
                v2->vt = ((struct class_146623780_vtbl *)((void *)&g_146623780));
                v2->f0x10_64 = 0;
                v2->f0x18_32 = 1;
                v2->f0x20_64 = 0;
                v2->f0x28_32 = 0;
                v2->f0x30_64 = 0;
                v2->f0x38_32 = 0;
                v4 = sub_144d9c140(4, 4);
                v2->f0x2a_16 = 1;
                v2->f0x20_64 = v4;
                if (v2->f0x3a_16 == 0) {
                    sub_141f6f1c0(((struct s_140123730_33 *)(((char *)((void *)v2)) + 48)), 1, v2->f0x38_16);
                }
                v5 = sub_144fc21d0(a4, 0);
                sub_145c061f0(v2, (uint32_t)v5, ((void *)(v3)));
                sub_141d5a3e0(((void *)(*(uint64_u *)a1)), &local_44, a3, v2);
                if ((~local_44 & 0x3fffff) != 0) {
                    v6 = a7;
                    v7 = a5;
                    v8 = (struct s_14274e870_32 *)sub_14274ea20(((struct s_1410457f0_0 *)(v1)));
                    v9 = local_44;
                    v8->f0x0_32 = v9;
                    v8->f0x8_64 = v6;
                    v8->f0x10_32 = v7;
                    v8->f0x14_8 = 0;
                    v10 = v9;
                } else {
                    *(uint64_u *)v2->f0x30_64 = 0;
                    v2->vt->vf0_deleting_dtor(v2, 1);
                    v10 = 0x3fffff;
                }
                *(uint32_u *)a2 = v10;
                return;
            }
            v11 = (struct s_1457d1ec0_0 *)&g_14690aff8;
            v12 = 4;
            v13 = 1854;
            v14 = 0xc9018480;
        } else {
            v11 = (struct s_1457d1ec0_0 *)&g_14690aff8;
            v12 = 4;
            v13 = 1846;
            v14 = 0xc226cb22;
        }
    } else {
        v11 = (struct s_1457d1ec0_0 *)&g_14690aff8;
        v12 = 4;
        v13 = 1840;
        v14 = 0x5b5e35c6;
    }
    sub_1457d1ec0(v11, v12, v13, v14);
    *(uint32_u *)a2 = 0x3fffff;
    return;
}

void *sub_14274ea20(struct s_14274ea20_0 *a1)
{
    struct s_14274ea20_32 *v1;

    v1 = (struct s_14274ea20_32 *)a1->f0x70_64;
    if ((uint64_t)v1 == (uint64_t)a1 + 120) {
        v1 = NULL;
    } else {
        sub_141045890(((struct s_1405dd610_32 *)(v1->f0x18_64)), ((struct s_1405dd610_32 *)(v1->f0x20_64)));
        sub_1410458a0(((struct s_1405dd610_32 *)(a1)), v1);
    }
    return (void *)v1;
}

void sub_14274ea60(struct s_14274e2e0_0 *a1)
{
    sub_14274e2e0(a1, 1); return;
}

void sub_14274ea70(struct s_14274ea70_0 *a1)
{
    struct s_14274ea70_32 *v1, *v3;
    void *v2;
    uint32_t v4, v7, v8;
    uint64_t v5, v9;
    struct s_14274d7f0_0 *v6;
    uint32_t local_2c;

    v1 = (struct s_14274ea70_32 *)a1->f0x20_64;
    v2 = ((char *)((void *)a1)) + 40;
    if (v1 == v2) {
        return;
    }
    do {
        v3 = (struct s_14274ea70_32 *)v1->f0x20_64;
        if (v1->f0x10_32 == 0) goto continue_b9;
        v4 = v1->f0x8_32;
        if (v4 == -1) goto continue_b9;
        v5 = sub_14274e0a0(((struct class_1462e64f8 *)(*(uint64_u *)&g_1478d5450)), v4);
        v6 = ((struct s_14274d7f0_0 *)(*(ptr_u *)&g_1478d5450));
        v7 = v1->f0x8_32;
        if ((uint8_t)v5 == 0) {
            if ((uint8_t)sub_14274e030(((struct class_1462e64f8 *)(v6)), v7) == 0) goto continue_b9;
            sub_14274e110(((struct class_1462e64f8 *)(*(uint64_u *)&g_1478d5450)), &local_2c, v1->f0x8_32);
            v8 = local_2c;
            v1->f0xc_32 = v8;
            if (__builtin_expect(!!((~v8 & 0x3fffff) != 0), 1)) {
                sub_14528d8a0(*(uint32_u *)&g_14ab42e90, v8, 2);
                sub_14274d7f0(((struct class_1462e64f8 *)(*(uint64_u *)&g_1478d5450)), v1->f0x8_32);
                v1->f0x8_32 = 0xffffffff;
                v1->f0x14_8 = 1;
                goto continue_b9;
            }
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 1, 2557, 0xc13744b2);
            v6 = ((struct s_14274d7f0_0 *)(*(ptr_u *)&g_1478d5450));
            v9 = v1->f0x8_32;
        } else {
            v9 = v7;
        }
        sub_14274d7f0(((struct class_1462e64f8 *)(v6)), v9);
        v1->f0x8_32 = 0xffffffff;
    continue_b9:
        v1 = v3;
    } while (v1 != v2);
    return;
}

void sub_14274eb90(struct s_14274eb90_0 *a1)
{
    struct s_14274eb90_32 *v1, *v3;
    void *v2;
    uint32_t v4, v5;

    v1 = (struct s_14274eb90_32 *)a1->f0x20_64;
    v2 = ((char *)((void *)a1)) + 40;
    if (v1 == v2) {
        return;
    }
    do {
        v3 = (struct s_14274eb90_32 *)v1->f0x20_64;
        if (v1->f0x10_32 != 0) goto continue_b10;
        v4 = v1->f0x8_32;
        if (v4 != -1) {
            sub_14274d7f0(((struct class_1462e64f8 *)(*(uint64_u *)&g_1478d5450)), v4);
            v1->f0x8_32 = 0xffffffff;
        }
        if (v1->f0x14_8 != 1) {
            sub_141045810(a1, v1);
        } else {
            v5 = v1->f0xc_32;
            if ((uint8_t)sub_141bba6e0(v5) == 0) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 1, 2611, 0x442b418a);
            } else {
                if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14ab42e90, v5) != 0) {
                    sub_14528d980(*(uint32_u *)&g_14ab42e90, v5, 2);
                    sub_141045810(a1, v1);
                    goto continue_b10;
                }
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 1, 2611, 0x442b418a);
            }
            sub_141045810(a1, v1);
        }
    continue_b10:
        v1 = v3;
    } while (v1 != v2);
    return;
}

struct s_14274ec60_0 *sub_14274ec60(struct s_14274ec60_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_145206a00(a1, 0);
    a1->f0x8_32 = a2;
    a1->f0xc_32 = a3;
    return a1;
}

int8_t sub_14274ec90(void *a1)
{
    uint64_t local_18;

    sub_145206a00(&local_18, 0);
    return local_18 - *(uint64_u *)a1 < 300;
}

uint64_t sub_14274ecc0(void *a1)
{
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)(a1)) + 160)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)(a1)) + 144)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)(a1)) + 40)));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)(a1)) + 16)));
}

void sub_14274ed00(struct s_14274ed00_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0xb8_32, 1);
    return;
}

void sub_14274ed10(struct s_14274ed10_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0xb8_32, 0xffffffff);
    if (v1 == 1) {
        sub_14274ed20(((struct s_14274ed20_0 *)(a1))); return;
    }
    return;
}

void sub_14274ed20(struct s_14274ed20_0 *a1)
{
    void *v1, *v2;
    v256_t v3, v4;
    uint64_t local_a8;
    uint8_t local_a0[24];
    uint8_t local_88[96];

    sub_14274ee10(((struct s_14274ee10_0 *)(a1)));
    sub_14274ee40(((struct s_14274ee10_0 *)(a1)));
    a1->f0xb0_64 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 144)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 160)));
    sub_141787560(((struct s_141787560_0 *)(&local_a8)));
    v1 = ((char *)((void *)a1)) + 16;
    a1->f0x8_64 = local_a8;
    sub_1403c9020(((struct s_140008d40_0 *)(v1)));
    v2 = ((char *)((void *)a1)) + 40;
    *(uint128_u *)v1 = *(uint128_u *)local_a0;
    *(uint128_u *)local_a0 = 0;
    a1->f0x20_64 = *(uint64_u *)&local_a0[16];
    sub_1403c9020(((struct s_140008d40_0 *)(v2)));
    *(uint128_u *)v2 = *(uint128_u *)local_88;
    *(uint128_u *)local_88 = 0;
    v3 = *(v256_u *)&local_88[16];
    v4 = *(v256_u *)&local_88[48];
    *(v256_u *)(((char *)((void *)a1)) + 104) = *(v256_u *)&local_88[64];
    *(v256_u *)(((char *)((void *)a1)) + 88) = v4;
    *(v256_u *)(((char *)((void *)a1)) + 56) = v3;
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_a0)));
    a1->f0x0_32 = 0;
    return;
}

void sub_14274ee10(struct s_14274ee10_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x88_32;
    if (v1 != -1) {
        sub_14274d7f0(((struct class_1462e64f8 *)(*(uint64_u *)&g_1478d5450)), v1);
        a1->f0x88_32 = 0xffffffff;
    }
    return;
}

void sub_14274ee40(struct s_14274ee40_0 *a1)
{
    uint32_t v1;
    uint32_t local_34;
    uint8_t local_30[32];

    v1 = a1->f0x8c_32;
    if ((~v1 & 0x3fffff) != 0) {
        if ((uint8_t)sub_141bba6e0(v1) != 0) {
            *(ptr_u *)local_30 = &local_34;
            local_34 = v1;
            *(ptr_u *)&local_30[8] = (void *)sub_14274eeb0;
            *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_141cbbd90(1, ((struct s_1400548c0_2 *)(local_30)));
        }
        a1->f0x8c_32 = 0x3fffff;
    }
    return;
}

void sub_14274eeb0(void *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)a1;
    if ((~v1 & 0x3fffff) == 0) {
        v2 = v1;
    } else {
        sub_144d9ed60(*(uint32_u *)&g_14ab42e90, v1);
        v2 = *(uint32_u *)a1;
    }
    sub_14528d980(*(uint32_u *)&g_14ab42e90, v2, 2); return;
}

void sub_14274eef0(struct s_14274eef0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v10, v11, v13, v14;
    uint64_t v2, v7, v8, v12, v15, v16;
    struct s_14274df70_0 *v3;

    if (a1->f0x0_32 != 1) {
        return;
    }
    v1 = a1->f0xb4_32;
    if (v1 == 0) {
        v2 = sub_14274e0a0(((struct class_1462e64f8 *)(*(uint64_u *)&g_1478d5450)), a1->f0x88_32);
        v3 = ((struct s_14274d7f0_0 *)(*(ptr_u *)&g_1478d5450));
        v4 = a1->f0x88_32;
        if ((uint8_t)v2 == 0) {
            if ((uint8_t)sub_14274e030(((struct class_1462e64f8 *)(v3)), v4) == 0) {
                return;
            }
            if (__builtin_expect(!!(a1->f0x48_8 != 0), 1)) {
                v5 = 2;
            } else if ((uint8_t)sub_14274f290(a1) == 0) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 1, 2916, 0x26c64798);
                v5 = 3;
            } else {
                v5 = 2;
            }
            a1->f0x0_32 = v5;
            sub_14274ee10(a1);
            v6 = a1->f0x0_32;
            if (v6 == 3 || (a1->f0x44_8 & 4) == 0) {
                v7 = a1->f0xa0_64;
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)a1->f0xaf_8 < 0 ? (uint64_t)&a1->f0xa0_64 : (v7 != 0 ? v7 : (uint64_t)&g_14678d1bb),   &v8);
                sub_14274f170((uint32_t)v8, v6); return;
            }
        } else {
            v9 = (uint32_t)sub_14274df70(((struct class_1462e64f8 *)(v3)), v4);
            sub_14274ee10(a1);
            v10 = v9 - 500;
            v11 = (uint32_t)sub_1451cce80(0xaebbf352, 2);
            v12 = sub_1451cce80(0xd4a5c75d, 2500);
            if (v10 < 100 || v9 == 304 || v9 == 200) {
                v13 = a1->f0xb0_32;
                if (v13 < v11) {
                    v14 = v13 + 1;
                    a1->f0xb4_32 = (uint32_t)v12 * v14 + *(uint32_u *)&g_14a943788;
                    a1->f0xb0_32 = v14;
                    return;
                }
            }
            v15 = a1->f0xa0_64;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)a1->f0xaf_8 < 0 ? (uint64_t)&a1->f0xa0_64 : (v15 != 0 ? v15 : (uint64_t)&g_14678d1bb),   &v16);
            sub_14274f170((uint32_t)v16, 3);
            a1->f0x0_32 = 3;
        }
    } else if (*(uint32_u *)&g_14a943788 >= v1) {
        sub_14274f0c0(a1);
        a1->f0xb4_32 = 0;
    }
    return;
}

void sub_14274f0c0(struct s_14274f0c0_0 *a1)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = sub_14274d960(((struct class_1462e64f8 *)(*(uint64_u *)&g_1478d5450)), ((char *)((void *)a1)) + 136, ((struct s_14274d960_2 *)(((char *)((void *)a1)) + 8)));
    if (__builtin_expect(!!((((uint32_t)v1 == 9) | (uint8_t)sub_14274d890((uint32_t)v1)) == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 4, 3174, 0xe3d47538);
        v2 = a1->f0xa0_64;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)a1->f0xaf_8 < 0 ? (uint64_t)&a1->f0xa0_64 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb),   &v3);
        sub_14274f170((uint32_t)v3, 3);
        v4 = 3;
    } else {
        v4 = 1;
    }
    a1->f0x0_32 = v4;
    return;
}

void sub_14274f170(uint32_t a1, uint32_t a2)
{
    int32_t v1, v10;
    struct s_14274f170_32 *v2;
    uint32_t v3, v8;
    uint64_t v4, v5, v6;
    bool v7;
    uint128_t v9;
    uint8_t local_38[16];

    if ((uint8_t)sub_140388490() == 0) {
        return;
    }
    if ((uint8_t)sub_14010a360(1) == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1477be800)));
    v1 = *(uint32_u *)&g_1477be7f8;
    if (v1 >= 1) {
        v2 = (struct s_14274f170_32 *)g_1477be5f8;
        v3 = 0xffffffff;
        v4 = 0;
        v5 = 0;
        do {
            if (v2->f0x8_32 == a1) {
                sub_145206a00(local_38, 0);
                v2->f0x0_64 = *(uint64_u *)local_38;
                v2->f0xc_32 = a2;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477be800)));
                return;
            }
            v6 = v2->f0x0_64;
            v7 = ((v6 < v4) | (v3 == -1)) != 0;
            v8 = v7 ? (uint32_t)v5 : v3;
            v5 = v5 + 1;
            v2 = ((struct s_1400f8e20_33 *)(((char *)((void *)v2)) + 16));
            v3 = v8;
            v4 = v7 ? v6 : v4;
        } while ((uint32_t)v1 != v5);
        if (v1 == 32) {
            if (v8 == -1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477be800)));
                return;
            }
            sub_14274ec60(((struct s_1401a3360_32 *)(local_38)), a1, a2);
            *(uint128_u *)(g_1477be5f8 + ((uint64_t)v8 << 4)) = *(uint128_u *)local_38;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477be800)));
            return;
        }
    }
    sub_14274ec60(((struct s_1401a3360_32 *)(local_38)), a1, a2);
    v9 = *(uint128_u *)local_38;
    v10 = *(uint32_u *)&g_1477be7f8;
    *(uint32_u *)&g_1477be7f8 = v10 + 1;
    *(uint128_u *)(g_1477be5f8 + ((int64_t)v10 << 4)) = v9;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477be800)));
    return;
}

int32_t sub_14274f290(struct s_14274f290_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_1c;

    sub_14274e110(((struct class_1462e64f8 *)(*(uint64_u *)&g_1478d5450)), &local_1c, a1->f0x88_32);
    v1 = local_1c;
    v2 = sub_141bba6e0(v1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 4, 3196, 0x11169d9f);
    } else {
        sub_14528d8a0(*(uint32_u *)&g_14ab42e90, v1, 2);
        a1->f0x8c_32 = v1;
    }
    return v2;
}

void sub_14274f310(struct s_14274f310_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8)
{
    struct s_1403c9020_0 *v1;
    void *v2;
    struct s_14079e350_0 *v3;
    struct s_14047eb00_0 *v4, *v7;
    uint64_t v5, v8;
    uint32_t v6;
    uint8_t local_50[16];

    v1 = (struct s_1403c9020_0 *)a5;
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 1, 2942, 0x273812db);
    } else {
        if ((uint8_t)sub_14050ac80(v1, 0) != 0) {
            if ((uint8_t)sub_14323c3d0(a3) != 0) {
                a1->f0x0_32 = 2;
                sub_1403c9020(v1);
                return;
            }
            if (__builtin_expect(!!(a1->f0x0_32 == 1), 0)) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 1, 2960, 0x526f08d5);
                sub_1403c9020(v1);
                return;
            }
            v2 = (void *)a6;
            sub_14079e350(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 144)), a3);
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 160)), v1);
            v3 = (struct s_14079e350_0 *)a1->f0x90_64;
            a1->f0x24_32 = 4;
            sub_14079e350(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 40)), ((void *)((int8_t)a1->f0x9f_8 < 0 ? (uint64_t)&a1->f0x90_64 : (v3 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v3))));
            v4 = (struct s_14047eb00_0 *)a1->f0xa0_64;
            a1->f0x38_32 = a4;
            a1->f0x20_32 = a2;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, (int8_t)a1->f0xaf_8 < 0 ? (uint64_t)&a1->f0xa0_64 : (v4 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v4),   &v5);
            a1->f0x8_64 = v5;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140008d40_0 *)(((char *)((void *)a1)) + 160)));
            a1->f0x40_32 = (uint32_t)sub_145268610();
            v6 = ((uint32_t)(a8 == 1) << 17) + ((uint64_t)a7 << 2) + 0x10000;
            *(v256_u *)(((char *)((void *)a1)) + 73) = *(v256_u *)v2;
            a1->f0x6c_32 = 1;
            a1->f0x44_32 = v6;
            a1->f0x48_8 = 0;
            sub_140438820(local_50);
            v7 = (struct s_14047eb00_0 *)a1->f0xa0_64;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)a1->f0xaf_8 < 0 ? (uint64_t)&a1->f0xa0_64 : (v7 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v7),   &v8);
            if ((uint8_t)sub_14274f510((uint32_t)v8, local_50) != 0) {
                if ((uint8_t)sub_14274ec90(local_50) != 0) {
                    if (*(uint32_u *)&local_50[12] == 3) {
                        a1->f0x0_32 = 3;
                        sub_1403c9020(v1);
                        return;
                    }
                    a1->f0x44_8 = a1->f0x44_8 | 4;
                }
            }
            sub_14274f0c0(a1);
            sub_1403c9020(v1);
            return;
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 1, 2942, 0x273812db);
    }
    a1->f0x0_32 = 3;
    sub_1403c9020(v1);
    return;
}

int32_t sub_14274f510(uint32_t a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v4;
    void *v3;
    uint32_t v5;
    uint128_t local_20;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1477be800)));
    v1 = *(uint32_u *)&g_1477be7f8;
    v2 = (int64_t)v1 << 4;
    if (v1 == 0) {
        v3 = (void *)g_1477be5f8;
    } else {
        v3 = (void *)g_1477be5f8;
        v4 = v2;
        while (*(uint32_u *)(((char *)(v3)) + 8) != a1) {
            if (v4 == 16) goto L_b7;
            v3 = ((char *)(v3)) + 16;
            v4 = v4 - 16;
        }
    }
    if ((uint64_t)v3 != v2 + (uint64_t)g_1477be5f8) {
        *(uint128_u *)a2 = *(uint128_u *)v3;
        v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477be800)));
        return v5;
    }
L_b7:
    sub_140438820(&local_20);
    *(uint128_u *)a2 = local_20;
    v5 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477be800)));
    return v5;
}

void sub_14274f5a0(struct s_14274f5a0_0 *a1)
{
    uint32_t v1;

    if (a1->f0x48_8 != 1) {
        return;
    }
    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 <= 3), 1)) {
        switch ((uint64_t)v1) {
        case 0: case 3:
            a1->f0x48_8 = 0;
            return;
        case 1:
            ((void (*)(FD_ANYARGS))sub_14274ee10)(a1, 68);
            sub_14274ee40(a1);
            break;
        case 2:
            a1->f0x0_32 = 0;
            a1->f0x44_8 = a1->f0x44_8 | 4;
            a1->f0x48_8 = 0;
            break;
        default:
            __unreachable();
        }
        sub_14274f0c0(a1); return;
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 1, 3024, 0x2853e7ee);
    a1->f0x48_8 = 0;
    a1->f0x0_32 = 3;
    return;
}

void sub_14274f630(uint32_t a1)
{
    if (a1 == -1) {
        return;
    }
    sub_14274dfd0(((struct class_1462e64f8 *)(*(uint64_u *)&g_1478d5450)), a1); return;
}

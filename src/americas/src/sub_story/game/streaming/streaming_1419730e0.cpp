#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1419730e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/animation/animation_140681290.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/network/network_1411c99f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_146403f00::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (a2 == 0) {
            if (a3 == 1) {
                sub_1419731b0(this);
                return 0;
            }
            if (a3 == 0) {
                sub_141973640(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_141973150(*(uint32_u *)(this->f0x10_64 + 156));
            return 0;
        }
        if (a2 != 1 || a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_141973150(uint32_t a1)
{
    struct s_14529f360_0 *v1;
    uint8_t local_400[144];
    uint8_t local_370[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a1);
    if (v1 != NULL) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_370))->ctor_4(6, *(uint32_u *)&g_14a9504ec, 0);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_400)), ((struct class_14641c458 *)(local_370)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_370))->dtor();
    }
    return;
}

void sub_1419731b0(struct class_146403f00 *a1)
{
    struct s_1419731b0_32 *v1;
    uint64_t v2, v8, v16;
    struct s_1419731b0_34 *v3;
    void *v4, *v15;
    struct s_141973530_1 *v5, *v12;
    uint32_t v6, v7, v9, v11, v13;
    int32_t v10;
    struct s_14529f360_0 *v14;
    uint128_t v17, v18;
    uint128_t local_518;
    uint128_t local_508;
    uint8_t local_4f8[208];
    uint32_t local_428;
    uint8_t local_398[132];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1419731b0_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(((char *)(sub_144f12500(v1->f0x9c_32))) + 536));
    *(uint8_t *)v2 = *(uint8_t *)v2 | 0x40;
    v3 = (struct s_1419731b0_34 *)sub_144e63d10(v1->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x226_8 = v3->f0x226_8 | 0x20;
    }
    if ((a1->f0x14c_8 & 2) != 0) {
        sub_145071840(((struct s_1400ff690_0 *)(local_4f8)));
        v4 = ((char *)((void *)a1)) + 352;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v4)) & 7) != 0) {
            local_508 = *(uint128_t *)v4;
            sub_145338810(((struct s_1401013c0_1 *)(local_4f8)), &local_508);
        } else {
            v5 = (struct s_141973530_1 *)a1->f0x158_64;
            if (v5 != NULL) {
                sub_145224ba0(((struct s_1401013c0_1 *)(local_4f8)), v5, 0);
            }
        }
        v6 = a1->f0x188_32;
        if (v6 == 0) {
            v7 = 0xb6b86a2f;
        } else {
            v7 = v6;
        }
        local_428 = v7;
        sub_140afa170(((struct s_140afa170_0 *)(local_398)), &local_428, 9, ((struct s_14048a690_39 *)(local_4f8)), 0);
        sub_1411ca5b0(v1->f0x9c_32, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 368)), ((struct s_14007cb10_16 *)(local_398)));
        a1->f0x14c_8 = a1->f0x14c_8 & 0xf5;
        if (*(uint16_u *)&local_398[130] != 0) {
            v8 = *(uint64_u *)&local_398[120];
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        }
    }
    if (a1->f0x120_8 == 1) {
        if (a1->f0x121_8 == 0) {
            v9 = a1->f0x118_32;
            v10 = *(uint32_u *)&g_14abbef40;
        } else {
            v11 = *(uint32_u *)&g_14abbef40;
            a1->f0x118_32 = v11;
            a1->f0x121_8 = 0;
            v9 = v11;
            v10 = v11;
        }
        if ((int32_t)(v9 + a1->f0x11c_32) <= v10) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        }
    }
    v12 = (struct s_141973530_1 *)a1->f0x158_64;
    if (v12 != NULL && a1->f0xd4_f32 > 0.5f) {
        v13 = v1->f0x9c_32;
        v14 = (struct s_14529f360_0 *)sub_144dd79f0(v13);
        if (v14 != NULL) {
            v15 = ((char *)((void *)a1)) + 408;
            if ((uint8_t)sub_1451565c0(a1->f0x1d8_32, a1->f0x1f0_32) != 0) {
                if ((uint8_t)sub_1407fb410(v14, ((struct class_1461bf888 *)(v15))) == 0) goto L_b6;
            }
            v16 = sub_144e72530(v13);
            ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_4f8))->ctor_3();
            v17 = *(uint128_t *)(((char *)((void *)a1)) + 352);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) != 0) {
                local_518 = v17;
                sub_14125bef0(((struct class_1466e16d8 *)(local_4f8)), &local_518);
            } else {
                sub_141980e20(((struct class_1466e16d8 *)(local_4f8)), v12);
            }
            if ((a1->f0x14c_8 & 0x10) != 0) {
                v18 = 0;
            } else {
                v18 = a1->f0x124_32;
            }
            if ((uint8_t)v16 != 0) {
                v18 = 0;
            }
            sub_14125bcc0(((struct class_1466e16d8 *)(local_4f8)), v18);
            ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_8(((struct s_140003340_34 *)(local_4f8)), 0xffffffff);
            sub_140f20540(v14, ((struct class_1461bf888 *)(&local_428)), ((struct class_14641c458 *)(local_398)));
            sub_140f20b70(((struct class_1461bf888 *)(v15)), ((struct class_1461bf888 *)(&local_428)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
            v12 = (struct s_141973530_1 *)a1->f0x158_64;
        }
    }
L_b6:
    sub_141973530(v1, v12, 0);
    sub_1419734c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_144ecf9b0();
    return;
}

void sub_1419734c0(struct s_1419734c0_0 *a1)
{
    struct s_140392f60_0 *v1;
    v256_t v2;
    uint8_t local_58[52];

    if (a1 != NULL) {
        v1 = (struct s_140392f60_0 *)sub_144f664d0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = *(v256_u *)(((char *)((void *)v1)) + 36);
            *(v256_u *)&local_58[20] = *(v256_u *)(((char *)((void *)v1)) + 56);
            *(v256_u *)local_58 = v2;
            sub_14062fb70(((struct s_1400554e0_0 *)(local_58)), a1);
            sub_14062fb00(v1, 0, 1, local_58);
        }
    }
    return;
}

void sub_141973530(struct s_141774370_0 *a1, struct s_141973530_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v5;
    uint8_t v3;
    struct s_141973530_32 *v4;
    uint64_t v6;
    uint8_t local_1e8[228];
    uint8_t local_c8[173];

    if ((uint8_t)sub_1452e9060(59) == 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32010) == 0) {
        return;
    }
    v1 = a3 != 0 ? (uint32_t)0x3e2e208d : 0x3c99e29a;
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    if (a2 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = a2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1e8[56] = v2;
    *(uint32_u *)&local_c8[16] = v1;
    *(uint8_t *)&local_1e8[25] = 1;
    *(uint8_t *)&local_c8[172] = 1;
    if ((uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1e8)), 0) != 0) {
        sub_141774140(&g_147c32010, *(uint32_u *)&g_14a94b2c8, *(uint32_u *)&g_14a94afd0);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v6 = *(uint64_u *)&local_1e8[216];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    return;
}

void sub_141973640(struct class_146403f00 *a1)
{
    int32_t v1;
    struct s_141973530_1 *v2;
    uint32_t v3, v4, v8, v10;
    uint64_t v5, v14;
    uint8_t v6;
    struct s_141973640_32 *v7;
    struct s_141973640_33 *v9;
    struct s_14529f360_0 *v11;
    uint128_t v12, v13;
    uint16_t local_52a;
    uint128_t local_528;
    uint128_t local_518;
    uint8_t local_508[12];
    uint8_t local_4f8[64];
    uint8_t local_4b8[137];
    uint8_t local_428[144];
    uint8_t local_398[32];

    v1 = a1->f0x148_32;
    if (v1 > -1) {
        a1->f0x118_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x11c_32 = v1;
        a1->f0x120_8 = 1;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_4f8)));
    v2 = (struct s_141973530_1 *)a1->f0x158_64;
    if (v2 != NULL) {
        sub_145224ba0(((struct s_1401013c0_1 *)(local_4f8)), v2, 0);
    }
    v3 = a1->f0x188_32;
    if (v3 == 0) {
        v4 = 0xb6b86a2f;
    } else {
        v4 = v3;
    }
    *(uint32_u *)local_398 = v4;
    ((struct s_140afa170_0 * (*)(FD_ANYARGS))sub_140afa170)(local_4b8, local_398, 9, local_4f8, 0,   &v5);
    v6 = a1->f0x14c_8;
    *(uint8_t *)&local_4b8[136] = (*(uint8_t *)&local_4b8[136] & 0xef) | ((uint8_t)(((v5 & 0xffffffffffffff00) | v6) << 2) & 0x10);
    a1->f0x14c_8 = v6 & 0xfb;
    sub_1411ca5b0(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_140003340_34 *)(((char *)((void *)a1)) + 368)), ((struct s_14007cb10_16 *)(local_4b8)));
    v7 = (struct s_141973640_32 *)a1->f0x10_64;
    v8 = v7->f0x9c_32;
    v9 = (struct s_141973640_33 *)sub_144fdf400(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        v9->f0x10_8 = v9->f0x10_8 | 0x40;
        v10 = v7->f0x9c_32;
    }
    v11 = (struct s_14529f360_0 *)sub_144dd79f0(v10);
    if (v11 != NULL) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_4(6, *(uint32_u *)&g_14a9504ec, 0);
        sub_140f20540(v11, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    }
    if (a1->f0x18c_16 >= 2048) {
        local_528 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        sub_144dc3790(&local_528, local_508);
        *(float_u *)&local_508[8] = *(float_u *)&local_508[8] + -0.5f;
        class_1462e6510__vf70((struct class_1462e6510 *)v7, local_398);
        v12 = v_fsub32x4(*(uint128_t *)&local_398[16], *(uint128_u *)local_398);
        v13 = atan2f(v7->f0x44_32, v7->f0x54_32);
        local_518 = v_shuffle32x4(v12, v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0xbf000000bf000000, 0xbf000000bf000000))), 4, 5, 2, 3);
        ((void (*)(FD_ANYARGS))sub_140681290)(&local_52a, local_508, &local_518, v13, 7, 0x1ffff);
        a1->f0x18c_16 = local_52a;
    }
    sub_141973530(v7, ((struct s_1400016d0_33 *)(a1->f0x158_64)), 1);
    if (*(uint16_u *)&local_4b8[130] != 0) {
        v14 = *(uint64_u *)&local_4b8[120];
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    return;
}

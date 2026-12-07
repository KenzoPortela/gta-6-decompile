#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14169d2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_140974e70.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/task/ai_141626880.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"

void class_14662ba70::vf33()
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = this->f0x78_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            sub_14169d310(((struct s_140835770_34 *)(*(uint64_u *)(((char *)((void *)this)) + v3 + 104))));
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return;
}

void sub_14169d310(struct s_14169d310_0 *a1)
{
    sub_14169d3d0(a1, 0);
    sub_14169d340(a1->f0x464_64);
    sub_14169d380(a1); return;
}

struct s_1409519a0_0 *sub_14169d340(uint64_t a1)
{
    struct s_1409519a0_0 *v1;
    uint64_t local_8;

    local_8 = a1;
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_8)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return ((struct s_140318010_0 *)(sub_1409519a0(v1, 1, 0x7585d45d)));
    }
    return v1;
}

void sub_14169d380(struct s_14169d380_0 *a1)
{
    sub_1408925f0(((char *)((void *)a1)) + 1248);
    sub_1408925f0(((char *)((void *)a1)) + 1256);
    sub_1408925f0(((char *)((void *)a1)) + 1264);
    sub_1408925f0(((char *)((void *)a1)) + 1272);
    a1->f0x550_32 = 3;
    return;
}

void sub_14169d3d0(struct s_14169d3d0_0 *a1, uint8_t a2)
{
    struct s_14169d3d0_32 *v1;
    struct s_14169d3d0_33 *v2;
    struct s_14169d3d0_34 *v3;
    struct s_14169d3d0_36 *v4;
    void *v5;
    struct s_14169d3d0_37 *v6;
    uint64_t v7, v8, v11, v17, v18;
    uint32_t v9, v14;
    struct s_14169d3d0_39 *v10;
    uint8_t v12;
    uint32_t v13;
    uint128_t v15;
    int64_t v16;
    uint8_t local_3d8[24];
    uint8_t local_3a8[724];
    uint8_t local_5e[29];

    v1 = (struct s_14169d3d0_32 *)a1->f0x10_64;
    v2 = (struct s_14169d3d0_33 *)v1->f0x40_64;
    v3 = (struct s_14169d3d0_34 *)v2->f0xb0_64;
    if (((a1->f0x18_32 != 1) | (a2 ^ 1)) == 0) {
        v4 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(v1->f0x48_64 + 16)));
        sub_14169d720(a1, 400);
        if (v3 != NULL) {
            v5 = ((char *)((void *)a1)) + 1116;
            if (sub_144da31b0(((struct s_140837590_37 *)(v5))) == 0) {
                v6 = (struct s_14169d3d0_37 *)sub_14083c2d0(((void *)(*(uint64_u *)(a1->f0x10_64 + 64))));
                if (v6 == NULL) {
                    v7 = 0xffffffff;
                    v8 = 0xffffffff;
                } else {
                    v7 = v6->f0x24_64;
                    v8 = v7 >> 32;
                }
                v9 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64)))) + 156);
                v10 = (struct s_14169d3d0_39 *)sub_1450572a0(v9);
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
                v11 = sub_1408380c0(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64))));
                v12 = (a1->f0x1e8_32 != 1) & (uint8_t)v11;
                if (__builtin_expect(!!(v12 == 1), 0)) {
                    *(uint32_u *)&local_3a8[600] = 0x9d81174c;
                } else {
                    if (v10 != NULL) {
                        if ((uint8_t)sub_140837540(v10->f0xec_32, ((struct s_1401947f0_32 *)(v10->f0xf0_64))) != 0) {
                            *(uint32_u *)&local_3a8[600] = 0x4ffb7f48;
                            goto L_b17;
                        }
                    }
                    if (v4 == NULL) {
                        v7 = 0xffffffff;
                        v8 = 0xffffffff;
                    } else {
                        *(float_u *)&local_3a8[284] = (float)(int32_t)v4->f0x74_32 * 0.01f;
                        *(uint16_u *)&local_3a8[576] = v4->f0x78_16;
                        v13 = v4->f0x7c_32;
                        if (v13 > -1) {
                            sub_140f28830(((struct s_140091650_0 *)(local_3a8)), (uint32_t)v13);
                        }
                        v7 = v4->f0x6c_64;
                        v8 = v7 >> 32;
                    }
                }
            L_b17:
                v14 = (uint32_t)sub_144e66270((uint32_t)v7);
                if (v14 != 0xe38fcf16 && v14 != 0) {
                    *(uint8_t *)&local_5e[22] = 0;
                    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
                    *(uint32_u *)&local_3a8[720] = 4;
                    ((void (*)(FD_ANYARGS))sub_1451e3e90)(0xf5880d69, (*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 1664) & 0x10) >> 4,   &v15);
                    *(uint32_u *)&local_5e[18] = v15;
                    sub_1404a72c0(((struct s_14018e5b0_0 *)(a1->f0x10_64)), (uint32_t)v7 | (v8 << 32), ((struct s_140094bc0_1 *)(v5)), local_3d8, 0);
                    a1->f0x271_8 = v12;
                }
                sub_144de1380(local_5e);
            }
        }
    } else {
        if (v3 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_14528e7f0(v3->f0x9c_32) != 0), 0)) {
                v16 = 0xffffffff;
                goto L_b5;
            }
        }
        if ((uint8_t)sub_1453b65a0(((struct s_1400016d0_33 *)(sub_144da3240(v2))), 8) != 0) {
            v16 = 400;
        } else {
            v16 = 500;
        }
    L_b5:
        sub_14169d720(a1, v16);
    }
    v17 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1108)));
    v18 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1092)));
    *(uint64_u *)local_3d8 = 0x20000000c;
    *(uint64_u *)&local_3d8[8] = v17;
    *(uint64_u *)&local_3d8[16] = v18;
    sub_14169d6d0(((struct s_140001550_33 *)(local_3d8)), 0x7585d45d);
    a1->f0x4af_16 = 257;
    a1->f0x494_32 = 0;
    a1->f0x4b4_8 = 0;
    a1->f0x4b2_16 = 0;
    sub_141626d20(a1, 3);
    return;
}

void sub_14169d6d0(struct s_14169d6d0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1409519a0_0 *v4;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_140318010_0 *)(*(ptr_u *)(((char *)((void *)a1)) + v3 + 8)));
        if (v4 != NULL) {
            a2 = (uint32_t)a2;
            sub_1409519a0(v4, 0, a2);
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}

void sub_14169d720(struct s_14169d720_0 *a1, int32_t a2)
{
    void *v1, *v4, *v6, *v7, *v11, *v13, *v14, *v18, *v20;
    int32_t v2;
    struct s_14169d720_32 *v3;
    struct s_14169d720_33 *v5;
    struct s_14169d720_34 *v8;
    struct s_140839b60_0 *v9;
    struct s_14169d720_35 *v10;
    struct s_14169d720_36 *v12;
    struct s_14169d720_37 *v15;
    struct s_140839b60_0 *v16;
    struct s_14169d720_38 *v17;
    struct s_14169d720_39 *v19;
    struct s_14169d720_40 *v21;
    uint32_t v22;

    v1 = ((char *)((void *)a1)) + 472;
    v2 = *(uint8_t *)&g_149e2fec8 == 0 ? a2 : 0;
    v3 = (struct s_14169d720_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v3 != NULL) {
        v3->f0xa0_16 = ~(v2 >> 31) & v2;
        sub_140318010(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))), 0x7585d45d);
    }
    v4 = ((char *)((void *)a1)) + 480;
    v5 = (struct s_14169d720_33 *)sub_144da31b0(((struct s_140837590_37 *)(v4)));
    if (v5 != NULL) {
        v5->f0xa0_16 = ~(v2 >> 31) & v2;
        sub_140318010(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v4))))), 0x7585d45d);
    }
    v6 = ((char *)((void *)a1)) + 1280;
    a1->f0x4b9_8 = 1;
    v7 = ((char *)((void *)a1)) + 1312;
    v8 = (struct s_14169d720_34 *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
    if (v8 != NULL) {
        if ((v8->f0xfe_8 & 3) == 2) {
            v9 = (struct s_140839b60_0 *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
            if (v9 != NULL) {
                sub_140839b60(v9, 0);
                sub_140839b60(v9, 1);
            }
        }
        v10 = (struct s_14169d720_35 *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0) + v10->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = v2;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v6))))), 1, 0x7585d45d);
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v7)), 0);
    }
    v11 = ((char *)((void *)a1)) + 1288;
    v12 = (struct s_14169d720_36 *)sub_144da31b0(((struct s_140837590_37 *)(v11)));
    if (v12 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0) + v12->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = v2;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v11))))), 1, 0x7585d45d);
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v7)), 0);
    }
    v13 = ((char *)((void *)a1)) + 1296;
    v14 = ((char *)((void *)a1)) + 1320;
    v15 = (struct s_14169d720_37 *)sub_144da31b0(((struct s_140837590_37 *)(v13)));
    if (v15 != NULL) {
        if ((v15->f0xfe_8 & 3) == 2) {
            v16 = (struct s_140839b60_0 *)sub_144da31b0(((struct s_140837590_37 *)(v14)));
            if (v16 != NULL) {
                sub_140839b60(v16, 0);
                sub_140839b60(v16, 1);
            }
        }
        v17 = (struct s_14169d720_38 *)sub_144da31b0(((struct s_140837590_37 *)(v13)));
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0) + v17->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = v2;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v13))))), 1, 0x7585d45d);
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v14)), 0);
    }
    v18 = ((char *)((void *)a1)) + 1304;
    v19 = (struct s_14169d720_39 *)sub_144da31b0(((struct s_140837590_37 *)(v18)));
    if (v19 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v19->f0x7e_8 * 0x8ad0 + 0x8ac0) + v19->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = v2;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v18))))), 1, 0x7585d45d);
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v14)), 0);
    }
    v20 = ((char *)((void *)a1)) + 1328;
    v21 = (struct s_14169d720_40 *)sub_144da31b0(((struct s_140837590_37 *)(v20)));
    if (v21 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v21->f0x7e_8 * 0x8ad0 + 0x8ac0) + v21->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = v2;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v20))))), 1, 0x7585d45d);
    }
    a1->f0x269_16 = 0;
    a1->f0x574_8 = 0;
    if (a1->f0x538_32 == 1) {
        v22 = 0;
    } else {
        v22 = 0x3f800000;
    }
    a1->f0x558_32 = v22;
    return;
}

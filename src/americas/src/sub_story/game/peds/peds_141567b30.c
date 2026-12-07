#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141567b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/scene/scene_14030c4a0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408d8530.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/renderer/renderer_141045290.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/physics/physics_1416c61d0.h"
#include "americas/src/sub_story/game/audio/audio_1420cf450.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/audio/audio_1443c0220.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e589b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/peds/peds_1451edce0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/physics/physics_1452f16a0.h"

uint64_t sub_141567b30(struct s_141567b30_0 *a1)
{
    uint64_t v1, v16, v17, v19;
    uint32_t v2, v3, v4, v7, v9, v10, v14, v18;
    struct s_141567b30_32 *v5;
    struct s_141567b30_33 *v6;
    struct s_141567b30_34 *v8;
    void *v11, *v12, *v13, *v15;
    uint8_t local_b8[136];

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    if ((uint8_t)sub_1452f16a0(v2) == 0) {
        v3 = v2;
    } else {
        sub_141567dc0(a1, sub_144e589b0(a1));
        v4 = *(uint32_u *)v1;
        if ((uint8_t)sub_14501cbf0(v4) != 0) {
            v3 = v4;
        } else {
            v5 = (struct s_141567b30_32 *)a1->f0xb20_64;
            if (v5 != NULL && *(uint64_u *)(v5->f0x10_64 + 80) != 0 && v5->f0x28_32 != 2) {
                v3 = v4;
            } else {
                sub_141567d70(a1);
                v3 = *(uint32_u *)v1;
            }
        }
    }
    v6 = (struct s_141567b30_33 *)sub_14501d0a0(v3);
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v7 = v6->f0x164_32;
    if (v7 == 0x1ffff) {
        return (uint64_t)v6;
    }
    v8 = *(ptr_u *)&g_14abbe8c8;
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        return v9;
    }
    if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        return v9;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return v9;
    }
    v12 = v11 + v9 * v8->f0x8_32;
    if ((a1->f0x10_8 & 0x20) == 0) {
        v13 = NULL;
    } else {
        v13 = (void *)a1->f0x898_64;
    }
    if (v13 != v12) {
        return (uint64_t)v13;
    }
    v14 = *(uint32_u *)(v12 + 156);
    v15 = (void *)sub_144db6340(v14);
    if (v15 == NULL || (*(uint8_t *)(v15 + 1696) & 0xc) != 0 || (*(uint8_t *)(v15 + 1700) & 1) != 0) {
        v6 = (struct s_141567b30_33 *)v15;
    } else {
        v16 = sub_144f666d0(v14);
        if ((uint8_t)v16 == 0) {
            v6 = (struct s_141567b30_33 *)v16;
        } else {
            v17 = sub_1409c7420(v14, 63);
            if (__builtin_expect(!!((uint8_t)v17 != 0), 0)) {
                v6 = (struct s_141567b30_33 *)v17;
            } else {
                v18 = v6->f0x168_32;
                v19 = sub_141567d50(v12, v18);
                *(uint8_t *)&local_b8[106] = 0;
                *(ptr_u *)local_b8 = v12;
                *(uint64_u *)&local_b8[8] = 0xffffffff00000000;
                *(uint128_t *)&local_b8[32] = 0;
                *(uint64_u *)&local_b8[48] = 0;
                *(uint64_u *)&local_b8[56] = 0x3f80000000000000;
                *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
                *(uint128_t *)&local_b8[64] = 0;
                *(uint64_u *)&local_b8[80] = 0;
                *(uint64_u *)&local_b8[88] = 0x3f80000000000000;
                *(uint16_u *)&local_b8[104] = 0;
                *(uint64_u *)&local_b8[96] = 0;
                *(uint64_u *)&local_b8[128] = 0xbf800000;
                *(uint64_u *)&local_b8[112] = 0xbf80000000000000;
                *(uint64_u *)&local_b8[120] = 0x3e80000000000000;
                sub_141567f70(local_b8, v12, (uint32_t)v19, v18, 0);
                v6 = (struct s_141567b30_33 *)sub_141567e40(a1, local_b8, 2, v18);
            }
        }
    }
    return (uint64_t)v6;
}

uint64_t sub_141567d50(struct s_1451edce0_0 *a1, uint32_t a2)
{
    return ((uint64_t)(uint8_t)sub_1451edce0(a1, a2) << 2) + 2;
}

void sub_141567d70(struct s_141567d70_0 *a1)
{
    if ((uint8_t)sub_141568160(a1) != 0) {
        if ((uint8_t)sub_1408d8580(a1->f0xb20_64) != 0) {
            sub_140b9d1d0(a1->f0xb20_64, 0.0, 0.0); return;
        }
    }
    return;
}

void sub_141567dc0(struct s_141567dc0_0 *a1, struct s_1416c61d0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_141567dc0_32 *v3;

    if (a2 == NULL) {
        return;
    }
    v1 = class_1462e6510__vf36((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0));
    if (v1 == 0) {
        return;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v2 != 255) {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v3 != NULL) {
            if (sub_14030c4a0(v3->f0x20_64, 0x24783607) == 0) {
                sub_1416c61d0(a1, a2, 0xffffffff); return;
            }
        }
    }
    return;
}

uint64_t sub_141567e40(struct s_141567e40_0 *a1, struct s_141567e40_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_141567e40_32 *v1;
    uint64_t v2, v4, v5;
    struct s_141567e40_33 *v3;
    uint32_t v6, v7, v8;
    struct s_141567e40_34 *v9;
    struct s_14296a260_0 *v10;

    v1 = (struct s_141567e40_32 *)a2->f0x0_64;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = (struct s_141567e40_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0x8_64;
        if ((uint8_t)sub_1451edeb0(v4, a4) != 0) {
            a2->f0x10_32 = (uint32_t)sub_140970550(sub_144db62a0(v4), a4);
            if (v1->f0x30_8 == 2) {
                a2->f0x60_8 = a2->f0x60_8 | 0x40;
                if ((uint8_t)sub_1420cf450(v1, a4) == 0) {
                    if (a3 == 1) {
                        if (v1->f0xfa_8 != 8) {
                            v5 = 0;
                        } else {
                            v5 = sub_141557410(a1->f0x4e4_32);
                        }
                        if ((uint8_t)v5 != 0) {
                            v6 = 0xffffffff;
                            a2->f0x10_32 = v6;
                        } else if ((a1->f0x56c_32 & 4) != 0) {
                            v7 = 0xffffffff;
                            a2->f0x10_32 = v7;
                        }
                    }
                } else {
                    v8 = (int16_t)sub_1443c0220(v1, a4);
                    a2->f0x10_32 = v8;
                }
                v9 = (struct s_141567e40_34 *)v1->f0x20_64;
                if (v9 != NULL && (v9->f0x412_8 & 2) != 0) {
                    a2->f0x87_8 = 1;
                }
            }
        }
    }
    v10 = (struct s_14296a260_0 *)((uint64_t (*)(FD_ANYARGS))sub_140adf130)(v2, a2, 0);
    if (a4 == 0 && v1->f0x30_8 == 3) {
        v10 = (struct s_14296a260_0 *)sub_1403fe0d0(v1->f0x9c_32);
        if (v10 != NULL) {
            return sub_14296a260(v10);
        }
    }
    return (uint64_t)v10;
}

void sub_141567f70(struct s_141567f70_0 *a1, struct s_144db62b0_0 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    uint8_t local_88[64];

    v1 = a5;
    a1->f0x60_32 = a3;
    a1->f0x85_8 = 1;
    a1->f0x68_8 = v1 ^ 1;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = (void *)sub_144db62b0(a2);
        if (v2 != NULL) {
            *(v256_u *)local_88 = v256(0, 0, 0, 0);
            *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_88 = 0x3f800000;
            *(uint32_u *)&local_88[20] = 0x3f800000;
            *(uint32_u *)&local_88[40] = 0x3f800000;
            sub_1409702e0(local_88, a2, v2, a4, 0);
            *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)&local_88[48];
            v3 = *(uint128_t *)local_88;
            v4 = *(uint128_t *)&local_88[16];
            v5 = *(uint128_t *)&local_88[32];
            v6 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 6), v_shuffle32x4(v6, v6, 1, 2, 4, 5));
            v8 = v_fadd32x4(v7, v_shuffle32x4(v6, v6, 0, 1, 6, 4));
            v9 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v6, v7), v8, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v10 = rsqrtps(v9);
            v11 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
            v12 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
            v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 4);
            v14 = v_fadd32x4(v11, v13);
            v15 = v_fsub32x4(v11, v13);
            v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v17 = *(uint32_u *)&local_88[40];
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = v_shuffle32x4(v14, v15, 4, 1, 2, 3);
            v20 = v_shuffle32x4(v14, v15, 0, 5, 2, 3);
            v21 = (uint32_t)v16;
            v22 = *(uint32_u *)local_88;
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = *(uint32_u *)&local_88[20];
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = (uint32_t)v_fcmp_olt32x4(0, v8);
            *(uint128_t *)((void *)a1 + 48) = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v_shuffle32x4(v15, v9, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v23, v18) & v_fcmp_olt32x4(v25, v18), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v14, v15, 1, 0, 6, 6), v9, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v9, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v9, 4, 1, 2, 3)))));
        }
    }
    return;
}

int32_t sub_141568160(struct s_141568160_0 *a1)
{
    uint64_t rbx;
    struct s_141568160_32 *v1;
    struct s_141568160_33 *v2, *v11, *v12;
    bool v3;
    uint32_t v4, v6, v7, v13, v15;
    struct s_141568160_38 *v5;
    struct s_141568160_34 *v8;
    uint64_t v9;
    struct s_141568160_35 *v10;
    struct s_141568160_36 *v14;
    uint32_t local_2c;

    v1 = (struct s_141568160_32 *)a1->f0x898_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141568160_33 *)a1->f0xb20_64;
    v3 = v2 != NULL;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = v2->f0x8_32;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)&g_14abb6918;
            v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
            if ((~v6 & v5->f0x30_32) == 0) {
                if ((v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0 && v2->f0x0_32 != 0 && v2->f0x4_32 != 0) {
                    if ((uint8_t)sub_1450903f0(*(uint32_u *)(v2->f0x10_64 + 8)) != 0) {
                        return (rbx & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
    }
    sub_141568340(&local_2c);
    v7 = local_2c;
    if (v7 == 0) {
        return 0;
    }
    v8 = (struct s_141568160_34 *)sub_144eb3780(v1->f0x9c_32);
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        v9 = 0;
    } else {
        v10 = (struct s_141568160_35 *)sub_1451eddb0(v8->f0x8_64, (uint32_t)(int16_t)a1->f0xab0_16);
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v9 = v10->f0x18_32;
        }
    }
    if (__builtin_expect(!!(v3), 0)) {
        sub_140b9dbd0(v2);
        v11 = (struct s_141568160_33 *)a1->f0xb20_64;
    } else {
        v11 = (struct s_141568160_33 *)sub_140b9f2a0();
        a1->f0xb20_64 = (uint64_t)v11;
        if (v11 == NULL) {
            return 0;
        }
    }
    sub_140b9de20(v11, a1->f0x8_64 & 0xfffffffffffffff0, v7, (uint32_t)v9);
    v12 = (struct s_141568160_33 *)a1->f0xb20_64;
    v13 = v12->f0x8_32;
    if (v13 == 0x1ffff) {
        sub_14099b4d0(a1);
        return 0;
    }
    v14 = *(ptr_u *)&g_14abb6918;
    v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2));
    if ((~v15 & v14->f0x30_32) != 0) {
        sub_14099b4d0(a1);
        return 0;
    }
    if ((v15 & 0x7fe0000) == (v13 & 0xfffe0000) && v14->f0x0_64 != 0 && v12->f0x0_32 != 0 && v12->f0x4_32 != 0) {
        if ((uint8_t)sub_1450903f0(*(uint32_u *)(v12->f0x10_64 + 8)) != 0) {
            return (v9 & 0xffffffffffffff00) | 1;
        }
    }
    sub_14099b4d0(a1);
    return 0;
}

void sub_141568340(void *a1)
{
    struct s_141568340_32 *v1;
    uint32_t v2, v3, v8, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14;
    struct s_141568340_33 *v9;
    uint32_t v10;

    v1 = *(ptr_u *)&g_148568140;
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v4 + v7);
            v9 = v5 + v8;
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == 0xe4df46d5) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
            v9 = v12 + v16;
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == 0xe4df46d5) break;
            if (v17 > 0xe4df46d5) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v9->f0x10_64 + 16);
    }
    *(uint32_u *)a1 = v2;
    return;
}

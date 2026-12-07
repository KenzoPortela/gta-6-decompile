#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d3dbd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/camera/camera_1407478c0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_140d1d350.h"
#include "americas/src/sub_story/game/renderer/renderer_140d1d400.h"
#include "americas/src/sub_story/game/control/control_140d1e550.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/audio/audio_14154a390.h"
#include "americas/src/sub_story/game/network/network_1417f1a90.h"
#include "americas/src/sub_story/game/renderer/renderer_143810b40.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"
#include "americas/src/sub_story/game/network/network_1452cb110.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d4990.h"
#include "americas/src/sub_story/game/renderer/renderer_14570fd80.h"
#include "americas/src/sub_story/game/renderer/renderer_14570fee0.h"

void sub_143d3dbd0(struct s_143d3dbd0_0 *a1)
{
    struct s_1452cb6a0_0 *v1;
    float v2;

    sub_143d3def0(a1, 0);
    v1 = (struct s_1452cb6a0_0 *)a1->f0x78_64;
    if (v1 != NULL) {
        v2 = as_f32((uint32_t)sub_1452cb6a0(v1));
        if (v2 != -1.0f) {
            a1->f0x3c_f32 = 1.0f - v2;
        }
    }
    return;
}

void sub_143d3dc10(struct s_143d3dc10_0 *a1)
{
    struct s_143d3dc10_32 *v1;
    float v2;
    uint32_t v3, v6;
    uint64_t v4;
    uint128_t v5;

    v1 = (struct s_143d3dc10_32 *)sub_144eb3750(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_143d3dd50(a1) == 0) {
        if (a1->f0x14_32 == 0) {
            return;
        }
        v2 = a1->f0x3c_f32;
        v3 = a1->f0x40_32;
        if (((v3 == 5) & (!f32_lessgreater(0.0f, v2) & !f32_unordered(0.0f, v2))) != 1) {
            if (((v3 == 6) & (!f32_lessgreater(v2, 1.0f) & !f32_unordered(v2, 1.0f))) != 1) {
                return;
            }
        }
        v4 = 100;
        v5 = 0x3f666666;
    } else {
        v6 = a1->f0x40_32;
        if (v6 != 6 && v6 != 5) {
            return;
        }
        v4 = 10;
        v5 = 0x3e4ccccd;
    }
    sub_14112d920(v4, v5, 0); return;
}

void sub_143d3dce0(struct s_143d3dce0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    void *v3;

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_143d3dd50(a1) == 0) {
        return;
    }
    v2 = a1->f0x40_32;
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    if (v2 == 6) {
        v4 = a1->f0x44_32;
        if (v4 == 10 || v4 == 5) {
            sub_14570fee0(((struct s_1400016d0_33 *)(v3)));
            a1->f0x44_32 = 6;
        }
    } else if (v2 == 5) {
        v5 = a1->f0x44_32;
        if (v5 == 6 || v5 == 1) {
            sub_14570fd80(((struct s_1400016d0_33 *)(v3)));
            a1->f0x44_32 = 5;
        }
    }
    return;
}

int8_t sub_143d3dd50(struct s_143d3dd50_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v6;
    struct s_143d3dd50_32 *v5;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(a1->f0x18_64 + (v3 << 3))));
        if (v5 == NULL) goto continue_b5;
        v6 = sub_143810b40(v5->f0x10_16, *(uint32_u *)(v2 + 156));
        if ((uint8_t)v6 != 0) {
            return 1;
        }
        v4 = a1->f0x14_32;
    continue_b5:
        v3 = v3 + 1;
    } while (v3 < v4);
    return 0;
}

void sub_143d3ddb0(struct s_143d3ddb0_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_143d3ddb0_32 *v3;

    if (a1->f0x14_32 == 0) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = 0;
    do {
        v3 = ((struct class_146512060 *)(*(ptr_u *)(a1->f0x18_64 + (v2 << 3))));
        if (v3 == NULL) goto continue_b7;
        if ((uint8_t)sub_140d1d350(v3->f0x10_16, ((struct s_1400016d0_33 *)(v1))) != 0) goto continue_b7;
        if ((uint8_t)sub_140d1e710(v3->f0x10_16, ((struct s_1400016d0_33 *)(v1))) != 0) goto continue_b7;
        if ((uint8_t)sub_143810b40(v3->f0x10_16, *(uint32_u *)(((char *)(v1)) + 156)) == 0) {
            sub_140d1e760(v3, ((struct s_1400016d0_33 *)(v1)));
        }
    continue_b7:
        v2 = v2 + 1;
    } while (v2 < a1->f0x14_32);
    return;
}

void sub_143d3de30(struct s_143d3de30_0 *a1)
{
    struct s_143d3de30_32 *v1;

    v1 = (struct s_143d3de30_32 *)a1->f0x78_64;
    if (v1 != NULL) {
        v1->f0x500_8 = v1->f0x500_8 & 0xfd;
    }
    sub_143d3de60(a1, 1);
    sub_14154a660(((struct class_146544a30 *)(a1))); return;
}

void sub_143d3de60(struct s_143d3de60_0 *a1, uint8_t a2)
{
    void *v1, *v4, *v7;
    uint64_t v2, v3, v5, v6;

    if (a1->f0x14_32 == 0) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a2 == 0) {
        v2 = 0;
        for (;;) {
            v3 = v2 << 3;
            v4 = *(ptr_u *)(a1->f0x18_64 + v3);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 10))(v4, v1)   != 0) {
                sub_140d1e6b0(((struct class_146512060 *)(*(uint64_u *)(a1->f0x18_64 + v3))), ((struct s_1400016d0_33 *)(v1)));
            }
            v2 = v2 + 1;
            if (v2 >= a1->f0x14_32) {
                return;
            }
        }
    } else {
        v5 = 0;
    }
    do {
        v6 = v5 << 3;
        v7 = *(ptr_u *)(a1->f0x18_64 + v6);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 10))(v7, v1)   != 0) {
            sub_140d1e760(((struct class_146512060 *)(*(uint64_u *)(a1->f0x18_64 + v6))), ((struct s_1400016d0_33 *)(v1)));
        }
        v5 = v5 + 1;
    } while (v5 < a1->f0x14_32);
    return;
}

void sub_143d3def0(struct s_143d3def0_0 *a1, uint32_t a2)
{
    struct s_143d3def0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v19;
    void *v8, *v12;
    uint128_t v9, v13;
    struct s_143d3def0_34 *v18;
    uint32_t local_1c;

    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x8d_8) == 0) {
        return;
    }
    v1 = (struct s_143d3def0_32 *)sub_144fe37f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c40b18 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_143d3dfab;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = ((struct s_140036d30_32 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3))));
                if (v18 == NULL) {
                    return;
                }
                sub_140311360(&local_1c, v18->f0x3c_32);
                sub_1402e3f60(((struct s_140241810_32 *)(((char *)((void *)a1)) + 112)), local_1c, (uint8_t)a2 ^ 1, (__clobbered_r9 & 0xffffffffffff0000) | 0xffff);
                return;
            continue_143d3dfab:
                v19 = (v15 - 1) & v15;
                v15 = v19;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_143d3e030(struct s_143d3e030_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v6;
    void *v7;
    uint8_t local_24[4];

    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x8d_8) == 0) {
        v1 = a1->f0x40_32;
        if (v1 > 13) {
            a1->f0x38_32 = 0x3f800000;
        } else {
            v2 = v1 & 0x1f;
            if (lshr32(0x39e0, v2) & 1) {
                v3 = v1;
                v4 = 8;
            } else if (lshr32(1536, v2) & 1) {
                if (a1->f0x14_32 == 0) {
                    v3 = v1;
                    v4 = 8;
                } else {
                    v5 = a1->f0x8_64 & 0xfffffffffffffff0;
                    v6 = 0;
                    do {
                        v7 = *(ptr_u *)(a1->f0x18_64 + (v6 << 3));
                        VCALL(v7, 6)(v7, v5, 1, local_24, 1);
                        v6 = v6 + 1;
                    } while (v6 < a1->f0x14_32);
                    v3 = a1->f0x40_32;
                    v4 = 8;
                }
            } else {
                if (v1 != 2) {
                    a1->f0x38_32 = 0x3f800000;
                    goto L_b7;
                }
                v3 = v1;
                v4 = 1;
            }
            a1->f0x44_32 = v3;
            a1->f0x40_32 = v4;
            a1->f0x38_32 = 0x3f800000;
        }
    } else {
        sub_143d3e130(((struct s_140d1d400_0 *)(a1)), 0, (a3 & 0xffffffffffffff00) | 1);
        a1->f0x44_32 = a1->f0x40_32;
        a1->f0x3c_64 = 0x13f800000;
    }
L_b7:
    sub_140d1daf0(a1->f0x8_64, 0);
    sub_140d1dad0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 104))), a1);
    return;
}

void sub_143d3e130(struct s_143d3e130_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_143d3e130_32 *v1;
    uint128_t v2, v3, v4, v6;
    bool v5;
    uint8_t local_50[10];
    uint8_t local_40[32];

    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x8d_8) == 0) {
        return;
    }
    sub_143d3de60(a1, (uint8_t)a3);
    sub_14154a660(((struct class_146544a30 *)(a1)));
    a1->f0x8e_8 = 1;
    v1 = (struct s_143d3e130_32 *)a1->f0x78_64;
    if (v1 == NULL) {
        if ((uint8_t)sub_1451a42b0(((struct s_140241810_32 *)(((char *)((void *)a1)) + 112))) != 0) {
            sub_143d3e270(a1, a2, a3); return;
        }
        *(ptr_u *)local_40 = local_50;
        *(ptr_u *)&local_40[8] = (void *)sub_143d3e240;
        *(ptr_u *)local_50 = a1;
        *(uint8_t *)&local_50[8] = a2;
        *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
        *(uint8_t *)&local_50[9] = a3;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    } else {
        ((void (*)(FD_ANYARGS))sub_14503fbb0)(v1,   &v2);
        v3 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v4 = insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3), as_f32((uint32_t)v2))), 0, 32);
        v5 = a2 != 0;
        if (!v5) {
            v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        sub_1413eff20(v1, v4);
        if ((uint8_t)a3 == 0) {
            v1->f0x519_8 = v1->f0x519_8 | 0x20;
        } else {
            if (v5) {
                v6 = 0x3f800000;
            } else {
                v6 = 0;
            }
            sub_1417f1a90(v1, v6);
            v1->f0x519_8 = v1->f0x519_8 & 0xdf;
        }
    }
    return;
}

uint64_t sub_143d3e240(struct s_143d3e240_0 *a1, uint64_t a2)
{
    struct s_143d3def0_0 *v1;

    v1 = (struct s_143d3def0_0 *)a1->f0x0_64;
    sub_143d3def0(v1, (a2 & 0xffffffffffffff00) | 1);
    return sub_143d3e270(v1, a1->f0x8_8, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x9_8);
}

uint64_t sub_143d3e270(struct s_143d3e270_0 *a1, uint8_t a2, uint32_t a3)
{
    void *v1, *v9, *v13, *v31, *v32;
    struct s_143d3e270_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v21, v22, v29, v35, v36, v37;
    uint128_t v10, v14, v20;
    struct s_143d3e270_34 *v19;
    struct s_143d3e270_35 *v23;
    uint64_t v24, v25, v26, v27, v30;
    bool v28;
    struct s_143d3e270_37 *v33;
    struct s_143d3e270_36 *v34;
    uint64_t local_240;
    uint8_t local_238[440];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_143d3e270_32 *)sub_144fe37f0(*(uint32_u *)(((char *)(v1)) + 156));
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c40b18 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_143d3e323;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return (uint64_t)v2;
                }
                v2 = (struct s_143d3e270_32 *)v2->f0x28_64;
                v19 = ((struct s_140705460_37 *)(*(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                if (v19 == NULL) {
                    return (uint64_t)v2;
                }
                ((struct class_1466cc990 *)((struct class_1466cc990 *)local_238))->ctor();
                v20 = a2;
                *(uint32_u *)&local_238[112] = v19->f0x3c_32;
                *(uint32_u *)&local_238[116] = v19->f0x40_32;
                *(uint64_u *)&local_238[120] = v_select32x4(v_shl32x4(v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 0x3f80000000000000, 0xbf8000003f800000);
                *(uint32_u *)&local_238[220] = 0;
                *(uint32_u *)&local_238[252] = 0;
                if (*(uint32_u *)&local_238[192] != 0x540bb62) {
                    *(uint32_u *)&local_238[192] = 0x540bb62;
                }
                v21 = *(uint32_u *)&local_238[436];
                *(uint32_u *)&local_238[436] = v21 | 0x2000;
                *(uint8_t *)&local_238[420] = *(uint8_t *)&local_238[420] | 2;
                if ((uint8_t)a3 != 0) {
                    if (a2 != 0) {
                        v22 = 0x3f800000;
                    } else {
                        v22 = 0;
                    }
                    *(uint32_u *)&local_238[120] = v22;
                    *(uint32_u *)&local_238[436] = v21 & 0xffffdfff;
                }
                v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v24 = v23->f0x20_64;
                for (;;) {
                    if ((uint32_t)v24 == 0x1fffe) break;
                    v25 = (uint64_t)(uint32_t)v24 << 2;
                    v26 = (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
                    v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
                    v28 = v24 == v27;
                    if (v24 == v27) {
                        v29 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
                        v30 = v23->f0x28_64 + v25;
                        *(uint32_u *)v30 = *(uint32_u *)v30 | v23->f0x30_32;
                        v31 = (void *)v23->f0x0_64;
                        if (v31 == NULL) break;
                        v32 = ((char *)(v31)) + v23->f0x8_32 * (uint32_t)v24;
                        if (v23->f0x18_64 != 0) {
                            sub_14004c030(v23, v32);
                        }
                        ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v32))->ctor_5(((struct class_1466cc990 *)(local_238)), 1);
                        sub_1454d6430(((char *)((void *)a1)) + 120, ((struct class_1463ca1c0 *)(v32)));
                        local_240 = a1->f0x78_64;
                        sub_1412129f0(((struct s_1400016d0_33 *)(v1)), &local_240);
                        *(ptr_u *)local_238 = (void *)&g_1466cc990;
                        *(ptr_u *)&local_238[48] = (void *)&g_1466cc998;
                        v33 = ((struct s_143d3e270_37 *)(*(ptr_u *)&local_238[168]));
                        if (v33 == NULL) {
                            return (uint64_t)&g_1466cc990;
                        }
                        v34 = (struct s_143d3e270_36 *)v33->f0x18_64;
                        v35 = atomic_add32((uint64_t)&v33->f0x10_32, 0xffffffff);
                        if (v35 != 1) {
                            v2 = (struct s_143d3e270_32 *)&g_1466cc990;
                        } else {
                            v2 = (struct s_143d3e270_32 *)VCALL(v33, 0)(v33, 1);
                        }
                        if (v34 == NULL) {
                            return (uint64_t)v2;
                        }
                        v36 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
                        if (v36 != 1) {
                            return (uint64_t)v2;
                        }
                        v2 = (struct s_143d3e270_32 *)VCALL(v34, 0)(v34, 1);
                        return (uint64_t)v2;
                    }
                    v24 = v28 ? v24 : v27;
                }
                __trap("bp");
            continue_143d3e323:
                v37 = (v16 - 1) & v16;
                v16 = v37;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return (uint64_t)v2;
}

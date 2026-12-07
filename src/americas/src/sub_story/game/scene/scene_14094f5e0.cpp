#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b44f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/stats/stats_14034cec0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/animation/animation_140471330.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0820.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/scene/scene_140577040.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6070.h"
#include "americas/src/sub_story/game/script/script_140890730.h"
#include "americas/src/sub_story/game/scene/scene_140950df0.h"
#include "americas/src/sub_story/game/scene/scene_140951040.h"
#include "americas/src/sub_story/game/audio/audio_1414ddc10.h"
#include "americas/src/sub_story/game/scene/scene_141555780.h"
#include "americas/src/sub_story/game/task/ai_14170c7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7f30.h"
#include "americas/src/sub_story/game/weapons/weapons_1430ecc70.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/network/network_144f52420.h"
#include "americas/src/sub_story/game/physics/physics_144fcbac0.h"
#include "americas/src/sub_story/game/peds/peds_14506ce90.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/scene/scene_145307830.h"
#include "americas/src/sub_story/game/renderer/renderer_1453c2720.h"
#include "americas/src/sub_story/game/scene/scene_14542a040.h"
#include "americas/src/sub_story/game/scene/scene_14542a130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14094f5e0(struct s_14094f5e0_0 *a1, struct s_14094f5e0_1 *a2)
{
    void *r12;
    v256_t v1;
    uint32_t v2, v6, v7, v10, v11, v18, v20, v21, v23, v25, v30, v31, v33, v34, v35, v40, v45, v46, v49,
        v50, v59, v61, v64, v65, v66;
    int8_t v3, v4;
    uint16_t v5;
    void *v8, *v12, *v38, *v43;
    uint64_t v9, v16, v17, v19, v22, v24, v26, v27, v28, v29, v32, v41, v47, v48, v51, v60, v62, v63;
    struct s_14170cf10_0 *v13;
    uint128_t v14, v44, v52, v53, v54, v55, v56, v57;
    uint32_t v15, v37;
    struct s_14094f5e0_36 *v36;
    struct s_1414ddc10_0 *v39;
    struct s_14170cf10_0 *v42;
    float v58;
    struct s_1404530e0_1 *v67;
    uint8_t local_ab4[28];
    uint8_t local_a94[108];
    uint128_t local_a28;
    uint128_t local_a18;
    uint128_t local_a08;
    uint128_t local_9f8;
    uint64_t local_9e0;
    uint8_t local_9d8[32];

    sub_14094fe30(a1);
    v1 = *(v256_t *)&g_1461612a0;
    a1->f0x19_8 = a1->f0x19_8 & 0xfd;
    *(v256_u *)local_a94 = v1;
    *(v256_u *)&local_a94[32] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(v256_u *)&local_a94[64] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(uint32_u *)&local_a94[96] = 0;
    *(uint8_t *)&local_a94[100] = 0;
    *(uint32_u *)&local_a94[104] = 0xffffffff;
    if ((*(uint8_t *)(sub_14094fd20(a1->f0x0_32) + 25) & 1) != 0) {
        v2 = *(uint32_u *)&g_14a1eb9fc;
        *(ptr_u *)&local_9d8[8] = &local_9d8[16];
        *(uint64_u *)local_9d8 = 300;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            sub_14025f410(a1, 0);
            v3 = 1;
            v4 = 0;
            v5 = 0xffff;
            v6 = 0x3fffff;
            v7 = 0xffffffff;
        } else {
            v8 = *(ptr_u *)&g_14a1eba00;
            v9 = 0;
            v10 = v2;
            do {
                v11 = *(uint32_u *)(((char *)(v8)) + (v9 << 3));
                if ((~v11 & 0x3fffff) == 0) goto continue_b34;
                if ((uint8_t)sub_14542a040(v11) == 0) goto continue_b34;
                v12 = (void *)sub_144e929d0(v11);
                if (v12 == NULL) goto continue_b34;
                v13 = (struct s_14170cf10_0 *)sub_14094fd20(a1->f0x0_32);
                v14 = *(uint128_t *)(((char *)(v12)) + 48);
                local_a08 = *(uint128_t *)(((char *)(v12)) + 64);
                local_9f8 = v14;
                if ((uint8_t)sub_140951040(v13, &local_9f8, &local_a08) == 0) {
                    r12 = v12;
                } else {
                    sub_140058f30(((struct s_140058f30_0 *)(local_9d8)), v11);
                    v10 = *(uint32_u *)&g_14a1eb9fc;
                    v8 = *(ptr_u *)&g_14a1eba00;
                    r12 = v12;
                }
            continue_b34:
                v9 = v9 + 1;
            } while (v9 < v10);
            v15 = *(uint32_u *)&local_9d8[4];
            if (__builtin_expect(!!(v15 != 0), 0)) {
                v16 = *(uint64_u *)&g_146df5b88;
                v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
                *(uint64_u *)&g_146df5b88 = v17;
                if (__builtin_expect(!!((int32_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v17 & 0x7fff) * 0.0030517578f) > 94), 0)) {
                    v3 = 0;
                    v4 = 0;
                    v5 = 0xffff;
                    v6 = 0x3fffff;
                    v7 = 0xffffffff;
                } else {
                    v18 = *(uint32_u *)&g_14a21b750 + 1;
                    v19 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
                    *(uint32_u *)&g_14a21b750 = v18;
                    *(uint32_u *)&local_a94[4] = v18;
                    *(uint64_u *)&g_146df5b88 = v19;
                    v20 = *(uint32_u *)(*(uint64_u *)&local_9d8[8] + ((uint64_t)f32_to_i32_trunc((float)v15 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v19 & 0x7fff)) << 3));
                    *(uint32_u *)local_ab4 = 0xffff4000;
                    *(uint32_u *)local_a94 = v20;
                    sub_140577180(v20, ((struct s_140577180_1 *)(&g_14a1e8a18)), local_ab4);
                    v21 = *(uint32_u *)local_ab4;
                    v22 = *(uint64_u *)&g_146df5b88;
                    *(uint32_u *)&local_a94[8] = (uint16_t)v21;
                    v23 = v21 < 0xffff0000 ? v21 >> 16 : 0xffffffff;
                    *(uint32_u *)&local_a94[12] = v23;
                    v24 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
                    *(uint64_u *)&g_146df5b88 = v24;
                    v25 = (uint32_t)v24 & 0x7fff;
                    *(uint32_u *)&local_a94[20] = v25;
                    v3 = 0;
                    v4 = 1;
                    v5 = v25;
                    v6 = v20;
                    v7 = v23;
                }
            } else {
                sub_14025f410(a1, 0);
                v3 = 1;
                v4 = 0;
                v5 = 0xffff;
                v6 = 0x3fffff;
                v7 = 0xffffffff;
            }
        }
        *(uint32_u *)&local_9d8[4] = 0;
        v26 = *(uint64_u *)&local_9d8[8];
        if (__builtin_expect(!!((uint64_t)&local_9d8[16] != v26 && v26 != 0), 1)) {
            sub_144d9c130(v26);
        }
        if (__builtin_expect(!!(v3 != 0), 0)) {
            return;
        }
        if (v4 != 0) goto L_b3;
    } else {
        v4 = 0;
        v5 = 0xffff;
        v6 = 0x3fffff;
        v7 = 0xffffffff;
    }
    if (__builtin_expect(!!(a2->f0x28_16 != 0), 0)) {
        v27 = *(uint64_u *)&g_146df5b88;
        v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
        *(uint64_u *)&g_146df5b88 = v28;
        v29 = 0;
        v30 = 0;
        v31 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v28 & 0x7fff) * 0.0030212402f);
        do {
            v32 = v29 << 3;
            v33 = *(uint32_u *)(*(uint64_u *)(a2->f0x20_64 + v32) + 4);
            if (v33 != 0) {
                v34 = v33 + v30;
                if (__builtin_expect(!!(v34 <= v31), 0)) {
                    v35 = v34;
                    goto continue_b22;
                }
                a1->f0x19_8 = a1->f0x19_8 | 2;
                *(uint32_u *)&local_a94[8] = 0x4000;
                *(uint32_u *)&local_ab4[4] = v31;
                *(ptr_u *)&local_ab4[12] = a2;
                v36 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
                v37 = (uint32_t)sub_1452afef0(v36, 2, *(uint32_u *)*(uint64_u *)(a2->f0x20_64 + v32));
                if (v37 >= 0) {
                    v38 = (void *)v36->f0x90_64;
                    *(uint32_u *)&local_ab4[8] = v37;
                    v39 = ((struct s_1404a2380_0 *)(*(ptr_u *)(((char *)(v38)) + ((uint64_t)(uint32_t)v37 << 3))));
                    *(v256_u *)local_9d8 = v256(0, 0, 0, 0);
                    sub_1406b6070(v39, local_ab4, ((struct s_1414ddc10_2 *)(local_9d8)), 0);
                    v40 = *(uint32_u *)local_ab4;
                    if (__builtin_expect(!!((~v40 & 0x3fffff) != 0), 0)) {
                        v41 = ((uint64_t)(sub_144e929d0(v40)));
                        *(uint64_u *)&local_ab4[20] = v41;
                        if (v41 != 0) {
                            v42 = (struct s_14170cf10_0 *)sub_14094fd20(a1->f0x0_32);
                            v43 = *(ptr_u *)&local_ab4[20];
                            v44 = *(uint128_t *)(((char *)(v43)) + 48);
                            local_a28 = *(uint128_t *)(((char *)(v43)) + 64);
                            local_a18 = v44;
                            if ((uint8_t)sub_140951040(v42, &local_a18, &local_a28) == 0) {
                                a1->f0x19_8 = a1->f0x19_8 & 0xfd;
                                a2 = ((struct s_14094f5e0_1 *)(*(ptr_u *)&local_ab4[12]));
                                v35 = v34;
                                v31 = *(uint32_u *)&local_ab4[4];
                                goto continue_b22;
                            }
                        }
                    }
                    v45 = *(uint32_u *)&local_ab4[8];
                    v46 = *(uint32_u *)&g_14a21b750 + 1;
                    *(uint32_u *)&local_a94[4] = v46;
                    *(uint32_u *)&g_14a21b750 = v46;
                    v47 = *(uint64_u *)&g_146df5b88;
                    *(uint32_u *)local_a94 = v40;
                    *(uint32_u *)&local_a94[12] = v45;
                    v48 = (uint64_t)(uint32_t)v47 * 0x5cdcfaa7 + (v47 >> 32);
                    *(uint64_u *)&g_146df5b88 = v48;
                    v49 = (uint32_t)v48 & 0x7fff;
                    *(uint32_u *)&local_a94[20] = v49;
                    v50 = v40;
                    v7 = v45;
                    v5 = v49;
                    goto L_b12;
                }
                a2 = ((struct s_14094f5e0_1 *)(*(ptr_u *)&local_ab4[12]));
                v35 = v34;
                v31 = *(uint32_u *)&local_ab4[4];
            } else {
                v35 = v30;
            }
        continue_b22:
            v29 = v29 + 1;
            v30 = v35;
        } while (v29 < a2->f0x28_16);
    }
L_b3:
    if (v4 != 0) {
        v50 = v6;
    } else {
        v51 = a1->f0x10_64;
        v52 = a1->f0xc_32;
        *(uint128_t *)&g_147f0bfb0 = v_shuffle32x4(v_shuffle32x4(insert128(v52, v51, 64, 64), (uint128_t)v51, 0, 2, 5, 7), v52, 0, 1, 2, 4);
        ((struct s_14094fda0_16 * (*)(FD_ANYARGS))sub_14094fda0)(a1->f0x0_32,   &v53);
        *(uint32_u *)&g_147f0d2c4 = v53;
        ((void (*)(FD_ANYARGS))sub_14094fdc0)(a1->f0x0_32,   &v54);
        *(uint32_u *)&g_147f0d2c8 = v54;
        ((void (*)(FD_ANYARGS))sub_14094fde0)(a1->f0x0_32,   &v55);
        *(uint32_u *)&g_147f0d2cc = v55;
        *(uint32_u *)&g_147f0d2d8 = 0xbf800000;
        *(uint64_u *)&g_147f0bfd4 = 0xffffffff00004000;
        if (__builtin_expect(!!((a2->f0xbc_8 & 2) != 0), 0)) {
            ((struct s_14094fda0_16 * (*)(FD_ANYARGS))sub_14094fda0)(a1->f0x0_32,   &v56);
            *(float_u *)&g_147f0d2d0 = as_f32((uint32_t)v56) * 0.8f;
            ((void (*)(FD_ANYARGS))sub_14094fdc0)(a1->f0x0_32,   &v57);
            *(float_u *)&g_147f0d2d4 = as_f32((uint32_t)v57) * 0.8f;
        } else {
            *(uint64_u *)&g_147f0d2d0 = 0xbf800000bf800000;
            if ((*(uint32_u *)(sub_14094fd20(a1->f0x0_32) + 24) >> 10) & 1) {
                v58 = 0.0f;
            } else {
                v58 = 0.75f;
            }
            *(float_u *)&g_147f0d2c4 = v58 + as_f32((uint32_t)v53);
        }
        *(float_u *)&g_147f0d2c8 = f32_fma(*(float_u *)(sub_14094fd20(a1->f0x0_32) + 44), 0.5f, as_f32((uint32_t)v54));
        sub_140950480(local_9d8, ((struct s_140950480_1 *)(&g_147f0bfb0)));
        v59 = *(uint32_u *)local_9d8;
        if ((~v59 & 0x3fffff) == 0) {
            v50 = v6;
        } else {
            v60 = *(uint64_u *)&g_147f0bfd4;
            v61 = *(uint32_u *)&g_14a21b750 + 1;
            *(uint32_u *)&local_a94[4] = v61;
            *(uint32_u *)&g_14a21b750 = v61;
            v62 = *(uint64_u *)&g_146df5b88;
            *(uint32_u *)local_a94 = v59;
            *(uint64_u *)&local_a94[8] = v60;
            v63 = (uint64_t)(uint32_t)v62 * 0x5cdcfaa7 + (v62 >> 32);
            *(uint64_u *)&g_146df5b88 = v63;
            v64 = (uint32_t)v63 & 0x7fff;
            *(uint32_u *)&local_a94[20] = v64;
            v65 = v59;
            v7 = v60 >> 32;
            v5 = v64;
            v50 = v65;
        }
    }
L_b12:
    if (__builtin_expect(!!((~v50 & 0x3fffff) == 0), 0)) {
        sub_14025f410(a1, 0);
        return;
    }
    if ((int32_t)v7 >= 0) {
        *(uint16_u *)local_ab4 = v5;
        *(uint32_u *)&local_a94[16] = (uint32_t)sub_140950110(v7, v50, local_9d8, local_ab4);
    }
    if ((a1->f0x19_8 & 2) == 0) {
        sub_140950df0(((struct s_140950df0_0 *)(local_9d8)), ((struct s_140950df0_1 *)(local_a94)), a1);
    }
    sub_14094fd80(a1, local_a94);
    sub_14094fd90(a1, ((struct s_140950df0_0 *)(&local_9e0)));
    sub_140950560(a1, local_9d8);
    v66 = *(uint32_u *)&local_a94[96];
    v67 = (struct s_1404530e0_1 *)sub_14094ffb0(a1->f0x0_32);
    sub_1404530e0(((struct s_14006eb50_1 *)(((char *)((void *)a1)) + 8)), v67, ((struct s_1403303f0_32 *)(&local_a94[24])), v66, ((uint64_t)(local_9d8)), local_9e0, 2, 0);
    return;
}

uint64_t sub_14094fd20(uint32_t a1)
{
    return ((uint64_t)(sub_14094fd30(a1)));
}

void *sub_14094fd30(uint32_t a1)
{
    struct s_14094fd30_32 *v1;
    uint32_t v2;

    if ((uint16_t)a1 < *(uint16_u *)&g_14a951d10) {
        v1 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)(uint16_t)a1 << 3))));
        if (v1 != NULL) {
            v2 = (a1 >> 16) & 0xff;
            if (v2 < v1->f0x8_16) {
                return *(ptr_u *)(v1->f0x0_64 + ((uint64_t)v2 << 3));
            }
        }
    }
    return NULL;
}

uint64_t sub_14094fd80(struct s_14094fd80_0 *a1, void *a2)
{
    a1->f0x19_8 = a1->f0x19_8 | 0x40;
    return sub_140950760(a1->f0x0_32, a2);
}

void sub_14094fd90(struct s_14094ff80_1 *a1, struct s_140950df0_0 *a2)
{
    sub_14094ff80(a2, a1); return;
}

struct s_14094fda0_16 *sub_14094fda0(uint32_t a1)
{
    return (struct s_14094fda0_16 *)sub_14094fd20(a1);
}

void sub_14094fdc0(uint32_t a1)
{
    sub_14094fd20(a1);
    return;
}

void sub_14094fde0(uint32_t a1)
{
    uint16_t v1;

    v1 = *(uint32_u *)(sub_14094fd20(a1) + 28);
    sub_14094fe00(v1); return;
}

void sub_14094fe00(uint16_t a1)
{
    (void)(sub_1404714f0(a1) == 0);
    return;
}

uint64_t sub_14094fe30(struct s_14094fe30_0 *a1)
{
    a1->f0x19_8 = a1->f0x19_8 & 0xbf;
    sub_140950760(a1->f0x0_32, 0);
    return sub_14094fe60(((struct s_14006eb50_1 *)(((char *)((void *)a1)) + 8)));
}

uint64_t sub_14094fe60(struct s_14094fe60_0 *a1)
{
    int16_t v1, v2, v7;
    void *v3, *v5;
    uint64_t v4, v6, v11;
    struct s_14094fe60_34 *v8;
    struct s_14094fe60_35 *v9;
    uint32_t v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147f56698)));
    if (a1 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)))));
    }
    v1 = a1->f0x0_16;
    if (v1 == -1) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)))));
    }
    v2 = a1->f0x2_16;
    if (v2 == -1 || *(uint32_u *)&g_148d7a9f4 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)))));
    }
    if (v2 < 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)))));
    }
    v3 = (void *)(((uint64_t)(uint32_t)v1 << 6) + *(uint64_u *)&g_148d7a9f8);
    if ((int32_t)sub_144fcbac0(((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)v3 + 56)))) <= v2) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)))));
    }
    v4 = (uint32_t)v2;
    v5 = ((char *)(v3)) + 32;
    v6 = v4 << 1;
    v7 = *(uint16_u *)(*(uint64_u *)v5 + v6);
    if (__builtin_expect(!!(v7 >= 0), 1)) {
        sub_1453c2720((uint16_t)v7);
        *(uint16_u *)(*(uint64_u *)v5 + v6) = 0xffff;
        v8 = ((struct s_14003d350_38 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)v3 + 16) + (v4 << 3))));
        if (v8 != NULL) {
            if (v8->f0x30_8 == 2) {
                v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v10 = (uint32_t)(((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                sub_141555780((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10);
            }
        }
    }
    a1->f0x2_16 = 0xffff;
    v11 = v4 << 3;
    *(uint64_u *)(*(uint64_u *)(((char *)(v3)) + 16) + v11) = 0;
    if (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v3 + 16) + v11) == 0) {
        sub_1430ee560(((struct s_140e82040_33 *)(v3)), (uint32_t)v2);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698)))));
}

void sub_14094ff80(struct s_140950df0_0 *a1, struct s_14094ff80_1 *a2)
{
    sub_140950df0(a1, ((struct s_140950df0_1 *)(sub_14094ffe0(a2->f0x0_32))), a2); return;
}

uint64_t sub_14094ffb0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14094ffe0(a1);
    if (v1 != 0) {
        v2 = *(uint32_u *)v1;
        if (__builtin_expect(!!((~v2 & 0x3fffff) != 0), 0)) {
            return ((uint64_t)(sub_144e929d0(v2)));
        }
    }
    return 0;
}

uint64_t sub_14094ffe0(uint32_t a1)
{
    return sub_14094fff0(a1);
}

uint64_t sub_14094fff0(uint32_t a1)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14a9522f8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a9522f8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = ((uint64_t)(sub_14542a130(a1)));
                sub_140323580(((struct s_14002cd70_36 *)(&g_14a9522f8)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&g_14a9522f8, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)*(uint64_u *)&g_14a952300 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = *(uint64_u *)&g_14a952300;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = *(uint64_u *)&g_14a952300;
                    } else {
                        v11 = atomic_cas64((uint64_t)&g_14a952300, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = *(uint64_u *)&g_14a952300;
            do {
                local_38 = v14;
                for (; v14 <= 4294967295; v14 = local_38) {
                    if ((uint8_t)sub_140006180(&g_14a952300, 1, &local_38) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&g_14a952300, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_38 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

int32_t sub_140950110(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    struct s_140950110_32 *v1;
    struct s_14049fe10_0 *v2;
    uint64_t v3, v4;
    uint32_t local_14;
    uint64_t local_10;

    local_14 = 0xffffffff;
    if ((int32_t)a1 < 0) {
        return 0xffffffff;
    }
    v1 = ((struct s_1400ffe30_32 *)(*(ptr_u *)&g_14a9ec8e0));
    if (v1->f0x98_16 <= a1) {
        return 0xffffffff;
    }
    *(uint64_u *)a3 = 0;
    v2 = ((struct s_14049fe10_0 *)(*(ptr_u *)(v1->f0x90_64 + ((uint64_t)a1 << 3))));
    local_10 = 0;
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v3 = sub_14049fe10(v2, a2, &local_10, &local_14);
    } else {
        v3 = sub_1409501b0(v2, a2, *(uint16_u *)a4, &local_10, ((uint64_t)(&local_14)));
    }
    v4 = local_10;
    if (__builtin_expect(!!(((v4 != 0) & (uint8_t)v3) == 1), 0)) {
        *(uint64_u *)a3 = v4;
    }
    return local_14;
}

int32_t sub_1409501b0(struct s_1409501b0_0 *a1, uint32_t a2, uint16_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v3, v7, v11, v16, v17, v24, v27, v28, v31, v37;
    uint16_t v2, v12;
    uint32_t v4, v9, v10, v14, v19, v23, v25, v29, v32, v34;
    bool v5, v8, v18;
    struct s_1409501b0_32 *v6, *v13;
    float v15, v30, v33;
    void *v20, *v21, *v22, *v35, *v36;
    struct s_1409501b0_33 *v26;
    uint8_t local_89;
    uint8_t local_88[24];
    uint8_t local_6c[20];

    v1 = a5;
    if (((uint64_t)a4 | v1) == 0) {
        v2 = a1->f0x18_16;
        if (v2 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v4 = a2 & 0x3fffff;
        v5 = v4 != 0x3fffff;
        v6 = (struct s_1409501b0_32 *)a1->f0x10_64;
        v7 = (uint64_t)v2 - 1;
        for (;;) {
            v8 = v4 == 0x3fffff;
            sub_144f52420(v6, local_88);
            v9 = *(uint32_u *)local_88 & 0x3fffff;
            v10 = v9 == 0x3fffff ? (uint32_t)v8 : (uint32_t)((v4 == v9) & v5);
            v11 = v7 - 1;
            if ((uint8_t)v10 != 0) {
                v3 = v10;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            if (v7 != 0) {
                v6 = ((struct s_1400bf7d0_0 *)(((char *)((void *)v6)) + 72));
                v7 = v11;
            } else {
                break;
            }
        }
        v3 = v10;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (a4 != NULL) {
        *(uint64_u *)a4 = 0;
    }
    if (v1 != 0) {
        *(uint32_u *)v1 = 0xffffffff;
    }
    v12 = a1->f0x18_16;
    if (v12 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v13 = (struct s_1409501b0_32 *)a1->f0x10_64;
    v14 = a2 & 0x3fffff;
    *(ptr_u *)&local_6c[4] = a4;
    *(uint16_u *)&local_88[8] = a3;
    *(uint64_u *)&local_88[16] = 0xffffffff;
    local_89 = v14 != 0x3fffff;
    *(ptr_u *)&local_6c[12] = v13;
    v15 = 0.0f;
    v16 = 0;
    v17 = 0;
    do {
        v18 = v14 == 0x3fffff;
        sub_144f52420(v13, local_88);
        v19 = *(uint32_u *)local_88 & 0x3fffff;
        if ((uint8_t)(v19 == 0x3fffff ? (uint32_t)v18 : (uint32_t)((v14 == v19) & local_89)) == 1) {
            v15 = v15 + v13->f0x10_f32;
            *(uint64_u *)&local_88[16] = (uint32_t)v17;
            v16 = (uint32_t)v16 + 1;
        }
        v17 = v17 + 1;
        v13 = ((struct s_1400bf7d0_0 *)(((char *)((void *)v13)) + 72));
    } while (v12 != v17);
    if ((uint32_t)v16 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if ((uint32_t)v16 == 1) {
        v20 = *(ptr_u *)&local_6c[4];
        v21 = (void *)a5;
        v22 = *(ptr_u *)&local_6c[12];
        v23 = *(uint64_u *)&local_88[16];
        if (v20 != NULL) {
            *(uint64_u *)v20 = ((uint64_u)(sub_14506ce90(((struct s_1400bf7d0_0 *)(((char *)(v22)) + (uint64_t)v23 * 72)), 1)));
        }
        v3 = (v16 & 0xffffffffffffff00) | 1;
        if (v21 == NULL) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        *(uint32_u *)v21 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    sub_144e523e0(local_88, *(uint16_u *)&local_88[8]);
    v24 = *(uint64_u *)local_88;
    v25 = *(uint64_u *)&local_88[16];
    v26 = ((struct s_1400bf7d0_0 *)(*(ptr_u *)&local_6c[12]));
    v27 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
    *(uint64_u *)local_88 = v27;
    if ((int32_t)v25 < 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v28 = v25 + 1;
    *(uint64_u *)&local_88[8] = v25;
    v29 = 0xffffffff;
    v30 = v15 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v27 & 0x7fffff);
    v31 = 0;
    v3 = ((uint64_t)local_88 & 0xffffffffffffff00) | 1;
    do {
        sub_144f52420(v26, local_6c);
        v32 = *(uint32_u *)local_6c & 0x3fffff;
        if ((uint8_t)(v32 == 0x3fffff ? (uint32_t)v18 : (uint32_t)((v14 == v32) & local_89)) != 1) goto continue_b26;
        v33 = v26->f0x10_f32;
        v34 = v29 + 1;
        if (__builtin_expect(!!(v33 >= v30), 1)) {
            v35 = *(ptr_u *)&local_6c[4];
            if (v35 != NULL) {
                *(uint64_u *)v35 = ((uint64_u)(sub_14506ce90(v26, 1)));
            }
            v36 = (void *)a5;
            if (v36 == NULL) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            *(uint32_u *)v36 = v34;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v29 = v34;
        v30 = v30 - v33;
    continue_b26:
        v37 = v31 + 1;
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v31 < *(uint64_u *)&local_88[8]);
        v26 = ((struct s_1400bf7d0_0 *)(((char *)((void *)v26)) + 72));
        v31 = v37;
    } while (v28 != v31);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_140950480(void *a1, struct s_140950480_1 *a2)
{
    void *v1, *v5;
    uint128_t v2;
    uint32_t v3;
    bool v4;
    uint128_t local_58;
    uint32_t local_48;
    uint128_t local_38;

    v1 = ((char *)((void *)a2)) + 4912;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint128_t *)&g_149e25670;
    v3 = *(uint32_u *)&g_149e25680;
    local_48 = a2->f0x1340_32;
    local_58 = *(uint128_u *)v1;
    local_38 = v2;
    v4 = (uint8_t)sub_145307d90(&local_38, v3) == 0;
    if (!v4) {
        sub_140890730(((struct s_1408906f0_0 *)(v1)), ((struct s_14010ff10_33 *)(&g_149e25670)));
    }
    if (a2->f0x2c_8 == 0) {
        sub_145307830(a2);
    }
    *(uint32_u *)a1 = 0x3fffff;
    v5 = ((char *)((void *)a2)) + 48;
    if (a2->f0x23_8 != 1 || a2->f0x1378_64 == 0) {
        sub_1452af620(a1, v5, a2);
    } else {
        sub_1430f55f0(a1, v5, a2);
    }
    if (!v4) {
        a2->f0x1340_32 = local_48;
        *(uint128_u *)v1 = local_58;
    }
    return;
}

void sub_140950560(struct s_140950560_0 *a1, void *a2)
{
    float v1;
    uint128_t v2, v3, v7, v8;
    uint32_t v4;
    struct s_140950560_32 *v5;
    struct s_140950560_33 *v6;
    uint128_t local_68;
    uint8_t local_50[8];

    sub_140950650(a1->f0x0_32, &local_68);
    v1 = a1->f0x14_f32;
    v2 = *(uint128_u *)(((char *)((void *)a1)) + 12);
    v3 = v_shuffle32x4(v2, v2, 0, 1, 2, 0);
    v4 = a1->f0x0_32;
    v5 = (struct s_140950560_32 *)sub_14542a130(v4);
    if (v5 != NULL) {
        sub_144e523e0(local_50, v5->f0x14_32);
        if ((uint8_t)sub_1409506b0(v4, local_50) == 0) {
            local_68 = local_68 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v6 = (struct s_140950560_33 *)sub_144e929d0(v5->f0x0_32);
        if (v6 != NULL) {
            v3 = v_shuffle32x4(v3, (uint128_t)as_u32(v1 - v6->f0x38_f32), 0, 1, 4, 3);
        }
    }
    v7 = local_68;
    v8 = local_68;
    *(uint128_t *)a2 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), 0x3f800000));
    *(uint128_t *)(((char *)(a2)) + 16) = v8;
    *(uint64_u *)(((char *)(a2)) + 32) = 0;
    *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
    *(uint128_t *)(((char *)(a2)) + 48) = v3;
    return;
}

uint64_t sub_140950650(uint32_t a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_14094fd20(a1);
    return VCALL(v1, 9)(v1, a2, a1 >> 24);
}

void *class_1463ccba0::vf9(void *a2)
{
    uint64_t v1;
    uint128_t v2;

    v1 = this->f0x7c_64;
    v2 = this->f0x78_32;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128(v2, v1, 64, 64), (uint128_t)v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    return a2;
}

int8_t sub_1409506b0(uint32_t a1, void *a2)
{
    struct s_1409506b0_32 *v1;
    float v2;
    uint64_t v3, v5, v6, v7;
    uint8_t v4;

    v1 = (struct s_1409506b0_32 *)sub_14094fd20(a1);
    v2 = v1->f0x3c_f32;
    v3 = sub_140950720(v1->f0x28_32, v2);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v4 = 1;
    } else {
        v5 = *(uint64_u *)a2;
        v6 = v5 >> 32;
        v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + v6;
        *(uint64_u *)a2 = v7;
        v4 = v2 > (float)(int32_t)((uint32_t)v7 & 0x7fffff) * 1.1920929e-7f;
    }
    return v4;
}

uint64_t sub_140950720(uint128_t a1, uint128_t a2)
{
    uint32_t v1;

    v1 = v_fcmp_olt32x4(0x3e4ccccd, a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_ole32x4(0x3f800000, a2);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint64_t sub_140950760(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v11, v12, v15, v17, v18, v19, v20, v21, v22, v28, v29, v32, v33,
        v34, v35, v44, v45, v52, v53, v54, v55, v56, v57, v59, v61, v62, v65, v67, v68, v69, v70, v71,
        v72, v73, v76, v77, v78, v79, v80, v81, v82, v83, v84, v91, v92, v93, v94, v95, v96, v99, v100,
        v103, v104, v105, v106, v108, v110, v112;
    bool v3, v109, v114, v118;
    void *v9, *v13, *v16, *v26, *v30, *v38, *v47, *v51, *v60, *v63, *v66, *v97, *v101;
    uint128_t v10, v14, v27, v43, v64, v98, v102;
    uint64_t v23, v24, v25, v31, v36, v37, v42, v46, v74, v75, v86, v90, v107;
    v256_t v39, v40, v41, v48, v49, v50, v85, v87, v88, v89;
    uint8_t v58;
    uint64_t v111, v113, v115, v116, v117;
    uint8_t local_70[24];

    v1 = *(uint32_u *)&g_14a9522f8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a9522f8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (!(a2 == NULL || (~*(uint32_u *)a2 & 0x3fffff) == 0)) {
                v54 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
                v55 = ((v54 >> 13) ^ v54) * 0xc2b2ae35;
                v56 = (v55 >> 16) ^ v55;
                v58 = (uint8_t)v56 & 0x7f;
                v57 = v56 >> 7;
                for (;;) {
                    v59 = *(uint32_u *)&g_14a952330;
                    if (__builtin_expect(!!(v59 != 0), 1)) {
                        v60 = *(ptr_u *)&g_14a952338;
                        v61 = v59 - 1;
                        v62 = v57 & v61;
                        for (;;) {
                            v63 = ((char *)(v60)) + (uint64_t)v62 * 1808;
                            v64 = *(uint128_t *)v63;
                            v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16((uint128_t)v58, (uint128_t)v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v65 != 0), 0)) {
                                v66 = ((char *)(v63)) + 16;
                                v67 = (uint16_t)v65;
                                for (;;) {
                                    v68 = ctz32(v67);
                                    if (*(uint32_u *)(((char *)(v66)) + (uint64_t)v68 * 112) == a1) {
                                        v69 = v59 << 4;
                                        v70 = v68 | (v62 << 4);
                                        if (v70 == v69) {
                                            v71 = v69;
                                        } else {
                                            v72 = v70;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v60)) + (uint64_t)(v72 >> 4) * 1808 + (v72 & 0xf)))) {
                                                    v71 = v72;
                                                    goto L_b68;
                                                }
                                                v73 = v72 + 1;
                                                v72 = v73;
                                            } while (v69 != v72);
                                            v71 = v69;
                                        }
                                    L_b68:
                                        v74 = v71 >> 4;
                                        v75 = v71 & 0xf;
                                        goto break_b69;
                                    }
                                    v76 = (v67 - 1) & v67;
                                    if (v76 == 0) break;
                                    v67 = v76;
                                }
                            }
                            v77 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                            if (v77 != 0) break;
                            v62 = (v62 + 1) & v61;
                        }
                        v78 = *(uint32_u *)&g_14a952334;
                        if (v78 == v59 * 1392 / 100) {
                            v79 = v78;
                            goto continue_b54;
                        }
                        v80 = ctz32(v77);
                        *(uint8_t *)(((char *)(v63)) + v80) = v58;
                        *(uint32_u *)&g_14a952334 = *(uint32_u *)&g_14a952334 + 1;
                        v60 = *(ptr_u *)&g_14a952338;
                        v81 = (v62 << 4) | v80;
                        v82 = *(uint32_u *)&g_14a952330 << 4;
                        if (v81 == v82) {
                            v83 = v81;
                        } else {
                            v83 = v81;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v60)) + (uint64_t)(v83 >> 4) * 1808 + (v83 & 0xf)))) break;
                                v84 = v83 + 1;
                                if (v82 == v84) {
                                    v83 = v82;
                                    break;
                                }
                                v83 = v84;
                            }
                        }
                        v85 = *(v256_t *)&g_1461612a0;
                        v75 = v83 & 0xf;
                        v74 = v83 >> 4;
                        v86 = v75 * 112 + (v74 * 1808 + (uint64_t)v60);
                        *(uint32_u *)(v86 + 16) = a1;
                        *(v256_u *)(v86 + 20) = v85;
                        *(v256_u *)(v86 + 52) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
                        *(v256_u *)(v86 + 84) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
                        *(uint32_u *)(v86 + 116) = 0;
                        *(uint8_t *)(v86 + 120) = 0;
                        *(uint32_u *)(v86 + 124) = 0xffffffff;
                        break;
                    }
                    v79 = 0;
                continue_b54:
                    sub_141ff7f30(v79 << 1);
                }
            break_b69:
                v87 = *(v256_u *)a2;
                v88 = *(v256_u *)(((char *)(a2)) + 32);
                v89 = *(v256_u *)(((char *)(a2)) + 64);
                v90 = v75 * 112 + (v74 * 1808 + (uint64_t)v60);
                *(v256_u *)(v90 + 96) = *(v256_u *)(((char *)(a2)) + 76);
                *(v256_u *)(v90 + 84) = v89;
                *(v256_u *)(v90 + 52) = v88;
                *(v256_u *)(v90 + 20) = v87;
            } else {
                v4 = *(uint32_u *)&g_14a952330;
                if (__builtin_expect(!!(v4 != 0), 1)) {
                    v5 = v4 - 1;
                    v6 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
                    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
                    v8 = (v7 >> 16) ^ v7;
                    v9 = *(ptr_u *)&g_14a952338;
                    v10 = (uint8_t)v8 & 0x7f;
                    v11 = v8 >> 7;
                    for (;;) {
                        v12 = v11 & v5;
                        v13 = ((char *)(v9)) + (uint64_t)v12 * 1808;
                        v14 = *(uint128_t *)v13;
                        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v15 != 0) {
                            v16 = ((char *)(v13)) + 16;
                            v17 = (uint16_t)v15;
                            do {
                                v18 = ctz32(v17);
                                if (*(uint32_u *)(((char *)(v16)) + (uint64_t)v18 * 112) != a1) goto continue_140950900;
                                v19 = (v12 << 4) | v18;
                                if (v19 == -1) goto break_b70;
                                v20 = v19 >> 4;
                                v21 = v20;
                                v22 = v18 & 0xf;
                                v23 = v4;
                                for (;;) {
                                    v24 = v20;
                                    v25 = v24 * 1808;
                                    v26 = ((char *)(v9)) + v25;
                                    v27 = *(uint128_t *)v26;
                                    v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                                    v29 = v28 == 0 ? 16 : ctz32(v28);
                                    if (__builtin_expect(!!(v20 != v21), 0)) {
                                        if (v29 == 0) break;
                                        *(uint32_u *)&local_70[12] = v23 - 1;
                                        *(uint64_u *)&local_70[16] = v29;
                                        v30 = ((char *)(v26)) + 16;
                                        v31 = 0;
                                        while ((v32 = *(uint32_u *)v30, v33 = ((v32 >> 16) ^ v32) * 0x85ebca6b, v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35, v35 = ((v34 >> 7) ^ (v34 >> 23)) & *(uint32_u *)&local_70[12], (v21 < v35 ? (uint32_t)v23 : 0) + (v21 - v35) > (v20 < v35 ? (uint32_t)v23 : 0) + (v20 - v35))) {
                                            v31 = v31 + 1;
                                            if (*(uint64_u *)&local_70[16] == v31) {
                                                v36 = v29;
                                                goto L_b34;
                                            }
                                            v30 = ((char *)(v30)) + 112;
                                        }
                                        v37 = v22;
                                        v38 = ((char *)(v9)) + (uint64_t)v21 * 1808;
                                        *(uint8_t *)(((char *)(v38)) + v37) = *(uint8_t *)(((char *)(v26)) + v31);
                                        v39 = *(v256_u *)v30;
                                        v40 = *(v256_u *)(((char *)(v30)) + 32);
                                        v41 = *(v256_u *)(((char *)(v30)) + 64);
                                        v42 = v37 * 112 + (uint64_t)v38;
                                        *(v256_u *)(v42 + 96) = *(v256_u *)(((char *)(v30)) + 80);
                                        *(v256_u *)(v42 + 80) = v41;
                                        *(v256_u *)(v42 + 48) = v40;
                                        *(v256_u *)(v42 + 16) = v39;
                                        v9 = *(ptr_u *)&g_14a952338;
                                        v26 = ((char *)(v9)) + v25;
                                        v43 = *(uint128_t *)v26;
                                        v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                                        v36 = v44 == 0 ? 16 : ctz32(v44);
                                    } else {
                                        v36 = v29;
                                        v31 = v22;
                                    }
                                    v45 = v36 - 1;
                                    if (v45 == (uint32_t)v31) {
                                        v21 = v24;
                                        v22 = v31;
                                    } else {
                                        v46 = (uint32_t)v31;
                                        *(uint8_t *)(((char *)(v26)) + v46) = *(uint8_t *)(((char *)(v26)) + v45);
                                        v47 = ((char *)(v26)) + (uint64_t)v45 * 112;
                                        v48 = *(v256_u *)(((char *)(v47)) + 16);
                                        v49 = *(v256_u *)(((char *)(v47)) + 48);
                                        v50 = *(v256_u *)(((char *)(v47)) + 80);
                                        v51 = ((char *)(v26)) + v46 * 112;
                                        *(v256_u *)(((char *)(v51)) + 96) = *(v256_u *)(((char *)(v47)) + 96);
                                        *(v256_u *)(((char *)(v51)) + 80) = v50;
                                        *(v256_u *)(((char *)(v51)) + 48) = v49;
                                        *(v256_u *)(((char *)(v51)) + 16) = v48;
                                        v9 = *(ptr_u *)&g_14a952338;
                                        v21 = v24;
                                        v22 = v45;
                                    }
                                L_b34:
                                    if ((uint32_t)v36 != 16) break;
                                    v52 = *(uint32_u *)&g_14a952330;
                                    v20 = (v20 + 1) & (v52 - 1);
                                    v23 = v52;
                                }
                                *(uint8_t *)(((char *)(v9)) + (uint64_t)v21 * 1808 + v22) = 128;
                                *(uint32_u *)&g_14a952334 = *(uint32_u *)&g_14a952334 - 1;
                                goto break_b70;
                            continue_140950900:
                                v53 = (v17 - 1) & v17;
                                v17 = v53;
                            } while (v17 != 0);
                        }
                        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                        v11 = v12 + 1;
                    }
                }
            }
        break_b70:
            v91 = *(uint32_u *)&g_14a951d70;
            if (v91 == 0) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14a9522f8)))));
            }
            v92 = (uint16_t)a1;
            v93 = v91 - 1;
            v94 = v92 * 0x85ebca6b;
            v95 = ((v94 >> 13) ^ v94) * 0xc2b2ae35;
            v96 = (v95 >> 16) ^ v95;
            v97 = *(ptr_u *)&g_14a951d78;
            v98 = (uint8_t)v96 & 0x7f;
            v99 = v96 >> 7;
            for (;;) {
                v100 = v99 & v93;
                v101 = ((char *)(v97)) + (uint64_t)v100 * 80;
                v102 = *(uint128_t *)v101;
                v103 = movemask8x16(v_eq8x16(v102, v_shuffle8x16(v98, v98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v103 != 0) {
                    v104 = (uint16_t)v103;
                    do {
                        v105 = ctz32(v104);
                        if (*(uint32_u *)(((char *)(v101)) + ((uint64_t)v105 << 2) + 16) != v92) goto continue_140950d98;
                        if ((v105 | (v100 << 4)) == -1) {
                            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14a9522f8)))));
                        }
                        *(uint8_t *)&g_14a952342 = 1;
                        return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14a9522f8)))));
                    continue_140950d98:
                        v106 = (v104 - 1) & v104;
                        v104 = v106;
                    } while (v104 != 0);
                }
                if (movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0)) != 0) break;
                v99 = v100 + 1;
            }
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14a9522f8)))));
        }
        v107 = v1;
        v108 = atomic_cas32((uint64_t)&g_14a9522f8, v1, v1 + 0x10000);
        v109 = v1 == v108;
        if (v1 != v108) {
            v1 = v109 ? v107 : (uint64_t)v108;
            continue;
        }
        v110 = ((uint32_t)*(uint64_u *)&g_14a952308 >> 7) & 0xffffff;
        if (v110 != 0) {
            v111 = *(uint64_u *)&g_14a952308;
            v112 = v110;
            for (;;) {
                if (__builtin_expect(!!(v111 < 4294967296), 0)) {
                    pause();
                    v111 = *(uint64_u *)&g_14a952308;
                } else {
                    v113 = atomic_cas64((uint64_t)&g_14a952308, (uint64_t)v111, (uint64_t)(v111 + -4294967296));
                    v114 = v111 == v113;
                    v115 = v114 ? v111 : v113;
                    if (v111 == v115) goto L_b17;
                    v111 = v115;
                }
                if (v112 == 1) break;
                v112 = v112 - 1;
            }
        }
        v116 = *(uint64_u *)&g_14a952308;
        do {
            *(uint64_u *)local_70 = v116;
            for (; v116 <= 4294967295; v116 = *(uint64_u *)local_70) {
                if ((uint8_t)sub_140006180(&g_14a952308, 1, local_70) != 0) goto L_b17;
            }
            v117 = atomic_cas64((uint64_t)&g_14a952308, (uint64_t)v116, (uint64_t)(v116 + -4294967296));
            v118 = v116 == v117;
            v116 = v118 ? v116 : v117;
        } while (*(uint64_u *)local_70 != (uint64_t)v116);
    L_b17:
        v1 = v107;
    }
}

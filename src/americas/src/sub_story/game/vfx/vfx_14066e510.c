#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_14066e4c0.h"
#include "americas/src/sub_story/game/task/ai_140999dc0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_140fd31d0.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_141427ee0.h"
#include "americas/src/sub_story/game/network/network_1419b3fb0.h"
#include "americas/src/sub_story/game/audio/audio_141a11e30.h"
#include "americas/src/sub_story/game/vfx/vfx_142510890.h"
#include "americas/src/sub_story/game/scene/scene_142c12900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"
#include "americas/src/sub_story/game/task/ai_14535b6c0.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"
#include "americas/src/sub_story/game/physics/physics_145447430.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14066e510(void *a1, int32_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_14066e510_32 *v1;
    void *v2, *v21, *v25, *v29, *v31;
    struct s_14066e510_33 *v3;
    uint32_t v4, v6, v10, v11, v14, v20, v24, v30, v35;
    struct s_14066e510_34 *v5;
    struct s_145447430_0 *v7;
    struct s_14066e510_35 *v8;
    struct s_14066e510_36 *v9;
    uint64_t v12, v13, v15, v17, v18, v23, v26, v32, v33, v36, v40;
    struct s_14066e510_37 *v16;
    struct s_14066e510_40 *v19;
    struct s_14066e510_41 *v22;
    struct s_14066e510_42 *v27;
    struct s_142c12b30_1 *v28;
    struct s_14066e510_43 *v34;
    struct s_14066e510_44 *v37;
    struct s_141363ea0_0 *v38;
    struct s_14066e510_45 *v39;
    uint8_t local_1d8[8];
    uint8_t local_1d0[16];
    uint8_t local_1c0[256];
    uint8_t local_c0[16];
    uint8_t local_b0[40];
    uint8_t local_88[48];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = (struct s_14066e510_32 *)(uint64_t)(uint32_t)a3;
    *(ptr_u *)&local_b0[24] = a1;
    v2 = a1 + (int64_t)a2 * 112;
    v3 = v2 + 96;
    v4 = *(uint32_u *)(v2 + 132);
    if ((~v4 & 0x3fffff) != 0) {
        v5 = *(ptr_u *)&g_14ab7ee48;
        v6 = *(uint32_u *)(v2 + 136);
        v7 = (struct s_145447430_0 *)sub_144f37d70(v5->f0x0_32, v5->f0x8_64, v4, v6);
        if (v7 != NULL) {
            *(uint32_u *)&local_88[28] = v6;
            *(uint32_u *)&local_88[24] = v4;
            *(uint8_t *)&local_88[47] = a3;
            *(ptr_u *)&local_1d0[8] = local_1c0;
            *(uint64_u *)local_1d0 = 32;
            *(ptr_u *)&local_b0[16] = v7;
            sub_145447430(v7, local_1d0);
            v8 = (struct s_14066e510_35 *)v3->f0x0_64;
            *(ptr_u *)&local_b0[32] = v3;
            if (v8 != NULL) {
                v1 = (struct s_14066e510_32 *)v8->f0x10_64;
                if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x4e_8) == 0) {
                    v9 = (struct s_14066e510_36 *)sub_14535b6c0(v1);
                    v10 = v9->f0x4_32;
                    if (v10 != 0) {
                        v11 = *(uint32_u *)&local_1d0[4];
                        if (v11 == 0) goto L_b35;
                        v12 = v9->f0x8_64;
                        *(uint64_u *)&local_88[32] = v12;
                        *(uint64_u *)&local_b0[8] = (uint64_t)v10 * 96 + v12;
                        v13 = 1;
                        v14 = v11;
                        do {
                            if ((uint32_t)v13 == 0) {
                                v13 = 0;
                            } else {
                                v15 = 0;
                                do {
                                    v16 = *(ptr_u *)(*(uint64_u *)&local_1d0[8] + (v15 << 3));
                                    if (v16 == NULL) goto continue_b17;
                                    v17 = *(uint64_u *)*(uint64_u *)&local_88[32];
                                    if (*(uint64_u *)(v16->f0x20_64 + 96) != v17 && v17 != 0) goto continue_b17;
                                    v18 = *(uint64_u *)(*(uint64_u *)&local_b0[24] + 8);
                                    v19 = (struct s_14066e510_40 *)sub_145406060(*(uint32_u *)((v18 & 0xfffffffffffffff0) + 156));
                                    if (v19 == NULL) goto continue_b17;
                                    v20 = v19->f0x1bc_32;
                                    v21 = (void *)v19->f0x1c0_64;
                                    if ((uint8_t)sub_142510890(v20, v21, v16) == 0) {
                                        v1 = (struct s_14066e510_32 *)(uint64_t)v20;
                                        goto continue_b17;
                                    }
                                    v22 = *(ptr_u *)&local_b0[32];
                                    if (v22->f0x36_8 != 1) {
                                        v1 = (struct s_14066e510_32 *)(uint64_t)v20;
                                    } else {
                                        v22->f0x36_8 = 0;
                                        sub_1419b3fb0(v18, v22->f0x24_32, v22->f0x28_32);
                                        v1 = (struct s_14066e510_32 *)(uint64_t)v19->f0x1bc_32;
                                        v21 = (void *)v19->f0x1c0_64;
                                    }
                                    sub_141427ee0((uint32_t)(uint64_t)v1, v21, v16);
                                    v14 = *(uint32_u *)&local_1d0[4];
                                continue_b17:
                                    v15 = v15 + 1;
                                    v13 = v14;
                                } while (v15 < v13);
                            }
                            v23 = *(uint64_u *)&local_88[32] + 96;
                            *(uint64_u *)&local_88[32] = v23;
                        } while (v23 != *(uint64_u *)&local_b0[8]);
                    }
                }
            }
            v24 = *(uint32_u *)&local_1d0[4];
            if (v24 != 0) {
                v25 = *(ptr_u *)&local_1d0[8];
                v1 = v25 + ((uint64_t)v24 << 3);
                v26 = (uint64_t)local_1d8;
                do {
                    v27 = *(ptr_u *)v25;
                    if (v27 == NULL) goto continue_b34;
                    __chkstk();
                    v26 = v26 - 512;
                    *(uint128_t *)local_88 = 0;
                    *(uint64_u *)&local_88[8] = v26;
                    *(uint32_u *)local_88 = 128;
                    v28 = (struct s_142c12b30_1 *)v27->f0x38_64;
                    *(ptr_u *)local_b0 = v28;
                    if (v28 == NULL) goto continue_b34;
                    v29 = *(ptr_u *)&g_14a95dee0;
                    *(ptr_u *)local_c0 = local_b0;
                    *(ptr_u *)&local_c0[8] = local_88;
                    sub_142c12b30(v29 + 0x20ba0, v28, local_c0);
                    v30 = *(uint32_u *)&local_88[4];
                    if (v30 == 0) goto continue_b34;
                    v31 = *(ptr_u *)&local_88[8];
                    v32 = (uint64_t)v30 << 2;
                    v33 = 0;
                    v34 = *(ptr_u *)&g_14abbf348;
                    do {
                        v35 = *(uint32_u *)(v31 + v33);
                        v36 = v34->f0x28_64 + ((uint32_t)(uint16_t)v35 << 4);
                        if (*(uint16_u *)(v36 + 8) != (uint16_t)(v35 >> 16)) goto continue_b33;
                        v37 = *(ptr_u *)v36;
                        if (v37 == NULL) goto continue_b33;
                        if ((v37->f0x154_8 & 1) == 0) {
                            v38 = NULL;
                        } else {
                            v38 = (struct s_141363ea0_0 *)v37->f0x48_64;
                        }
                        sub_141363ea0(v38, 0);
                        v34 = *(ptr_u *)&g_14abbf348;
                    continue_b33:
                        v33 = v33 + 4;
                    } while (v32 != v33);
                continue_b34:
                    v25 = v25 + 8;
                } while (v25 != v1);
            }
        L_b35:
            sub_140999dc0(*(uint64_u *)&local_b0[16]);
            sub_14099fde0(*(uint64_u *)&g_14ab7ee48, *(uint32_u *)&local_88[24], *(uint32_u *)&local_88[28], (__clobbered_r9 & 0xffffffffffffff00) | 1);
            v3 = *(ptr_u *)&local_b0[32];
            v39 = (struct s_14066e510_45 *)v3->f0x0_64;
            if (v39 != NULL) {
                sub_14066e4c0(*(uint64_u *)(*(uint64_u *)&local_b0[24] + 8) & 0xfffffffffffffff0, *(uint32_u *)(v39->f0x10_64 + 80), 0);
            }
            *(uint32_u *)&local_1d0[4] = 0;
            v1 = (struct s_14066e510_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)&local_88[47]);
            v40 = *(uint64_u *)&local_1d0[8];
            if ((uint64_t)local_1c0 != v40 && v40 != 0) {
                sub_144d9c130(v40);
            }
        }
    }
    if ((uint8_t)(uint64_t)v1 == 0) {
        sub_140fd36e0(v3);
    } else {
        sub_140fd3710(v3);
    }
    return;
}

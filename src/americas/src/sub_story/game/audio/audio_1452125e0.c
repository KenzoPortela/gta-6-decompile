#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452125e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140203990.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vfx/vfx_1408816e0.h"
#include "americas/src/sub_story/game/network/network_141471d30.h"
#include "americas/src/sub_story/game/animation/animation_141472120.h"
#include "americas/src/sub_story/game/audio/audio_142424700.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144fc44c0.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_1452125e0(void)
{
    int32_t v1, v2;
    uint32_t v3, v7, v26, v27, v28, v29, v37, v38, v44, v46, v47, v51, v56;
    uint64_t v4, v21, v30, v31, v34, v40, v50, v52;
    struct s_1452125e0_32 *v5;
    uint8_t v6, v10, v49;
    struct s_1452125e0_33 *v8, *v18;
    void *v9, *v12, *v32, *v39, *v41, *v48;
    struct s_1452125e0_36 *v11, *v19, *v22;
    uint128_t v13, v14, v17, v20, v24, v25, v55;
    float v15;
    struct s_1408816e0_1 *v16;
    struct s_1452125e0_38 *v23;
    struct s_1404a7ed0_0 *v33;
    struct s_1452125e0_34 *v35;
    struct s_1452125e0_35 *v36;
    uint16_t v42, v43, v45, v54;
    bool v53;
    uint8_t local_4b4[8];
    uint32_t local_4ac;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint8_t local_438[60];
    uint8_t local_3f8[890];
    uint8_t local_7e[30];

    local_4ac = 0;
    *(uint32_u *)local_4b4 = 0;
    sub_144fc44c0(&local_4ac, local_4b4, 256);
    v1 = local_4ac;
    v2 = *(uint32_u *)local_4b4;
    if (v2 > v1) {
        v3 = *(uint32_u *)&g_14aa31a7c;
        v4 = (int64_t)v1 << 6;
        v5 = (struct s_1452125e0_32 *)(v4 + 0x14aace4b0);
        v6 = __clobbered_rcx;
        v7 = v2 - v1;
        do {
            v8 = (struct s_1452125e0_33 *)v5->f0x0_64;
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v3 < v5->f0x34_32);
            if (v8 != NULL) {
                v6 = v4;
            } else {
                v6 = 1;
            }
            if (v6 != 0) goto continue_b4;
            v9 = (void *)v5 + 16;
            v4 = sub_144da31b0(v9);
            if (v4 != 0) {
                v6 = __clobbered_rcx;
                goto continue_b4;
            }
            v10 = v8->f0x0_8;
            if (((v10 < 8) & (v5->f0x38_32 == 0)) != 1) {
                ((void (*)(FD_ANYARGS))sub_140365830)(v5,   &v4);
                v6 = __clobbered_rcx;
            } else {
                if ((uint8_t)sub_140364820(v10) != 0) {
                    if ((uint8_t)sub_140367d90(v5) != 0) {
                        ((void (*)(FD_ANYARGS))sub_140365830)(v5,   &v4);
                        v6 = __clobbered_rcx;
                        goto continue_b4;
                    }
                } else {
                    local_4a8 = *(uint128_t *)(v5->f0x8_64 + 592);
                    sub_1403679e0(v10, &local_4a8);
                }
                sub_1452b3070(local_3f8);
                v11 = (struct s_1452125e0_36 *)v5->f0x8_64;
                v12 = (void *)v11 + 592;
                *(uint128_t *)local_3f8 = *(uint128_t *)v12;
                *(uint8_t *)&local_3f8[889] = 6;
                *(uint64_u *)&local_3f8[744] = v11->f0x0_64;
                if ((uint8_t)sub_144d9d7a0(v11->f0x26c_16, v11->f0x26e_16) != 0) {
                    v13 = 0x3f800000;
                } else {
                    v13 = 0;
                }
                sub_14544b920(local_3f8, 0x8541e901, v13, 1);
                if (v11->f0x267_8 != 0) {
                    v14 = 0x3f800000;
                } else {
                    v14 = 0;
                }
                sub_14544b920(local_3f8, 0x74c0054c, v14, 1);
                v15 = *(float_u *)(v11->f0x238_64 + 8) + *(float_u *)(v5->f0x0_64 + 28);
                *(float_u *)&local_3f8[332] = v15;
                if (v11->f0x265_8 == 1) {
                    *(float_u *)&local_3f8[332] = v15 + *(float_u *)(v11->f0x230_64 + 72);
                }
                v16 = (struct s_1408816e0_1 *)v11->f0x0_64;
                if (v16 != NULL) {
                    local_448 = *(uint128_t *)v12;
                    sub_14544b920(local_3f8, 0xf35c0c40, sub_1408816e0(&local_448, v16), 1);
                    v11 = (struct s_1452125e0_36 *)v5->f0x8_64;
                }
                if (v11->f0x264_8 == 1) {
                    *(uint32_u *)&local_3f8[780] = f32_to_i64_trunc(*(float_u *)(g_1475916c0 + ((uint64_t)*(uint8_t *)&g_1475916cc << 2)));
                }
                if ((*(uint32_u *)(v11->f0x230_64 + 4) & 0xc) != 4) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0x15e9152,   &v17);
                    *(uint32_u *)&local_7e[18] = v17;
                    *(uint8_t *)&local_7e[29] = *(uint8_t *)&local_7e[29] | 4;
                }
                v18 = (struct s_1452125e0_33 *)v5->f0x0_64;
                if (v18->f0x0_8 == 7) {
                    *(uint8_t *)&local_7e[29] = *(uint8_t *)&local_7e[29] | 4;
                }
                sub_140203990(&g_149ce1e20, v18->f0xc_64, v9, local_3f8);
                if (v5->f0x18_64 != 0) {
                    v19 = (struct s_1452125e0_36 *)v5->f0x8_64;
                    v20 = *(uint128_u *)&v5->f0x18_64;
                    v21 = v5->f0x28_64;
                    *(uint64_u *)&local_438[48] = 0x3f8000003f800000;
                    *(uint128_t *)local_438 = *(uint128_t *)((void *)v19 + 592);
                    *(uint128_t *)&local_438[16] = v20;
                    *(uint64_u *)&local_438[32] = v21;
                    *(uint32_u *)&local_438[56] = 3;
                    *(uint64_u *)&local_438[40] = v19->f0x0_64;
                    sub_140366d50(local_438);
                    sub_140366fb0(local_438);
                }
                v5->f0x38_32 = v3;
                if (*(uint8_t *)v5->f0x0_64 == 0) {
                    v22 = (struct s_1452125e0_36 *)v5->f0x8_64;
                    v23 = (struct s_1452125e0_38 *)v22->f0x230_64;
                    if (v23 != NULL && (v23->f0x4_32 & 0xc) != 4) {
                        local_458 = *(uint128_t *)((void *)v22 + 592);
                        if ((uint8_t)sub_1402ba870(&local_458, 1, 1.0f) == 0) {
                            v24 = *(uint32_u *)&g_14abbef40;
                            local_468 = *(uint128_t *)(v5->f0x8_64 + 592);
                            sub_141472120(&local_468, 300.0f, 0x15c7ece5, v24, 0, 0);
                        }
                        v25 = *(uint32_u *)&g_14abbef40;
                        local_478 = *(uint128_t *)(v5->f0x8_64 + 592);
                        sub_141472120(&local_478, 300.0f, 0x36666d70, v25, 0, 0);
                        local_488 = *(uint128_t *)(v5->f0x8_64 + 592);
                        sub_141471d30(&local_488, 0, 0, 300.0f, 0x3f800000, 0);
                        local_498 = *(uint128_t *)(v5->f0x8_64 + 592);
                        sub_141471d30(&local_498, 1, 0, 300.0f, 0x3f800000, 0);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144de1380)(local_7e,   &v4);
                v6 = __clobbered_rcx;
            }
        continue_b4:
            v5 = (void *)v5 + 64;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    sub_144fc44c0(&local_4ac, local_4b4, 64);
    v26 = local_4ac;
    v27 = *(uint32_u *)local_4b4;
    if (v26 >= v27) {
        return;
    }
    v28 = v26;
    v29 = v27;
    do {
        v30 = (int64_t)(int32_t)v28 * 656;
        v31 = v30 + (uint64_t)g_14aac40c0;
        if (*(uint32_u *)v31 != 0) goto continue_b14;
        v32 = (void *)g_14aac40b0 + v30;
        v33 = *(ptr_u *)v32;
        if (v33 != NULL) {
            sub_1404a7ed0(v33);
        }
        if (*(uint32_u *)(g_14aac40c4 + v30) != 0) {
            sub_142425110(v32);
        }
        *(uint128_t *)v32 = 0;
        *(uint64_u *)v31 = 0;
        *(uint64_u *)(g_14aac40d0 + v30) = 16;
        *(uint128_t *)(g_14aac42e0 + v30) = 0;
        *(uint128_t *)local_438 = 0;
        *(uint128_u *)&local_3f8[8] = 0;
        v34 = v30 + (uint64_t)g_14aac42f8;
        if (*(uint64_u *)v34 != 0) {
            sub_140004b40(&g_14abbf350);
            v35 = *(ptr_u *)v34;
            if (v35 != NULL) {
                v36 = *(ptr_u *)&g_14abbf370;
                v37 = *(uint16_u *)(g_14aac42f0 + v30);
                v38 = v36->f0x8_32;
                v39 = (void *)v36->f0x28_64;
                v40 = v36->f0x0_64;
                v41 = (void *)(((uint32_t)*(uint8_t *)(v39 + (v37 >> 3)) >> (v37 & 7)) & 1 ? v38 * v37 + v40 : 0);
                v42 = *(uint16_u *)(v41 + 8);
                if (v42 == 0xffff) {
                    v43 = *(uint16_u *)(v41 + 10);
                    v35->f0x8_16 = v43;
                    v44 = v43;
                } else {
                    v45 = *(uint16_u *)(v41 + 10);
                    *(uint16_u *)((((uint32_t)*(uint8_t *)(v39 + ((uint32_t)v42 >> 3)) >> ((uint32_t)v42 & 7)) & 1 ? v38 * v42 + v40 : 0) + 10) = v45;
                    v44 = v45;
                }
                if ((uint16_t)v44 != 0xffff) {
                    v46 = (uint16_t)v44;
                    *(uint16_u *)((((uint32_t)*(uint8_t *)(v39 + (v46 >> 3)) >> (v44 & 7)) & 1 ? v46 * v36->f0x8_32 + v36->f0x0_64 : 0) + 8) = v42;
                }
                v47 = ((uint64_t)v41 - v40) / v38;
                v48 = v39 + (v47 >> 3);
                v49 = atomic_and8((uint64_t)v48, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v47 & 7)));
                v50 = v36->f0x20_64;
                v51 = atomic_add32((uint64_t)&v36->f0x10_32, 0xffffffff);
                for (;;) {
                    *(uint32_u *)(v36->f0x0_64 + v36->f0x8_32 * v47) = v50;
                    v52 = atomic_cas64((uint64_t)&v36->f0x20_64, v50, ((v50 & 0xffffffff00000000) | v47) + 0x100000000);
                    v53 = v50 == v52;
                    if (v50 != v52) {
                        v50 = v53 ? v50 : v52;
                    } else {
                        break;
                    }
                }
                if (v36->f0x18_64 != 0) {
                    sub_140189080(v36, v41);
                }
            }
            *(uint64_u *)v34 = 0;
            sub_144d9dab0(&g_14abbf350);
            v54 = *(uint16_u *)&local_4b4[5];
            v55 = *(uint128_u *)&local_3f8[8];
            v29 = *(uint32_u *)local_4b4;
            *(uint128_t *)(g_14aac4300 + v30) = *(uint128_t *)local_438;
            *(uint64_u *)(g_14aac4310 + v30) = 0xffffffff;
            *(uint8_t *)(g_14aac4318 + v30) = 1;
            *(uint16_u *)(g_14aac4319 + v30) = v54;
            *(uint8_t *)(g_14aac431b + v30) = *(uint8_t *)&local_4b4[7];
            *(uint32_u *)(g_14aac431c + v30) = 0xfffcffff;
            *(uint64_u *)(g_14aac4320 + v30) = 0;
            *(uint128_u *)(g_14aac4330 + v30) = v55;
        } else {
            *(uint128_t *)(g_14aac4300 + v30) = 0;
            *(uint64_u *)(g_14aac4310 + v30) = 0xffffffff;
            *(uint8_t *)(g_14aac4318 + v30) = 1;
            *(uint32_u *)(g_14aac431c + v30) = 0xfffcffff;
            *(uint64_u *)(g_14aac4320 + v30) = 0;
            *(uint128_t *)(g_14aac4330 + v30) = 0;
        }
    continue_b14:
        v56 = v28 + 1;
        v28 = v56;
    } while (v28 < v29);
    return;
}

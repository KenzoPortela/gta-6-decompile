#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14208f660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/system/system_140abfe70.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/audio/audio_145022ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/task/ai_1453bbaf0.h"

void sub_14208f660(struct s_14208f660_0 *a1)
{
    uint64_t v1, v35, v40, v47, v49, v57;
    struct s_14208f660_32 *v2;
    struct s_14208f660_34 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v21, v22, v23, v24, v25, v27, v28,
        v31, v32, v33, v34, v36, v39, v60;
    struct s_14208f660_33 *v10;
    uint128_t v11, v15, v26, v30, v50, v58, v59;
    void *v14, *v29, *v37, *v56;
    struct s_14208f660_36 *v20;
    struct s_1400746e0_0 *v38;
    struct s_144e25610_0 *v41;
    struct s_144e25530_1 *v42;
    struct s_14208f660_38 *v43;
    struct s_14208f660_39 *v44;
    struct s_14208f660_40 *v45;
    struct s_14208f660_42 *v46;
    struct s_14208f660_43 *v48;
    float v51, v52, v53;
    struct s_14208f660_45 *v54;
    int16_t v55;
    uint8_t local_130[9];
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[144];

    if ((a1->f0x223_8 & 0x10) != 0) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = (struct s_14208f660_32 *)sub_144e98af0(v1);
    v3 = (struct s_14208f660_34 *)sub_144fe37f0(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        sub_1401e1f40(v1, 1); return;
    }
    v5 = v4 - 1;
    v6 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (struct s_14208f660_33 *)v3->f0x38_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v5;
        v14 = (void *)v10 + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v6) goto continue_14208f743;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    v20 = NULL;
                    goto break_b11;
                }
                v20 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)((void *)v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                goto break_b11;
            continue_14208f743:
                v21 = (v17 - 1) & v17;
                v17 = v21;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
            v20 = NULL;
            break;
        }
        v12 = v13 + 1;
    }
break_b11:
    v22 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v23 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
    v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
    v25 = (v24 >> 16) ^ v24;
    v26 = (uint8_t)v25 & 0x7f;
    v27 = v25 >> 7;
    for (;;) {
        v28 = v27 & v5;
        v29 = (void *)v10 + (uint64_t)v28 * 144;
        v30 = *(uint128_t *)v29;
        v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v31 != 0) {
            v32 = (uint16_t)v31;
            do {
                v33 = ctz32(v32);
                if (*(uint32_u *)(v29 + ((uint64_t)v33 << 3) + 16) != v22) goto continue_14208f80b;
                v34 = (v28 << 4) | v33;
                if (v34 == -1) {
                    sub_1401e1f40(v1, 1); return;
                }
                v35 = *(uint64_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)((void *)v10 + (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v33 & 0xf) << 3) + 20) << 3));
                sub_1401e1f40(v1, 1);
                if (v20 == NULL || v35 == 0) {
                    return;
                }
                v36 = v20->f0xa4_32;
                sub_1404610e0(&local_114, v36);
                local_118 = 0xffffffff;
                v37 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
                v38 = (struct s_1400746e0_0 *)VCALL(v37, 21)(v37, v36);
                sub_1400746e0(v38, local_114, &local_118);
                v39 = local_118;
                if (v39 == -1) {
                    return;
                }
                v40 = sub_144e25cf0(v2, v39);
                if ((uint16_t)v40 == 0xffff) {
                    return;
                }
                v41 = (struct s_144e25610_0 *)v2->f0x170_64;
                v42 = (struct s_144e25530_1 *)v2->f0x1a8_64;
                if ((uint8_t)sub_144e25530(v41, v42, (uint16_t)v40) == 0) {
                    return;
                }
                if ((uint8_t)sub_144e25610(v41, v42, (uint16_t)v40) != 0) {
                    return;
                }
                sub_140489190(v2, (uint16_t)v40, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 2, 0, 1);
                sub_1413c7190(v2->f0x1c4_32, v2->f0x1c8_64, (uint16_t)v40);
                v43 = (struct s_14208f660_38 *)(a1->f0x8_64 & 0xfffffffffffffff0);
                v44 = (struct s_14208f660_39 *)v43->f0x20_64;
                if (*(uint64_u *)v44->f0xf8_64 == 0) {
                    return;
                }
                v45 = (struct s_14208f660_40 *)sub_144da1090(v38, v39, local_e8);
                if ((v45->f0x40_8 & 8) != 0) {
                    v46 = *(ptr_u *)(sub_144e91330(v44) + 144);
                    if ((uint8_t)sub_140489b50(v46->f0x2c_32, v46->f0x30_64, v45->f0x1c_32, local_f8, local_108) != 0) {
                        sub_144e25ab0(v2, &local_110, v39);
                        sub_1406a2ab0(local_130, local_110);
                        if (*(uint64_u *)local_130 != 0) {
                            v47 = sub_145022ec0(local_130);
                            if (v47 == 0) {
                                v48 = (struct s_14208f660_43 *)((uint64_t)*(uint8_t *)&local_130[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_130 + 48) + 24));
                            } else {
                                v48 = (struct s_14208f660_43 *)(v47 + 16);
                            }
                            if (v48->f0x8c_8 == 0) {
                                v49 = a1->f0x8_64 & 0xfffffffffffffff0;
                                ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(*(uint32_u *)(v49 + 156), *(uint8_t *)(v49 + 250),   &v50);
                                v51 = *(float_u *)(*(uint64_u *)(v49 + 32) + 536);
                                v52 = v51 * as_f32((uint32_t)v50);
                                v53 = f32_fma(-as_f32((uint32_t)v50), v51, -0.0f);
                                sub_14536c280(local_e8);
                                sub_1406a2820(local_e8, v53, v52, 0.0f);
                                sub_14536cad0(local_130, local_e8);
                            }
                        }
                        sub_1406a2840(local_130);
                        v43 = (struct s_14208f660_38 *)(a1->f0x8_64 & 0xfffffffffffffff0);
                    }
                }
                v54 = (struct s_14208f660_45 *)VCALL(v43, 55)(v43);
                if (v54 == NULL) {
                    return;
                }
                v55 = (uint16_t)sub_1453bbaf0(v54, v39);
                if (v55 == -1) {
                    return;
                }
                v56 = (void *)v54->f0x20_64;
                v57 = (int64_t)v55 * 112;
                __unknown("unlifted vcvtps2ph",   1.0f,   &v58);
                v59 = (uint16_t)v58;
                *(uint32_u *)(v56 + v57 + 42) = v_shuffle16x8(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0);
                return;
            continue_14208f80b:
                v60 = (v32 - 1) & v32;
                v32 = v60;
            } while (v32 != 0);
        }
        if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
        v27 = v28 + 1;
    }
    sub_1401e1f40(v1, 1); return;
}

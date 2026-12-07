#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ed82b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/frontend/frontend_140072c40.h"
#include "americas/src/sub_story/game/audio/audio_140072c90.h"
#include "americas/src/sub_story/game/scene/scene_140072cf0.h"
#include "americas/src/sub_story/game/audio/audio_140072ed0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed86d0.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/peds/peds_144ed87b0.h"
#include "americas/src/sub_story/game/audio/audio_144f87b10.h"
#include "americas/src/sub_story/game/network/network_1452d4760.h"
#include "americas/src/sub_story/game/network/network_1452e9f30.h"

void sub_144ed82b0(struct s_144ed82b0_0 *a1)
{
    struct s_144ed82b0_32 *v1, *v14, *v23, *v32;
    struct s_144ed82b0_33 *v2, *v24;
    void *v3, *v10, *v19, *v22, *v39;
    uint64_t v4, v6, v15, v21, v27, v29;
    uint32_t v5, v8, v9, v34, v35, v37, v38;
    struct s_144ed82b0_34 *v7;
    struct s_144ed82b0_35 *v11;
    struct s_144ed82b0_36 *v12;
    struct s_144ed82b0_37 *v13;
    uint8_t v16, v20, v28, v30;
    struct s_144ed82b0_38 *v17;
    struct s_144ed82b0_39 *v18;
    uint16_t v25, v26;
    float v31;
    struct s_144ed82b0_41 *v33;
    struct s_144ed82b0_40 *v36;
    uint8_t local_d2;
    uint8_t local_d1;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_144ed82b0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1452e9f30((void *)v1 + 0x2a0a) == 0) {
        if ((uint8_t)sub_1452e9f30((void *)v1 + 0x29fc) == 0) {
            return;
        }
    }
    v2 = (struct s_144ed82b0_33 *)v1->f0x2998_64;
    if (v2 == NULL) {
        return;
    }
    if (v1->f0x204_32 == v1->f0x200_32) {
        return;
    }
    v3 = (void *)VCALL(&v2->f0xb10_64, 1)((void *)v2 + 2832);
    v4 = VCALL(&v2->f0xb10_64, 2)((void *)v2 + 2832);
    if ((uint64_t)v3 == v4) {
        return;
    }
    do {
        v5 = *(uint32_u *)v3;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_144ed8697;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_144ed8697;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_144ed8697;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_144ed8697;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_144ed8697;
        v11 = v10 + (uint32_t)v6 * v7->f0x8_32;
        for (;;) {
            v12 = (struct s_144ed82b0_36 *)sub_144ed8740(v11->f0x9c_32);
            if ((v11->f0xb0_8 & 0x20) == 0) {
                v13 = (struct s_144ed82b0_37 *)v11->f0x20_64;
                if (v13 == NULL || (v13->f0x53_8 & 0x10) == 0) goto L_144ed842b;
            }
            if (v12 != NULL && (v12->f0x5c_8 & 0x20) != 0) {
            L_144ed842b:
                v14 = (struct s_144ed82b0_32 *)a1->f0x10_64;
                v15 = sub_144ed87b0((void *)v14 + 7528, v11);
                if ((uint8_t)v15 == 0) {
                    if (v11->f0xc0_16 == 12) {
                        v16 = 1;
                    } else {
                        v16 = v11->f0xc2_16 == 12;
                    }
                    if (v16 == 0) {
                        v17 = (struct s_144ed82b0_38 *)v11->f0x38_64;
                        if (v17 != NULL) {
                            v18 = (struct s_144ed82b0_39 *)v17->f0x8_64;
                            if (v18 != NULL && v14->f0x2a50_32 == 5 && (v18->f0x2a_8 & 8) != 0) goto L_b26;
                        }
                        v19 = (void *)sub_144e258f0(v11);
                        if (v19 == NULL) {
                            v20 = 0;
                        } else {
                            v21 = sub_144ed86d0(v19);
                            v20 = v21;
                            if ((uint8_t)v21 != 0) {
                                if ((*(uint32_u *)(v14->f0x2998_64 + 16) & 0x80) != 0) goto L_b26;
                            }
                        }
                        v22 = (void *)v11 + 112;
                        local_88 = *(uint128_t *)v22;
                        sub_144dc3790(&local_88, &local_78);
                        local_98 = local_78;
                        if ((uint8_t)sub_144ed86f0((void *)v14 + 320, &local_98) != 0) {
                            local_d1 = (uint8_t)sub_140072cf0(v11->f0x20_64, local_c8);
                            v23 = (struct s_144ed82b0_32 *)a1->f0x10_64;
                            v24 = (struct s_144ed82b0_33 *)v23->f0x2998_64;
                            v25 = v24->f0x5d0_16;
                            v26 = v24->f0x5d8_16;
                            local_d0 = (uint64_t)v23;
                            v27 = sub_144eb5740(v25, v26);
                            v28 = local_d1;
                            local_d2 = v27;
                            if (v28 != 0) {
                                v29 = sub_140072c40((void *)v24 + 4288, 0.0f);
                                if (((uint8_t)v29 | local_d2) == 1) {
                                    v30 = v20 & (uint8_t)sub_144f87b10(v11->f0x9c_32);
                                    if (local_d2 == 0) {
                                        if (v30 != 0) goto L_b38;
                                    } else {
                                        v31 = 0.5f * *(float_u *)&local_c8[12];
                                        local_a8 = *(uint128_t *)v22;
                                        if ((v30 | ((uint8_t)sub_140072c90((void *)v24 + 1488, &local_a8, v31) ^ 1)) == 1) {
                                            local_d0 = a1->f0x10_64;
                                            goto L_b38;
                                        }
                                    }
                                }
                                local_b8 = *(uint128_t *)local_c8;
                                sub_140072ed0(a1, v11, &local_b8);
                                v32 = (struct s_144ed82b0_32 *)a1->f0x10_64;
                                if (v32->f0x204_32 != v32->f0x200_32) goto L_b26;
                                return;
                            }
                        L_b38:
                            v33 = (struct s_144ed82b0_41 *)local_d0;
                            if (0.0f >= v33->f0x2a84_f32) {
                                sub_1452d4e30((void *)v33 + 7528, v11, 2000);
                            }
                        }
                    }
                }
            }
            for (;;) {
            L_b26:
                v3 = v3 + 4;
                if ((uint64_t)v3 == v4) {
                    return;
                }
                v34 = *(uint32_u *)v3;
                v35 = v34 & 0x1ffff;
                if (v35 == 0x1ffff) continue;
                v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3));
                if (v36 == NULL) continue;
                v37 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v35 << 2));
                if (((v37 >> 17) & 0x3ff) != v34 >> 22) continue;
                v38 = v36->f0x30_32;
                if ((v37 & v38) != v38) continue;
                v39 = (void *)v36->f0x0_64;
                if (v39 != NULL) break;
            }
            v11 = v39 + v35 * v36->f0x8_32;
        }
    continue_144ed8697:
        v3 = v3 + 4;
    } while ((uint64_t)v3 != v4);
    return;
}

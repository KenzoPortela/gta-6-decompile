#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141da4c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/network/network_141422d40.h"
#include "americas/src/sub_story/game/audio/audio_141549ce0.h"
#include "americas/src/sub_story/game/camera/camera_1416db5a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141da5030.h"
#include "americas/src/sub_story/game/task/ai_142837b90.h"
#include "americas/src/sub_story/game/task/ai_1440f8090.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/script/script_145069ef0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145b2f6a0.h"

void sub_141da4c80(struct s_141da4c80_0 *a1, struct s_141da4c80_1 *a2)
{
    struct s_141da4c80_1 *v1, *v7, *v10, *v11, *v14, *v15, *v17;
    struct s_141da4c80_32 *v2, *v19;
    struct s_141da4c80_33 *v3;
    struct s_141da4c80_34 *v4;
    struct s_141da4c80_35 *v5;
    struct s_14073f790_0 *v6;
    void *v8, *v18;
    uint8_t v9, v12, v13, v16;
    struct s_141da4c80_36 *v20;
    struct s_141da4c80_37 *v21;
    uint64_t v22;
    uint128_t v23, v26, v27, v28, v29, v30;
    struct s_141da4c80_38 *v24;
    uint32_t v25, v33, v34;
    float v31, v32;
    uint8_t local_d0[35];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a2 != NULL) {
        v1 = a2->f0x30_8 == 3 ? a2 : NULL;
    } else {
        v1 = NULL;
    }
    v2 = (struct s_141da4c80_32 *)a1->f0x8_64;
    v3 = (struct s_141da4c80_33 *)sub_144da6540(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141da4c80_34 *)v3->f0x10c0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_141da4c80_35 *)v4->f0x10_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14073f790_0 *)v5->f0x18_64;
    v7 = (struct s_141da4c80_1 *)sub_145069ef0(v6);
    if (v7 != NULL) {
        if (v7->f0xd8_8 == 0) {
            v8 = (void *)a1 + 41;
            v9 = 0;
        } else {
            v10 = (struct s_141da4c80_1 *)sub_141da5030(v6);
            v9 = (uint8_t)(uint64_t)v10;
            if ((uint8_t)(uint64_t)v10 == 0 || a1->f0x29_8 != 0) {
                v8 = (void *)a1 + 41;
            } else {
                v11 = (struct s_141da4c80_1 *)sub_141549ce0(v6);
                if (v11 != NULL && v11->f0x30_8 == 3) {
                    v1 = v11;
                    v8 = (void *)a1 + 41;
                    goto L_b16;
                }
                v8 = (void *)a1 + 41;
            }
        }
    } else {
        v8 = (void *)a1 + 41;
        v9 = 0;
    }
    if (v1 != NULL) {
    L_b16:
        if ((uint8_t)sub_1416db5a0(v2, v1) != 0) {
            if (((*(uint8_t *)v8 | v9) & 1) != 0) {
                v12 = v4->f0x2c_8;
                v13 = v12;
                if (v12 == 1 && (v4->f0x48_8 & 1) != 0) {
                    return;
                }
                if ((uint8_t)sub_140ba7b20(v4->f0x6d8_64, v4->f0x6e0_16, v1) != 0) {
                    return;
                }
                v14 = (struct s_141da4c80_1 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x8_64 + 156));
                if (v14 != NULL) {
                    v15 = (struct s_141da4c80_1 *)sub_144eea730(v14, 1, 0);
                    v16 = v4->f0x2c_8;
                    if ((uint8_t)(uint64_t)v15 == 0) {
                        if ((v16 & 1) != 0) {
                            if ((uint8_t)sub_141422d40() == 0) {
                                a1->f0x5e_8 = v4->f0x49_8;
                                return;
                            }
                            v17 = (struct s_141da4c80_1 *)sub_1450718b0(a1->f0x8_64, 1);
                            if (v17 != NULL) {
                                if ((uint8_t)sub_140be9bd0(v17) != 0) {
                                    if (v4->f0x38_f32 > 1.25f) {
                                        v4->f0x40_32 = 0x3fa00000;
                                        a1->f0x5e_8 = v4->f0x49_8;
                                        return;
                                    }
                                }
                            }
                            v4->f0x40_32 = 0xbf800000;
                            a1->f0x5e_8 = v4->f0x49_8;
                            return;
                        }
                        v18 = (void *)v4 + 32;
                        sub_1440f8090(v4, v1, 30.0f);
                        sub_145b2f6a0(local_d0);
                        *(uint64_u *)&local_d0[8] = 0x3f99999a3ecccccd;
                        *(uint8_t *)&local_d0[33] = v9;
                        *(uint8_t *)&local_d0[34] = 1;
                        v19 = (struct s_141da4c80_32 *)a1->f0x8_64;
                        v20 = (struct s_141da4c80_36 *)sub_144da6540(v19->f0x9c_32);
                        if (v20 != NULL) {
                            v21 = (struct s_141da4c80_37 *)v20->f0x1068_64;
                            if (v21 != NULL && (v21->f0x10_8 & 1) != 0) {
                                *(uint32_u *)&local_d0[16] = 0x3f800000;
                                goto L_b46;
                            }
                        }
                        *(uint32_u *)&local_d0[16] = 0x40700000;
                        v22 = sub_144d9f7c0(v1->f0x9c_32);
                        if (v22 == 0) {
                            v23 = 0;
                        } else {
                            v24 = (struct s_141da4c80_38 *)sub_144edcb10(v22);
                            v25 = v24->f0x10_32;
                            local_88 = *(uint128_t *)v24;
                            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v25, 1,   &v23);
                        }
                        v26 = cosf(v23);
                        v27 = as_u128(sinf(v23)) ^ u128(0x8000000080000000, 0x8000000080000000);
                        local_98 = *(uint128_t *)((void *)v19 + 112);
                        sub_144dc3790(&local_98, &local_68);
                        local_a8 = *(uint128_t *)((void *)v1 + 112);
                        sub_144dc3790(&local_a8, &local_78);
                        v28 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_68, local_78), v_shuffle32x4(v27, v26, 0, 4, -1, -1)), 0, 0, 1, 2, 7);
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v30) > -0.5f)) {
                            v31 = as_f32((uint32_t)(v30 ^ u128(0x8000000080000000, 0x8000000080000000)));
                            v32 = f32_max_x86(v31, as_f32((uint32_t)v30));
                            if (3.75f > v32) {
                                v33 = as_u32(v32);
                                *(uint32_u *)&local_d0[16] = v33;
                            }
                        } else {
                            v34 = 0x3f000000;
                            *(uint32_u *)&local_d0[16] = v34;
                        }
                    L_b46:
                        sub_142837b90(v18, 1, 0, local_d0, v1);
                        a1->f0x5e_8 = v4->f0x49_8;
                        return;
                    }
                    v13 = v16;
                }
                if ((v13 & 1) == 0) {
                    a1->f0x5e_8 = v4->f0x49_8;
                    return;
                }
                sub_1440f8090(v4, 0, -1.0f);
                a1->f0x5e_8 = v4->f0x49_8;
                return;
            }
        }
    }
    if (a1->f0x28_8 != 0 || a1->f0x5e_8 == 1) {
        if ((v4->f0x2c_8 != 1 || (v4->f0x48_8 & 1) == 0) && v4->f0x738_8 == 0 && v4->f0x4a_8 == 1) {
            sub_1440f8090(v4, 0, -1.0f);
        }
    }
    a1->f0x5e_8 = v4->f0x49_8;
    return;
}

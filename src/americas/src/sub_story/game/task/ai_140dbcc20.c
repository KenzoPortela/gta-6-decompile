#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140dbcc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/task/ai_140ef09d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285bae0.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"
#include "americas/src/sub_story/game/task/ai_145324240.h"

int32_t sub_140dbcc20(struct s_140dbcc20_0 *a1, struct s_140dbcc20_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint32_t v1, v2, v13, v14, v21, v24, v25, v26, v27;
    struct s_140bc7f80_3 *v3;
    uint128_t v4, v5, v6, v7, v34, v35, v36, v37, v39, v40;
    uint64_t v8, v15, v22, v29;
    struct s_140dbcc20_32 *v9;
    struct s_140dbcc20_33 *v10;
    uint8_t v11, v28, v30, v33;
    struct s_140dbcc20_34 *v12;
    struct s_140dbcc20_35 *v16;
    struct s_140dbcc20_36 *v17;
    struct s_140dbcc20_37 *v18;
    struct s_140dbcc20_40 *v19;
    struct s_140dbcc20_41 *v20;
    struct s_140dbcc20_42 *v23;
    struct s_140dbcc20_38 *v31;
    void *v32;
    float v38;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 == NULL) {
        v1 = 136;
    } else {
        if ((a3 >> 14) & 1) {
            v2 = a1->f0x9c_32;
            if ((uint8_t)sub_144e52860(v2) == 0) {
                v3 = NULL;
            } else {
                v3 = (struct s_140bc7f80_3 *)sub_1404f56e0(a1->f0x20_64, v2);
            }
            local_78 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_78, local_a8);
            local_88 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_88, &local_98);
            v4 = v_fsub32x4(local_98, *(uint128_u *)local_a8);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            ((__regs_t (*)(FD_ANYARGS))sub_140bc7f80)(2, a1, a2, v3, 0, 0, 1,   &v7);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > as_f32((uint32_t)v7) * as_f32((uint32_t)v7)) {
                return 141;
            }
            v8 = __clobbered_r8;
            a4 = __clobbered_r9;
            rbp = v2;
        } else {
            v8 = a3;
        }
        v9 = (struct s_140dbcc20_32 *)sub_144da6540(a1->f0x9c_32);
        if (v9 != NULL && !((a3 >> 12) & 1)) {
            v10 = (struct s_140dbcc20_33 *)v9->f0x10c8_64;
            if (v10 != NULL && v10->f0x1434_8 != 0) {
                return 96;
            }
        }
        if (a2->f0x30_8 != 3) {
            v11 = 1;
        } else {
            v12 = (struct s_140dbcc20_34 *)sub_145324240(a2);
            v13 = a1->f0x9c_32;
            if (v12 == NULL) {
                v14 = v13;
                v8 = __clobbered_r8;
                v11 = 1;
            } else {
                v8 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                v15 = sub_140ef1420(v13, a2->f0x9c_32, 1);
                v11 = (uint8_t)v15 ^ 1;
                if ((v12->f0x83_8 & 1) != 0) {
                    local_58 = 0;
                    local_68 = 0;
                    if ((uint8_t)sub_143628350(a1, &local_68, a2, &local_58) == 0) {
                        return 176;
                    }
                    v14 = a1->f0x9c_32;
                    v8 = __clobbered_r8;
                } else {
                    v14 = v13;
                }
            }
            v16 = (struct s_140dbcc20_35 *)sub_144da6540(v14);
            if (v16 == NULL) {
                a4 = __clobbered_r9;
            } else {
                v17 = (struct s_140dbcc20_36 *)v16->f0x1080_64;
                if (v17 == NULL) {
                    a4 = __clobbered_r9;
                } else {
                    v18 = (struct s_140dbcc20_37 *)sub_140bc0170(v17->f0xf8_32);
                    if (v18 != NULL) {
                        if (sub_144eb3750(v18->f0x9c_32) == (uint64_t)a1) {
                            v8 = __clobbered_r8;
                            a4 = __clobbered_r9;
                        } else if (sub_145282ce0(a2, 1, 0, 0) == (uint64_t)v18) {
                            v8 = __clobbered_r8;
                            a4 = __clobbered_r9;
                        } else {
                            if (sub_144e58940(a2->f0x9c_32) != 0) {
                                return 181;
                            }
                            if ((uint8_t)sub_14285bb00(v18) == 0) {
                                return 181;
                            }
                            v19 = (struct s_140dbcc20_40 *)sub_144da10f0(a2->f0x9c_32);
                            if (v19 == NULL) {
                                return 181;
                            }
                            v20 = (struct s_140dbcc20_41 *)sub_144f3ea40(v19->f0x650_64, 167);
                            if (v20 == NULL) {
                                return 181;
                            }
                            v21 = v20->f0x1c8_32;
                            if (v21 == 0x1ffff) {
                                v8 = __clobbered_r8;
                                a4 = __clobbered_r9;
                                v22 = 0;
                            } else {
                                v23 = *(ptr_u *)&g_14abbe8c8;
                                v24 = v21 & 0x1ffff;
                                v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
                                v26 = ~v25 & v23->f0x30_32;
                                if (v26 != 0) {
                                    v8 = v25;
                                    a4 = v26;
                                    v22 = 0;
                                } else {
                                    v27 = v25 & 0x7fe0000;
                                    if (v27 != (v21 & 0xfffe0000)) {
                                        v8 = v27;
                                        a4 = v26;
                                        v22 = 0;
                                    } else {
                                        v22 = v24 * v23->f0x8_32 + v23->f0x0_64;
                                        v8 = v27;
                                        a4 = v26;
                                    }
                                }
                            }
                            if (v22 != (uint64_t)v18) {
                                return 181;
                            }
                        }
                    } else {
                        v8 = __clobbered_r8;
                        a4 = __clobbered_r9;
                    }
                }
            }
        }
        v28 = !((a3 >> 24) & 1) & v11;
        v29 = (v8 & 0xffffffffffffff00) | v28;
        if ((a3 >> 25) & 1) {
            v29 = ((uint64_t)(uint32_t)v29 & 0xffffffffffffff00) | (v28 & ((uint8_t)sub_140313300(0xb3bb5c45) ^ 1));
            a4 = __clobbered_r9;
        }
        if ((uint8_t)sub_140ce1090(a1, a2, v29, (a4 & 0xffffffffffffff00) | 1) == 0) {
            v1 = 133;
        } else {
            v30 = a2->f0x30_8;
            if (v30 != 3) {
                if (v30 != 2) {
                    return 0;
                }
            } else {
                v31 = (struct s_140dbcc20_38 *)sub_144dd7540(a2->f0x9c_32);
                if (v31 == NULL) {
                    return 0;
                }
                a2 = (struct s_140dbcc20_1 *)v31->f0x898_64;
                if (((a2 == NULL) | ((v31->f0x10_8 & 0x20) == 0)) != 0) {
                    return 0;
                }
            }
            v32 = (void *)sub_144dd7510(a1->f0x9c_32);
            if (v32 == NULL || v32 == a2) {
                v1 = 0;
            } else {
                v33 = a2->f0x30_8;
                if ((uint8_t)sub_144dd12a0(v33, a2->f0x9c_32, local_a8) == 0) {
                    v34 = 0;
                } else {
                    v34 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v33 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_a8 << 4));
                }
                v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = as_f32(rsqrtss((uint32_t)v37));
                if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v37)), 0, 32) & insert128(v37, as_u32(f32_fma(f32_fma(-0.5f, v38 * v38 * as_f32((uint32_t)v37), 0.5f), v38, v38) * as_f32((uint32_t)v37)), 0, 32))) > 10.0f)) {
                    v1 = 0;
                } else {
                    VCALL(v32, 142)(v32, local_a8, 0, 1.1754944e-38f);
                    VCALL(a2, 142)(a2, &local_98, 0);
                    v39 = v_shuffle32x4(v_fmul32x4(local_98, *(uint128_u *)local_a8), 0, 0, 1, 2, 7);
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    if (!(-0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))))) {
                        v1 = 0;
                    } else {
                        v1 = 123;
                    }
                }
            }
        }
    }
    return v1;
}

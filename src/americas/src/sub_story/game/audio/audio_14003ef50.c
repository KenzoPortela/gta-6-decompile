#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/vfx/vfx_1448683e0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e97500.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebf1a0.h"
#include "americas/src/sub_story/game/peds/peds_144ed5ce0.h"
#include "americas/src/sub_story/game/audio/audio_144f86d70.h"
#include "americas/src/sub_story/game/task/ai_1450b8a10.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e9330.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/physics/physics_145185ae0.h"
#include "americas/src/sub_story/game/script/script_14520a2e0.h"
#include "americas/src/sub_story/game/audio/audio_145211c60.h"
#include "americas/src/sub_story/game/peds/peds_145404a00.h"
#include "americas/src/sub_story/game/audio/audio_1455d4300.h"
#include "americas/src/sub_story/game/audio/audio_1455d4330.h"

void sub_14003ef50(struct s_14003ef50_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1, v7, v8, v9, v12, v15, v18, v20, v30;
    uint32_t v2, v11, v17, v19, v23, v26, v27;
    struct s_14003ef50_33 *v3, *v21;
    float v4, v10, v16, v22;
    struct s_14003ef50_34 *v5;
    bool v6, v14;
    struct s_14003ef50_35 *v13;
    uint64_t v24, v31, v32, v33;
    struct s_14003ef50_36 *v25;
    void *v28, *v29;
    struct s_14003ef50_37 *v34;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)&g_14a9f4960;
    v2 = *(uint32_u *)&g_14aa31a7c;
    if ((a1->f0x104_8 & 0x10) != 0) {
        v3 = (struct s_14003ef50_33 *)a1->f0x20_64;
        if (v3 == NULL) {
            return;
        }
        v4 = a1->f0xdc_f32;
        v5 = (struct s_14003ef50_34 *)sub_1450c39a0(0);
        v6 = v5 == NULL;
        if (v6) {
            v7 = 0;
            v8 = 0;
        } else if ((uint8_t)sub_145211da0(v5->f0x24cc0_32) == 0) {
            v7 = 0;
            v8 = 0;
        } else {
            sub_145404c10(v3, &local_e8, 0);
            local_b8 = local_e8;
            v9 = sub_1450c6e10(a1, &local_b8);
            v10 = as_f32((uint32_t)v9) * v5->f0x24cc0_f32;
            v11 = a1->f0xc4_32;
            if (v11 + 2 < 3) {
                v7 = 0;
            } else {
                ((void (*)(FD_ANYARGS))sub_144f86d70)(insert128(__clobbered_xmm1, as_u32((float)(int32_t)(uint32_t)v5->f0x24cc8_16 * 0.016666668f), 0, 32), v11,   &v12);
                v7 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v12)));
            }
            v8 = (uint128_t)as_u32(f32_max_x86(0.0f, v10));
        }
        v13 = (struct s_14003ef50_35 *)sub_1450c39a0(1);
        v14 = v13 == NULL;
        if (!v14) {
            if ((uint8_t)sub_145211da0(v13->f0x24cc0_32) != 0) {
                sub_145404c10(a1->f0x20_64, &local_e8, 1);
                local_b8 = local_e8;
                v15 = sub_1450c6e10(a1, &local_b8);
                v16 = as_f32((uint32_t)v15) * v13->f0x24cc0_f32;
                v17 = a1->f0xc4_32;
                if (v17 + 2 >= 3) {
                    ((void (*)(FD_ANYARGS))sub_144f86d70)(insert128(__clobbered_xmm2, as_u32((float)(int32_t)(uint32_t)v13->f0x24cc8_16 * 0.016666668f), 0, 32), v17,   &v18);
                    v7 = insert128(v7, as_u32(f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v18))), 0, 32);
                }
                v8 = insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), v16)), 0, 32);
            }
        }
        a1->f0xdc_32 = v8;
        v19 = a1->f0xc8_32;
        if (v19 + 2 > 2 && 1.0f > as_f32((uint32_t)v8)) {
            ((void (*)(FD_ANYARGS))sub_144f86d70)(v8, v19,   &v20);
            v4 = as_f32((uint32_t)v20);
        }
        v21 = (struct s_14003ef50_33 *)a1->f0x20_64;
        if ((v21->f0x4_32 & 0xc00000) != 0x400000) {
            v22 = 1.0f;
        } else {
            v23 = a1->f0xcc_32;
            v24 = (uint64_t)v23 & 0x1ffff;
            if (v24 == 0x1ffff) {
                v22 = 1.0f;
            } else {
                v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3));
                if (v25 == NULL) {
                    v22 = 1.0f;
                } else {
                    v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                    if (((v26 >> 17) & 0x3ff) != v23 >> 22) {
                        v22 = 1.0f;
                    } else {
                        v27 = v25->f0x30_32;
                        if ((v26 & v27) != v27) {
                            v22 = 1.0f;
                        } else {
                            v28 = (void *)v25->f0x0_64;
                            if (v28 == NULL) {
                                v22 = 1.0f;
                            } else {
                                v29 = v28 + (uint32_t)v24 * v25->f0x8_32;
                                if (*(uint8_t *)(v29 + 48) != 2) {
                                    v22 = 1.0f;
                                } else {
                                    v22 = 1.0f - as_f32((uint32_t)sub_144ebf1a0(v29, 0));
                                    v21 = (struct s_14003ef50_33 *)a1->f0x20_64;
                                }
                            }
                        }
                    }
                }
            }
        }
        v30 = insert128(v7, as_u32(as_f32((uint32_t)v7) * v4 * v22), 0, 32);
        v31 = sub_144e66270(v21->f0x34_32);
        sub_14486d680((uint32_t)v31, v30);
        sub_1455d4300(a1->f0x8_64, a1->f0xdc_32);
        v32 = a1->f0x28_64;
        if (v32 != 0) {
            sub_1455d4330(v32, a1->f0xdc_32);
        }
        local_a8 = v1;
        ((uint64_t (*)(FD_ANYARGS))sub_145185ae0)(a1, &local_a8, v2, __noarg,   &v33);
        if ((uint8_t)v33 == 0) {
            if (!v6) {
                if ((uint8_t)sub_145211da0(v5->f0x24cc0_32) != 0) {
                    sub_145404c10(a1->f0x20_64, &local_e8, 0);
                    local_c8 = local_e8;
                    if ((uint8_t)sub_1450b8cf0(a1, &local_c8) != 0) {
                        sub_144ed5ce0(a1, 0);
                        local_d8 = v1;
                        sub_1450e9330(a1, v2, 0, &local_d8);
                    }
                }
            }
            if (!v14) {
                if ((uint8_t)sub_145211da0(v13->f0x24cc0_32) != 0) {
                    sub_145404c10(a1->f0x20_64, &local_e8, 1);
                    local_c8 = local_e8;
                    if ((uint8_t)sub_1450b8cf0(a1, &local_c8) != 0) {
                        sub_144ed5ce0(a1, 1);
                        local_d8 = v1;
                        sub_1450e9330(a1, v2, 1, &local_d8);
                    }
                }
            }
        }
        sub_14520a2e0(a1);
        sub_14486d8f0(a1);
        if (*(uint32_u *)&g_14abbef44 != *(uint32_u *)&g_149e727a8) {
            v34 = (struct s_14003ef50_37 *)sub_14513d310(a1, 0xa2b6991c);
            if (v34 != NULL) {
                if (v34->f0xc_32 - *(uint32_u *)&g_14abbef40 >= 1001) {
                    sub_144e97500(a1, __noarg);
                    *(uint32_u *)&g_149e727a8 = *(uint32_u *)&g_14abbef44;
                }
            }
        }
        a1->f0x104_8 = a1->f0x104_8 & 0xdf;
    } else if ((a1->f0x105_8 & 1) != 0) {
        local_98 = v1;
        sub_145185ae0(a1, &local_98, v2, a4);
    }
    return;
}

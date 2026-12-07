#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451ebda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_141607eb0.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/audio/audio_14513c4f0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec360.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1451ebda0(void *a1, struct s_1451ebda0_1 *a2)
{
    float v1, v2, v3, v4, v6, v12, v18, v19, v20, v21, v22, v23;
    uint128_t v5, v7, v35, v55;
    uint32_t v8, v11, v13, v15, v16, v32, v40, v42, v45, v49, v50, v52;
    uint64_t v9, v10, v14, v27, v31, v39, v53, v57;
    struct s_1451ebda0_33 *v17;
    struct s_1451ebda0_35 *v24;
    int16_t v25, v38;
    void *v26, *v28, *v30, *v33, *v43, *v44;
    int64_t v29;
    struct s_1451ec1f0_1 *v34, *v46, *v47;
    bool v36;
    uint8_t v37;
    struct s_1451ebda0_36 *v41;
    struct s_1451ebda0_38 *v48;
    struct s_1451ebda0_37 *v51;
    struct s_1451ec1f0_3 *v54;
    int32_t v56;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_ec[20];

    v1 = a2->f0x0_f32;
    v2 = a2->f0x20_f32;
    v3 = a2->f0x4_f32;
    v4 = v3 - v2;
    v5 = (uint128_t)as_u32(v1 - v2);
    v6 = v2 + v3;
    v7 = (uint128_t)as_u32(v1 + v2);
    v8 = (uint32_t)sub_144e91d50(v1);
    v9 = sub_144e91d80(v3);
    *(uint64_u *)&local_ec[4] = 0;
    local_f4 = v8;
    local_f8 = v9;
    v10 = 0;
    v11 = v8;
    v12 = 3.4028235e38f;
    v13 = 0x7f7fffff;
    do {
        v14 = v10 << 3;
        v15 = *(uint32_u *)(g_14641b730 + v14) + v11;
        if (v15 > 59) goto continue_b52;
        v16 = *(uint32_u *)(g_14641b734 + v14) + (uint32_t)v9;
        if (v16 > 79) goto continue_b52;
        v17 = *(ptr_u *)(a1 + ((uint64_t)(v16 * 60 + v15) << 3) + 32);
        if (v17 == NULL) goto continue_b52;
        if (v17->f0x8_16 == 0) goto continue_b52;
        local_100 = (uint64_t)v17;
        sub_144ea7840(v15, v16, local_ec, &local_f0);
        v19 = *(float_u *)local_ec;
        v18 = a2->f0x20_f32;
        *(uint64_u *)&local_ec[12] = v10;
        v20 = a2->f0x0_f32;
        v21 = 512.0f + v18;
        if (v21 + v19 >= v20 && v20 >= v19 - v18) {
            v22 = as_f32(local_f0);
            v23 = a2->f0x4_f32;
            if (v23 >= v22 - v18) {
                if (v21 + v22 >= v23) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v24 = (struct s_1451ebda0_35 *)local_100;
                    v25 = v24->f0x8_16;
                    if (v25 != 0) {
                        v26 = (void *)v24->f0x0_64;
                        v27 = v25;
                        v28 = v26;
                        v29 = v25;
                        do {
                            v27 = v27 >> 1;
                            v30 = v28 + (v27 << 6);
                            if ((uint8_t)sub_14513c4f0(*(uint32_u *)(v30 + 36), v4) != 0) {
                                v27 = ~v27 + v29;
                                v28 = v30 + 64;
                            }
                            v29 = v27;
                        } while (v29 > 0);
                        v31 = (uint64_t)v28 - (uint64_t)v26;
                        v32 = v31 >> 6;
                        if ((int32_t)(uint32_t)(v31 >> 6) < v25) {
                            v33 = (void *)local_100;
                            for (;;) {
                                v34 = (struct s_1451ec1f0_1 *)(*(uint64_u *)v33 + ((uint64_t)v32 << 6));
                                v35 = *(uint128_t *)((void *)v34 + 32);
                                v36 = *(float_u *)((void *)v34 + 36) >= v6;
                                if (v36) {
                                    v37 = 0;
                                } else {
                                    v37 = (uint32_t)(v_fcmp_ole32x4(v5, v35) & v_fcmp_olt32x4(v35, v7));
                                }
                                if (__builtin_expect(!!((v37 & 1) != 0), 1)) {
                                    v38 = *(uint16_u *)((void *)v34 + 16);
                                    if (__builtin_expect(!!(v38 != 0), 1)) {
                                        v39 = 0;
                                        do {
                                            v40 = *(uint32_u *)(*(uint64_u *)((void *)v34 + 8) + (v39 << 2));
                                            if ((uint16_t)v40 > 4799) goto continue_b44;
                                            v41 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v40 << 3) + 32);
                                            if (v41 == NULL) goto continue_b44;
                                            v42 = v40 >> 16;
                                            if (v42 >= v41->f0x18_16) goto continue_b44;
                                            v43 = (void *)v41->f0x10_64;
                                            if (v43 == NULL) goto continue_b44;
                                            v44 = v43 + (uint64_t)v42 * 24;
                                            v45 = *(uint32_u *)v44;
                                            if (*(uint32_u *)v34 != v45) {
                                                if ((uint16_t)v45 == 0xffff) {
                                                    v46 = NULL;
                                                    v47 = v34;
                                                } else if ((uint16_t)v45 > 4799) {
                                                    v46 = NULL;
                                                    v47 = v34;
                                                } else {
                                                    v48 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v45 << 3) + 32);
                                                    if (v48 == NULL) {
                                                        v46 = NULL;
                                                        v47 = v34;
                                                    } else {
                                                        v49 = v45 >> 16;
                                                        if (v49 >= v48->f0x8_16) {
                                                            v46 = NULL;
                                                            v47 = v34;
                                                        } else {
                                                            v46 = (struct s_1451ec1f0_1 *)((v49 << 6) + v48->f0x0_64);
                                                            v47 = v34;
                                                        }
                                                    }
                                                }
                                            } else {
                                                v50 = *(uint32_u *)(v44 + 4);
                                                if ((uint16_t)v50 == 0xffff) {
                                                    v46 = v34;
                                                    v47 = NULL;
                                                } else if ((uint16_t)v50 > 4799) {
                                                    v46 = v34;
                                                    v47 = NULL;
                                                } else {
                                                    v51 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v50 << 3) + 32);
                                                    if (v51 == NULL) {
                                                        v46 = v34;
                                                        v47 = NULL;
                                                    } else {
                                                        v52 = v50 >> 16;
                                                        if (v52 >= v51->f0x8_16) {
                                                            v46 = v34;
                                                            v47 = NULL;
                                                        } else {
                                                            v46 = v34;
                                                            v47 = (struct s_1451ec1f0_1 *)((v52 << 6) + v51->f0x0_64);
                                                        }
                                                    }
                                                }
                                            }
                                            v53 = a2->f0x10_64;
                                            v54 = (struct s_1451ec1f0_3 *)a2->f0x18_64;
                                            if (__builtin_expect(!!(v53 != (uint64_t)sub_1451ec1f0), 0)) {
                                                v55 = ((fn_t)v53)(v44, v46, v47, v54);
                                            } else {
                                                v55 = sub_1451ec1f0(v44, v46, v47, v54);
                                            }
                                            v33 = (void *)local_100;
                                            if (__builtin_expect(!!(v12 > as_f32((uint32_t)v55)), 0)) {
                                                *(ptr_u *)&local_ec[4] = v44;
                                                v12 = as_f32((uint32_t)v55);
                                                v13 = v_shuffle64x2(v35, v35, 1, 2);
                                            }
                                        continue_b44:
                                            v39 = v39 + 1;
                                        } while (v38 != v39);
                                    }
                                }
                                if (v36) break;
                                v56 = v32 + 1;
                                if (v56 >= v25) break;
                                v32 = v56;
                            }
                        }
                    }
                }
            }
        }
        v10 = *(uint64_u *)&local_ec[12];
        v11 = local_f4;
        v9 = local_f8;
    continue_b52:
        v10 = v10 + 1;
    } while (v10 != 9);
    v57 = *(uint64_u *)&local_ec[4];
    a2->f0x30_64 = v57;
    a2->f0x24_f32 = v12;
    a2->f0x28_32 = v13;
    return v57 != 0;
}

float sub_1451ec1f0(struct s_1451ec1f0_0 *a1, struct s_1451ec1f0_1 *a2, struct s_1451ec1f0_2 *a3, struct s_1451ec1f0_3 *a4)
{
    uint32_t v1, v2, v6, v10;
    bool v3, v4;
    float v5, v7, v8, v11, v12;
    uint128_t v9;
    uint32_t local_30;
    uint32_t local_2c;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!((a4->f0x3c_32 & v1) != 0), 1)) {
        return 3.4028235e38f;
    }
    v2 = a4->f0x38_32;
    v3 = v2 == 0;
    v4 = (v2 & v1) != 0;
    if (__builtin_expect(!!(((uint8_t)v1 & 2) != 0 || (v3 | v4) == 0), 1)) {
        return 3.4028235e38f;
    }
    v5 = a4->f0x28_f32;
    if (v5 > 0.0f && (float)(int32_t)(uint32_t)a1->f0x14_8 > v5) {
        v6 = 0x7f7fffff;
    } else {
        if (__builtin_expect(!!(a3 != NULL && a2 != NULL), 1)) {
            v7 = a4->f0x2c_f32;
            if (v7 > -1.0f && (v8 = f32_fma(a3->f0x28_f32 + a2->f0x28_f32, -0.5f, a4->f0x8_f32), !(v7 >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)))) {
                return 3.4028235e38f;
            }
        }
        v9 = *(uint128_t *)((void *)a4 + 16);
        local_18 = *(uint128_t *)a4;
        v10 = a4->f0x20_32;
        local_28 = v9;
        if ((uint8_t)sub_1451ec360(&local_18, &local_28, a1, a2, a3, v10, &local_2c, &local_30) != 0) {
            v11 = as_f32(local_30);
            if (!(a4->f0x24_f32 > f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11))) {
                v6 = 0x7f7fffff;
            } else {
                v12 = as_f32(local_2c);
                v6 = as_u32(v11 + 1.0f - f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12));
            }
        } else {
            v6 = 0x7f7fffff;
        }
    }
    return as_f32(v6);
}

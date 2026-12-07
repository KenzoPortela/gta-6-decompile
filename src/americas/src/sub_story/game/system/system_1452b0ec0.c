#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a07e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0820.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a09b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0bf0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/peds/peds_1411ccdd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144defd30.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/scene/scene_1452b1490.h"

void sub_1452b0ec0(struct s_1452b0ec0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3, v8, v11, v16, v17, v19, v20, v26, v30, v31, v33, v37, v53;
    struct s_1452b0ec0_32 *v2;
    uint32_t v4, v5, v6, v7, v12, v13, v14, v24, v29, v32, v34, v35, v38, v39, v40, v46, v52;
    uint16_t v9, v28;
    struct s_1452b0ec0_36 *v10;
    struct s_1452b0ec0_38 *v15;
    struct s_1452b0ec0_34 *v18;
    int32_t v21, v22, v23, v47, v50, v51;
    struct s_1452b0ec0_33 *v25;
    struct s_1452b0ec0_35 *v27;
    uint8_t v36;
    uint128_t v41, v42, v48, v54, v55, v56;
    float v43, v44, v57;
    void *v45, *v49, *v58;
    uint8_t local_238[44];
    uint8_t local_20c[36];
    uint8_t local_1e8[8];
    uint8_t local_1e0[64];
    uint8_t local_1a0[8];
    uint8_t local_198[256];

    a1->f0x250_64 = 0xffffffffffffffff;
    a1->f0x2d8_32 = a1->f0x2d8_32 - a1->f0x2cc_32;
    a1->f0x2cc_32 = 0;
    v1 = a1->f0x2d0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    a1->f0x2d0_64 = 0;
    a1->f0x2c8_32 = 0;
    if ((~a1->f0x2b4_32 & 0x3fffff) != 0) {
        a1->f0x2d8_32 = a1->f0x2d8_32 - 1;
    }
    a1->f0x2b4_32 = 0x3fffff;
    a1->f0x4f4_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 1252) = 0x3fffff;
    *(uint64_u *)((void *)a1 + 1260) = 0xffffffff00004000;
    *(v256_u *)((void *)a1 + 1308) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1276) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1321) = v256(0, 0, 0, 0);
    a1->f0x54c_32 = 0xffffffff;
    *(uint32_u *)a2 = 0x3fffff;
    if ((~(uint32_t)a3 & 0x3fffff) == 0) {
        return;
    }
    if ((a1->f0x13_8 & 8) == 0) {
        return;
    }
    if (*(uint8_t *)&g_147f0ded5 != 1) {
        return;
    }
    v2 = (struct s_1452b0ec0_32 *)a6;
    if (v2->f0x52_8 != 0) {
        return;
    }
    *(ptr_u *)&local_238[32] = a1;
    *(ptr_u *)&local_20c[28] = a2;
    v3 = sub_144e929d0((uint32_t)a3);
    if (v3 == 0) {
        return;
    }
    *(uint64_u *)local_1a0 = 64;
    sub_1452b1490((uint32_t)a3, v2, local_1a0, 0);
    v4 = *(uint32_u *)&local_1a0[4];
    if (v4 == 0) {
        return;
    }
    v5 = v2->f0x4c_32;
    if (v5 == 0) {
        v6 = a5;
        if (v6 == 0x4000) {
            if ((int32_t)a4 >= 0) {
                sub_1404a07e0(local_1e8, 0, (uint32_t)a4);
                v7 = *(uint32_u *)local_1e8;
                if (v7 != 0) {
                    v8 = v7;
                    goto L_b13;
                }
                v9 = *(uint16_u *)&g_14a1e8a20;
                v10 = *(ptr_u *)&g_14a1e89d8;
                if (v10->f0x8_16 > v9) {
                    v11 = v10->f0x0_64 + (uint64_t)v9 * 24;
                    v12 = *(uint32_u *)(v11 + 12);
                    if (v12 != 0) {
                        v13 = *(uint32_u *)&g_14a1e8a24 * 12 + *(uint32_u *)&g_14a1e8a28;
                        v14 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((uint64_t)(uint32_t)a4 << 3)) + 8);
                        v15 = *(ptr_u *)(v11 + 16);
                        v16 = v12;
                        do {
                            if ((uint8_t)sub_1452afec0(v15, v13) == 0 || v15->f0x44_8 == 0) goto continue_b40;
                            if ((uint8_t)sub_1404a0bf0(v15->f0xc_32, v15->f0x10_64, v14) != 0) {
                                v8 = v15->f0x40_32;
                                goto L_b44;
                            }
                        continue_b40:
                            v15 = (void *)v15 + 88;
                            v16 = v16 - 1;
                        } while (v16 != 0);
                    }
                }
            }
            *(uint32_u *)&local_1e8[4] = 0;
            v17 = v4;
            goto L_b47;
        }
        sub_1411ccf60(local_1e8, v6, (uint32_t)a4);
        v8 = *(uint32_u *)local_1e8;
    L_b44:
        *(uint32_u *)&local_1e8[4] = 0;
        if ((uint32_t)v8 != 0) goto L_b13;
        v17 = *(uint32_u *)&local_1a0[4];
    L_b47:
        if ((int32_t)v17 < 17) {
            if ((uint32_t)v17 == 0) {
                v18 = *(ptr_u *)&local_238[32];
                sub_1404a09b0(v18);
                return;
            }
            memcpy(local_1e0, local_198, (uint64_t)(uint32_t)v17 << 2);
            *(uint32_u *)&local_1e8[4] = v17;
        } else {
            v19 = *(uint64_u *)&g_146df5b88;
            v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
            *(uint64_u *)&g_146df5b88 = v20;
            v21 = f32_to_i32_trunc((float)(int32_t)v17 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v20 & 0x7fff));
            v22 = v21 + 16;
            v17 = (int32_t)(v22 < (int32_t)v17 ? (uint32_t)v22 : (uint32_t)v17) - (int64_t)v21;
            if ((uint32_t)v17 != 0) {
                memcpy(local_1e0, local_198 + ((int64_t)v21 << 2), v17 << 2);
                *(uint32_u *)&local_1e8[4] = v17;
            }
            v23 = 16 - (uint32_t)v17;
            if (v23 >= 1) {
                memcpy(local_1e0 + ((uint64_t)(uint32_t)v17 << 2), local_198, (uint64_t)(uint32_t)v23 << 2);
                v17 = v23 + *(uint32_u *)&local_1e8[4];
                *(uint32_u *)&local_1e8[4] = v17;
                v24 = 0xffffffff;
                v18 = *(ptr_u *)&local_238[32];
                goto L_b25;
            }
        }
        v24 = 0xffffffff;
        v18 = *(ptr_u *)&local_238[32];
        goto L_b25;
    }
    v8 = v5;
L_b13:
    v25 = *(ptr_u *)&g_14a9ec8e0;
    v26 = sub_1452afef0(v25, 2, v8);
    v18 = *(ptr_u *)&local_238[32];
    if ((int32_t)v26 < 0) {
        sub_1404a09b0(v18);
        return;
    }
    v27 = *(ptr_u *)(v25->f0x90_64 + ((uint64_t)(uint32_t)v26 << 3));
    if (v27 == NULL) {
        sub_1404a09b0(v18);
        return;
    }
    v28 = v27->f0x18_16;
    if (v28 == 0) {
        sub_1404a09b0(v18);
        return;
    }
    v29 = *(uint32_u *)&local_1a0[4];
    *(uint32_u *)&local_238[40] = v26;
    v30 = v27->f0x10_64;
    *(uint64_u *)&local_20c[12] = v3;
    *(uint64_u *)&local_20c[20] = v30;
    v31 = (uint64_t)v29 << 2;
    v32 = 0;
    v33 = 0;
    v17 = 0;
    do {
        sub_144f52410(*(uint64_u *)&local_20c[20], local_20c, v32);
        if (v29 == 0) {
            v18 = *(ptr_u *)&local_238[32];
        } else {
            v34 = *(uint32_u *)local_20c;
            v18 = *(ptr_u *)&local_238[32];
            v35 = v34 & 0x3fffff;
            v36 = v35 != 0x3fffff;
            v37 = 0;
            while ((v38 = *(uint32_u *)(local_238 + v37 + 160) & 0x3fffff, (uint8_t)(v38 == 0x3fffff ? (uint32_t)(v35 == 0x3fffff) : (uint32_t)((v35 == v38) & v36)) != 1)) {
                v37 = v37 + 4;
                if (v31 == v37) goto continue_b23;
            }
            v39 = v33 + 1;
            *(uint32_u *)&local_1e8[4] = v39;
            *(uint32_u *)(local_238 + ((uint64_t)(uint32_t)v33 << 2) + 88) = v34;
            v33 = v39;
            v17 = v39;
        }
    continue_b23:
        v40 = v32 + 1;
        v32 = v40;
    } while (v32 != v28);
    v3 = *(uint64_u *)&local_20c[12];
    v24 = *(uint32_u *)&local_238[40];
L_b25:
    if ((uint32_t)v17 != 0) {
        v41 = *(uint128_t *)(v3 + 48);
        v42 = *(uint128_t *)(v3 + 64);
        sub_144defd30(local_20c, (uint32_t)v17, 0);
        v18 = *(ptr_u *)&local_238[32];
        if ((int32_t)v17 < 1) {
            sub_1404a09b0(v18);
            return;
        }
        v43 = v18->f0x5b0_f32;
        v44 = v18->f0x5b4_f32;
        v45 = (void *)a7;
        v46 = *(uint32_u *)&local_20c[8];
        v47 = *(uint32_u *)&local_20c[4];
        v48 = v_fsub32x4(v42, v41);
        v49 = (void *)v18 + 328;
        v50 = *(uint32_u *)local_20c;
        for (;;) {
            v51 = v50 % v47;
            v52 = *(uint32_u *)(local_238 + ((uint64_t)(uint32_t)(((v51 >> 31) & v47) + v51) << 2) + 88);
            v53 = ((void * (*)(FD_ANYARGS))sub_144e929d0)(v52, __noarg);
            if (v53 == 0) goto continue_1452b1262;
            v54 = *(uint128_t *)(v53 + 48);
            v55 = *(uint128_t *)(v53 + 64);
            v56 = v_fadd32x4(v_fsub32x4(v42, v_fadd32x4(v41, v54)), v55);
            if (v44 >= as_f32((uint32_t)v_shuffle32x4(v56, v56, 1, 1, 3, 3)) && (v57 = as_f32((uint32_t)v55) - as_f32((uint32_t)v54), v43 >= as_f32((uint32_t)v_select32x4(insert128(v55, (uint32_t)-(int32_t)(v57 < as_f32((uint32_t)v48)), 0, 32), v48, insert128(v55, as_u32(v57), 0, 32))))) {
                sub_1404a0820(v49, v52);
                v18 = *(ptr_u *)&local_238[32];
                v58 = *(ptr_u *)&local_20c[28];
                v18->f0x250_32 = v24;
                *(uint32_u *)v45 = v24;
                *(uint32_u *)v58 = v52;
                sub_1404a09b0(v18);
                return;
            }
        continue_1452b1262:
            v18 = *(ptr_u *)&local_238[32];
            if ((uint32_t)v17 != 1) {
                v50 = v50 + v46;
                v17 = (uint32_t)v17 - 1;
            } else {
                break;
            }
        }
    }
    sub_1404a09b0(v18);
    return;
}

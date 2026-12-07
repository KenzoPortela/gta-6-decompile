#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ef3bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/task/ai_1404b2e80.h"
#include "americas/src/sub_story/game/audio/audio_1404b37b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1390.h"
#include "americas/src/sub_story/game/task/ai_140ef42e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_1451d81f0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc290.h"
#include "americas/src/sub_story/game/camera/camera_1452bc2a0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc2b0.h"

void sub_140ef3bf0(void *a1, struct s_140ef3bf0_1 *a2)
{
    void *v1, *v9, *v10;
    uint64_t v2, v3, v8, v12;
    struct s_140ef3bf0_32 *v4, *v5, *v6, *v13;
    struct s_140ef3bf0_34 *v7;
    uint128_t v11;
    uint64_t local_78;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(v1 + 4) == 0 && *(uint32_u *)(v1 + 8) == 0) {
        return;
    }
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_140ef3bf0_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(v1 + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b4;
        sub_1404b3200(&local_78, *(uint64_u *)a1 + (v2 << 5) + 32);
        sub_1404b3320(a2->f0x30_64, (uint8_t)v2, a2->f0x38_64);
        v5 = (struct s_140ef3bf0_32 *)a2->f0x30_64;
        sub_1404b31c0(v5->f0xa920_64, v5->f0xa940_8, *(uint16_u *)(local_78 + 28));
        v6 = (struct s_140ef3bf0_32 *)a2->f0x30_64;
        if (v6->f0xa940_8 == 0) {
            sub_1404b3170(local_78, local_68);
            v7 = *(ptr_u *)local_68;
            for (;;) {
                sub_1452bc290(local_78, local_58);
                if (*(uint64_u *)local_58 == (uint64_t)v7) {
                    v6 = (struct s_140ef3bf0_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_140ef3bf0_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_68[8];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_68[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_6c = 0;
                        *(uint64_u *)local_58 = 0x7f8000007f800000;
                        *(uint64_u *)&local_58[8] = 0x7f8000007f800000;
                        sub_1452bc2b0(v7->f0x8_64, local_58, &local_6c);
                        v10 = (void *)a2->f0x10_64;
                        v11 = *(uint128_t *)local_58;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v11, *(uint128_u *)(v10 + 48)) & v_fcmp_ole32x4(*(uint128_t *)(v10 + 32), v11)) & 7) == 0) {
                            v12 = v7->f0x8_64 & 0xfffffffffffffff0;
                            sub_140ef3e90(a1, (uint8_t)v2, a2, v7, v12);
                            sub_140ef3fc0(a1, (uint8_t)v2, a2, v7, v12);
                        }
                    }
                    v9 = (void *)v7 + 16;
                }
                v7 = *(ptr_u *)v9;
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(local_78);
    continue_b4:
        if (v2 == 52) {
            return;
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    }
    if (v2 > 52) {
        return;
    }
    do {
        if ((*(uint32_u *)(v1 + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1) {
            sub_1404b3200(local_68, *(uint64_u *)a1 + v3);
            sub_1404b3320(a2->f0x30_64, (uint8_t)v2, a2->f0x38_64);
            v13 = (struct s_140ef3bf0_32 *)a2->f0x30_64;
            sub_1404b31c0(v13->f0xa920_64, v13->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_68 + 28));
            sub_1404b31e0(a2->f0x30_64);
            sub_1452bc2a0(*(uint64_u *)local_68);
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

void sub_140ef3e90(void *a1, uint8_t a2, struct s_140ef3e90_2 *a3, void *a4, uint64_t a5)
{
    struct s_140ef3e90_32 *v1;
    uint32_t v2, v4, v5, v6, v7;
    struct s_140ef3e90_33 *v3, *v16;
    uint64_t v8, v9, v10, v11, v13, v14, v15, v17;
    void *v12;
    uint64_t local_88;
    uint8_t local_80[64];

    v1 = (struct s_140ef3e90_32 *)sub_140ef3fb0(a4);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140ef3e90_33 *)a3->f0x30_64;
    v4 = v3->f0xa92c_32;
    v5 = v3->f0xa928_32;
    v6 = v4 - v5;
    if (v4 == v5) {
        return;
    }
    v7 = v2 < v6 ? v2 : v6;
    local_88 = v7 + (v7 == 0);
    v8 = 0;
    v9 = 0;
    do {
        v10 = a3->f0x38_64;
        v11 = *(uint64_u *)a1;
        v12 = (void *)a3->f0x20_64;
        v13 = v1->f0x8_64 + v8;
        *(uint64_u *)local_80 = v13;
        *(uint64_u *)&local_80[8] = v11;
        *(uint64_u *)&local_80[16] = v10;
        v14 = a5;
        *(uint8_t *)&local_80[24] = *(uint8_t *)&local_80[24] | 1;
        *(uint64_u *)&local_80[32] = v14;
        *(ptr_u *)&local_80[40] = a4;
        *(uint8_t *)&local_80[48] = a2;
        *(uint64_u *)&local_80[56] = 0;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v12))(local_80, v11)   != 0) {
            v15 = a5;
            v16 = (struct s_140ef3e90_33 *)a3->f0x30_64;
            v17 = a3->f0x38_64;
            *(uint64_u *)local_80 = v13;
            *(uint64_u *)&local_80[8] = v15;
            *(ptr_u *)&local_80[16] = a4;
            *(uint32_u *)&local_80[24] = v9;
            *(uint16_u *)&local_80[28] = 1;
            *(uint64_u *)&local_80[32] = v17;
            sub_1404b37b0(v16, local_80);
        }
        v9 = v9 + 1;
        v8 = v8 + 160;
    } while (local_88 != v9);
    return;
}

void *sub_140ef3fb0(void *a1)
{
    return a1 + 104;
}

void sub_140ef3fc0(void *a1, uint8_t a2, struct s_140ef3fc0_2 *a3, void *a4, uint64_t a5)
{
    struct s_140ef3fc0_32 *v1;
    uint16_t v2, v29;
    struct s_140ef3fc0_33 *v3, *v25, *v30, *v51;
    uint32_t v4, v5, v6, v7, v31, v32, v37, v38;
    struct s_140ef3fc0_34 *v8;
    uint8_t v9, v21, v47;
    uint128_t v10, v11, v12, v35, v36;
    uint64_t v13, v14, v15, v17, v18, v19, v20, v23, v24, v26, v27, v39, v40, v41, v43, v44, v45, v46,
        v49, v50, v52, v53;
    struct s_1451d81f0_0 *v16, *v42;
    void *v22, *v33, *v48;
    struct s_140ef3fc0_36 *v28;
    v256_t v34;
    uint8_t local_91;
    uint64_t local_90;
    uint8_t local_88[72];

    *(ptr_u *)&local_88[64] = a1;
    local_91 = a2;
    local_90 = (uint64_t)a4;
    v1 = (struct s_140ef3fc0_32 *)sub_140ef42e0(a4);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = (struct s_140ef3fc0_33 *)a3->f0x30_64;
            v4 = v3->f0xa92c_32;
            v5 = v3->f0xa928_32;
            v6 = v4 - v5;
            v7 = v2 < v6 ? (uint32_t)v2 : v6;
            v8 = (struct s_140ef3fc0_34 *)a5;
            v9 = v8->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v9, v8->f0x9c_32, local_88) == 0) {
                v10 = 0;
            } else {
                v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_88 << 4));
            }
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) && v4 != v5) {
                v13 = v7 + (v7 == 0);
                v14 = 0;
                v15 = 0;
                do {
                    v16 = (struct s_1451d81f0_0 *)a3->f0x38_64;
                    v17 = v1->f0x0_64 + v14;
                    if ((uint8_t)sub_1451d81f0(v16) == 0) {
                        return;
                    }
                    v18 = a3->f0x10_64;
                    v19 = a5;
                    v20 = local_90;
                    v21 = local_91;
                    v22 = (void *)a3->f0x20_64;
                    v23 = *(uint64_u *)*(uint64_u *)&local_88[64];
                    *(uint64_u *)local_88 = v17;
                    *(uint64_u *)&local_88[8] = v23;
                    *(ptr_u *)&local_88[16] = v16;
                    *(uint8_t *)&local_88[24] = *(uint8_t *)&local_88[24] & 0xfe;
                    *(uint64_u *)&local_88[32] = v19;
                    *(uint64_u *)&local_88[40] = v20;
                    *(uint8_t *)&local_88[48] = v21;
                    *(uint64_u *)&local_88[56] = v18;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v22))(local_88, v23, v21, v20)   != 0) {
                        v24 = a5;
                        v25 = (struct s_140ef3fc0_33 *)a3->f0x30_64;
                        v26 = a3->f0x38_64;
                        v27 = local_90;
                        *(uint64_u *)local_88 = v17;
                        *(uint64_u *)&local_88[8] = v24;
                        *(uint64_u *)&local_88[16] = v27;
                        *(uint32_u *)&local_88[24] = v15;
                        *(uint16_u *)&local_88[28] = 0;
                        *(uint64_u *)&local_88[32] = v26;
                        sub_1404b37b0(v25, local_88);
                    }
                    v15 = v15 + 1;
                    v14 = v14 + 160;
                } while (v13 != v15);
            }
        }
    }
    v28 = (struct s_140ef3fc0_36 *)sub_1408e1630(local_90);
    if (v28 == NULL) {
        return;
    }
    v29 = v28->f0x8_16;
    if (v29 == 0) {
        return;
    }
    v30 = (struct s_140ef3fc0_33 *)a3->f0x30_64;
    v31 = v30->f0xa928_32;
    v32 = v30->f0xa92c_32;
    v33 = (void *)a5;
    v34 = *(v256_u *)(v33 + 64);
    *(v256_u *)&local_88[16] = *(v256_u *)(v33 + 80);
    *(v256_u *)local_88 = v34;
    v35 = *(uint128_t *)(v33 + 112);
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35);
    if ((uint32_t)sub_144edb5f0(local_88, 0.0) != 1) {
        return;
    }
    v37 = v32 - v31;
    if (v32 == v31) {
        return;
    }
    v38 = v29 < v37 ? (uint32_t)v29 : v37;
    v39 = v38 + (v38 == 0);
    v40 = 0;
    v41 = 0;
    do {
        v42 = (struct s_1451d81f0_0 *)a3->f0x38_64;
        v43 = v28->f0x0_64 + v40;
        if ((uint8_t)sub_1451d81f0(v42) == 0) {
            return;
        }
        v44 = a3->f0x10_64;
        v45 = a5;
        v46 = local_90;
        v47 = local_91;
        v48 = (void *)a3->f0x20_64;
        v49 = *(uint64_u *)*(uint64_u *)&local_88[64];
        *(uint64_u *)local_88 = v43;
        *(uint64_u *)&local_88[8] = v49;
        *(ptr_u *)&local_88[16] = v42;
        *(uint8_t *)&local_88[24] = *(uint8_t *)&local_88[24] & 0xfe;
        *(uint64_u *)&local_88[32] = v45;
        *(uint64_u *)&local_88[40] = v46;
        *(uint8_t *)&local_88[48] = v47;
        *(uint64_u *)&local_88[56] = v44;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v48))(local_88, v49, v47, v46)   != 0) {
            v50 = a5;
            v51 = (struct s_140ef3fc0_33 *)a3->f0x30_64;
            v52 = a3->f0x38_64;
            v53 = local_90;
            *(uint64_u *)local_88 = v43;
            *(uint64_u *)&local_88[8] = v50;
            *(uint64_u *)&local_88[16] = v53;
            *(uint32_u *)&local_88[24] = v41;
            *(uint16_u *)&local_88[28] = 256;
            *(uint64_u *)&local_88[32] = v52;
            sub_1404b37b0(v51, local_88);
        }
        v41 = v41 + 1;
        v40 = v40 + 160;
    } while (v39 != v41);
    return;
}

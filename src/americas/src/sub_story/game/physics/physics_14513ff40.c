#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14513ff40.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/system/system_1402749c0.h"
#include "americas/src/sub_story/game/scene/scene_140274ee0.h"
#include "americas/src/sub_story/game/audio/audio_140274f60.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"

void sub_14513ff40(struct s_14513ff40_0 *a1, uint64_t a2, struct s_144ee3e10_0 *a3)
{
    uint8_t v1, v23, v54;
    uint64_t v2, v5, v6, v13, v16, v17, v18, v24, v25, v26, v28, v29, v31, v32, v34, v35, v36, v39, v41,
        v42, v43, v44, v45, v46, v49, v50, v51, v55, v56, v58, v59;
    struct s_14513ff40_33 *v3;
    uint128_t v4, v12, v21, v22, v30;
    uint32_t v7, v14, v15, v47, v48;
    struct s_14513ff40_35 *v8;
    struct s_14513ff40_36 *v9;
    void *v10, *v27, *v60;
    struct s_14513ff40_37 *v11;
    uint16_t v19, v20, v52, v53, v57;
    struct s_14513ff40_44 *v33;
    struct s_144ee4640_1 *v37;
    struct class_14667b090 *v38;
    struct class_14667b090 *v40;
    uint8_t local_162[58];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[32];
    uint128_t local_c8;

    v1 = a1->f0x1ba_8 & 0x10;
    *(uint64_u *)&local_162[50] = a2;
    *(ptr_u *)&local_162[10] = a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)(*(uint64_u *)&local_162[10] + 368);
    *(uint64_u *)&local_162[2] = v2;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&local_162[10];
    v4 = *(uint128_u *)((void *)v3 + 96);
    v5 = *(uint64_u *)(v3->f0x0_64 + 1384);
    if (v5 != (uint64_t)class_146535930__vf173) {
        v6 = ((fn_t)v5)(v3, class_146535930__vf173);
    } else {
        v6 = ((uint64_t (*)(FD_ANYARGS))class_146535930__vf173)((struct class_146535930 *)v3, 224);
    }
    v7 = *(uint32_u *)(*(uint64_u *)&local_162[2] + 340);
    if (v7 == 0) {
        return;
    }
    v8 = *(ptr_u *)&local_162[2];
    v9 = *(ptr_u *)&local_162[10];
    v10 = (void *)v8->f0x158_64;
    v11 = (struct s_14513ff40_37 *)v9->f0x1a8_64;
    *(uint64_u *)&local_162[18] = v8->f0x108_64;
    *(ptr_u *)&local_162[42] = v10 + (uint64_t)v7 * 24;
    if ((uint8_t)v6 != 0) {
        *(uint64_u *)&local_162[26] = 0;
        v12 = v_fadd32x4(v_shuffle32x4(v4, v4, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
        do {
            v13 = v11->f0x20_64 + (int64_t)*(int16_u *)(v10 + 8) * 112;
            v14 = *(uint32_u *)(v13 + 12);
            if (v14 == 0) {
                v15 = *(uint32_u *)(v13 + 8);
            } else {
                v15 = v14;
            }
            v16 = v15;
            *(uint64_u *)local_e8 = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
            v17 = v16 | 0x8255246c00000000;
            v18 = v16 | 0xeb6a847b00000000;
            sub_144ee3e10(a3, v16 | 0x4410c15b00000000, local_e8);
            *(uint8_t *)local_162 = 0;
            sub_144ee4200(a3, v17, local_162);
            local_f8 = 0;
            sub_144ee3e10(a3, v18, &local_f8);
            v19 = *(uint16_u *)(v10 + 12);
            v20 = *(uint16_u *)(v10 + 10);
            if (v19 <= v20) goto continue_b45;
            v21 = v_fmul32x4(v12, *(uint128_u *)local_e8);
            v22 = local_f8;
            v23 = *(uint8_t *)local_162;
            *(uint64_u *)&local_e8[16] = v20;
            *(uint64_u *)&local_e8[24] = (uint16_t)(v19 - v20);
            *(uint64_u *)&local_162[34] = (uint64_t)v20 << 3;
            *(uint8_t *)&local_162[1] = v23;
            v24 = ((uint64_t)v20 << 1) + ((uint64_t)v20 << 2);
            v25 = (uint32_t)v20 << 4;
            v26 = 0;
            for (;;) {
                v27 = (void *)(((uint32_t)((uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_162[2] + 360) + v24) * 5) << 4) + v11->f0x28_64);
                if (*(uint8_t *)&local_162[1] != 0) {
                    sub_140274f60(*(uint64_u *)&local_162[2], 1);
                    v28 = 0;
                    v29 = *(uint64_u *)(*(uint64_u *)&local_162[18] + 136);
                    v30 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    *(uint64_u *)(v29 + v25 + 8) = v28;
                } else {
                    sub_1402749c0(*(uint64_u *)(v9->f0x1a8_64 + 32), &local_c8, *(uint64_u *)&local_162[50], v27);
                    v30 = v_fmul32x4(v21, local_c8);
                    v31 = *(uint64_u *)(*(uint64_u *)&local_162[18] + 136);
                    if (v31 != 0) {
                        v32 = *(uint64_u *)(v27 + 64);
                        *(uint64_u *)(v31 + v25 + 8) = v32;
                    }
                }
                v33 = *(ptr_u *)&local_162[2];
                v34 = v26 << 3;
                v35 = *(uint64_u *)(*(uint64_u *)(v33->f0x108_64 + 112) + *(uint64_u *)&local_162[34] + v34);
                if (v35 != 0) {
                    v36 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v33->f0x100_64 + 424) + 40) + ((uint32_t)((uint64_t)*(uint16_u *)(v33->f0x168_64 + v24) * 5) << 4) + 48);
                    if (v35 != v36) goto L_b29;
                }
                sub_140274ee0(v33, (uint32_t)(*(uint64_u *)&local_e8[16] + v26));
                v35 = *(uint64_u *)(*(uint64_u *)(v33->f0x108_64 + 112) + *(uint64_u *)&local_162[34] + v34);
                if (v35 == 0) {
                    v9 = *(ptr_u *)&local_162[10];
                    goto L_b35;
                }
                v36 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v33->f0x100_64 + 424) + 40) + ((uint32_t)((uint64_t)*(uint16_u *)(v33->f0x168_64 + v24) * 5) << 4) + 48);
            L_b29:
                v9 = *(ptr_u *)&local_162[10];
                if (v35 != v36) {
                    v37 = *(ptr_u *)(v27 + 48);
                    v38 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_162[18] + 112) + *(uint64_u *)&local_162[34] + v34);
                    local_108 = v12;
                    local_118 = v30;
                    v39 = (uint64_t)v38->vt->vf16;
                    if (v39 != (uint64_t)class_14667bba0__vf16) {
                        if (v39 != (uint64_t)class_14667b290__vf16) {
                            if (v39 != (uint64_t)class_14667b090__vf16) {
                                ((fn_t)v39)(v38, v37, &local_118);
                            } else {
                                class_14667b090__vf16(v38, v37, &local_118);
                            }
                        } else {
                            class_14667b290__vf16((struct class_14667b290 *)v38, v37, &local_118, &local_108);
                        }
                    } else {
                        class_14667bba0__vf16((struct class_14667bba0 *)v38, v37, &local_118, &local_108);
                    }
                    v40 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_162[18] + 112) + *(uint64_u *)&local_162[34] + v34);
                    local_128 = v_fadd32x4(v22, *(uint128_u *)((void *)v37 + 64));
                    v41 = (uint64_t)v40->vt->vf4;
                    if (v41 != (uint64_t)class_14667bba0__vf4) {
                        if (v41 != (uint64_t)class_14667b290__vf4) {
                            if (v41 != (uint64_t)class_14667b090__vf4) {
                                v42 = ((fn_t)v41)(v40, &local_128);
                                *(uint64_u *)&local_162[26] = (v42 & 0xffffffffffffff00) | 1;
                            } else {
                                ((uint128_t (*)(FD_ANYARGS))class_14667b090__vf4)(v40, &local_128,   &v43);
                                *(uint64_u *)&local_162[26] = (v43 & 0xffffffffffffff00) | 1;
                            }
                        } else {
                            ((uint128_t (*)(FD_ANYARGS))class_14667b290__vf4)((struct class_14667b290 *)v40, &local_128,   &v44);
                            *(uint64_u *)&local_162[26] = (v44 & 0xffffffffffffff00) | 1;
                        }
                    } else {
                        ((uint128_t (*)(FD_ANYARGS))class_14667bba0__vf4)((struct class_14667bba0 *)v40, &local_128,   &v45);
                        *(uint64_u *)&local_162[26] = (v45 & 0xffffffffffffff00) | 1;
                    }
                }
            L_b35:
                v24 = v24 + 6;
                v26 = v26 + 1;
                v25 = v25 + 16;
                if (*(uint16_u *)&local_e8[24] == (uint16_t)v26) break;
            }
        continue_b45:
            v10 = v10 + 24;
        } while ((uint64_t)v10 != *(uint64_u *)&local_162[42]);
        if ((*(uint8_t *)&local_162[26] & 1) != 0) {
            sub_1402b3bd0(*(uint64_u *)&local_162[10], 0);
        }
    } else {
        do {
            v46 = v11->f0x20_64 + (int64_t)*(int16_u *)(v10 + 8) * 112;
            v47 = *(uint32_u *)(v46 + 12);
            if (v47 == 0) {
                v48 = *(uint32_u *)(v46 + 8);
            } else {
                v48 = v47;
            }
            v49 = v48;
            v50 = v49 | 0x8255246c00000000;
            v51 = v49 | 0xeb6a847b00000000;
            sub_144ee3e10(a3, v49 | 0x4410c15b00000000, local_e8);
            *(uint8_t *)local_162 = 0;
            sub_144ee4200(a3, v50, local_162);
            sub_144ee3e10(a3, v51, &local_f8);
            v52 = *(uint16_u *)(v10 + 12);
            v53 = *(uint16_u *)(v10 + 10);
            if (v52 <= v53) goto continue_b16;
            v54 = *(uint8_t *)local_162;
            v55 = (uint64_t)((uint32_t)v53 << 1) * 3;
            v56 = (uint64_t)((uint32_t)v53 << 4) | 8;
            v57 = v52 - (uint32_t)v53;
            do {
                if (v54 != 0) {
                    sub_140274f60(*(uint64_u *)&local_162[2], 1);
                    v58 = 0;
                    v59 = *(uint64_u *)(*(uint64_u *)&local_162[18] + 136);
                } else {
                    v60 = (void *)(((uint32_t)((uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_162[2] + 360) + v55) * 5) << 4) + v11->f0x28_64);
                    sub_1402749c0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_162[10] + 424) + 32), &local_c8, *(uint64_u *)&local_162[50], v60);
                    v59 = *(uint64_u *)(*(uint64_u *)&local_162[18] + 136);
                    if (v59 == 0) goto continue_b15;
                    v58 = *(uint64_u *)(v60 + 64);
                }
                *(uint64_u *)(v59 + v56) = v58;
            continue_b15:
                v55 = v55 + 6;
                v56 = v56 + 16;
                v57 = v57 - 1;
            } while (v57 != 0);
        continue_b16:
            v10 = v10 + 24;
        } while ((uint64_t)v10 != *(uint64_u *)&local_162[42]);
    }
    return;
}

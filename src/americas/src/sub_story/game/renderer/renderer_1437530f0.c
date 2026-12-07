#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437530f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140d28960.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1437530f0(struct s_1437530f0_0 *a1, struct s_1437530f0_1 *a2)
{
    uint64_t rbp;
    uint8_t v1, v2, v5, v7, v21, v22, v27, v28, v33, v35, v45, v46, v49, v50, v53, v55;
    struct s_1437530f0_33 *v3;
    struct s_1437530f0_34 *v4;
    struct s_1437530f0_39 *v6;
    uint64_t v8, v12, v15, v17, v19, v24, v25, v30, v36, v40, v44, v48, v54, v58, v59, v60;
    struct s_1437530f0_36 *v9, *v37;
    struct s_1437530f0_40 *v10;
    struct s_1437530f0_41 *v11;
    struct s_1437530f0_37 *v13, *v41;
    struct s_1437530f0_42 *v14;
    void *v16, *v31, *v43, *v47, *v61;
    struct s_1437530f0_43 *v18;
    struct s_1437530f0_49 *v20;
    struct s_1437530f0_50 *v23;
    struct s_1437530f0_51 *v26;
    struct s_1437530f0_52 *v29;
    struct s_1437530f0_38 *v32;
    struct s_1437530f0_44 *v34;
    struct s_1437530f0_45 *v38;
    struct s_1437530f0_46 *v39;
    struct s_1437530f0_47 *v42;
    struct s_1437530f0_54 *v51;
    struct s_1437530f0_55 *v52;
    struct s_1437530f0_56 *v56;
    struct s_1437530f0_57 *v57;

    v1 = *(uint8_t *)&g_148fcf840;
    v2 = v1;
    v3 = *(ptr_u *)&g_148fcf7f8;
    if (v1 == 1) {
        if (v3 != NULL) {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 == 0) {
                sub_1455db994();
                v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v6->f0x8_8;
            } else {
                v7 = v5;
            }
            v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v9 = *(ptr_u *)v8;
            if (v9 != NULL) {
                if (__builtin_expect(!!(v7 == 0), 0)) {
                    sub_1455db994();
                    v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v9 = *(ptr_u *)v8;
                    v7 = v10->f0x8_8;
                }
                v9->f0x20_64 = v9->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v7 == 0), 0)) {
                sub_1455db994();
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v11->f0x8_8;
            }
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v13 = *(ptr_u *)v12;
            if (v13 != NULL) {
                if (__builtin_expect(!!(v7 == 0), 0)) {
                    sub_1455db994();
                    v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v13 = *(ptr_u *)v12;
                    v7 = v14->f0x8_8;
                }
                v13->f0x20_64 = v13->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v7 == 0), 0)) {
                sub_1455db994();
                v13 = (struct s_1437530f0_37 *)__clobbered_r8;
            }
            v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (__builtin_expect(!!(*(uint8_t *)v15 == 1), 0)) {
                v16 = (void *)*(uint64_t __seg_gs *)0x58;
                v17 = *(uint64_u *)v16 + 4756;
                v18 = *(ptr_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v18->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v19 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v17;
                    v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v21 = v20->f0x8_8;
                    if (__builtin_expect(!!(v21 != 0), 0)) {
                        v22 = v21;
                        v13 = (struct s_1437530f0_37 *)__clobbered_r8;
                    } else {
                        sub_1455db994();
                        v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v22 = v23->f0x8_8;
                        v13 = (struct s_1437530f0_37 *)__clobbered_r8;
                    }
                } else {
                    v19 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v17;
                    v22 = 1;
                }
                v24 = ((uint64_t)((uint8_t)v19 + (uint32_t)*(uint8_t *)v15) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v24 = *(uint32_u *)v24 | 0x10;
                if (__builtin_expect(!!(v22 == 0), 0)) {
                    sub_1455db994();
                    v25 = (v19 & 0xffffffffffffff00) | *(uint8_t *)v17;
                    v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v27 = v26->f0x8_8;
                    if (__builtin_expect(!!(v27 != 0), 0)) {
                        v28 = v27;
                        v13 = (struct s_1437530f0_37 *)__clobbered_r8;
                    } else {
                        sub_1455db994();
                        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v28 = v29->f0x8_8;
                        v13 = (struct s_1437530f0_37 *)__clobbered_r8;
                    }
                } else {
                    v25 = (v19 & 0xffffffffffffff00) | *(uint8_t *)v17;
                    v28 = 1;
                }
                v30 = ((uint64_t)((uint8_t)v25 + (uint32_t)*(uint8_t *)v15) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v30 = *(uint32_u *)v30 | 0x10;
                if (__builtin_expect(!!(v28 == 0), 0)) {
                    sub_1455db994();
                    rbp = (v25 & 0xffffffffffffff00) | *(uint8_t *)v17;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v13 = (struct s_1437530f0_37 *)__clobbered_r8;
                    } else {
                        sub_1455db994();
                        v13 = (struct s_1437530f0_37 *)__clobbered_r8;
                    }
                } else {
                    rbp = (v25 & 0xffffffffffffff00) | *(uint8_t *)v17;
                }
                v31 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v15) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v31 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v31 = *(uint8_t *)v31 | 0x10;
            v3 = *(ptr_u *)&g_148fcf7f8;
            v2 = *(uint8_t *)&g_148fcf840;
        }
    }
    v3->f0x414_32 = a1->f0x0_32;
    v3->f0x418_32 = a1->f0x4_32;
    v3->f0x41c_32 = a1->f0x8_32;
    v3->f0x420_32 = a1->f0xc_32;
    if (__builtin_expect(!!((v2 & 1) != 0), 0)) {
        if (v3 != NULL) {
            v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v33 = v32->f0x8_8;
            if (v33 == 0) {
                sub_1455db994();
                v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v35 = v34->f0x8_8;
            } else {
                v35 = v33;
            }
            v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v37 = *(ptr_u *)v36;
            if (v37 != NULL) {
                if (v35 == 0) {
                    sub_1455db994();
                    v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v37 = *(ptr_u *)v36;
                    v35 = v38->f0x8_8;
                }
                v37->f0x20_64 = v37->f0x20_64 | 0x10000000000;
            }
            if (v35 == 0) {
                sub_1455db994();
                v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v35 = v39->f0x8_8;
            }
            v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v41 = *(ptr_u *)v40;
            if (v41 != NULL) {
                if (v35 == 0) {
                    sub_1455db994();
                    v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v41 = *(ptr_u *)v40;
                    v35 = v42->f0x8_8;
                }
                v41->f0x20_64 = v41->f0x20_64 | 0x10000000000;
            }
            if (v35 == 0) {
                sub_1455db994();
            }
            v43 = (void *)*(uint64_t __seg_gs *)0x58;
            v44 = *(uint64_u *)v43 + 4368;
            v45 = *(uint8_t *)v44;
            v46 = v45;
            if (v45 == 1) {
                v47 = (void *)*(uint64_t __seg_gs *)0x58;
                v48 = *(uint64_u *)v47 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v47 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v49 = *(uint8_t *)v48;
                    v50 = v49;
                    v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v51->f0x8_8 == 0) {
                        sub_1455db994();
                        v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v53 = *(uint8_t *)v44;
                        v54 = ((uint64_t)(v49 + (uint32_t)v53) << 2) + (uint64_t)g_148fcf880;
                        *(uint32_u *)v54 = *(uint32_u *)v54 | 0x10;
                        if (v52->f0x8_8 != 0) {
                            v50 = *(uint8_t *)v48;
                            v46 = v53;
                            goto L_b49;
                        }
                        sub_1455db994();
                        v55 = *(uint8_t *)v48;
                        v50 = v55;
                        v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v56->f0x8_8 != 0) {
                            v46 = *(uint8_t *)v44;
                            goto L_b49;
                        }
                        sub_1455db994();
                        v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v58 = ((uint64_t)(v55 + (uint32_t)*(uint8_t *)v44) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v58 = *(uint32_u *)v58 | 0x10;
                        if (v57->f0x8_8 != 0) {
                            v50 = *(uint8_t *)v48;
                            goto L_b50;
                        }
                        sub_1455db994();
                        v50 = *(uint8_t *)v48;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b50;
                        sub_1455db994();
                        goto L_b50;
                    }
                    v46 = *(uint8_t *)v44;
                } else {
                    v50 = *(uint8_t *)v48;
                }
                v59 = ((uint64_t)(v46 + (uint32_t)v50) << 2) + (uint64_t)g_148fcf880;
                *(uint8_t *)v59 = *(uint8_t *)v59 | 0x10;
            L_b49:
                v60 = ((uint64_t)(v46 + (uint32_t)v50) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v60 = *(uint8_t *)v60 | 0x10;
            L_b50:
                v61 = (void *)&g_148fcf8b0 + ((uint64_t)(v50 + (uint32_t)*(uint8_t *)v44) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v61 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v61 = *(uint8_t *)v61 | 0x10;
            v3 = *(ptr_u *)&g_148fcf7f8;
        }
    }
    v3->f0x424_32 = a2->f0x0_32;
    v3->f0x428_32 = a2->f0x4_32;
    v3->f0x42c_32 = a2->f0x8_32;
    v3->f0x430_32 = a2->f0xc_32;
    return;
}

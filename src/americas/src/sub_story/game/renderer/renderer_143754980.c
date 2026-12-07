#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143754980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140d28960.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143754980(float a1, float a2)
{
    uint64_t rbx;
    uint8_t v1, v2, v5, v7, v19, v21, v22, v25, v27, v28, v33, v35, v45, v46, v49, v50, v53, v56;
    struct s_143754980_33 *v3;
    struct s_143754980_34 *v4;
    struct s_143754980_39 *v6;
    uint64_t v8, v12, v15, v17, v24, v30, v36, v40, v44, v48, v54, v55, v59, v60, v61, v62;
    struct s_143754980_36 *v9, *v37;
    struct s_143754980_40 *v10;
    struct s_143754980_41 *v11;
    struct s_143754980_37 *v13, *v41;
    struct s_143754980_42 *v14;
    void *v16, *v31, *v43, *v47, *v63;
    struct s_143754980_43 *v18;
    struct s_143754980_49 *v20;
    struct s_143754980_50 *v23;
    struct s_143754980_51 *v26;
    struct s_143754980_52 *v29;
    struct s_143754980_38 *v32;
    struct s_143754980_44 *v34;
    struct s_143754980_45 *v38;
    struct s_143754980_46 *v39;
    struct s_143754980_47 *v42;
    struct s_143754980_54 *v51;
    struct s_143754980_55 *v52;
    struct s_143754980_56 *v57;
    struct s_143754980_57 *v58;

    v1 = *(uint8_t *)&g_148fcf840;
    v2 = v1;
    v3 = *(ptr_u *)&g_148fcf7f8;
    if (v1 == 1) {
        if (v3 != NULL) {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (__builtin_expect(!!(v5 == 0), 0)) {
                sub_1455db994();
                v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v6->f0x8_8;
            } else {
                v7 = v5;
            }
            v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v9 = *(ptr_u *)v8;
            if (v9 != NULL) {
                if (v7 == 0) {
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
            if (v7 == 0) {
                sub_1455db994();
                v13 = (struct s_143754980_37 *)__clobbered_rcx;
            }
            v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (__builtin_expect(!!(*(uint8_t *)v15 == 1), 0)) {
                v16 = (void *)*(uint64_t __seg_gs *)0x58;
                v17 = *(uint64_u *)v16 + 4756;
                v18 = *(ptr_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v18->f0x8_8 == 0) {
                    sub_1455db994();
                    v19 = *(uint8_t *)v17;
                    v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v21 = v20->f0x8_8;
                    if (__builtin_expect(!!(v21 != 0), 0)) {
                        v22 = v21;
                    } else {
                        sub_1455db994();
                        v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v22 = v23->f0x8_8;
                    }
                } else {
                    v19 = *(uint8_t *)v17;
                    v22 = 1;
                }
                v24 = ((uint64_t)(v19 + (uint32_t)*(uint8_t *)v15) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v24 = *(uint32_u *)v24 | 0x10;
                if (v22 == 0) {
                    sub_1455db994();
                    v25 = *(uint8_t *)v17;
                    v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v27 = v26->f0x8_8;
                    if (__builtin_expect(!!(v27 != 0), 0)) {
                        v28 = v27;
                    } else {
                        sub_1455db994();
                        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v28 = v29->f0x8_8;
                    }
                } else {
                    v25 = *(uint8_t *)v17;
                    v28 = 1;
                }
                v30 = ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v15) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v30 = *(uint32_u *)v30 | 0x10;
                if (v28 == 0) {
                    sub_1455db994();
                    rbx = (v17 & 0xffffffffffffff00) | *(uint8_t *)v17;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbx = (v17 & 0xffffffffffffff00) | *(uint8_t *)v17;
                }
                v13 = (struct s_143754980_37 *)(uint64_t)((uint8_t)rbx + (uint32_t)*(uint8_t *)v15);
                v31 = (void *)&g_148fcf8b0 + ((uint64_t)v13 << 2);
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
    v3->f0x40c_32 = as_u32(a1);
    if (__builtin_expect(!!((v2 & 1) == 0), 1)) {
        v3->f0x410_32 = as_u32(a2);
        return;
    }
    if (v3 == NULL) {
        v3->f0x410_32 = as_u32(a2);
        return;
    }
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
    if (__builtin_expect(!!(v45 == 1), 1)) {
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
                v54 = v49 + (uint32_t)v53;
                v55 = (v54 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v55 = *(uint32_u *)v55 | 0x10;
                if (v52->f0x8_8 != 0) {
                    v50 = *(uint8_t *)v48;
                    v46 = v53;
                    goto L_b49;
                }
                sub_1455db994();
                v56 = *(uint8_t *)v48;
                v50 = v56;
                v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v57->f0x8_8 != 0) {
                    v46 = *(uint8_t *)v44;
                    goto L_b49;
                }
                sub_1455db994();
                v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v59 = v56 + (uint32_t)*(uint8_t *)v44;
                v60 = (v59 << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v60 = *(uint32_u *)v60 | 0x10;
                if (v58->f0x8_8 != 0) {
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
        v61 = ((uint64_t)(v46 + (uint32_t)v50) << 2) + (uint64_t)g_148fcf880;
        *(uint8_t *)v61 = *(uint8_t *)v61 | 0x10;
    L_b49:
        v62 = ((uint64_t)(v46 + (uint32_t)v50) << 2) + (uint64_t)g_148fcf898;
        *(uint8_t *)v62 = *(uint8_t *)v62 | 0x10;
    L_b50:
        v63 = (void *)&g_148fcf8b0 + ((uint64_t)(v50 + (uint32_t)*(uint8_t *)v44) << 2);
    } else {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
        v63 = (void *)&g_148fcf8c4;
    }
    *(uint8_t *)v63 = *(uint8_t *)v63 | 0x10;
    v3 = *(ptr_u *)&g_148fcf7f8;
    v3->f0x410_32 = as_u32(a2);
    return;
}

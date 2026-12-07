#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141034920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f66a80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141034920(void)
{
    struct s_141034920_35 *v1;
    float v2;
    uint32_t v3;
    uint8_t local_30[48];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    *(float_u *)local_30 = *(float_u *)&g_146b52078 * v1->f0x6f0_f32 / v1->f0x6dc_f32;
    *(uint32_u *)&local_30[4] = *(uint32_u *)&g_146b5207c;
    *(float_u *)&local_30[8] = 1.0f - *(float_u *)&g_146b52080;
    *(uint32_u *)&local_30[12] = *(uint32_u *)&g_146b52084;
    *(float_u *)&local_30[16] = 1.0f / *(float_u *)&g_146b52088;
    v2 = 1.0f - *(float_u *)&g_146b52094;
    *(float_u *)&local_30[20] = *(float_u *)&g_146b52090 + *(float_u *)&g_14ab4a800;
    *(uint32_u *)&local_30[24] = *(uint32_u *)&g_146b5208c;
    *(uint32_u *)&local_30[40] = *(uint32_u *)&g_146b520a0;
    *(uint32_u *)&local_30[36] = *(uint32_u *)&g_146b5209c;
    v3 = *(uint32_u *)&g_146b52098;
    *(float_u *)&local_30[28] = v2;
    *(uint32_u *)&local_30[32] = v3;
    *(uint32_u *)&local_30[44] = 0x106c6;
    sub_141034a30(local_30);
    return;
}

void sub_141034a30(void *a1)
{
    uint64_t rbp;
    uint64_t v1, v3, v16, v21, v22, v27, v33, v38, v40, v44, v52, v56, v60, v61, v62, v63, v64, v65;
    struct s_141034a30_34 *v2;
    v256_t v4, v37;
    struct s_141034a30_42 *v5;
    uint8_t v6, v7, v18, v19, v24, v25, v29, v30, v34, v35, v47, v49, v50, v51, v53, v55, v57;
    struct s_141034a30_43 *v8;
    struct s_141034a30_36 *v9, *v41;
    struct s_141034a30_44 *v10;
    struct s_141034a30_45 *v11;
    struct s_141034a30_37 *v12, *v45;
    struct s_141034a30_46 *v13;
    struct s_141034a30_48 *v14;
    struct s_141034a30_47 *v15;
    struct s_141034a30_49 *v17;
    struct s_141034a30_50 *v20;
    struct s_141034a30_51 *v23;
    struct s_141034a30_52 *v26;
    struct s_141034a30_35 *v28;
    void *v31;
    struct s_141034a30_54 *v32;
    struct s_141034a30_55 *v36;
    struct s_141034a30_56 *v39;
    struct s_141034a30_57 *v42;
    struct s_141034a30_58 *v43;
    struct s_141034a30_59 *v46;
    struct s_141034a30_39 *v48;
    struct s_141034a30_41 *v54;
    struct s_141034a30_60 *v58;
    struct s_141034a30_61 *v59;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 240;
        do {
            v4 = *(v256_u *)a1;
            *(v256_u *)(g_148fcee70 + v3) = *(v256_u *)(a1 + 16);
            *(v256_u *)(g_148fcee60 + v3) = v4;
            v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v5->f0x8_8;
            if (v6 != 0) {
                v7 = v6;
            } else {
                sub_1455db994();
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v8->f0x8_8;
            }
            v9 = (struct s_141034a30_36 *)v2->f0x12a8_64;
            if (v9 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v9 = (struct s_141034a30_36 *)v2->f0x12a8_64;
                    v7 = v10->f0x8_8;
                }
                v9->f0x20_64 = v9->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v11->f0x8_8;
            }
            v12 = (struct s_141034a30_37 *)v2->f0x1108_64;
            if (v12 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = (struct s_141034a30_37 *)v2->f0x1108_64;
                    v7 = v13->f0x8_8;
                }
                v12->f0x20_64 = v12->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v1 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
                v14 = (struct s_141034a30_48 *)&g_148fcf8c4;
            } else {
                v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v15->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v16 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v18 = v17->f0x8_8;
                    if (v18 != 0) {
                        v19 = v18;
                    } else {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v19 = v20->f0x8_8;
                    }
                } else {
                    v16 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v19 = 1;
                }
                v21 = ((uint64_t)((uint8_t)v16 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v21 = *(uint32_u *)v21 | 0x800;
                if (__builtin_expect(!!(v19 == 0), 0)) {
                    sub_1455db994();
                    v22 = (v16 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v24 = v23->f0x8_8;
                    if (v24 != 0) {
                        v25 = v24;
                    } else {
                        sub_1455db994();
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v25 = v26->f0x8_8;
                    }
                } else {
                    v22 = (v16 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v25 = 1;
                }
                v27 = ((uint64_t)((uint8_t)v22 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v27 = *(uint32_u *)v27 | 0x800;
                if (__builtin_expect(!!(v25 == 0), 0)) {
                    sub_1455db994();
                    rbp = (v22 & 0xffffffffffffff00) | v2->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v22 & 0xffffffffffffff00) | v2->f0x1294_8;
                }
                v14 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2);
            }
            v14->f0x1_8 = v14->f0x1_8 | 8;
            v3 = v3 + 288;
        } while (v3 != 1968);
    } else {
        v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v29 = v28->f0x8_8;
        v30 = v29;
        if (v29 == 0) {
            sub_1455db994();
            v31 = (void *)*(uint64_t __seg_gs *)0x58;
            v32 = *(ptr_u *)(v31 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v34 = v32->f0x8_8;
            v33 = *(uint64_u *)v31 + 4756;
            v35 = *(uint8_t *)v33;
            if (v34 != 0) {
                v30 = v34;
            } else {
                sub_1455db994();
                v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v30 = v36->f0x8_8;
            }
        } else {
            v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
            v35 = *(uint8_t *)v33;
        }
        v37 = *(v256_u *)a1;
        v38 = (uint32_t)((*(uint8_t *)v1 + (uint64_t)v35) * 9) << 5;
        *(v256_u *)(g_148fcef60 + v38) = *(v256_u *)(a1 + 16);
        *(v256_u *)(g_148fcef50 + v38) = v37;
        if (v30 == 0) {
            sub_1455db994();
            v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v30 = v39->f0x8_8;
        }
        v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v41 = *(ptr_u *)v40;
        if (v41 != NULL) {
            if (v30 == 0) {
                sub_1455db994();
                v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v41 = *(ptr_u *)v40;
                v30 = v42->f0x8_8;
            }
            v41->f0x20_64 = v41->f0x20_64 | 0x10000000000;
        }
        if (v30 == 0) {
            sub_1455db994();
            v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v30 = v43->f0x8_8;
        }
        v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v45 = *(ptr_u *)v44;
        if (v45 != NULL) {
            if (v30 == 0) {
                sub_1455db994();
                v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v45 = *(ptr_u *)v44;
                v30 = v46->f0x8_8;
            }
            v45->f0x20_64 = v45->f0x20_64 | 0x10000000000;
        }
        if (v30 == 0) {
            sub_1455db994();
        }
        v47 = *(uint8_t *)v1;
        if (v47 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
            *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
            v48 = (struct s_141034a30_39 *)&g_148fcf8c4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v49 = *(uint8_t *)v33;
                v50 = v49;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v51 = *(uint8_t *)v1;
                    v52 = ((uint64_t)(v49 + (uint32_t)v51) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v52 = *(uint32_u *)v52 | 0x800;
                    v53 = v51;
                } else {
                    sub_1455db994();
                    v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v55 = *(uint8_t *)v1;
                    v56 = ((uint64_t)(v49 + (uint32_t)v55) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v56 = *(uint32_u *)v56 | 0x800;
                    if (v54->f0x8_8 == 0) {
                        sub_1455db994();
                        v57 = *(uint8_t *)v33;
                        v50 = v57;
                        v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v58->f0x8_8 == 0) {
                            sub_1455db994();
                            v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v60 = v57 + (uint32_t)*(uint8_t *)v1;
                            v61 = (v60 << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v61 = *(uint32_u *)v61 | 0x800;
                            if (v59->f0x8_8 != 0) {
                                v50 = *(uint8_t *)v33;
                                v48 = (void *)&g_148fcf8b0 + ((uint64_t)(v50 + (uint32_t)*(uint8_t *)v1) << 2);
                                v48->f0x1_8 = v48->f0x1_8 | 8;
                                return;
                            }
                            sub_1455db994();
                            v50 = *(uint8_t *)v33;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                v48 = (void *)&g_148fcf8b0 + ((uint64_t)(v50 + (uint32_t)*(uint8_t *)v1) << 2);
                                v48->f0x1_8 = v48->f0x1_8 | 8;
                                return;
                            }
                            sub_1455db994();
                            v48 = (void *)&g_148fcf8b0 + ((uint64_t)(v50 + (uint32_t)*(uint8_t *)v1) << 2);
                            v48->f0x1_8 = v48->f0x1_8 | 8;
                            return;
                        }
                        v53 = *(uint8_t *)v1;
                    } else {
                        v50 = *(uint8_t *)v33;
                        v53 = v55;
                    }
                }
                v62 = ((uint64_t)(v53 + (uint32_t)v50) << 2) + (uint64_t)g_148fcf899;
                *(uint8_t *)v62 = *(uint8_t *)v62 | 8;
                v48 = (void *)&g_148fcf8b0 + ((uint64_t)(v50 + (uint32_t)*(uint8_t *)v1) << 2);
                v48->f0x1_8 = v48->f0x1_8 | 8;
                return;
            }
            v63 = (uint64_t)(v47 + (uint32_t)*(uint8_t *)v33) << 2;
            v64 = v63 + (uint64_t)g_148fcf880;
            *(uint32_u *)v64 = *(uint32_u *)v64 | 0x800;
            v65 = v63 + (uint64_t)g_148fcf899;
            *(uint8_t *)v65 = *(uint8_t *)v65 | 8;
            v48 = (void *)&g_148fcf8b0 + v63;
        }
        v48->f0x1_8 = v48->f0x1_8 | 8;
    }
    return;
}

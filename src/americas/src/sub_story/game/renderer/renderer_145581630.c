#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145581630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145581630(struct s_145581630_0 *a1)
{
    uint64_t rbp;
    uint64_t v1, v6, v10, v14, v15, v21, v25, v29, v30, v32, v33, v34, v43, v55, v60, v61, v66;
    struct s_145581630_35 *v2;
    uint8_t v3, v5, v13, v16, v18, v19, v20, v22, v24, v26, v31, v38, v39, v40, v45, v46, v57, v58, v63,
        v64;
    struct s_145581630_53 *v4;
    struct s_145581630_36 *v7, *v48;
    struct s_145581630_58 *v8;
    struct s_145581630_54 *v9;
    struct s_145581630_37 *v11, *v51;
    struct s_145581630_55 *v12;
    void *v17, *v36, *v53;
    struct s_145581630_41 *v23;
    struct s_145581630_59 *v27;
    struct s_145581630_60 *v28;
    uint32_t v35, v41;
    struct s_145581630_34 *v37, *v42;
    struct s_145581630_42 *v44;
    struct s_145581630_43 *v47;
    struct s_145581630_44 *v49;
    struct s_145581630_45 *v50;
    struct s_145581630_46 *v52;
    struct s_145581630_47 *v54;
    struct s_145581630_48 *v56;
    struct s_145581630_49 *v59;
    struct s_145581630_50 *v62;
    struct s_145581630_51 *v65;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v2->f0x8_8;
        if (v3 == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
        } else {
            v5 = v3;
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            if (v5 == 0) {
                sub_1455db994();
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = *(ptr_u *)v6;
                v5 = v8->f0x8_8;
            }
            v7->f0x20_64 = v7->f0x20_64 | 0x10000000000;
        }
        if (v5 == 0) {
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v9->f0x8_8;
        }
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v11 = *(ptr_u *)v10;
        if (v11 != NULL) {
            if (v5 == 0) {
                sub_1455db994();
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v11 = *(ptr_u *)v10;
                v5 = v12->f0x8_8;
            }
            v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
        }
        if (v5 == 0) {
            sub_1455db994();
        }
        v13 = *(uint8_t *)v1;
        if (v13 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v14 = (uint64_t)&g_148fcf8c4;
            v15 = 0x10000000000;
            v16 = v13;
        } else {
            v17 = (void *)*(uint64_t __seg_gs *)0x58;
            v15 = *(uint64_u *)v17 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v18 = *(uint8_t *)v15;
                v19 = v18;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v20 = *(uint8_t *)v1;
                    v21 = ((uint64_t)(v18 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v21 = *(uint32_u *)v21 | 8;
                    v22 = v20;
                } else {
                    sub_1455db994();
                    v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v24 = *(uint8_t *)v1;
                    v25 = ((uint64_t)(v18 + (uint32_t)v24) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v25 = *(uint32_u *)v25 | 8;
                    if (v23->f0x8_8 == 0) {
                        sub_1455db994();
                        v26 = *(uint8_t *)v15;
                        v19 = v26;
                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v27->f0x8_8 == 0) {
                            sub_1455db994();
                            v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v29 = ((uint64_t)(v26 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v29 = *(uint32_u *)v29 | 8;
                            if (v28->f0x8_8 != 0) {
                                v19 = *(uint8_t *)v15;
                                goto L_b24;
                            }
                            sub_1455db994();
                            v19 = *(uint8_t *)v15;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b24;
                            sub_1455db994();
                            goto L_b24;
                        }
                        v22 = *(uint8_t *)v1;
                    } else {
                        v19 = *(uint8_t *)v15;
                        v22 = v24;
                    }
                }
                v30 = ((uint64_t)(v22 + (uint32_t)v19) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v30 = *(uint8_t *)v30 | 8;
            L_b24:
                v31 = *(uint8_t *)v1;
                v14 = ((uint64_t)(v19 + (uint32_t)v31) << 2) + (uint64_t)&g_148fcf8b0;
                v16 = v31;
            } else {
                v32 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v15) << 2;
                v33 = v32 + (uint64_t)g_148fcf880;
                *(uint32_u *)v33 = *(uint32_u *)v33 | 8;
                v34 = v32 + (uint64_t)g_148fcf898;
                *(uint8_t *)v34 = *(uint8_t *)v34 | 8;
                v14 = v32 + (uint64_t)&g_148fcf8b0;
                v16 = v13;
            }
        }
        *(uint8_t *)v14 = *(uint8_t *)v14 | 8;
        v35 = a1->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v36 = (void *)*(uint64_t __seg_gs *)0x58;
            v37 = *(ptr_u *)v36;
            v38 = v37->f0x1294_8;
            v39 = v38;
            if (*(uint8_t *)(*(uint64_u *)(v36 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v40 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fcaf94 + (*(uint8_t *)v1 + (uint64_t)v38) * 2044) = v35;
                v41 = a1->f0x4_32;
                if (v40 != 0) {
                    v39 = v37->f0x1294_8;
                    *(uint32_u *)(g_148fcaf98 + (*(uint8_t *)v1 + (uint64_t)v39) * 2044) = v41;
                    return;
                }
                sub_1455db994();
                v39 = v37->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)(g_148fcaf98 + (*(uint8_t *)v1 + (uint64_t)v39) * 2044) = v41;
                    return;
                }
                sub_1455db994();
                *(uint32_u *)(g_148fcaf98 + (*(uint8_t *)v1 + (uint64_t)v39) * 2044) = v41;
                return;
            }
            v16 = *(uint8_t *)v1;
        } else {
            v39 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        *(uint32_u *)(g_148fcaf94 + (v16 + (uint64_t)v39) * 2044) = v35;
        v41 = a1->f0x4_32;
        *(uint32_u *)(g_148fcaf98 + (*(uint8_t *)v1 + (uint64_t)v39) * 2044) = v41;
        return;
    }
    v42 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v43 = 216;
    do {
        v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v45 = v44->f0x8_8;
        if (v45 != 0) {
            v46 = v45;
        } else {
            sub_1455db994();
            v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v46 = v47->f0x8_8;
        }
        v48 = (struct s_145581630_36 *)v42->f0x12a8_64;
        if (v48 != NULL) {
            if (v46 == 0) {
                sub_1455db994();
                v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v48 = (struct s_145581630_36 *)v42->f0x12a8_64;
                v46 = v49->f0x8_8;
            }
            v48->f0x20_64 = v48->f0x20_64 | 0x10000000000;
        }
        if (v46 == 0) {
            sub_1455db994();
            v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v46 = v50->f0x8_8;
        }
        v51 = (struct s_145581630_37 *)v42->f0x1108_64;
        if (v51 != NULL) {
            if (v46 == 0) {
                sub_1455db994();
                v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v51 = (struct s_145581630_37 *)v42->f0x1108_64;
                v46 = v52->f0x8_8;
            }
            v51->f0x20_64 = v51->f0x20_64 | 0x10000000000;
        }
        if (v46 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v53 = (void *)&g_148fcf8c4;
        } else {
            v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v54->f0x8_8 == 0) {
                sub_1455db994();
                v55 = (rbp & 0xffffffffffffff00) | v42->f0x1294_8;
                v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v57 = v56->f0x8_8;
                if (v57 != 0) {
                    v58 = v57;
                } else {
                    sub_1455db994();
                    v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v58 = v59->f0x8_8;
                }
            } else {
                v55 = (rbp & 0xffffffffffffff00) | v42->f0x1294_8;
                v58 = 1;
            }
            v60 = ((uint64_t)((uint8_t)v55 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v60 = *(uint32_u *)v60 | 8;
            if (v58 == 0) {
                sub_1455db994();
                v61 = (v55 & 0xffffffffffffff00) | v42->f0x1294_8;
                v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v63 = v62->f0x8_8;
                if (v63 != 0) {
                    v64 = v63;
                } else {
                    sub_1455db994();
                    v65 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v64 = v65->f0x8_8;
                }
            } else {
                v61 = (v55 & 0xffffffffffffff00) | v42->f0x1294_8;
                v64 = 1;
            }
            v66 = ((uint64_t)((uint8_t)v61 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v66 = *(uint32_u *)v66 | 8;
            if (v64 == 0) {
                sub_1455db994();
                rbp = (v61 & 0xffffffffffffff00) | v42->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                rbp = (v61 & 0xffffffffffffff00) | v42->f0x1294_8;
            }
            v53 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v53 = *(uint8_t *)v53 | 8;
        *(uint32_u *)(g_148fcaebc + v43) = a1->f0x0_32;
        *(uint32_u *)(g_148fcaec0 + v43) = a1->f0x4_32;
        v43 = v43 + 2044;
    } while (v43 != 0x30c0);
    return;
}

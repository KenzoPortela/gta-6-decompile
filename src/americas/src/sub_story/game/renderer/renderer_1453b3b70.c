#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b3b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142053d20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1453b3b70(float a1)
{
    void *v1;
    uint64_t v2, v4, v11, v22, v28, v29, v35, v37, v38, v39, v40, v44, v48, v52, v55, v60, v64, v65, v66,
        v67, v68;
    uint8_t v3, v5, v9, v13, v14, v21, v23, v25, v27, v30, v32, v33, v36, v41, v43, v51, v53, v54, v56,
        v57, v59, v61, v69;
    uint32_t v6, v70;
    float v7;
    bool v8;
    struct s_1453b3b70_34 *v10;
    struct s_1453b3b70_43 *v12;
    struct s_1453b3b70_44 *v15;
    struct s_1453b3b70_37 *v16, *v45;
    struct s_1453b3b70_45 *v17;
    struct s_1453b3b70_46 *v18;
    struct s_1453b3b70_38 *v19, *v49;
    struct s_1453b3b70_47 *v20;
    struct s_1453b3b70_50 *v24;
    struct s_1453b3b70_51 *v26;
    struct s_1453b3b70_52 *v31;
    struct s_1453b3b70_53 *v34;
    struct s_1453b3b70_55 *v42;
    struct s_1453b3b70_59 *v46;
    struct s_1453b3b70_56 *v47;
    struct s_1453b3b70_57 *v50;
    struct s_1453b3b70_42 *v58;
    struct s_1453b3b70_60 *v62;
    struct s_1453b3b70_61 *v63;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    v5 = *(uint8_t *)v4;
    v6 = v3 + (uint32_t)v5;
    v7 = *(float_u *)(g_148fca540 + ((v6 << 6) + ((uint64_t)v6 << 2)));
    v8 = f32_unordered(v7, a1);
    if (!f32_lessgreater(v7, a1) && !v8) {
        return v5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = *(uint8_t *)v4;
    } else {
        v9 = v5;
    }
    if ((v9 & 1) == 0) {
        v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v11 = 32;
        for (;;) {
            v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v13 = v12->f0x8_8;
            if (v13 != 0) {
                v14 = v13;
            } else {
                sub_1455db994();
                v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v14 = v15->f0x8_8;
            }
            v16 = (struct s_1453b3b70_37 *)v10->f0x12a8_64;
            if (v16 != NULL) {
                if (v14 == 0) {
                    sub_1455db994();
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v16 = (struct s_1453b3b70_37 *)v10->f0x12a8_64;
                    v14 = v17->f0x8_8;
                }
                v16->f0x20_64 = v16->f0x20_64 | 0x10000000000;
            }
            if (v14 == 0) {
                sub_1455db994();
                v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v14 = v18->f0x8_8;
            }
            v19 = (struct s_1453b3b70_38 *)v10->f0x1108_64;
            if (v19 != NULL) {
                if (v14 == 0) {
                    sub_1455db994();
                    v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v19 = (struct s_1453b3b70_38 *)v10->f0x1108_64;
                    v14 = v20->f0x8_8;
                }
                v19->f0x20_64 = v19->f0x20_64 | 0x10000000000;
            }
            if (v14 == 0) {
                sub_1455db994();
            }
            v21 = *(uint8_t *)v4;
            if (v21 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
                v22 = (uint64_t)&g_148fcf8c4;
            } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v23 = *(uint8_t *)v2;
                v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v25 = v24->f0x8_8;
                if (v25 == 0) {
                    sub_1455db994();
                    v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v27 = v26->f0x8_8;
                } else {
                    v27 = v25;
                }
                v28 = v23 + (uint32_t)*(uint8_t *)v4;
                v29 = (v28 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v29 = *(uint32_u *)v29 | 2;
                if (v27 == 0) {
                    sub_1455db994();
                    v30 = *(uint8_t *)v2;
                    v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v32 = v31->f0x8_8;
                    if (v32 != 0) {
                        v33 = v32;
                    } else {
                        sub_1455db994();
                        v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v33 = v34->f0x8_8;
                    }
                } else {
                    v30 = *(uint8_t *)v2;
                    v33 = 1;
                }
                v35 = ((uint64_t)(v30 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v35 = *(uint32_u *)v35 | 2;
                if (v33 != 0) {
                    v36 = *(uint8_t *)v2;
                } else {
                    sub_1455db994();
                    v36 = *(uint8_t *)v2;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                v22 = ((uint64_t)(v36 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v37 = (uint64_t)(v21 + (uint32_t)*(uint8_t *)v2) << 2;
                v38 = v37 + (uint64_t)g_148fcf880;
                *(uint32_u *)v38 = *(uint32_u *)v38 | 2;
                v39 = v37 + (uint64_t)g_148fcf898;
                *(uint8_t *)v39 = *(uint8_t *)v39 | 2;
                v22 = v37 + (uint64_t)&g_148fcf8b0;
            }
            *(uint8_t *)v22 = *(uint8_t *)v22 | 2;
            *(float_u *)(g_148fca520 + v11) = a1;
            v40 = v11 + 68;
            if (v11 == 372) {
                return v22;
            }
            v11 = v40;
        }
    }
    v41 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v41 == 0) {
        sub_1455db994();
        v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v43 = v42->f0x8_8;
    } else {
        v43 = v41;
    }
    v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v45 = *(ptr_u *)v44;
    if (v45 != NULL) {
        if (v43 == 0) {
            sub_1455db994();
            v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v45 = *(ptr_u *)v44;
            v43 = v46->f0x8_8;
        }
        v45->f0x20_64 = v45->f0x20_64 | 0x10000000000;
    }
    if (v43 == 0) {
        sub_1455db994();
        v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v43 = v47->f0x8_8;
    }
    v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v49 = *(ptr_u *)v48;
    if (v49 != NULL) {
        if (v43 == 0) {
            sub_1455db994();
            v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v49 = *(ptr_u *)v48;
            v43 = v50->f0x8_8;
        }
        v49->f0x20_64 = v49->f0x20_64 | 0x10000000000;
    }
    if (v43 == 0) {
        sub_1455db994();
    }
    v51 = *(uint8_t *)v4;
    if (v51 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
        v52 = (uint64_t)&g_148fcf8c4;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v53 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v54 = *(uint8_t *)v4;
            v55 = ((uint64_t)(v53 + (uint32_t)v54) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v55 = *(uint32_u *)v55 | 2;
            v56 = v53;
            v57 = v54;
        } else {
            sub_1455db994();
            v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v59 = *(uint8_t *)v4;
            v60 = ((uint64_t)(v53 + (uint32_t)v59) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v60 = *(uint32_u *)v60 | 2;
            if (v58->f0x8_8 == 0) {
                sub_1455db994();
                v61 = *(uint8_t *)v2;
                v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v62->f0x8_8 == 0) {
                    sub_1455db994();
                    v63 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v64 = ((uint64_t)(v61 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v64 = *(uint32_u *)v64 | 2;
                    if (v63->f0x8_8 == 0) {
                        sub_1455db994();
                        v56 = *(uint8_t *)v2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v56 = *(uint8_t *)v2;
                    }
                    goto L_b27;
                }
                v56 = v61;
                v57 = *(uint8_t *)v4;
            } else {
                v56 = *(uint8_t *)v2;
                v57 = v59;
            }
        }
        v65 = ((uint64_t)(v57 + (uint32_t)v56) << 2) + (uint64_t)g_148fcf898;
        *(uint8_t *)v65 = *(uint8_t *)v65 | 2;
    L_b27:
        v52 = ((uint64_t)(v56 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
    } else {
        v66 = (uint64_t)(v51 + (uint32_t)*(uint8_t *)v2) << 2;
        v67 = v66 + (uint64_t)g_148fcf880;
        *(uint32_u *)v67 = *(uint32_u *)v67 | 2;
        v68 = v66 + (uint64_t)g_148fcf898;
        *(uint8_t *)v68 = *(uint8_t *)v68 | 2;
        v52 = v66 + (uint64_t)&g_148fcf8b0;
    }
    *(uint8_t *)v52 = *(uint8_t *)v52 | 2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v69 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v69 = *(uint8_t *)v2;
    }
    v70 = v69 + (uint32_t)*(uint8_t *)v4;
    v22 = (v70 << 6) + ((uint64_t)v70 << 2);
    *(float_u *)(g_148fca540 + v22) = a1;
    return v22;
}

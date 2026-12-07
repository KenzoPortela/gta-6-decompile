#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14159ee60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_144444e40.h"
#include "americas/src/sub_story/game/physics/physics_1453f8750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14159ee60(uint64_t a1, void *a2, struct s_140295220_2 *a3, void *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9)
{
    uint64_t r14;
    uint64_t r13;
    uint64_t v1, v2, v7, v15, v19, v21, v24, v27, v32, v33, v35, v36, v37, v41, v43, v44, v46, v47, v48,
        v52, v54, v55, v56;
    void *v3, *v14, *v17, *v18, *v23, *v26, *v34, *v38, *v40, *v49, *v58, *v60, *v62, *v66;
    struct s_14159ee60_34 *v4;
    uint8_t v5, v30, v31, v61;
    uint32_t v6, v8, v10, v11, v16, v22;
    struct s_14159ee60_35 *v9;
    bool v12;
    struct s_14159ee60_36 *v13, *v20, *v39, *v45, *v53, *v59;
    uint16_t v25, v28, v50, v57;
    struct s_14159ee60_40 *v29;
    struct s_14159ee60_41 *v42;
    struct s_14159ee60_43 *v51;
    uint128_t v63, v64, v65;
    struct s_14159ee60_39 *v67;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[18];

    v1 = (uint32_t)(uint16_t)a1 << 4;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = (void *)(v2 + v1);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(a1 >> 16)) {
        return v2;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return (uint64_t)v3;
    }
    v5 = a8;
    v6 = (r13 & 0xffffffffffffff00) | v5;
    v7 = a6;
    v8 = (r14 & 0xffffffffffffff00) | a5;
    v9 = *(ptr_u *)&g_14a95dee0;
    if (a9 != 0 || v9->f0x20e01_8 != 0 || *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5002) == 1) {
        v10 = v9->f0x20e28_32;
        v2 = v9->f0x20e2c_32;
        for (;;) {
            if ((uint32_t)v2 == v10) {
                return v2;
            }
            v11 = atomic_cas32((uint64_t)&v9->f0x20e2c_32, (uint32_t)v2, (uint32_t)(v2 + 1));
            v12 = (uint32_t)v2 == v11;
            v13 = (struct s_14159ee60_36 *)(v12 ? v2 : (uint64_t)v11);
            if ((uint32_t)v2 != v11) {
                v2 = (uint64_t)v13;
            } else {
                break;
            }
        }
        v14 = (void *)v9->f0x20e30_64;
        v15 = (uint32_t)(uint64_t)v13;
        if (v14 == NULL) {
            v16 = v10;
        } else {
            v17 = v14 + (v15 << 7);
            *(uint16_u *)(v17 + 20) = 0;
            *(uint128_u *)(v17 + 24) = 0;
            *(uint128_u *)(v17 + 36) = 0;
            *(uint64_u *)(v17 + 52) = 0xffffffff;
            *(uint32_u *)(v17 + 60) = 0xffffffff;
            *(v256_u *)(v17 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v17 + 94) = v256(0, 0, 0, 0);
            v18 = v17 + 126;
            *(uint8_t *)v18 = *(uint8_t *)v18 & 0xfc;
            *(uint8_t *)(v17 + 127) = 0;
            v16 = v9->f0x20e28_32;
        }
        if ((uint32_t)(uint64_t)v13 == v16) {
            return (uint64_t)v13;
        }
        v19 = (v15 << 7) + v9->f0x20e30_64;
        v20 = (struct s_14159ee60_36 *)v4->f0x38_64;
        if (v20 != NULL) {
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            if (*(uint16_u *)v21 != 0) {
                v22 = 0xffffffff;
            } else {
                v23 = (void *)*(uint64_t __seg_gs *)0x58;
                local_d0 = v21;
                v24 = *(uint64_u *)v23 + 4976;
                v25 = *(uint16_u *)v24;
                if (v25 == 0) {
                    sub_1400716e0(&g_14a95deb8);
                    v20 = (struct s_14159ee60_36 *)v4->f0x38_64;
                    *(uint16_u *)v24 = *(uint16_u *)v24 + 1;
                    v7 = a6;
                    v8 = (a1 & 0xffffffffffffff00) | a5;
                    v6 = v6;
                    if (v20 == NULL) {
                        v13 = (struct s_14159ee60_36 *)local_d0;
                        if (v13->f0x0_16 != 0) goto L_b65;
                        goto L_b60;
                    }
                } else {
                    *(uint16_u *)v24 = v25 + 1;
                }
                v26 = (void *)*(uint64_t __seg_gs *)0x58;
                local_d8 = (uint64_t)v4;
                v21 = local_d0;
                v27 = *(uint64_u *)v26 + 4842;
                v28 = *(uint16_u *)v27;
                v29 = *(ptr_u *)(v26 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v30 = v29->f0x8_8;
                v31 = v30;
                if (v28 == 0) {
                    v32 = 0;
                } else {
                    v33 = v20->f0xa8_64;
                    if (v30 != 0) {
                        v34 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v35 = 0;
                        while (*(uint64_u *)v34 != v33) {
                            v35 = v35 + 1;
                            if (v28 == v35) {
                                local_c0 = (uint64_t)a4;
                                local_c8 = (uint64_t)a2;
                                *(uint16_u *)v27 = v28 + 1;
                                v32 = v28;
                                goto L_b42;
                            }
                            v34 = v34 + 16;
                        }
                        v36 = v35 << 4;
                        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + v36 + 4856;
                        *(uint16_u *)v37 = *(uint16_u *)v37 + 1;
                        v22 = (uint16_t)v35;
                        v4 = (struct s_14159ee60_34 *)local_d8;
                        v8 = (v36 & 0xffffffffffffff00) | a5;
                        goto L_b48;
                    }
                    v38 = (void *)*(uint64_t __seg_gs *)0x58;
                    local_b8 = (uint64_t)v20;
                    v39 = *(ptr_u *)v38;
                    local_b0 = v33;
                    v31 = 0;
                    v40 = (void *)v39 + 4848;
                    v41 = 0;
                    do {
                        if (v31 == 0) {
                            sub_1455db994();
                            v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v33 = local_b0;
                            v31 = v42->f0x8_8;
                            v6 = ((uint64_t)a2 & 0xffffffffffffff00) | a8;
                            v7 = a6;
                        }
                        if (*(uint64_u *)v40 != v33) goto continue_14159f320;
                        v21 = local_d0;
                        v43 = v41 << 4;
                        v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + v43 + 4856;
                        *(uint16_u *)v44 = *(uint16_u *)v44 + 1;
                        v22 = (uint16_t)v41;
                        v4 = (struct s_14159ee60_34 *)local_d8;
                        v8 = (v43 & 0xffffffffffffff00) | a5;
                        goto L_b48;
                    continue_14159f320:
                        v32 = *(uint16_u *)v27;
                        v41 = v41 + 1;
                        v40 = v40 + 16;
                    } while (v41 < v32);
                    v20 = (struct s_14159ee60_36 *)local_b8;
                    v21 = local_d0;
                }
                local_c8 = (uint64_t)a2;
                local_c0 = (uint64_t)a4;
                *(uint16_u *)v27 = v32 + 1;
                if (v31 == 0) {
                    sub_1455db994();
                }
            L_b42:
                v45 = (struct s_14159ee60_36 *)v20->f0xa8_64;
                v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v32 << 4);
                *(ptr_u *)(v46 + 4848) = v45;
                *(uint16_u *)(v46 + 4856) = 1;
                sub_1400716e0((void *)v45 + 8);
                v47 = a1;
                v22 = (uint16_t)v32;
                a2 = (void *)local_c8;
                a4 = (void *)local_c0;
                v4 = (struct s_14159ee60_34 *)local_d8;
                v8 = (v47 & 0xffffffffffffff00) | a5;
            }
        L_b48:
            v13 = (struct s_14159ee60_36 *)v4->f0x38_64;
            if (v13 != NULL) {
                v13 = (struct s_14159ee60_36 *)v13->f0xa8_64;
                v13->f0x53_8 = v13->f0x53_8 | 2;
            }
            if (*(uint16_u *)v21 != 0) goto L_b65;
            if ((int32_t)v22 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_d8 = (uint64_t)v4;
                    sub_1455db994();
                    v4 = (struct s_14159ee60_34 *)local_d8;
                    v8 = ((uint64_t)a2 & 0xffffffffffffff00) | a5;
                }
                v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v22 << 4);
                v49 = (void *)(v48 + 4856);
                v50 = *(uint16_u *)v49;
                *(uint16_u *)v49 = v50 - 1;
                if (v50 == 1) {
                    local_d8 = (uint64_t)v4;
                    v51 = *(ptr_u *)(v48 + 4848);
                    v52 = v51->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v53 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        local_d0 = (uint64_t)v53;
                        v53->f0x1440_8 = 1;
                        v54 = sub_1400063f0();
                        *(uint64_u *)(local_d0 + 5176) = v54;
                    } else {
                        v54 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v54 == v52) {
                        v7 = a6;
                        v8 = ((uint64_t)a4 & 0xffffffffffffff00) | a5;
                        v4 = (struct s_14159ee60_34 *)local_d8;
                        v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v55 = *(uint16_u *)v55 - 1;
                        v6 = v6;
                    } else {
                        sub_1402c59f0((void *)v51 + 8);
                        v7 = a6;
                        v8 = ((uint64_t)a4 & 0xffffffffffffff00) | a5;
                        v4 = (struct s_14159ee60_34 *)local_d8;
                        v56 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v56 = *(uint16_u *)v56 - 1;
                        v6 = v6;
                    }
                }
            }
        L_b60:
            v13 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v57 = v13->f0x1370_16;
            v13->f0x1370_16 = v57 - 1;
            if (v57 == 1) {
                v58 = *(ptr_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v59 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    local_d8 = (uint64_t)v4;
                    v59->f0x1440_8 = 1;
                    v13 = (struct s_14159ee60_36 *)sub_1400063f0();
                    v59->f0x1438_64 = (uint64_t)v13;
                    v4 = (struct s_14159ee60_34 *)local_d8;
                    v8 = (a1 & 0xffffffffffffff00) | a5;
                    v6 = ((uint64_t)v59 & 0xffffffffffffff00) | a8;
                } else {
                    v13 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v13 != v58) {
                    local_d8 = (uint64_t)v4;
                    v13 = (struct s_14159ee60_36 *)sub_1402c59f0(&g_14a95deb8);
                    v4 = (struct s_14159ee60_34 *)local_d8;
                    v8 = v8;
                }
            }
        }
    L_b65:
        v4->f0x1e_8 = v4->f0x1e_8 | 8;
        *(v256_u *)v19 = *(v256_u *)a3;
        *(uint64_u *)(v19 + 48) = a1;
        *(uint64_u *)(v19 + 56) = v7;
        *(uint128_t *)(v19 + 64) = *(uint128_t *)a2;
        *(uint128_t *)(v19 + 80) = *(uint128_t *)a4;
        v60 = (void *)(v19 + 126);
        v61 = (*(uint8_t *)v60 & 0xfc) | (uint8_t)v8;
        *(uint8_t *)v60 = v61;
        *(uint8_t *)(v19 + 127) = v6;
        v62 = (void *)(v19 + 124);
        *(uint8_t *)v62 = *(uint8_t *)v62 | 0x18;
        v2 = ((uint64_t)v13 & 0xffffffffffffff00) | v61;
    } else {
        v63 = *(uint128_t *)a3;
        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) > 1e-12f)) {
            v2 = (uint64_t)v4;
        } else {
            *(uint64_u *)local_58 = 0;
            *(uint64_u *)&local_58[8] = a1;
            *(uint16_u *)&local_58[16] = 11;
            sub_1453f8750(v4, local_58);
            v7 = a6;
            v8 = (a1 & 0xffffffffffffff00) | a5;
            v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v66 = (void *)(v2 + v1);
            if (*(uint16_u *)(v66 + 8) != (uint16_t)(a1 >> 16)) {
                return v2;
            }
            v2 = *(uint64_u *)v66;
            if (v2 == 0) {
                return v2;
            }
        }
        v67 = *(ptr_u *)(*(uint64_u *)(v2 + 8) + 32);
        if (v67 == NULL) {
            return v2;
        }
        if ((uint16_t)(a1 >> 32) != 0xfffe && v67->f0x10_8 == 6) {
            local_d0 = a1;
            v2 = sub_1403dc2f0(v2, (uint16_t)(uint32_t)(a1 >> 32));
            a1 = local_d0;
            if ((uint16_t)v2 == 0xffff || (uint16_t)v2 >= v67->f0x9a_16) {
                return v2;
            }
            v2 = (uint16_t)v2;
            if (*(uint64_u *)(v67->f0x70_64 + (v2 << 3)) == 0) {
                return v2;
            }
            v8 = v8;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 25))(v4, 0, 0)   == 0) {
            local_98 = *(uint128_t *)a4;
            local_a8 = *(uint128_t *)a2;
            v2 = sub_140295220(a1, &local_a8, a3, &local_98, v7);
        } else {
            local_68 = *(uint128_t *)a7;
            local_78 = *(uint128_t *)a4;
            local_88 = *(uint128_t *)a2;
            v2 = sub_144444e40(v4, a3, &local_88, a1, &local_78, (uint8_t)v8, v7, &local_68, v5);
        }
    }
    return v2;
}

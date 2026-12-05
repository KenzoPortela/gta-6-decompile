#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a5b440.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400063f0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038aa0.h"
#include "unsorted/140064630.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140076200.h"
#include "unsorted/140092640.h"
#include "unsorted/1400955c0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140193d70.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/145162950.h"
#include "unsorted/1454530e0.h"
#include "unsorted/1455db8cc.h"

void class_14651c380::vf116(uint32_t a2, uint64_t a3, struct class_14651ccc0 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    struct s_140a5b440_33 *v1;
    struct s_140a5b440_34 *v2;
    void *v3, *v8, *v13, *v25, *v44, *v51, *v58, *v69, *v76;
    uint8_t v4, v5, v17, v42, v47, v61, v79;
    uint64_t v6, v9, v10, v12, v14, v26, v29, v30, v32, v36, v38, v41, v50, v54, v56, v57, v59, v63, v65,
        v67, v68, v72, v74, v75, v77, v81, v83, v85;
    struct s_140a5b440_35 *v7;
    struct s_140a5b440_38 *v11, *v27;
    struct s_140a5b440_36 *v15, *v55, *v66, *v73, *v84;
    struct s_140a5b440_47 *v16;
    struct s_140a5b440_48 *v18;
    struct s_140a5b440_49 *v19;
    uint16_t v20, v22, v24, v52, v62, v70, v80;
    struct s_140a5b440_50 *v21;
    struct s_140a5b440_53 *v23;
    struct class_1466228f0 *v28;
    struct s_140a5b440_39 *v31;
    uint32_t v33, v60, v64, v78, v82;
    struct s_140a5b440_54 *v34;
    struct s_140a5b440_52 *v35;
    struct s_140a5b440_56 *v37;
    uint128_t v39, v43, v45, v46;
    struct s_140a5b440_55 *v40;
    float v48, v49;
    struct s_140a5b440_59 *v53;
    struct s_140a5b440_42 *v71;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0;
    uint8_t local_c8;
    uint8_t local_bd;
    uint16_t local_bc;
    uint8_t local_b9;
    uint64_t local_b8;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_140a5b440_33 *)this->f0x48_64;
    if (((v1 == NULL) | ((this->f0x154_8 & 1) == 0)) != 0) {
        return;
    }
    v2 = (struct s_140a5b440_34 *)v1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x99_8 & 7) != 4 || (this->f0x1c_8 & 8) == 0) {
        return;
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    local_b9 = a8;
    v4 = a7;
    v5 = v4;
    v6 = a5;
    v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    local_a0 = (uint64_t)a4;
    local_ac = a2;
    local_a8 = a3;
    if (v7->f0x8_8 == 0) {
        sub_1455db994();
        v8 = (void *)*(uint64_t __seg_gs *)0x58;
        v9 = *(uint64_u *)v8 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v9 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v10 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v10 = *(uint16_u *)v10 + 1;
        v11 = (struct s_140a5b440_38 *)this->f0x38_64;
        if (v11 == NULL) {
            v12 = 0xffffffff;
        } else {
            local_bd = v4;
            local_b8 = v6;
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = v11->f0xa8_64;
            v15 = ((struct s_140064630_40 *)(*(ptr_u *)v13));
            v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v13)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v17 = v16->f0x8_8;
            v12 = 0;
            v18 = ((struct s_140a5b440_48 *)(((char *)((void *)v15)) + 4848));
            for (;;) {
                if (v17 == 0) {
                    sub_1455db994();
                    v19 = ((struct s_140a5b440_48 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v17 = v19->f0x8_8;
                }
                v20 = v15->f0x12ea_16;
                if (v12 >= v20) break;
                if (v17 == 0) {
                    sub_1455db994();
                    v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v17 = v21->f0x8_8;
                }
                if (v18->f0x0_64 == v14) {
                    v18->f0x8_16 = v18->f0x8_16 + 1;
                    v6 = local_b8;
                    v5 = local_bd;
                    goto L_b10;
                }
                v12 = v12 + 1;
                v18 = ((struct s_140a5b440_48 *)(((char *)((void *)v18)) + 16));
            }
            if (v17 == 0) {
                sub_1455db994();
                v22 = v15->f0x12ea_16;
                v6 = local_b8;
                v5 = local_bd;
                v23 = ((struct s_140a5b440_53 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v15->f0x12ea_16 = v22 + 1;
                if (v23->f0x8_8 != 0) {
                    v24 = v22;
                } else {
                    sub_1455db994();
                    v24 = v22;
                }
            } else {
                v6 = local_b8;
                v5 = local_bd;
                v15->f0x12ea_16 = v20 + 1;
                v24 = v20;
            }
            v25 = (void *)v11->f0xa8_64;
            v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v24 << 4);
            *(ptr_u *)(v26 + 4848) = v25;
            *(uint16_u *)(v26 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v25)) + 8)));
            v12 = v24;
        }
    } else {
        v12 = 0xffffffff;
    }
L_b10:
    v27 = (struct s_140a5b440_38 *)this->f0x38_64;
    if (v27 != NULL) {
        v28 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
        v29 = v27->f0xb0_64;
        v30 = v28->f0x28_64 + ((uint32_t)(uint16_t)v29 << 4);
        if (*(uint16_u *)(v30 + 8) == (uint16_t)(v29 >> 16)) {
            v31 = ((struct class_146208640 *)(*(ptr_u *)v30));
            if (v31 != NULL) {
                if ((uint8_t)VCALL(v31, 22)(v31, (uint32_t)v29 >> 16, v28)   != 0 && v31->f0x155_8 != 13) {
                    v32 = sub_140193d70(v31, v29, 1);
                    local_b8 = v6;
                    local_bd = v5;
                    if ((uint16_t)v32 == 0xffff) {
                        local_bc = 0xffff;
                    } else {
                        local_bc = *(uint16_u *)(*(uint64_u *)(v31->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v32 * 5) << 4) + 72);
                    }
                    v33 = local_ac;
                    v34 = ((struct s_140a5b440_54 *)(*(ptr_u *)local_a8));
                    if (v34 != NULL) {
                        v35 = (struct s_140a5b440_52 *)v31->f0x1a8_64;
                        v36 = (int64_t)(int16_t)local_bc * 112;
                        if (v33 == 0) {
                            for (;;) {
                                if ((*(uint8_t *)(v35->f0x20_64 + v36) & 2) == 0) {
                                    v37 = (struct s_140a5b440_56 *)sub_145165400();
                                    v38 = local_a0;
                                    local_98 = *(uint128_t *)(v37->f0x8_64 + v34->f0x70_16 * v37->f0x14_32 + 64);
                                    sub_1454530e0(v31, &local_88, local_bc, &local_98, v38);
                                    v39 = local_88;
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v39, 0)) & 7) != 0) break;
                                }
                                v34 = (struct s_140a5b440_54 *)v34->f0x20_64;
                                if (v34 == NULL) goto L_b76;
                            }
                        } else {
                            for (;;) {
                                if ((*(uint8_t *)(v35->f0x20_64 + v36) & 2) == 0) {
                                    v40 = (struct s_140a5b440_55 *)sub_145165400();
                                    v41 = local_a0;
                                    local_98 = *(uint128_u *)(v40->f0x8_64 + v34->f0x70_16 * v40->f0x14_32 + 64) ^ u128(0x8000000080000000, 0x8000000080000000);
                                    sub_1454530e0(v31, &local_88, local_bc, &local_98, v41);
                                    v39 = local_88;
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v39, 0)) & 7) != 0) break;
                                }
                                v34 = (struct s_140a5b440_54 *)v34->f0x20_64;
                                if (v34 == NULL) goto L_b76;
                            }
                        }
                        v42 = local_b9;
                        local_78 = 0;
                        v43 = v34->f0x64_32;
                        v44 = (void *)(uint64_t)this->vt;
                        v45 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                        local_c8 = v42;
                        v47 = local_bd;
                        local_d8 = (uint64_t)&local_78;
                        local_e8 = v29;
                        local_e0 = 0xffffffff00000000;
                        local_d0 = v47;
                        v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                        v49 = as_f32(rsqrtss(as_u32(v48)));
                        ((struct class_14651c380_vtbl *)v44)->vf42(this, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v48), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v49 * v49 * v48, -0.5f, 0.5f), v49, v49) * v48), 0, 32), v43, local_b8);
                    }
                L_b76:
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint16_u *)v9 != 0) {
                        return;
                    }
                    if ((int32_t)v12 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v12 << 4);
                        v51 = (void *)(v50 + 4856);
                        v52 = *(uint16_u *)v51;
                        *(uint16_u *)v51 = v52 - 1;
                        if (v52 == 1) {
                            v53 = ((struct s_140a5b440_42 *)(*(ptr_u *)(v50 + 4848)));
                            v54 = v53->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v55 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v55->f0x1440_8 = 1;
                                v56 = sub_1400063f0();
                                v55->f0x1438_64 = v56;
                            } else {
                                v56 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v56 != v54) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v53)) + 8)));
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v57 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v57 = *(uint16_u *)v57 - 1;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v58 = (void *)*(uint64_t __seg_gs *)0x58;
                        v59 = *(uint64_u *)v58 + 4976;
                        v60 = (uint32_t)*(uint16_u *)v59 - 1;
                        v61 = *(uint8_t *)(*(uint64_u *)(((char *)(v58)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v59 = v60;
                        if (v61 != 0) {
                            v62 = v60;
                        } else {
                            sub_1455db994();
                            v62 = *(uint16_u *)v59;
                        }
                    } else {
                        v63 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v64 = (uint32_t)*(uint16_u *)v63 - 1;
                        *(uint16_u *)v63 = v64;
                        v62 = v64;
                    }
                    if (v62 != 0) {
                        return;
                    }
                    v65 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v66 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v66->f0x1440_8 = 1;
                        v67 = sub_1400063f0();
                        v66->f0x1438_64 = v67;
                    } else {
                        v67 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v67 == v65) {
                        return;
                    }
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    return;
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v9 != 0) {
        return;
    }
    if ((int32_t)v12 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v12 << 4);
        v69 = (void *)(v68 + 4856);
        v70 = *(uint16_u *)v69;
        *(uint16_u *)v69 = v70 - 1;
        if (v70 == 1) {
            v71 = ((struct s_140a5b440_42 *)(*(ptr_u *)(v68 + 4848)));
            v72 = v71->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v73 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v73->f0x1440_8 = 1;
                v74 = sub_1400063f0();
                v73->f0x1438_64 = v74;
            } else {
                v74 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v74 != v72) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v71)) + 8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v75 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v75 = *(uint16_u *)v75 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v76 = (void *)*(uint64_t __seg_gs *)0x58;
        v77 = *(uint64_u *)v76 + 4976;
        v78 = (uint32_t)*(uint16_u *)v77 - 1;
        v79 = *(uint8_t *)(*(uint64_u *)(((char *)(v76)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v77 = v78;
        if (v79 != 0) {
            v80 = v78;
        } else {
            sub_1455db994();
            v80 = *(uint16_u *)v77;
        }
    } else {
        v81 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v82 = (uint32_t)*(uint16_u *)v81 - 1;
        *(uint16_u *)v81 = v82;
        v80 = v82;
    }
    if (v80 != 0) {
        return;
    }
    v83 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v84 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v84->f0x1440_8 = 1;
        v85 = sub_1400063f0();
        v84->f0x1438_64 = v85;
    } else {
        v85 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v85 != v83) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8))); return;
    }
    return;
}

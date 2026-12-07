#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450b8240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1401f4510.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/physics/physics_14269a8c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1450b8240(struct s_1450b8240_0 *a1)
{
    struct s_140004b40_0 *v1;
    struct s_1450b8240_33 *v2;
    uint16_t v3, v4, v7, v9, v11, v20, v43, v47, v67, v72;
    uint64_t v5, v14, v19, v24, v26, v28, v30, v32, v36, v37, v39, v40, v51, v52, v54, v55, v57, v59,
        v61, v65, v69, v70, v73, v74, v76, v77, v78;
    uint32_t v6, v44, v46;
    void *v8, *v10, *v12, *v13, *v18, *v25, *v29, *v31, *v35, *v38, *v53, *v56, *v60, *v64, *v66, *v71,
        *v75, *v79;
    struct s_1450b8240_34 *v15;
    int32_t v16, v42;
    struct s_1450b8240_36 *v17, *v33;
    struct s_1450b8240_52 *v21;
    uint8_t v22, v23, v49, v50;
    struct s_1450b8240_53 *v27;
    struct s_1450b8240_37 *v34;
    struct s_1450b8240_40 *v41;
    struct s_1450b8240_42 *v45, *v62;
    struct s_1450b8240_48 *v48;
    struct s_1450b8240_51 *v58;
    struct s_1450b8240_43 *v63;
    struct s_1450b8240_50 *v68;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[48];

    v1 = (void *)a1 + 128;
    sub_140004b40(v1);
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3 = v2->f0x13a4_16;
    v4 = v2->f0x12e8_16;
    v2->f0x13a4_16 = v3 + 1;
    v5 = v2->f0x1370_16;
    v2->f0x12e8_16 = v4 + 1;
    v6 = v5 + 1;
    v2->f0x1370_16 = v6;
    v7 = a1->f0x78_16;
    if (v7 < 2) {
        v8 = (void *)v2 + 4976;
        v9 = v4;
        v10 = (void *)v2 + 4840;
        v11 = v3;
        v12 = (void *)v2 + 5028;
    } else {
        *(ptr_u *)&local_70[24] = (void *)v2 + 5028;
        v13 = (void *)a1->f0x70_64;
        *(ptr_u *)&local_70[32] = v1;
        v14 = (uint16_t)((uint32_t)v7 - 1);
        local_80 = v14;
        v15 = *(ptr_u *)(v13 + (v14 << 3));
        v16 = (uint32_t)sub_1450b8940(*(uint64_u *)(v15->f0x8_64 + 32));
        *(uint32_u *)local_70 = 0xffffffff;
        local_a8 = (uint64_t)&v2->f0x12e8_16;
        local_90 = (uint64_t)&v2->f0x1370_16;
        *(uint8_t *)&local_70[4] = 1;
        local_a0 = (uint64_t)a1;
        if (__builtin_expect(!!(v4 == 0xffff), 0)) {
            if ((uint16_t)v6 == 0) {
                sub_1400716e0(&g_14a95deb8);
                v6 = v2->f0x1370_16;
            }
            v2->f0x1370_16 = v6 + 1;
            v17 = (struct s_1450b8240_36 *)v15->f0x38_64;
            if (__builtin_expect(!!(v17 == NULL), 0)) {
                v10 = (void *)v2 + 4840;
                v8 = (void *)v2 + 4976;
            } else {
                v18 = (void *)*(uint64_t __seg_gs *)0x58;
                v19 = *(uint64_u *)v18 + 4842;
                v20 = *(uint16_u *)v19;
                v21 = *(ptr_u *)(v18 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v22 = v21->f0x8_8;
                v23 = v22;
                if (__builtin_expect(!!(v20 != 0), 0)) {
                    v24 = v17->f0xa8_64;
                    if (v22 == 0) {
                        v23 = 0;
                        v25 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v26 = 0;
                        for (;;) {
                            if (v23 == 0) {
                                sub_1455db994();
                                v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v23 = v27->f0x8_8;
                            }
                            if (*(uint64_u *)v25 == v24) break;
                            v28 = *(uint16_u *)v19;
                            v26 = v26 + 1;
                            if (v26 >= v28) {
                                v10 = (void *)local_a8;
                                goto L_b69;
                            }
                            v25 = v25 + 16;
                        }
                    } else {
                        v29 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v26 = 0;
                        while (*(uint64_u *)v29 != v24) {
                            v26 = v26 + 1;
                            if (v20 == v26) {
                                v10 = (void *)local_a8;
                                *(uint16_u *)v19 = v20 + 1;
                                *(uint32_u *)local_70 = v20;
                                v28 = v20;
                                goto L_b71;
                            }
                            v29 = v29 + 16;
                        }
                    }
                    v8 = (void *)local_90;
                    v10 = (void *)local_a8;
                    a1 = (struct s_1450b8240_0 *)local_a0;
                    *(uint32_u *)local_70 = (uint16_t)v26;
                    v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v26 << 4) + 4856;
                    *(uint16_u *)v30 = *(uint16_u *)v30 + 1;
                    goto L_b2;
                }
                v28 = 0;
                v10 = (void *)v2 + 4840;
            L_b69:
                *(uint16_u *)v19 = v28 + 1;
                *(uint32_u *)local_70 = (uint16_t)v28;
                if (v23 == 0) {
                    sub_1455db994();
                }
            L_b71:
                v31 = (void *)v17->f0xa8_64;
                a1 = (struct s_1450b8240_0 *)local_a0;
                v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v28 << 4);
                *(ptr_u *)(v32 + 4848) = v31;
                *(uint16_u *)(v32 + 4856) = 1;
                sub_1400716e0(v31 + 8);
                v8 = (void *)local_90;
            }
        } else {
            v10 = (void *)v2 + 4840;
            v8 = (void *)v2 + 4976;
        }
    L_b2:
        *(ptr_u *)&local_70[8] = v15;
        v33 = (struct s_1450b8240_36 *)v15->f0x38_64;
        *(ptr_u *)&local_70[16] = v33;
        if (v33 != NULL) {
            v34 = (struct s_1450b8240_37 *)v33->f0xa0_64;
            for (;;) {
                v35 = (void *)v33->f0x98_64;
                if (v35 != NULL) break;
                v33 = (struct s_1450b8240_36 *)v33->f0x88_64;
                if (v33 == NULL) {
                    v35 = NULL;
                    break;
                }
            }
            for (; v34 != v35; v16 = v16 + (uint32_t)sub_1450b8940(*(uint64_u *)(*(uint64_u *)(v34->f0x80_64 + 8) + 32)), v34 = v34->f0xa0_64) {
            }
        }
        sub_140735f40(local_70);
        v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        local_98 = v36 + 4842;
        local_88 = v36 + 5176;
        v37 = local_80;
        do {
            v38 = (void *)a1->f0x70_64;
            v39 = v37 - 1;
            local_80 = v37;
            v40 = (uint16_t)v39;
            *(uint64_u *)&local_70[40] = v40;
            v41 = *(ptr_u *)(v38 + (v40 << 3));
            v42 = (uint32_t)sub_1450b8940(*(uint64_u *)(v41->f0x8_64 + 32));
            if (*(uint16_u *)v10 == 0) {
                v43 = *(uint16_u *)v8;
                if (v43 != 0) {
                    v44 = v43;
                } else {
                    sub_1400716e0(&g_14a95deb8);
                    v44 = *(uint16_u *)v8;
                }
                *(uint16_u *)v8 = v44 + 1;
                v45 = (struct s_1450b8240_42 *)v41->f0x38_64;
                if (v45 == NULL) {
                    v46 = 0xffffffff;
                } else {
                    v47 = *(uint16_u *)local_98;
                    v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v49 = v48->f0x8_8;
                    v50 = v49;
                    if (v47 == 0) {
                        v51 = 0;
                    } else {
                        v52 = v45->f0xa8_64;
                        local_78 = (uint64_t)v45;
                        if (v49 != 0) {
                            v53 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v54 = 0;
                            while (*(uint64_u *)v53 != v52) {
                                v54 = v54 + 1;
                                if (v47 == v54) {
                                    v10 = (void *)local_a8;
                                    v45 = (struct s_1450b8240_42 *)local_78;
                                    *(uint16_u *)local_98 = v47 + 1;
                                    v51 = v47;
                                    goto L_b44;
                                }
                                v53 = v53 + 16;
                            }
                            v10 = (void *)local_a8;
                            v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v54 << 4) + 4856;
                            *(uint16_u *)v55 = *(uint16_u *)v55 + 1;
                            v46 = (uint16_t)v54;
                            goto L_b11;
                        }
                        v50 = 0;
                        v56 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v57 = 0;
                        do {
                            if (__builtin_expect(!!(v50 == 0), 0)) {
                                sub_1455db994();
                                v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v50 = v58->f0x8_8;
                            }
                            if (*(uint64_u *)v56 != v52) goto continue_1450b86bf;
                            v8 = (void *)local_90;
                            v10 = (void *)local_a8;
                            v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v57 << 4) + 4856;
                            *(uint16_u *)v59 = *(uint16_u *)v59 + 1;
                            v46 = (uint16_t)v57;
                            goto L_b11;
                        continue_1450b86bf:
                            v57 = v57 + 1;
                            v51 = *(uint16_u *)local_98;
                            v56 = v56 + 16;
                        } while (v57 < v51);
                        v45 = (struct s_1450b8240_42 *)local_78;
                        v10 = (void *)local_a8;
                        v8 = (void *)local_90;
                    }
                    *(uint16_u *)local_98 = v51 + 1;
                    if (v50 == 0) {
                        sub_1455db994();
                    }
                L_b44:
                    v60 = (void *)v45->f0xa8_64;
                    v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v51 << 4);
                    *(ptr_u *)(v61 + 4848) = v60;
                    *(uint16_u *)(v61 + 4856) = 1;
                    sub_1400716e0(v60 + 8);
                    v46 = (uint16_t)v51;
                }
            } else {
                v46 = 0xffffffff;
            }
        L_b11:
            v62 = (struct s_1450b8240_42 *)v41->f0x38_64;
            if (v62 != NULL) {
                v63 = (struct s_1450b8240_43 *)v62->f0xa0_64;
                for (;;) {
                    v64 = (void *)v62->f0x98_64;
                    if (v64 != NULL) break;
                    v62 = (struct s_1450b8240_42 *)v62->f0x88_64;
                    if (v62 == NULL) {
                        v64 = NULL;
                        break;
                    }
                }
                for (; v63 != v64; v42 = v42 + (uint32_t)sub_1450b8940(*(uint64_u *)(*(uint64_u *)(v63->f0x80_64 + 8) + 32)), v63 = v63->f0xa0_64) {
                }
            }
            if (*(uint16_u *)v10 == 0) {
                if ((int32_t)v46 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v65 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v46 << 4);
                    v66 = (void *)(v65 + 4856);
                    v67 = *(uint16_u *)v66;
                    *(uint16_u *)v66 = v67 - 1;
                    if (v67 == 1) {
                        v68 = *(ptr_u *)(v65 + 4848);
                        v69 = v68->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v70 = sub_1400063f0();
                            *(uint64_u *)local_88 = v70;
                        } else {
                            v70 = *(uint64_u *)local_88;
                        }
                        if (v70 != v69) {
                            sub_1402c59f0((void *)v68 + 8);
                        }
                        v71 = (void *)local_98;
                        *(uint16_u *)v71 = *(uint16_u *)v71 - 1;
                    }
                }
                v72 = *(uint16_u *)v8;
                *(uint16_u *)v8 = v72 - 1;
                if (v72 == 1) {
                    v73 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v74 = sub_1400063f0();
                        *(uint64_u *)local_88 = v74;
                    } else {
                        v74 = *(uint64_u *)local_88;
                    }
                    if (v74 != v73) {
                        sub_1402c59f0(&g_14a95deb8);
                    }
                }
            }
            a1 = (struct s_1450b8240_0 *)local_a0;
            if (v16 > v42) {
                v75 = (void *)a1->f0x70_64;
                v76 = local_80;
                v77 = (uint32_t)*(uint64_u *)&local_70[40] << 3;
                v78 = v76 << 3;
                sub_1401f4510(v75 + v78, v75 + v77);
                v79 = (void *)a1->f0x70_64;
                *(uint16_u *)(*(uint64_u *)(v79 + v78) + 312) = v76;
                *(uint16_u *)(*(uint64_u *)(v79 + v77) + 312) = v39;
                v42 = v16;
            }
            v37 = v39;
            v16 = v42;
        } while ((uint16_t)v37 != 0);
        v12 = *(ptr_u *)&local_70[24];
        v5 = (uint32_t)*(uint16_u *)v8 - 1;
        v9 = (uint32_t)*(uint16_u *)v10 - 1;
        v11 = (uint32_t)*(uint16_u *)v12 - 1;
        v1 = *(ptr_u *)&local_70[32];
    }
    *(uint16_u *)v8 = v5;
    *(uint16_u *)v10 = v9;
    *(uint16_u *)v12 = v11;
    sub_144d9dab0(v1); return;
}

int32_t sub_1450b8940(struct s_1450b8940_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x10_8 != 6), 0)) {
        return 1;
    }
    return a1->f0x9a_16;
}

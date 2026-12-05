#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14033e6a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004380.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140064630.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14032f930.h"
#include "unsorted/14033c250.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1403dd5e0.h"
#include "unsorted/14041dea0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/14053f9c0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/1407f25f0.h"
#include "unsorted/1408dc3d0.h"
#include "unsorted/1408dcb10.h"
#include "unsorted/140adf130.h"
#include "unsorted/140ef1de0.h"
#include "unsorted/140fe30c0.h"
#include "unsorted/1410c8420.h"
#include "unsorted/1410c8590.h"
#include "unsorted/14111d360.h"
#include "unsorted/14143e790.h"
#include "unsorted/1414a7ef0.h"
#include "unsorted/14157b710.h"
#include "unsorted/141b977e0.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/142bf7660.h"
#include "unsorted/1437fe840.h"
#include "unsorted/143ae6a30.h"
#include "unsorted/143af9fe0.h"
#include "unsorted/143bfade0.h"
#include "unsorted/143d4c920.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e23700.h"
#include "unsorted/144f514d0.h"
#include "unsorted/144f51b50.h"
#include "unsorted/144f9f020.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/144ff68e0.h"
#include "unsorted/14504eed0.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/14529f910.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1452f70d0.h"
#include "unsorted/145310cd0.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/1454bc500.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1459029e0.h"
#include "unsorted/145b31f70.h"
#include "unsorted/145b64920.h"
#include "unsorted/145b91bd0.h"

int32_t class_1462e6510::class_14633e180__vf125_off1(uint128_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1, v7;
    struct s_14033e6a0_32 *v2;
    uint64_t v3, v5, v6, v8, v9, v10, v11, v12;
    struct s_140340180_0 *v4;
    uint8_t local_b8[24];
    uint8_t local_98[24];
    uint8_t local_78[24];

    v1 = this->f0x9c_32;
    v2 = (struct s_14033e6a0_32 *)a6;
    v3 = a5;
    v4 = (struct s_140340180_0 *)sub_14504f500(v1);
    if (v4 != NULL) {
        *(uint64_u *)&local_78[16] = v2->f0x10_64;
        v5 = a7;
        *(uint128_t *)local_78 = *(uint128_u *)v2;
        v6 = sub_140340180(v4, a2, a3, a4, v3, ((uint64_t)(local_78)), v5);
        if ((uint8_t)v6 != 0) {
            return (v6 & 0xffffffffffffff00) | 1;
        }
        v7 = this->f0x9c_32;
    } else {
        v7 = v1;
    }
    v8 = a10;
    v9 = a9;
    v10 = ((uint64_t)(sub_140adfb80(v7)));
    v11 = a7;
    if (v10 != 0) {
        *(uint64_u *)&local_98[16] = v2->f0x10_64;
        *(uint128_t *)local_98 = *(uint128_u *)v2;
        v6 = sub_14033ff50(((struct s_14033ff50_0 *)(v10)), a2, a3, a4, v3, ((uint64_t)(local_98)), v11, v9, v8);
        if ((uint8_t)v6 != 0) {
            return (v6 & 0xffffffffffffff00) | 1;
        }
    }
    *(uint64_u *)&local_b8[16] = v2->f0x10_64;
    *(uint128_t *)local_b8 = *(uint128_u *)v2;
    v12 = sub_14033f050(((struct s_1400016d0_33 *)(this)), a2, a3, a4, v3, ((uint64_t)(local_b8)), v11, v9, v8);
    return v12;
}

uint64_t class_14651c380::vf115(void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint32_t a9)
{
    struct s_14033e820_33 *v1;
    void *v2, *v5, *v11, *v22, *v27, *v31, *v33, *v40, *v51, *v58;
    struct s_14033e820_34 *v3;
    struct s_14033e820_35 *v4;
    uint64_t v6, v7, v9, v10, v23, v25, v26, v30, v32, v36, v38, v39, v41, v45, v47, v49, v50, v54, v56,
        v57, v59, v63, v65, v67;
    struct s_14033e820_38 *v8, *v24;
    struct s_14033e820_36 *v12, *v37, *v48, *v55, *v66;
    struct s_14033e820_52 *v13;
    uint8_t v14, v29, v43, v61;
    struct s_14033e820_53 *v15;
    struct s_14033e820_54 *v16;
    uint16_t v17, v19, v21, v34, v44, v52, v62;
    struct s_14033e820_55 *v18;
    struct s_14033e820_57 *v20;
    uint32_t v28, v42, v46, v60, v64;
    struct s_14033e820_42 *v35;
    struct s_14033e820_47 *v53;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14033e820_33 *)this->f0x48_64;
    v2 = (void *)a5;
    if (((v1 == NULL) | ((this->f0x154_8 & 1) == 0)) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)v2;
        return (uint64_t)a2;
    }
    v3 = (struct s_14033e820_34 *)v1->f0x20_64;
    if (v3 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)v2;
        return (uint64_t)a2;
    }
    if ((v3->f0x99_8 & 7) != 4 || (this->f0x1c_8 & 8) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)v2;
        return (uint64_t)a2;
    }
    v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    local_80 = (uint64_t)a2;
    if (v4->f0x8_8 == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint64_u *)v5 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a2 = (void *)local_80;
    } else {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v6 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a2 = (void *)local_80;
        }
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v7 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            a2 = (void *)local_80;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a2 = (void *)local_80;
        }
        *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
        v8 = (struct s_14033e820_38 *)this->f0x38_64;
        if (v8 == NULL) {
            v9 = 0xffffffff;
        } else {
            local_78 = v6;
            local_70 = (uint64_t)v8;
            v10 = v8->f0xa8_64;
            v11 = (void *)*(uint64_t __seg_gs *)0x58;
            v12 = ((struct s_140064630_40 *)(*(ptr_u *)v11));
            v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v11)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v14 = v13->f0x8_8;
            v9 = 0;
            v15 = ((struct s_140038110_0 *)(((char *)((void *)v12)) + 4848));
            for (;;) {
                if (v14 == 0) {
                    sub_1455db994();
                    v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v14 = v16->f0x8_8;
                    a2 = (void *)local_80;
                }
                v17 = v12->f0x12ea_16;
                if (v9 >= v17) break;
                if (v14 == 0) {
                    sub_1455db994();
                    v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v14 = v18->f0x8_8;
                    a2 = (void *)local_80;
                }
                if (v15->f0x0_64 == v10) {
                    v15->f0x8_16 = v15->f0x8_16 + 1;
                    v6 = local_78;
                    goto L_b10;
                }
                v9 = v9 + 1;
                v15 = ((struct s_140038110_0 *)(((char *)((void *)v15)) + 16));
            }
            if (v14 == 0) {
                sub_1455db994();
                v19 = v12->f0x12ea_16;
                v6 = local_78;
                v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v12->f0x12ea_16 = v19 + 1;
                if (v20->f0x8_8 != 0) {
                    v21 = v19;
                } else {
                    sub_1455db994();
                    v21 = v19;
                }
            } else {
                v6 = local_78;
                v12->f0x12ea_16 = v17 + 1;
                v21 = v17;
            }
            v22 = *(ptr_u *)(local_70 + 168);
            v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v21 << 4);
            *(ptr_u *)(v23 + 4848) = v22;
            *(uint16_u *)(v23 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v22)) + 8)));
            a2 = (void *)local_80;
            v9 = v21;
        }
    } else {
        v9 = 0xffffffff;
    }
L_b10:
    v24 = (struct s_14033e820_38 *)this->f0x38_64;
    if (v24 != NULL) {
        v25 = v24->f0xb0_64;
        v26 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v25 << 4);
        if (*(uint16_u *)(v26 + 8) == (uint16_t)(v25 >> 16)) {
            v27 = *(ptr_u *)v26;
            if (v27 != NULL) {
                v28 = a9;
                v29 = a8;
                v30 = a6;
                local_58 = *(uint128_t *)a7;
                local_68 = *(uint128_t *)v2;
                v31 = *(ptr_u *)v27;
                local_88 = v28;
                local_90 = v29;
                local_98 = (uint64_t)&local_58;
                local_a0 = v30;
                local_a8 = (uint64_t)&local_68;
                VTCALL(v31, 115)(v27, a2, v25);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                a2 = (void *)local_80;
                if (*(uint16_u *)v6 != 0) {
                    return (uint64_t)a2;
                }
                if ((int32_t)v9 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        a2 = (void *)local_80;
                    }
                    v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v9 << 4);
                    v33 = (void *)(v32 + 4856);
                    v34 = *(uint16_u *)v33;
                    *(uint16_u *)v33 = v34 - 1;
                    if (v34 == 1) {
                        v35 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v32 + 4848)));
                        v36 = v35->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v37 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v37->f0x1440_8 = 1;
                            v38 = sub_1400063f0();
                            a2 = (void *)local_80;
                            v37->f0x1438_64 = v38;
                        } else {
                            v38 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v38 != v36) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v35)) + 8)));
                            a2 = (void *)local_80;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            a2 = (void *)local_80;
                        }
                        v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v39 = *(uint16_u *)v39 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v40 = (void *)*(uint64_t __seg_gs *)0x58;
                    a2 = (void *)local_80;
                    v41 = *(uint64_u *)v40 + 4976;
                    v42 = (uint32_t)*(uint16_u *)v41 - 1;
                    v43 = *(uint8_t *)(*(uint64_u *)(((char *)(v40)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v41 = v42;
                    if (v43 != 0) {
                        v44 = v42;
                    } else {
                        sub_1455db994();
                        v44 = *(uint16_u *)v41;
                        a2 = (void *)local_80;
                    }
                } else {
                    v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v46 = (uint32_t)*(uint16_u *)v45 - 1;
                    *(uint16_u *)v45 = v46;
                    v44 = v46;
                }
                if (v44 != 0) {
                    return (uint64_t)a2;
                }
                v47 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v48 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v48->f0x1440_8 = 1;
                    v49 = sub_1400063f0();
                    a2 = (void *)local_80;
                    v48->f0x1438_64 = v49;
                } else {
                    v49 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v49 == v47) {
                    return (uint64_t)a2;
                }
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                a2 = (void *)local_80;
                return (uint64_t)a2;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (void *)local_80;
    }
    if (*(uint16_u *)v6 != 0) {
        *(uint128_t *)a2 = *(uint128_t *)v2;
        return (uint64_t)a2;
    }
    if ((int32_t)v9 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a2 = (void *)local_80;
        }
        v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v9 << 4);
        v51 = (void *)(v50 + 4856);
        v52 = *(uint16_u *)v51;
        *(uint16_u *)v51 = v52 - 1;
        if (v52 == 1) {
            v53 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v50 + 4848)));
            v54 = v53->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v55 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v55->f0x1440_8 = 1;
                v56 = sub_1400063f0();
                a2 = (void *)local_80;
                v55->f0x1438_64 = v56;
            } else {
                v56 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v56 != v54) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v53)) + 8)));
                a2 = (void *)local_80;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                a2 = (void *)local_80;
            }
            v57 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v57 = *(uint16_u *)v57 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v58 = (void *)*(uint64_t __seg_gs *)0x58;
        a2 = (void *)local_80;
        v59 = *(uint64_u *)v58 + 4976;
        v60 = (uint32_t)*(uint16_u *)v59 - 1;
        v61 = *(uint8_t *)(*(uint64_u *)(((char *)(v58)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v59 = v60;
        if (v61 != 0) {
            v62 = v60;
        } else {
            sub_1455db994();
            v62 = *(uint16_u *)v59;
            a2 = (void *)local_80;
        }
    } else {
        v63 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v64 = (uint32_t)*(uint16_u *)v63 - 1;
        *(uint16_u *)v63 = v64;
        v62 = v64;
    }
    if (v62 != 0) {
        *(uint128_t *)a2 = *(uint128_t *)v2;
        return (uint64_t)a2;
    }
    v65 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v66 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v66->f0x1440_8 = 1;
        v67 = sub_1400063f0();
        a2 = (void *)local_80;
        v66->f0x1438_64 = v67;
    } else {
        v67 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v67 != v65) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
        a2 = (void *)local_80;
    }
    *(uint128_t *)a2 = *(uint128_t *)v2;
    return (uint64_t)a2;
}

int32_t sub_14033f050(struct s_14033f050_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_14033f050_33 *v1;
    struct s_14033f050_34 *v2, *v33;
    uint32_t v3, v5, v6, v7, v9, v40, v43, v59, v64, v77, v78, v87, v88, v91, v93, v95, v102, v110, v111,
        v112, v114, v115, v122, v131, v132, v148, v151, v153;
    bool v4, v66, v72, v76, v80, v89, v92, v97, v101, v113, v119, v123, v124, v127, v134, v139, v147;
    struct s_143bfb6f0_3 *v8;
    struct s_143bfb6f0_0 *v10;
    struct s_14033f050_35 *v11;
    struct s_1414a7ef0_0 *v12;
    struct s_14033f050_37 *v13;
    uint64_t v14, v18, v19, v20, v21, v25, v26, v29, v30, v31, v48, v61, v63, v69, v70, v71, v73, v74,
        v75, v81, v83, v84, v85, v90, v103, v104, v106, v107, v108, v109, v121, v128, v136, v142, v143,
        v144, v145, v146, v150, v157;
    struct s_1452e2b10_0 *v15;
    uint128_t v16, v45, v46, v47, v49, v50, v51, v52, v158, v159, v160, v161;
    struct s_14033f050_38 *v17;
    struct s_14033f050_39 *v22;
    struct s_14033f050_41 *v23, *v28;
    uint8_t v24, v38, v41, v54, v56, v58, v67, v105, v129, v130, v135, v137;
    uint16_t v27, v60, v62, v65, v68, v79, v82, v133, v138, v140, v141;
    struct class_1462b03e0 *v32;
    struct class_1462b03e0 *v34;
    v256_t v35, v36, v37;
    struct s_14033f050_42 *v39;
    struct s_14033f050_43 *v42;
    void *v44, *v86, *v116, *v120, *v155;
    struct s_14033f050_44 *v53, *v55;
    struct s_14033f050_47 *v57;
    int64_t v94, v96, v98, v99, v100, v117, v118, v125, v126;
    struct s_14033f050_49 *v149;
    struct s_14033f050_48 *v152;
    struct s_143ae9a70_0 *v154;
    struct s_145b31f70_0 *v156;
    struct s_143ae80c0_0 *v162;
    uint8_t local_2e2;
    uint8_t local_2e1[25];
    uint128_t local_2c8;
    uint8_t local_2b8[80];
    uint8_t local_218[136];
    uint8_t local_188[128];
    uint8_t local_108[24];
    uint8_t local_e8[24];
    uint8_t local_c8[24];
    uint8_t local_a8[24];
    uint8_t local_88[24];

    v1 = (struct s_14033f050_33 *)a6;
    v2 = (struct s_14033f050_34 *)a5;
    v3 = v1->f0x4_32;
    sub_140019da0(v3, local_2b8);
    v4 = v2 == NULL;
    if (v4 || *(uint32_u *)local_2b8 != 0 || v2->f0x30_8 != 2) {
        v5 = v3;
    } else {
        sub_14033d4d0(local_2b8);
        v1->f0x10_64 = *(uint64_u *)&local_2b8[16];
        *(uint128_u *)v1 = *(uint128_u *)local_2b8;
        v5 = v1->f0x4_32;
    }
    sub_140019da0(v5, local_2b8);
    if (*(uint32_u *)local_2b8 == 0) {
        return 0;
    }
    *(uint64_u *)&local_88[16] = v1->f0x10_64;
    *(uint128_t *)local_88 = *(uint128_u *)v1;
    if ((uint8_t)((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf113(v2, ((struct s_140001830_35 *)(local_88)), __noarg, 0, 0) == 0) {
        return 0;
    }
    if (a1->f0xc0_16 == 15) {
        v6 = (uint32_t)sub_1452f70d0(v1->f0x0_32, v1->f0x4_32, 0, 0);
        if (v6 <= 8 && ((uint32_t)400 >> (v6 & 0x1f)) & 1) {
            sub_1459029e0(a1->f0xd0_32, a1->f0xd4_32);
        }
    }
    v7 = a1->f0x9c_32;
    v8 = (struct s_143bfb6f0_3 *)a8;
    if ((uint8_t)sub_144f9f020(v7) == 0) {
        v9 = v7;
    } else {
        v10 = (struct s_143bfb6f0_0 *)sub_1454bc500(v7);
        sub_143bfb6f0(v10, v1->f0x0_32, v1->f0x4_32, v8);
        v9 = a1->f0x9c_32;
    }
    v11 = (struct s_14033f050_35 *)sub_140fe30c0(v9);
    if (v11 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 31, 1, 1, 1, 1, 5);
        v11 = (struct s_14033f050_35 *)sub_140fe30c0(a1->f0x9c_32);
        if (v11 == NULL) {
            return 0;
        }
    }
    if (!v4) {
        if (*(float_u *)(v11->f0x10_64 + 64) > 0.0f && (v2->f0x30_8 & 0xfe) == 2) {
            v12 = (struct s_1414a7ef0_0 *)sub_14111dbe0(a1);
            if (v12 != NULL) {
                v13 = (struct s_14033f050_37 *)a8;
                *(ptr_u *)&local_2e1[9] = a3;
                if (v13 == NULL) {
                    v14 = 0;
                } else {
                    v14 = v13->f0x1e0_64;
                }
                sub_1437fe840(((struct s_1424bc500_0 *)(local_2b8)), ((struct s_1400016d0_33 *)(a5)), v1, *(uint32_u *)&g_14abbef40, (uint32_t)a2, a7, 0, 0, 0);
                *(uint64_u *)&local_2b8[72] = v14;
                sub_1414a7ef0(v12, ((struct s_1414a7ef0_1 *)(local_2b8)), 0.0);
                v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2b8[8]));
                if (v15 != NULL) {
                    sub_1452e2b10(v15, *(uint16_u *)local_2b8);
                }
                a3 = *(ptr_u *)&local_2e1[9];
                v2 = (struct s_14033f050_34 *)a5;
            }
        }
    }
    v16 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1408dc3d0(((struct s_140161050_32 *)(v11->f0x10_64)), v16);
    if (!f32_lessgreater(as_f32((uint32_t)a2), as_f32((uint32_t)v16)) && !f32_unordered(as_f32((uint32_t)a2), as_f32((uint32_t)v16))) {
        if ((uint8_t)sub_14111dcc0(v1->f0x0_32, v1->f0x4_32, 0, 0) != 0) {
            *(uint8_t *)local_2e1 = 1;
            local_2e2 = 1;
            if ((uint8_t)sub_1408dcb10(a1, local_2e1, &local_2e2) != 0) {
                v17 = (struct s_14033f050_38 *)a8;
                if (v17 == NULL) {
                    v18 = 0;
                } else {
                    v18 = v17->f0x1e0_64;
                }
                v19 = a7;
                v20 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v19 << 4);
                if (*(uint16_u *)(v20 + 8) != (uint16_t)(v19 >> 16)) {
                    v21 = 0;
                } else {
                    v22 = ((struct s_14033f050_39 *)(*(ptr_u *)v20));
                    if (v22 == NULL) {
                        v21 = 0;
                    } else {
                        v23 = ((struct s_14033f050_41 *)(*(ptr_u *)(v22->f0x8_64 + 32)));
                        if (v23 == NULL) {
                            v21 = 0;
                        } else {
                            *(uint64_u *)&local_2e1[1] = v18;
                            v24 = ((uint16_t)(v19 >> 32) == 0xfffe) | (v23->f0x10_8 != 6);
                            if (v24 != 0) {
                                v25 = (v18 & 0xffffffffffffff00) | v24;
                                v26 = v19 >> 48;
                                v21 = VCALL(v23, 9)(v23, v26 == 0xffff ? 0 : (uint32_t)v26, v25, v19);
                                v18 = *(uint64_u *)&local_2e1[1];
                            } else {
                                v27 = (uint16_t)sub_1403dc2f0(v22, v19 >> 32);
                                if (v27 != 0xffff && v27 < v23->f0x9a_16) {
                                    v28 = ((struct s_14033f050_41 *)(*(ptr_u *)(v23->f0x70_64 + ((uint64_t)v27 << 3))));
                                    if (v28 != NULL) {
                                        v29 = a7;
                                        v30 = __clobbered_r8;
                                        v31 = v29 >> 48;
                                        v21 = VCALL(v28, 9)(v28, v31 == 0xffff ? 0 : (uint32_t)v31, v30, v29);
                                        v18 = *(uint64_u *)&local_2e1[1];
                                        goto L_b42;
                                    }
                                }
                                v21 = 0;
                                v18 = *(uint64_u *)&local_2e1[1];
                            }
                        }
                    }
                }
            L_b42:
                sub_14111f240(((struct s_14111f430_0 *)(local_188)), v1, 0.0f, v21, 0, 0, v18, 0);
                v32 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_1466e27b0 *)((struct class_1466e27b0 *)local_2b8))->ctor(a1, v2, *(uint8_t *)local_2e1, local_2e2, ((uint64_t)(local_188)));
                v32->vt->vf1(v32, local_2b8, 0);
                class_146209880__dtor((struct class_146209880 *)local_2b8);
                if (v2 == NULL) {
                    v33 = (struct s_14033f050_34 *)sub_140ef1de0(0, 0);
                } else {
                    if (v2->f0x30_8 == 3) {
                        v33 = v2;
                        goto L_b47;
                    }
                    v33 = (struct s_14033f050_34 *)sub_140ef1de0(v2, 0);
                }
                if (v33 == NULL) goto L_b49;
            L_b47:
                if ((uint8_t)sub_144e238f0(v33->f0x9c_32) != 0) {
                    v34 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    *(ptr_u *)&local_2e1[9] = a3;
                    ((struct class_146209880 *)((struct class_146209880 *)local_2b8))->ctor();
                    v35 = *(v256_u *)&local_188[32];
                    v36 = *(v256_u *)&local_188[64];
                    v37 = *(v256_u *)&local_188[96];
                    *(v256_u *)local_218 = *(v256_u *)local_188;
                    *(v256_u *)&local_218[32] = v35;
                    *(v256_u *)&local_218[64] = v36;
                    *(v256_u *)&local_218[96] = v37;
                    *(uint32_u *)&local_2b8[16] = 698;
                    *(ptr_u *)local_2b8 = (void *)&g_1466e3090;
                    *(uint32_u *)&local_218[128] = 0x1ffff;
                    v38 = a1->f0x30_8;
                    v39 = ((struct s_14033f050_42 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v38 << 3))));
                    v40 = (uint32_t)(((uint64_t)a1 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_218[128] = (((uint32_t)v38 & 0x1f) << 17) | v40 | ((*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) << 5) & 0xffc00000);
                    *(uint32_u *)&local_218[132] = 0x1ffff;
                    v41 = v33->f0x30_8;
                    v42 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v41 << 3))));
                    v43 = (uint32_t)(((uint64_t)v33 - v42->f0x0_64) / v42->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_218[132] = (((uint32_t)v41 & 0x1f) << 17) | v43 | ((*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2)) << 5) & 0xffc00000);
                    sub_1410c8590(((struct s_1410c8590_0 *)(local_218)), a1);
                    v2 = (struct s_14033f050_34 *)a5;
                    v34->vt->vf1(v34, local_2b8, 0);
                    a3 = *(ptr_u *)&local_2e1[9];
                    class_146209880__dtor((struct class_146209880 *)local_2b8);
                }
            }
        }
    }
L_b49:
    if (v2 != NULL) {
        v44 = (void *)a9;
        sub_14143e900(a1->f0x9c_32);
    } else {
        sub_140019da0(v1->f0x4_32, local_2b8);
        v44 = (void *)a9;
        if (*(uint32_u *)local_2b8 != 0x402a95e0) {
            sub_14143e900(a1->f0x9c_32);
        }
    }
    if (((v44 == NULL) | ((a4 == NULL) | (a3 == NULL))) == 0) {
        if (((uint32_t)sub_1452f70d0(v1->f0x0_32, v1->f0x4_32, 0, 0) & 0xfffffffd) == 4) {
            if ((uint8_t)sub_1407f25f0(a1) != 0) {
                v45 = *(uint128_t *)v44;
                v46 = *(uint128_t *)a3;
                v47 = *(uint128_t *)a4;
                v48 = a7;
                *(ptr_u *)local_2b8 = a1;
                *(ptr_u *)local_188 = local_2b8;
                *(ptr_u *)&local_188[8] = (void *)sub_142bf7870;
                *(ptr_u *)&local_188[16] = (void *)sub_1424eb140;
                *(ptr_u *)&local_188[24] = (void *)sub_140004380;
                *(uint128_t *)&local_2b8[16] = v46;
                *(uint128_t *)&local_2b8[32] = v47;
                v49 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = rsqrtps(v51);
                *(uint128_t *)&local_2b8[48] = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v45);
                *(uint64_u *)&local_2b8[64] = v48;
                *(uint32_u *)&local_2b8[72] = a2;
                *(uint32_u *)&local_2b8[76] = 0x3bf5c28f;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_188)));
            }
        }
    }
    v53 = (struct s_14033f050_44 *)sub_144de6230(a1->f0x9c_32);
    if (v53 != NULL) {
        v54 = v53->f0x30_8;
        do {
            v55 = v54 == 2 ? v53 : NULL;
            v53 = (struct s_14033f050_44 *)sub_144de6230(v53->f0x9c_32);
        } while (v53 != NULL && v55 == NULL);
        if (v55 != NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v56 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v57 = (struct s_14033f050_47 *)sub_144f516d0(v55->f0x9c_32);
            v58 = (v57 != NULL) & v56;
            v59 = ((uint64_t)v55 & 0xffffffffffffff00) | v58;
            if (v58 == 1) {
                v60 = v57->f0x10_16;
                v61 = (uint64_t)v60 & 0xff;
                if (v61 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v61 >> 6) << 3) + 5016) >> ((uint64_t)v60 & 0x3f)) & 1) {
                    v59 = 0;
                    goto L_b100;
                }
                v62 = ((uint32_t)v60 & 0xffffff00) + v61 + 256;
                v63 = v60;
                v64 = v60;
                for (;;) {
                    v65 = v57->f0x10_16;
                    v66 = (uint16_t)v63 == v65;
                    v57->f0x10_16 = v66 ? v62 : v65;
                    v63 = v66 ? v63 : (v63 & 0xffffffffffff0000) | v65;
                    if (v66) break;
                    v62 = (uint32_t)v63 + 256;
                    v64 = v63;
                }
                *(ptr_u *)&local_2e1[9] = a3;
                *(uint32_u *)&local_2e1[1] = v59;
                if ((uint16_t)v64 > 255) {
                    if ((uint8_t)v64 != 255) {
                        v67 = v64;
                    } else {
                        do {
                            v68 = v57->f0x10_16;
                        } while ((uint8_t)v68 == 255);
                        v67 = v68;
                    }
                } else {
                    for (;;) {
                    continue_14033f8d9:
                        v69 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v69 >> 32) == 64) continue;
                        v70 = v69 >> 48;
                        v71 = *(uint64_u *)&g_14a9b3da8;
                        v72 = v69 == v71;
                        *(uint64_u *)&g_14a9b3da8 = v72 ? (uint32_t)(v69 + 1) | ((v70 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v70 << 1)) << 48)) : v71;
                        if (v72) {
                            v67 = v69 >> 32;
                        } else {
                            v73 = v72 ? v69 : v71;
                            for (;;) {
                                if ((uint16_t)(v73 >> 32) == 64) goto continue_14033f8d9;
                                v74 = v73 >> 48;
                                v75 = *(uint64_u *)&g_14a9b3da8;
                                v76 = v73 == v75;
                                *(uint64_u *)&g_14a9b3da8 = v76 ? (uint32_t)(v73 + 1) | ((v74 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v74 << 1)) << 48)) : v75;
                                if (v73 != v75) {
                                    v73 = v76 ? v73 : v75;
                                } else {
                                    v67 = v73 >> 32;
                                    break;
                                }
                            }
                        }
                        if (v67 <= 63) break;
                    }
                    v77 = v67;
                    v78 = v64 | 0x100;
                    v79 = v57->f0x10_16;
                    v80 = (uint16_t)v78 == v79;
                    v57->f0x10_16 = v80 ? (uint16_t)(v77 | 0x100) : v79;
                    v81 = v80 ? (uint64_t)v78 : ((uint64_t)v78 & 0xffffffffffff0000) | v79;
                    while (!v80) {
                        v82 = v57->f0x10_16;
                        v80 = (uint16_t)v81 == v82;
                        v57->f0x10_16 = v80 ? (uint16_t)(((uint32_t)v81 & 0xffffff00) | v77) : v82;
                        v81 = v80 ? v81 : (v81 & 0xffffffffffff0000) | v82;
                    }
                }
                v83 = v67;
                *(uint64_u *)&local_2e1[17] = v83;
                v84 = v83 * 24;
                v85 = v84 + (uint64_t)g_14a9b3708;
                v86 = ((char *)((void *)g_14a9b3710)) + v84;
                v87 = *(uint32_u *)v85;
                for (;;) {
                continue_b83:
                    if ((v87 & 0x1ff0000) == 0) {
                        v88 = *(uint32_u *)v85;
                        v89 = v87 == v88;
                        *(uint32_u *)v85 = v89 ? v87 + 1 : v88;
                        if (v87 == v88) break;
                        v87 = v89 ? (uint64_t)v87 : (uint64_t)v88;
                    } else {
                        v90 = v87;
                        v91 = *(uint32_u *)v85;
                        v92 = v87 == v91;
                        *(uint32_u *)v85 = v92 ? v87 + 256 : v91;
                        if (v87 != v91) {
                            v87 = v92 ? v90 : (uint64_t)v91;
                            continue;
                        }
                        v93 = ((uint32_t)*(uint64_u *)v86 >> 7) & 0xffffff;
                        v94 = *(uint64_u *)v86;
                        v95 = v93;
                        while (v95 != 0) {
                            if (v94 < 4294967296) {
                                pause();
                                v94 = *(uint64_u *)v86;
                            } else {
                                v96 = *(uint64_u *)v86;
                                v97 = v94 == v96;
                                *(uint64_u *)v86 = v97 ? v94 + -4294967296 : v96;
                                v98 = v97 ? v94 : v96;
                                if (v94 == v98) {
                                    v87 = v90;
                                    goto continue_b83;
                                }
                                v94 = v98;
                            }
                            v95 = v95 - 1;
                        }
                        v99 = *(uint64_u *)v86;
                        do {
                            *(uint64_u *)local_2b8 = v99;
                            for (; v99 <= 4294967295; v99 = *(uint64_u *)local_2b8) {
                                if ((uint8_t)sub_140006180(v86, 1, local_2b8) != 0) {
                                    v87 = v90;
                                    goto continue_b83;
                                }
                            }
                            v100 = *(uint64_u *)v86;
                            v101 = v99 == v100;
                            *(uint64_u *)v86 = v101 ? v99 + -4294967296 : v100;
                            v99 = v101 ? v99 : v100;
                        } while (*(uint64_u *)local_2b8 != (uint64_t)v99);
                        v87 = v90;
                    }
                }
                v102 = *(uint64_u *)&local_2e1[17];
                v2 = (struct s_14033f050_34 *)a5;
                a3 = *(ptr_u *)&local_2e1[9];
                v59 = *(uint32_u *)&local_2e1[1];
                v103 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v102 >> 6) << 3) + 5016;
                *(uint64_u *)v103 = *(uint64_u *)v103 | ((uint64_t)1 << ((uint8_t)v102 & 0x3f));
            }
            if (v57 == NULL) goto L_b109;
        L_b100:
            if ((uint8_t)sub_143d4c920(v57, a7) != 0) {
                v104 = sub_1452f70d0(v1->f0x0_32, v1->f0x4_32, 0, 0);
                if (a3 == NULL) {
                    local_2c8 = 0;
                } else {
                    local_2c8 = *(uint128_t *)a3;
                }
                sub_145b91bd0(((struct s_140007210_32 *)(v57)), &local_2c8, a7, (uint32_t)v104, (uint32_t)a2);
            }
            if ((uint8_t)v59 != 0) {
                *(ptr_u *)&local_2e1[9] = a3;
                v105 = v57->f0x10_16;
                v106 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v105 >> 6) << 3) + 5016;
                *(uint64_u *)v106 = *(uint64_u *)v106 & rol64(0xfffffffffffffffe, v105 & 0x3f);
                v107 = (uint8_t)v57->f0x10_16;
                v108 = v107 * 24;
                v109 = v108 + (uint64_t)g_14a9b3708;
                v110 = *(uint32_u *)v109 - 1;
                *(uint32_u *)v109 = v110;
                if ((uint8_t)v110 == 0) {
                    if ((v110 & 0xff0000) == 0) {
                        if ((v110 & 0xff00) != 0) {
                            v111 = *(uint32_u *)v109;
                            for (;;) {
                                v112 = *(uint32_u *)v109;
                                v113 = v111 == v112;
                                *(uint32_u *)v109 = v113 ? v111 & 0xffff00ff : v112;
                                v114 = v113 ? (uint64_t)v111 : (uint64_t)v112;
                                if (v111 != v112) {
                                    v111 = v114;
                                } else {
                                    break;
                                }
                            }
                            v115 = (v114 >> 8) & 0xff;
                            if (v115 != 0) {
                                v116 = ((char *)((void *)g_14a9b3710)) + v108;
                                v117 = *(uint64_u *)v116;
                                *(uint64_u *)local_2b8 = v117;
                                for (;;) {
                                    if (v117 < 0) {
                                        if ((uint8_t)sub_1400062d0(v116, v115, local_2b8) != 0) break;
                                        v117 = *(uint64_u *)local_2b8;
                                    } else {
                                        v118 = *(uint64_u *)v116;
                                        v119 = v117 == v118;
                                        *(uint64_u *)v116 = v119 ? v117 + ((uint64_t)v115 << 32) : (uint64_t)v118;
                                        v117 = v119 ? v117 : v118;
                                        if (*(uint64_u *)local_2b8 == (uint64_t)v117) break;
                                        *(uint64_u *)local_2b8 = v117;
                                    }
                                }
                            }
                        }
                    } else {
                        v120 = ((char *)((void *)g_14a9b3718)) + v108;
                        *(uint64_u *)&local_2e1[1] = v107;
                        v121 = v110;
                        for (;;) {
                            if (((uint32_t)v121 & 0xff0000) == 0) break;
                            v122 = *(uint32_u *)v109;
                            v123 = (uint32_t)v121 == v122;
                            *(uint32_u *)v109 = v123 ? (uint32_t)(v121 - 0x10000) : v122;
                            v124 = (uint32_t)v121 != v122;
                            if (v124) {
                                v121 = v123 ? (uint64_t)(uint32_t)v121 : (uint64_t)v122;
                            } else {
                                v125 = *(uint64_u *)v120;
                                for (;;) {
                                    *(uint64_u *)local_2b8 = v125;
                                    for (;;) {
                                        if (v125 > -1) {
                                            v126 = *(uint64_u *)v120;
                                            v127 = v125 == v126;
                                            *(uint64_u *)v120 = v127 ? v125 + 4294967296 : v126;
                                            v125 = v127 ? v125 : v126;
                                            if (*(uint64_u *)local_2b8 == (uint64_t)v125) goto break_b131;
                                            break;
                                        }
                                        v128 = sub_1400062d0(v120, 1, local_2b8);
                                        v107 = *(uint64_u *)&local_2e1[1];
                                        if ((uint8_t)v128 != 0) goto break_b131;
                                        v125 = *(uint64_u *)local_2b8;
                                    }
                                }
                            }
                        break_b131:
                            if (!v124) break;
                        }
                    }
                }
                v129 = v57->f0x11_8;
                v130 = v57->f0x10_8;
                v131 = (uint64_t)v129 - 1;
                v132 = ((uint32_t)v129 << 8) | v130;
                v133 = v57->f0x10_16;
                v134 = (uint16_t)v132 == v133;
                v57->f0x10_16 = v134 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v131 == 0) | v130) | ((uint32_t)(uint8_t)v131 << 8)) : v133;
                if (v134) {
                    v135 = v131;
                } else {
                    v136 = v134 ? (uint64_t)v132 : ((uint64_t)v132 & 0xffffffffffff0000) | v133;
                    for (;;) {
                        v137 = (uint8_t)(v136 >> 8) - 1;
                        v138 = v57->f0x10_16;
                        v139 = (uint16_t)v136 == v138;
                        v57->f0x10_16 = v139 ? (uint16_t)(((uint8_t)(v136 >> 8) == 1 ? 255 : (uint32_t)v136 & 0xff) | ((uint32_t)v137 << 8)) : v138;
                        if ((uint16_t)v136 != v138) {
                            v136 = v139 ? v136 : (v136 & 0xffffffffffff0000) | v138;
                        } else {
                            v135 = v137;
                            break;
                        }
                    }
                }
                v2 = (struct s_14033f050_34 *)a5;
                a3 = *(ptr_u *)&local_2e1[9];
                if (v135 == 0) {
                    v140 = *(uint16_u *)&g_14a9b3dac;
                    v141 = *(uint16_u *)&g_14a9b3dae;
                    v142 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v143 = v140;
                        *(uint16_u *)(g_14a9b3d20 + (v107 << 1)) = v140;
                        v144 = (uint32_t)v142;
                        v145 = (v143 << 32) | ((uint64_t)v141 << 48) | v144;
                        v146 = *(uint64_u *)&g_14a9b3da8;
                        v147 = v145 == v146;
                        *(uint64_u *)&g_14a9b3da8 = v147 ? (v143 << 48) | (v107 << 32) | v144 : v146;
                        v142 = v147 ? v145 : v146;
                        v140 = v142 >> 32;
                        v141 = v142 >> 48;
                    } while (v145 != v146);
                }
            }
        }
    }
L_b109:
    v148 = a1->f0x9c_32;
    if ((uint8_t)sub_144ff68e0(v148) != 0) {
        v149 = (struct s_14033f050_49 *)sub_1401b01d0(v148);
        v150 = a8;
        *(uint128_t *)local_a8 = *(uint128_u *)v1;
        *(uint64_u *)&local_a8[16] = v1->f0x10_64;
        sub_145b64920(((void *)(v149->f0x10_64)), ((uint64_t)(local_a8)), v2, v150);
    }
    v151 = a1->f0x9c_32;
    if ((a1->f0x103_8 & 2) != 0) {
        v152 = (struct s_14033f050_48 *)sub_144de6230(v151);
        v153 = ((uint64_t)v148 & 0xffffffffffffff00) | 1;
        if (v152 == NULL) {
            return v153;
        }
        v154 = (struct s_143ae9a70_0 *)sub_144fbbe70(v152->f0x9c_32);
        if (v154 == NULL) {
            return v153;
        }
        *(uint64_u *)&local_c8[16] = v1->f0x10_64;
        *(uint128_t *)local_c8 = *(uint128_u *)v1;
        sub_143ae9a70(v154, ((struct s_140001830_35 *)(local_c8)), v2);
        return v153;
    }
    if ((uint8_t)sub_144f51b50(v151) == 0) {
        return ((uint64_t)v148 & 0xffffffffffffff00) | 1;
    }
    v155 = (void *)a9;
    if (v155 == NULL) {
        v156 = (struct s_145b31f70_0 *)sub_144fbbe70(v151);
        *(uint128_t *)local_108 = *(uint128_u *)v1;
        *(uint64_u *)&local_108[16] = v1->f0x10_64;
        v157 = sub_145b31f70(v156, a2, a3, ((struct s_14003be70_32 *)(local_108)), ((uint64_t)(v2)));
    } else {
        v158 = *(uint128_t *)v155;
        v159 = v_shuffle32x4(v_fmul32x4(v158, v158), 0, 0, 1, 2, 7);
        v160 = (uint32_t)a2;
        v161 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
        *(uint128_t *)local_2b8 = v_fmul32x4(v_fmul32x4(v158, v_shuffle32x4(v160, v160, 0, 0, 0, 0)), rsqrtps(v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7))));
        v162 = (struct s_143ae80c0_0 *)sub_144fbbe70(v151);
        *(uint128_t *)local_e8 = *(uint128_u *)v1;
        *(uint64_u *)&local_e8[16] = v1->f0x10_64;
        v157 = sub_143ae80c0(v162, local_2b8, a3, ((struct s_14003be70_32 *)(local_e8)), ((uint64_t)(v2)));
    }
    return v157;
}

uint64_t sub_14033ff50(struct s_14033ff50_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v3, v8, v9, v10, v11, v12, v17;
    struct s_14033ff50_32 *v2;
    uint32_t v4, v6, v7;
    struct s_14033ff50_33 *v5;
    struct s_14033ff50_34 *v13;
    uint128_t v14;
    struct s_14033ff50_35 *v15;
    struct s_1403dd960_0 *v16;
    uint8_t local_e8[16];
    uint8_t local_d8[24];
    uint8_t local_b8[24];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = a7;
    v2 = (struct s_14033ff50_32 *)a6;
    v3 = a5;
    v4 = a1->f0xfc_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
            v8 = v5->f0x0_64;
            if (v8 != 0) {
                v9 = v8 + v6 * v5->f0x8_32;
                *(uint64_u *)&local_b8[16] = v2->f0x10_64;
                *(uint128_t *)local_b8 = *(uint128_u *)v2;
                *(uint128_u *)local_e8 = 0;
                v10 = ((struct class_1462e6510 *)((struct class_1462e6510 *)v9))->class_14633e180__vf125_off1(a2, a3, a4, v3, ((uint64_t)(local_b8)), v1, __noarg, *(uint64_u *)local_e8, __unset(stack_50));
                return v10;
            }
        }
    }
    v11 = a9;
    v12 = a8;
    v13 = (struct s_14033ff50_34 *)sub_145310cd0(a1->f0x8_64);
    if ((a1->f0x178_8 & 1) != 0) {
        if ((uint8_t)sub_144dd11b0(v13->f0x9c_32) != 0) {
            if ((uint32_t)sub_1452f70d0(v2->f0x0_32, v2->f0x4_32, 0, 0) == 4) {
                v14 = *(uint128_t *)(((char *)((void *)a1)) + 304);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) == 0) {
                    v14 = u128(0x3f800000, 0x0);
                }
                *(ptr_u *)local_78 = local_98;
                *(ptr_u *)&local_78[8] = (void *)sub_143b00aa0;
                *(ptr_u *)local_98 = v13;
                *(ptr_u *)&local_78[16] = (void *)sub_1403a85f0;
                *(uint128_t *)&local_98[16] = v14;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
                v15 = (struct s_14033ff50_35 *)a1->f0x18_64;
                if (v15 == NULL || (v15->f0x61_8 & 4) == 0) {
                    v16 = (struct s_1403dd960_0 *)sub_14157b710(v13);
                    if (v16 != NULL) {
                        sub_1403dd960(v16, 4, 1);
                    }
                }
            }
        }
    }
    *(uint64_u *)&local_d8[16] = v2->f0x10_64;
    v17 = a7;
    *(uint128_t *)local_d8 = *(uint128_u *)v2;
    v10 = sub_14033f050(v13, a2, a3, a4, v3, ((uint64_t)(local_d8)), v17, v12, v11);
    return v10;
}

int8_t sub_140340180(struct s_140340180_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140340180_32 *v1;
    struct s_1403402f0_1 *v2;
    uint64_t v3, v4, v5, v10, v11;
    struct s_140340180_33 *v6;
    struct s_140340180_34 *v7;
    struct s_140340180_36 *v8;
    int8_t v9;
    uint8_t v12;
    uint128_t local_70;
    uint8_t local_58[24];

    v1 = (struct s_140340180_32 *)a6;
    v2 = (struct s_1403402f0_1 *)a5;
    if ((uint8_t)sub_1403402f0(a1, v2, v1->f0x0_32, v1->f0x4_32) != 0) {
        v3 = a1->f0x8_64;
        v4 = a7;
        *(uint64_u *)&local_58[16] = v1->f0x10_64;
        *(uint128_t *)local_58 = *(uint128_u *)v1;
        local_70 = 0;
        v5 = sub_14033f050(((struct s_1400016d0_33 *)(v3 & 0xfffffffffffffff0)), a2, a3, a4, ((uint64_t)(v2)), ((uint64_t)(local_58)), v4, __unset(stack_40), __unset(stack_48));
        if (!(as_f32((uint32_t)a2) >= 10.0f) || (uint8_t)v5 == 0) {
            return 0;
        }
        v6 = (struct s_140340180_33 *)sub_14041e240(a1->f0x2c_32);
        if (v6 != NULL) {
            v7 = (struct s_140340180_34 *)a1->f0x18_64;
            if (v7 != NULL) {
                if (*(int8_t *)(v7->f0x10_64 + 362) <= -1) {
                    v8 = (struct s_140340180_36 *)sub_1450ab0f0(v6->f0x9c_32);
                    if (v8 != NULL) {
                        v9 = v8->f0x49_8 - 1;
                        v8->f0x49_8 = v9;
                        if (v9 <= -1) {
                            v8->f0x49_8 = v8->f0x49_8 + 1;
                        }
                        a1->f0x22_8 = a1->f0x22_8 | 0x40;
                    }
                }
            }
        }
        if (v2 != NULL) {
            sub_141b97c00(a1, v2);
        }
        v10 = a1->f0x20_64;
        a1->f0x20_64 = v10 | 0x1000000002001;
        v11 = sub_1452f70d0(v1->f0x0_32, v1->f0x4_32, 0, 0);
        v12 = 1;
        if ((uint32_t)v11 == 4) {
            a1->f0x20_64 = v10 | 0x1000080002001;
        }
    } else {
        v12 = 0;
    }
    return v12;
}

int8_t sub_1403402f0(struct s_1403402f0_0 *a1, struct s_1403402f0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1403402f0_32 *v1;
    uint8_t v2, v3;
    struct s_1403402f0_33 *v4;
    bool v5;
    uint64_t v6;
    uint32_t v7;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_1403402f0_32 *)sub_144de6230(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (uint8_t)sub_144e238f0(v1->f0x9c_32);
        v3 = 0;
    } else {
        v2 = 0;
        v3 = 1;
    }
    v4 = (struct s_1403402f0_33 *)a1->f0x18_64;
    v5 = v4 == NULL;
    if (v5) {
        v6 = 0;
    } else if (((a2 == NULL) | v2) != 0 || (*(uint32_u *)(v4->f0x10_64 + 360) & 0x40) == 0) {
        v6 = 0;
    } else if (a2->f0x30_8 != 3) {
        v6 = 0;
    } else {
        v6 = sub_144e238f0(a2->f0x9c_32);
    }
    if (((uint8_t)v6 | v3) != 1) {
        return 0;
    }
    if ((a1->f0x20_8 & 0x20) == 0 && (v5 || *(int8_t *)(v4->f0x10_64 + 360) < 0)) {
        sub_140019da0(a4, &local_34);
        if (local_34 != 0xcef2385b) {
            sub_140019da0(a4, &local_38);
            if (local_38 != 0x2335d2e1) {
                v7 = (uint32_t)sub_1452f70d0(a3, a4, 0, 0) - 4;
                return v7 < 0xfffffffe;
            }
        }
    }
    return 0;
}

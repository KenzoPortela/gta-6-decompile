#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14135ab30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_14014ed40.h"
#include "americas/src/sub_story/game/renderer/renderer_1402bbd90.h"
#include "americas/src/sub_story/game/system/system_140457040.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_1404864c0.h"
#include "americas/src/sub_story/game/system/system_14048d520.h"
#include "americas/src/sub_story/game/system/system_14048d560.h"
#include "americas/src/sub_story/game/renderer/renderer_14087b130.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140f5c870.h"
#include "americas/src/sub_story/game/renderer/renderer_140f5dd90.h"
#include "americas/src/sub_story/game/network/network_14135b530.h"
#include "americas/src/sub_story/game/network/network_14135b5d0.h"
#include "americas/src/sub_story/game/network/network_14135b690.h"
#include "americas/src/sub_story/game/network/network_14135b890.h"
#include "americas/src/sub_story/game/network/network_14135b930.h"
#include "americas/src/sub_story/game/network/network_14135b9f0.h"
#include "americas/src/sub_story/game/network/network_14135ba90.h"
#include "americas/src/sub_story/game/network/network_14135bc80.h"
#include "americas/src/sub_story/game/peds/peds_1431f6e40.h"
#include "americas/src/sub_story/game/peds/peds_1431f7040.h"
#include "americas/src/sub_story/game/peds/peds_1431f70e0.h"
#include "americas/src/sub_story/game/animation/animation_145752c00.h"

void sub_14135ab30(struct s_14135ab30_0 *a1, struct s_140f5dd90_0 *a2)
{
    void *v1, *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v13;
    uint32_t v3, v5;
    struct s_1404864c0_0 *v11;
    struct s_1404864c0_0 *v12;
    uint8_t local_34;

    v1 = (void *)a1->f0x6b8_64;
    if (v1 != NULL) {
        v2 = (void *)a1 + 1704;
        *(uint128_t *)((void *)a1 + 1984) = *(uint128_u *)v2;
        a1->f0x7d0_64 = (uint64_t)v1;
        a1->f0x7e8_32 = a1->f0x6d0_32;
        a1->f0x7d8_32 = a1->f0x6c0_32;
        v3 = a1->f0x6c4_32;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 11))(v1)   != 0) {
            v4 = (void *)a1->f0x7d0_64;
            VCALL(v4, 14)(v4, &local_34);
            if ((local_34 & 1) != 0) {
                v5 = 0;
            } else {
                v6 = (void *)a1->f0x7d0_64;
                VCALL(v6, 14)(v6, &local_34);
                if ((local_34 & 2) != 0) {
                    v5 = 1;
                } else {
                    v7 = (void *)a1->f0x7d0_64;
                    VCALL(v7, 14)(v7, &local_34);
                    if ((local_34 & 4) != 0) {
                        v5 = 2;
                    } else {
                        v8 = (void *)a1->f0x7d0_64;
                        VCALL(v8, 14)(v8, &local_34);
                        if ((local_34 & 8) != 0) {
                            v5 = 3;
                        } else {
                            v9 = (void *)a1->f0x7d0_64;
                            VCALL(v9, 14)(v9, &local_34);
                            if ((local_34 & 0x10) == 0) {
                                v5 = v3;
                            } else {
                                v5 = 4;
                            }
                        }
                    }
                }
            }
        } else {
            v5 = v3;
        }
        a1->f0x7dc_32 = v5;
        sub_14048d560(v2, a2);
        sub_14048d520(a1, a1->f0x6b0_64, a2);
        v10 = (void *)a1 + 0x3f38;
        sub_14135b100(v10, 0);
        sub_14135adb0(v10, 0);
        sub_14087b200(v10, a1->f0x0_64);
        sub_140998010(v2);
        v11 = (struct s_1404864c0_0 *)a1->f0xf30_64;
        if (v11 != NULL) {
            sub_1409985b0(a1, v11);
            a1->f0xf30_64 = 0;
        }
        sub_1402bc050(a1);
        a1->f0x4294_32 = 0;
        a1->f0x42a0_32 = 0;
        sub_1409c48a0(a1);
        if (a1->f0x6b8_64 != 0) {
            sub_140997fe0(a1);
            v12 = (struct s_1404864c0_0 *)a1->f0xf38_64;
            if (v12 != NULL) {
                sub_1409985b0(a1, v12);
                a1->f0xf38_64 = 0;
            }
        }
    }
    if (a1->f0x2458_64 != 0) {
        v13 = (void *)a1 + 9288;
        a1->f0x2458_64 = 0;
        *(uint128_u *)v13 = 0;
        sub_145752c00(v13);
        sub_1409980c0((void *)a1 + 9496);
        sub_14014ed40((void *)a1 + 9432);
        a1->f0x249c_32 = 0;
        a1->f0x2470_32 = 0;
        sub_140998240(a1);
        a1->f0x2568_16 = 0;
    }
    return;
}

void sub_14135adb0(struct s_14135adb0_0 *a1, struct s_14135adb0_1 *a2)
{
    struct s_14135adb0_1 *v1;
    void *v2, *v5, *v6, *v10, *v18, *v20;
    uint8_t v3, v9, v11, v12, v15, v19, v21, v22, v24, v28;
    uint64_t v4, v13, v14, v16, v17, v23, v25, v27, v29, v31, v32;
    uint32_t v7, v8, v26, v30;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = (struct s_14135adb0_1 *)a1->f0x198_64;
    if (v1 == a2) {
        return;
    }
    if (v1 == NULL) {
        a1->f0x198_64 = (uint64_t)a2;
        if (a2 == NULL) {
            v2 = (void *)a1 + 488;
            v3 = 0;
            *(uint8_t *)v2 = *(uint8_t *)v2 | v3;
            return;
        }
        local_78 = 0;
        v4 = 0;
        v5 = NULL;
        v6 = NULL;
        v7 = 0;
        v8 = 0;
    } else {
        v5 = (void *)v1->f0xc0_64;
        v9 = v1->f0xfd_8;
        v6 = (void *)v1->f0xb0_64;
        v10 = (void *)v1->f0xb8_64;
        v11 = v1->f0xfb_8;
        v12 = v1->f0xfc_8;
        a1->f0x198_64 = (uint64_t)a2;
        if (a2 == NULL) {
            if (v9 != 0) {
                v13 = sub_14135b530(a1, v5, v9, 4);
                a1->f0x1e8_8 = a1->f0x1e8_8 | (uint8_t)v13;
                if (v11 != 0) {
                    v2 = (void *)a1 + 488;
                    v14 = sub_14135b890(a1, v6, v11, 4);
                    *(uint8_t *)v2 = *(uint8_t *)v2 | (uint8_t)v14;
                } else {
                    v2 = (void *)a1 + 488;
                    v15 = 0;
                    *(uint8_t *)v2 = *(uint8_t *)v2 | v15;
                }
            } else if (v11 != 0) {
                v2 = (void *)a1 + 488;
                v16 = sub_14135b890(a1, v6, v11, 4);
                *(uint8_t *)v2 = *(uint8_t *)v2 | (uint8_t)v16;
            } else {
                v2 = (void *)a1 + 488;
            }
            if (v12 != 0) {
                v17 = sub_14135b9f0(a1, v10, v12, 4);
                v3 = v17;
                *(uint8_t *)v2 = *(uint8_t *)v2 | v3;
                return;
            }
            v3 = 0;
            *(uint8_t *)v2 = *(uint8_t *)v2 | v3;
            return;
        }
        local_78 = (uint64_t)v10;
        v4 = v9;
        v7 = v11;
        v8 = v12;
    }
    v18 = (void *)a2->f0xc0_64;
    v19 = a2->f0xfd_8;
    v20 = (void *)a2->f0xb0_64;
    v21 = a2->f0xfb_8;
    v22 = a2->f0xfc_8;
    local_70 = a2->f0xb8_64;
    if (v19 != 0) {
        if ((uint32_t)v4 != 0) {
            *(ptr_u *)local_50 = v5;
            *(uint32_u *)&local_50[8] = v4;
            *(ptr_u *)local_60 = v18;
            *(uint32_u *)&local_60[8] = v19;
            v23 = sub_14135b690(a1, local_60, local_50, 4);
            v24 = v23;
            goto L_b10;
        }
    }
    if ((uint32_t)v4 != 0) {
        local_68 = (uint64_t)v20;
        v24 = (uint8_t)sub_14135b530(a1, v5, v4, 4);
        v20 = (void *)local_68;
    } else {
        v24 = 0;
    }
    if (v19 != 0) {
        v25 = sub_14087c100(a1, v18, v19, 4);
        v26 = (v25 & 0xffffffffffffff00) | ((uint8_t)v25 | v24);
        v24 = v26;
    }
L_b10:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v24;
    if (v21 != 0) {
        if (v7 != 0) {
            *(ptr_u *)local_50 = v6;
            *(ptr_u *)local_60 = v20;
            *(uint32_u *)&local_50[8] = v7;
            *(uint32_u *)&local_60[8] = v21;
            v27 = sub_14135ba90(a1, local_60, local_50, 4);
            v28 = v27;
            goto L_b15;
        }
    }
    if (v7 != 0) {
        v28 = (uint8_t)sub_14135b890(a1, v6, v7, 4);
    } else {
        v28 = 0;
    }
    if (v21 != 0) {
        v29 = sub_14135b5d0(a1, v20, v21, 4);
        v30 = (v29 & 0xffffffffffffff00) | ((uint8_t)v29 | v28);
        v28 = v30;
    }
L_b15:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v28;
    if (v22 != 0) {
        if (v8 != 0) {
            *(uint64_u *)local_50 = local_78;
            v31 = local_70;
            *(uint32_u *)&local_50[8] = v8;
            *(uint64_u *)local_60 = v31;
            *(uint32_u *)&local_60[8] = v22;
            v17 = sub_14135bc80(a1, local_60, local_50, 4);
            v2 = (void *)a1 + 488;
            v3 = v17;
            *(uint8_t *)v2 = *(uint8_t *)v2 | v3;
            return;
        }
    }
    if (v8 != 0) {
        v3 = (uint8_t)sub_14135b9f0(a1, local_78, v8, 4);
    } else {
        v3 = 0;
    }
    if (v22 != 0) {
        v32 = sub_14135b930(a1, local_70, v22, 4);
        v17 = (v32 & 0xffffffffffffff00) | ((uint8_t)v32 | v3);
        v2 = (void *)a1 + 488;
        v3 = v17;
    } else {
        v2 = (void *)a1 + 488;
    }
    *(uint8_t *)v2 = *(uint8_t *)v2 | v3;
    return;
}

void sub_14135b100(struct s_14135b100_0 *a1, struct s_14135b100_1 *a2)
{
    struct s_14135b100_1 *v1;
    void *v2, *v6, *v9, *v10, *v13, *v23;
    uint8_t v3, v8, v11, v12, v14, v19, v24, v25, v26, v31, v38, v44;
    uint64_t v4, v15, v16, v17, v18, v20, v21, v22, v29, v32, v34, v35, v39, v41, v42, v45, v47, v48;
    uint32_t v5, v7, v27, v30, v33, v36, v37, v40, v43, v46;
    bool v28;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = (struct s_14135b100_1 *)a1->f0x190_64;
    if (v1 == a2) {
        return;
    }
    if (v1 == NULL) {
        a1->f0x190_64 = (uint64_t)a2;
        if (a2 == NULL) {
            v2 = (void *)a1 + 488;
            v3 = 0;
            *(uint8_t *)v2 = *(uint8_t *)v2 | v3;
            return;
        }
        local_80 = 0;
        local_88 = 0;
        local_94 = 0;
        local_90 = 0;
        v4 = 0;
        v5 = 0;
        v6 = NULL;
        v7 = 0;
    } else {
        v6 = (void *)v1->f0x110_64;
        v8 = v1->f0x157_8;
        v9 = (void *)v1->f0x100_64;
        v10 = (void *)v1->f0x108_64;
        v11 = v1->f0x155_8;
        v12 = v1->f0x156_8;
        v13 = (void *)v1->f0x120_64;
        v14 = v1->f0x159_8;
        a1->f0x190_64 = (uint64_t)a2;
        if (a2 == NULL) {
            if (v8 != 0) {
                v15 = sub_14135b530(a1, v6, v8, 32);
                a1->f0x1e8_8 = a1->f0x1e8_8 | (uint8_t)v15;
                if (v11 != 0) {
                    v2 = (void *)a1 + 488;
                    v16 = sub_14135b890(a1, v9, v11, 32);
                } else {
                    v2 = (void *)a1 + 488;
                    v16 = 0;
                }
            } else {
                if (v11 == 0) {
                    if (v12 == 0) {
                        v2 = (void *)a1 + 488;
                        goto L_b49;
                    }
                    v2 = (void *)a1 + 488;
                    v17 = sub_14135b9f0(a1, v10, v12, 32);
                    *(uint8_t *)v2 = *(uint8_t *)v2 | (uint8_t)v17;
                    goto L_b49;
                }
                v2 = (void *)a1 + 488;
                v16 = sub_14135b890(a1, v9, v11, 32);
            }
            *(uint8_t *)v2 = *(uint8_t *)v2 | (uint8_t)v16;
            if (v12 != 0) {
                v18 = sub_14135b9f0(a1, v10, v12, 32);
                *(uint8_t *)v2 = *(uint8_t *)v2 | (uint8_t)v18;
            } else {
                v19 = 0;
                *(uint8_t *)v2 = *(uint8_t *)v2 | v19;
            }
        L_b49:
            if (v14 != 0) {
                v20 = sub_1431f7040(a1, v13, v14, 32);
                v3 = v20;
                *(uint8_t *)v2 = *(uint8_t *)v2 | v3;
                return;
            }
            v3 = 0;
            *(uint8_t *)v2 = *(uint8_t *)v2 | v3;
            return;
        }
        local_80 = (uint64_t)v9;
        local_88 = (uint64_t)v10;
        local_90 = (uint64_t)v13;
        local_94 = v14;
        v4 = v8;
        v5 = v12;
        v7 = v11;
    }
    v21 = a2->f0x108_64;
    v22 = a2->f0x120_64;
    v23 = (void *)a2->f0x110_64;
    v24 = a2->f0x157_8;
    v25 = a2->f0x155_8;
    v26 = a2->f0x156_8;
    v27 = a2->f0x159_8;
    local_68 = a2->f0x100_64;
    local_70 = v21;
    local_78 = v22;
    local_98 = v27;
    v28 = v24 == 0;
    if (!v28) {
        if ((uint32_t)v4 != 0) {
            *(ptr_u *)local_50 = v6;
            *(uint32_u *)&local_50[8] = v4;
            *(ptr_u *)local_60 = v23;
            *(uint32_u *)&local_60[8] = v24;
            v29 = sub_14135b690(a1, local_60, local_50, 32);
            v30 = v5;
            v31 = v29;
            goto L_b11;
        }
    }
    v30 = v5;
    if ((uint32_t)v4 != 0) {
        v31 = (uint8_t)sub_14135b530(a1, v6, v4, 32);
    } else {
        v31 = 0;
    }
    if (!v28) {
        v32 = sub_14087c100(a1, v23, v24, 32);
        v33 = (v32 & 0xffffffffffffff00) | ((uint8_t)v32 | v31);
        v31 = v33;
    }
L_b11:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v31;
    if (v25 != 0) {
        if (v7 != 0) {
            *(uint64_u *)local_50 = local_80;
            v34 = local_68;
            *(uint32_u *)&local_50[8] = v7;
            *(uint64_u *)local_60 = v34;
            *(uint32_u *)&local_60[8] = v25;
            v35 = sub_14135ba90(a1, local_60, local_50, 32);
            v36 = v30;
            v37 = local_98;
            v38 = v35;
            goto L_b16;
        }
    }
    v36 = v30;
    if (v7 != 0) {
        v38 = (uint8_t)sub_14135b890(a1, local_80, v7, 32);
    } else {
        v38 = 0;
    }
    v37 = local_98;
    if (v25 != 0) {
        v39 = sub_14135b5d0(a1, local_68, v25, 32);
        v40 = (v39 & 0xffffffffffffff00) | ((uint8_t)v39 | v38);
        v38 = v40;
    }
L_b16:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v38;
    if (v26 != 0) {
        if (v36 != 0) {
            *(uint64_u *)local_50 = local_88;
            v41 = local_70;
            *(uint32_u *)&local_50[8] = v36;
            *(uint64_u *)local_60 = v41;
            *(uint32_u *)&local_60[8] = v26;
            v42 = sub_14135bc80(a1, local_60, local_50, 32);
            v43 = local_94;
            v44 = v42;
            goto L_b21;
        }
    }
    v43 = local_94;
    if (v36 != 0) {
        v44 = (uint8_t)sub_14135b9f0(a1, local_88, v36, 32);
    } else {
        v44 = 0;
    }
    if (v26 != 0) {
        v45 = sub_14135b930(a1, local_70, v26, 32);
        v46 = (v45 & 0xffffffffffffff00) | ((uint8_t)v45 | v44);
        v44 = v46;
    }
L_b21:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v44;
    if (v37 != 0) {
        if (v43 != 0) {
            *(uint64_u *)local_50 = local_90;
            v47 = local_78;
            *(uint32_u *)&local_50[8] = v43;
            *(uint64_u *)local_60 = v47;
            *(uint32_u *)&local_60[8] = v37;
            v20 = sub_1431f6e40(a1, local_60, local_50, 32);
            v2 = (void *)a1 + 488;
            v3 = v20;
            *(uint8_t *)v2 = *(uint8_t *)v2 | v3;
            return;
        }
    }
    if (v43 != 0) {
        v3 = (uint8_t)sub_1431f7040(a1, local_90, v43, 32);
    } else {
        v3 = 0;
    }
    if ((uint8_t)v37 != 0) {
        v48 = sub_1431f70e0(a1, local_78, v37, 32);
        v20 = (v48 & 0xffffffffffffff00) | ((uint8_t)v48 | v3);
        v2 = (void *)a1 + 488;
        v3 = v20;
    } else {
        v2 = (void *)a1 + 488;
    }
    *(uint8_t *)v2 = *(uint8_t *)v2 | v3;
    return;
}

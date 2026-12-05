#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e78c00.h"
#include "unsorted/140004b40.h"
#include "unsorted/140037f30.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140091b90.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/140104070.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140269cc0.h"
#include "unsorted/1403df190.h"
#include "unsorted/1406aff30.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140746c80.h"
#include "unsorted/1412c55f0.h"
#include "unsorted/1414faf70.h"
#include "unsorted/1414faf80.h"
#include "unsorted/141a50c80.h"
#include "unsorted/141c09250.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fb0f10.h"
#include "unsorted/14512a480.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/14583e6e0.h"
#include "unsorted/14587cf10.h"
#include "unsorted/145895b30.h"
#include "unsorted/1458f0e90.h"
#include "unsorted/145db19d0.h"

uint64_t sub_140e78c00(uint32_t a1)
{
    uint64_t v1, v2, v3, v9, v19, v22, v23, v24, v25, v26, v31, v32, v33, v36, v44, v49, v50, v53, v54,
        v58, v59, v60, v61, v62, v63, v64, v71, v72, v73, v76, v84;
    void *v4, *v27, *v39, *v67, *v79;
    v256_t v5;
    uint32_t v6, v7, v30, v34, v35, v37, v38, v42, v43, v45, v46, v70, v74, v75, v77, v78, v82, v83, v85,
        v86;
    uint16_t v8;
    uint8_t v10, v11, v18, v20, v21, v29, v41, v55, v65, v66, v69, v81;
    struct s_14587cf20_0 *v12;
    struct s_14587cf20_1 *v13;
    struct s_140e78c00_32 *v14;
    struct s_140e78c00_33 *v15;
    struct s_140e78c00_34 *v16;
    struct s_140e78c00_35 *v17;
    struct class_14654d428 *v28;
    struct class_14654d428 *v40;
    struct s_1457d1ec0_0 *v47, *v51;
    int64_t v48, v52, v57;
    struct s_1457d1ec0_0 *v56;
    struct class_14654d448 *v68;
    struct class_14654d448 *v80;
    uint32_t local_268;
    uint32_t local_260;
    uint64_t local_250;
    uint8_t local_248[16];
    uint8_t local_238[96];
    uint8_t local_1d8[6];
    uint8_t local_1d0[10];
    uint8_t local_1c0[129];
    uint64_t local_138;

    v1 = sub_144fb0f10();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a1;
    sub_140269cc0(v2);
    v3 = v2 * 336;
    v4 = ((char *)((void *)g_1498482b8)) + v3;
    sub_140091b90(((struct s_141a50c80_0 *)(local_1c0)));
    sub_141a50c80(((struct s_141a50c80_0 *)(local_1c0)));
    if ((uint8_t)sub_1414faf70(*(uint64_u *)(g_1498482c0 + v3)) == 0) {
        sub_140091b90(((struct s_141a50c80_0 *)(local_248)));
    } else {
        *(uint128_t *)local_248 = *(uint128_u *)v4;
        sub_141c09250(((struct s_140746d90_0 *)(local_238)), ((struct s_140746d90_1 *)(((char *)((void *)&g_1498482c8)) + v3)));
        v5 = *(v256_u *)(g_149848308 + v3);
        v6 = *(uint32_u *)(g_149848328 + v3);
        *(v256_u *)&local_238[32] = *(v256_u *)(g_1498482e8 + v3);
        *(v256_u *)&local_238[64] = v5;
        sub_1403df4a0(local_1d8, v6);
        v7 = *(uint32_u *)(g_149848330 + v3);
        *(uint16_u *)&local_1d8[4] = *(uint16_u *)(g_14984832c + v3);
        sub_1403df4a0(local_1d0, v7);
        v8 = *(uint16_u *)(g_149848338 + v3);
        *(uint16_u *)&local_1d0[4] = *(uint16_u *)(g_149848334 + v3);
        *(uint16_u *)&local_1d0[8] = v8;
    }
    v9 = sub_1414faf80(*(uint64_u *)&local_248[8]);
    v1 = sub_1414faf80(*(uint64_u *)&local_1c0[8]);
    v10 = 1;
    if ((uint8_t)v9 == (uint8_t)v1) {
        v11 = *(uint8_t *)local_248;
        if (v11 == *(uint8_t *)local_1c0) {
            v12 = (struct s_14587cf20_0 *)sub_14073b020(local_248);
            v13 = (struct s_14587cf20_1 *)sub_14073b020(local_1c0);
            v1 = sub_14587cf10(v12, v13);
            if ((uint8_t)v1 == 0) {
                v14 = (struct s_140e78c00_32 *)sub_1403df480(local_248);
                v15 = (struct s_140e78c00_33 *)sub_1403df480(local_1c0);
                v1 = sub_1412c55f0(v14->f0x0_32, v14->f0x4_16, v15->f0x0_32, v15->f0x4_16);
                if ((uint8_t)v1 == 0) {
                    v16 = (struct s_140e78c00_34 *)sub_1406aff30(local_248);
                    v17 = (struct s_140e78c00_35 *)sub_1406aff30(local_1c0);
                    v1 = sub_1412c55f0(v16->f0x0_32, v16->f0x4_16, v17->f0x0_32, v17->f0x4_16);
                    if ((uint8_t)v1 == 0) {
                        v18 = *(uint8_t *)&local_1d0[8];
                        v10 = v18 != *(uint8_t *)&local_1c0[128];
                        v1 = (v1 & 0xffffffffffffff00) | v18;
                    }
                }
            }
        } else {
            v1 = (v1 & 0xffffffffffffff00) | v11;
        }
    }
    v19 = v3 + (uint64_t)g_1498483fc;
    v20 = *(uint8_t *)v19;
    if ((v20 & 2) == 0) {
        return v1;
    }
    v1 = sub_1403df430();
    *(uint8_t *)v19 = (v20 & 0xfe) | (uint8_t)v1;
    if (((((uint8_t)v1 ^ v20) | v10) & 1) == 0) {
        return v1;
    }
    sub_14583e7a0(((struct s_140065f80_32 *)(v4)));
    if (v10 != 0) {
        ((struct class_14654d438 *)((struct class_14654d438 *)&local_138))->ctor(((struct s_1458f0e90_1 *)(v4)));
        v21 = *(uint8_t *)&g_149848830;
        local_138 = (uint64_t)&g_14654d428;
        if (v21 != 2) {
            v22 = sub_14512a480(0);
            v23 = sub_14512a480(1);
            v24 = *(uint64_u *)&g_149848848;
            v25 = *(uint64_u *)&g_149848868;
            if (((v24 != 0) & (uint8_t)v22) != 1) {
                v26 = v25;
            } else {
                sub_140004b40(((struct s_140004b40_0 *)(&g_149848808)));
                sub_1402692c0(((struct s_140268ef0_0 *)(&g_149848838)), &local_138);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149848808)));
                v26 = *(uint64_u *)&g_149848868;
            }
            if (((v26 != 0) & (uint8_t)v23) == 1) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_149848808)));
                sub_1402692c0(((struct s_140268ef0_0 *)(&g_149848858)), &local_138);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149848808)));
            }
            if (*(uint32_u *)&g_149848834 != -1) {
                if (((uint8_t)v22 | (v24 == 0)) == 0) {
                    v27 = *(ptr_u *)&g_149848828;
                    if (v27 != NULL) {
                        v28 = (struct class_14654d428 *)sub_140104070(v27, 256);
                        if (v28 != NULL) {
                            v29 = 1;
                            goto L_b54;
                        }
                    }
                    v28 = (struct class_14654d428 *)sub_144f97130(256);
                    if (v28 == NULL) {
                        v30 = *(uint32_u *)&g_14984813c;
                        local_250 = 256;
                        local_260 = 83;
                        local_268 = 0xc52ca8ea;
                        v31 = (uint64_t)&g_146dd5b58;
                        v32 = 4;
                        v33 = 406;
                        goto L_b61;
                    }
                    v29 = 0;
                L_b54:
                    ((struct class_14654d438 *)((struct class_14654d438 *)v28))->ctor_2(((struct s_145db19d0_1 *)(&local_138)));
                    v28->vt = ((struct class_14654d428_vtbl *)((void *)&g_14654d428));
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                    v34 = *(uint32_u *)&g_149848834;
                    v35 = *(uint32_u *)&g_149a43524;
                    if (v35 == *(uint32_u *)&g_149a43520) {
                        sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v35 > 1 ? v35 >> 1 : 1) + v35);
                    }
                    v36 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                    *(ptr_u *)v36 = v28;
                    *(uint32_u *)(v36 + 8) = v34;
                    *(uint8_t *)(v36 + 12) = v29;
                    v37 = *(uint32_u *)&g_149a4352c;
                    v38 = *(uint32_u *)&g_149a43520;
                    *(uint32_u *)&g_149a4352c = v37 + (uint64_t)-(v37 + 1 >= v38 ? v38 : 0) + 1;
                    *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
                }
                if (((uint8_t)v23 | (v25 == 0)) != 0) goto L_140e78f11;
                v39 = *(ptr_u *)&g_149848828;
                if (v39 != NULL) {
                    v40 = (struct class_14654d428 *)sub_140104070(v39, 256);
                    if (v40 != NULL) {
                        v41 = 1;
                        goto L_b65;
                    }
                }
                v40 = (struct class_14654d428 *)sub_144f97130(256);
                if (v40 == NULL) {
                    v30 = *(uint32_u *)&g_14984813c;
                    local_250 = 256;
                    local_260 = 83;
                    local_268 = 0xeb968b3f;
                    v31 = (uint64_t)&g_146dd5b58;
                    v32 = 4;
                    v33 = 421;
                    goto L_b61;
                }
                v41 = 0;
            L_b65:
                ((struct class_14654d438 *)((struct class_14654d438 *)v40))->ctor_2(((struct s_145db19d0_1 *)(&local_138)));
                v40->vt = ((struct class_14654d428_vtbl *)((void *)&g_14654d428));
                sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                v42 = *(uint32_u *)&g_149848834;
                v43 = *(uint32_u *)&g_149a4353c;
                if (v43 == *(uint32_u *)&g_149a43538) {
                    sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v43 > 1 ? v43 >> 1 : 1) + v43);
                }
                v44 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
                *(ptr_u *)v44 = v40;
                *(uint32_u *)(v44 + 8) = v42;
                *(uint8_t *)(v44 + 12) = v41;
                v45 = *(uint32_u *)&g_149a43544;
                v46 = *(uint32_u *)&g_149a43538;
                *(uint32_u *)&g_149a43544 = v45 + (uint64_t)-(v45 + 1 >= v46 ? v46 : 0) + 1;
                *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
                goto L_140e78f11;
            L_b61:
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v31, v32, __noarg, v33, local_268, local_260, v30);
            } else {
                v47 = (struct s_1457d1ec0_0 *)&g_146cb4828;
                v48 = 1;
                v49 = 400;
                v50 = 0xeb46f5a0;
                sub_1457d1ec0(v47, v48, v49, v50);
            }
        } else {
            v51 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
            v52 = 5;
            v53 = 362;
            v54 = 0xc95574d4;
            sub_1457d1ec0(v51, v52, v53, v54);
        }
    }
L_140e78f11:
    ((struct class_14654d438 *)((struct class_14654d438 *)&local_138))->ctor(((struct s_1458f0e90_1 *)(v4)));
    v55 = *(uint8_t *)&g_149848830;
    local_138 = (uint64_t)&g_14654d448;
    if (v55 == 2) {
        v56 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
        v57 = 5;
        v58 = 362;
        v59 = 0xc95574d4;
    } else {
        v60 = sub_14512a480(0);
        v61 = sub_14512a480(1);
        v62 = *(uint64_u *)&g_149848848;
        v63 = *(uint64_u *)&g_149848868;
        if (((v62 != 0) & (uint8_t)v60) != 1) {
            v64 = v63;
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149848808)));
            sub_1402692c0(((struct s_140268ef0_0 *)(&g_149848838)), &local_138);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149848808)));
            v64 = *(uint64_u *)&g_149848868;
        }
        v65 = (v64 != 0) & (uint8_t)v61;
        if (v65 != 1) {
            v1 = (v64 & 0xffffffffffffff00) | v65;
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149848808)));
            sub_1402692c0(((struct s_140268ef0_0 *)(&g_149848858)), &local_138);
            v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149848808)))));
        }
        if (*(uint32_u *)&g_149848834 != -1) {
            v66 = (uint8_t)v60 | (v62 == 0);
            if (v66 == 0) {
                v67 = *(ptr_u *)&g_149848828;
                if (v67 != NULL) {
                    v68 = (struct class_14654d448 *)sub_140104070(v67, 256);
                    if (v68 != NULL) {
                        v69 = 1;
                        goto L_b51;
                    }
                }
                v68 = (struct class_14654d448 *)sub_144f97130(256);
                if (v68 == NULL) {
                    v70 = *(uint32_u *)&g_149848104;
                    local_250 = 256;
                    local_260 = 83;
                    local_268 = 0xc52ca8ea;
                    v71 = (uint64_t)&g_146dd5b58;
                    v72 = 4;
                    v73 = 406;
                    goto L_b39;
                }
                v69 = 0;
            L_b51:
                ((struct class_14654d438 *)((struct class_14654d438 *)v68))->ctor_2(((struct s_145db19d0_1 *)(&local_138)));
                v68->vt = ((struct class_14654d448_vtbl *)((void *)&g_14654d448));
                sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                v74 = *(uint32_u *)&g_149848834;
                v75 = *(uint32_u *)&g_149a43524;
                if (v75 == *(uint32_u *)&g_149a43520) {
                    sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v75 > 1 ? v75 >> 1 : 1) + v75);
                }
                v76 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                *(ptr_u *)v76 = v68;
                *(uint32_u *)(v76 + 8) = v74;
                *(uint8_t *)(v76 + 12) = v69;
                v77 = *(uint32_u *)&g_149a4352c;
                v78 = *(uint32_u *)&g_149a43520;
                *(uint32_u *)&g_149a4352c = v77 + (uint64_t)-(v77 + 1 >= v78 ? v78 : 0) + 1;
                *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)))));
            } else {
                v69 = v66;
            }
            if (((uint8_t)v61 | (v63 == 0)) != 0) {
                return v1;
            }
            v79 = *(ptr_u *)&g_149848828;
            if (v79 != NULL) {
                v80 = (struct class_14654d448 *)sub_140104070(v79, 256);
                if (v80 != NULL) {
                    v81 = 1;
                    goto L_b68;
                }
            }
            v80 = (struct class_14654d448 *)sub_144f97130(256);
            if (v80 == NULL) {
                v70 = *(uint32_u *)&g_149848104;
                local_250 = 256;
                local_260 = 83;
                local_268 = 0xeb968b3f;
                v71 = (uint64_t)&g_146dd5b58;
                v72 = 4;
                v73 = 421;
                goto L_b39;
            }
            v81 = 0;
        L_b68:
            ((struct class_14654d438 *)((struct class_14654d438 *)v80))->ctor_2(((struct s_145db19d0_1 *)(&local_138)));
            v80->vt = ((struct class_14654d448_vtbl *)((void *)&g_14654d448));
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
            v82 = *(uint32_u *)&g_149848834;
            v83 = *(uint32_u *)&g_149a4353c;
            if (v83 == *(uint32_u *)&g_149a43538) {
                sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v83 > 1 ? v83 >> 1 : 1) + v83);
            }
            v84 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
            *(ptr_u *)v84 = v80;
            *(uint32_u *)(v84 + 8) = v82;
            *(uint8_t *)(v84 + 12) = v81;
            v85 = *(uint32_u *)&g_149a43544;
            v86 = *(uint32_u *)&g_149a43538;
            *(uint32_u *)&g_149a43544 = v85 + (uint64_t)-(v85 + 1 >= v86 ? v86 : 0) + 1;
            *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
            v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)))));
            return v1;
        }
        v56 = (struct s_1457d1ec0_0 *)&g_146cb4828;
        v57 = 1;
        v58 = 400;
        v59 = 0xeb46f5a0;
    }
    v1 = sub_1457d1ec0(v56, v57, v58, v59);
    return v1;
L_b39:
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v71, v72, __noarg, v73, local_268, local_260, v70);
    return v1;
}

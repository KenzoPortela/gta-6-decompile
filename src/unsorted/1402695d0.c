#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402695d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/140104070.h"
#include "unsorted/1402669c0.h"
#include "unsorted/143ebadb0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14512a480.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145895b30.h"

void sub_1402695d0(struct s_1402695d0_0 *a1, struct s_1402695d0_1 *a2)
{
    uint64_t v1, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v20, v21, v23, v24, v25, v28, v29, v34,
        v35, v36, v39, v47;
    uint32_t v2, v33, v37, v38, v40, v41, v45, v46, v48, v49, v50;
    bool v3, v51;
    uint8_t v4, v18, v26, v32, v44;
    struct s_1457d1ec0_0 *v5;
    int64_t v6;
    struct s_1402695d0_32 *v14;
    struct s_1402695d0_33 *v19;
    struct s_1402695d0_34 *v22;
    struct s_1402695d0_35 *v27;
    void *v30, *v42;
    struct class_14655da30 *v31;
    struct class_14655da30 *v43;
    uint32_t local_98;
    uint32_t local_90;
    uint64_t local_80;
    uint8_t local_70[41];
    uint64_t local_40;

    if ((uint32_t)VCALL(a2, 1)(a2)   == 2) {
        sub_143ebbc40(a1, a2->f0x10_32, a2->f0x14_8); return;
    }
    if ((uint32_t)VCALL(a2, 1)(a2)   == 3) {
        sub_143ebbd90(a1, a2->f0x8_32); return;
    }
    if ((uint32_t)VCALL(a2, 1)(a2)   != 6) {
        return;
    }
    if (a2->f0x10_32 != a1->f0x38_32) {
        return;
    }
    sub_140004b40(&g_1498f8968);
    if (a2->f0x131_8 != 1) {
        a1->f0x34_32 = a2->f0x14_32;
    } else {
        v1 = sub_143ebbe60((void *)a1 + 60, a2->f0x118_64, a2->f0x120_32);
        a1->f0x34_32 = a2->f0x14_32;
        if ((uint8_t)v1 != 0) {
            v2 = a1->f0x30_32;
            v3 = v2 == 1;
            a1->f0x30_32 = v3 ? 3 : v2;
            if (v2 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 126, 0x2ac1ef23, 3, (uint32_t)(v3 ? 1 : (uint64_t)v2));
            }
            a1->f0x38_32 = 0xffffffff;
            a1->f0x1c_64 = 0;
            a1->f0x28_32 = 0;
            v4 = *(uint8_t *)&g_1498f85a0;
            local_40 = (uint64_t)&g_14655da30;
            if (v4 == 2) {
                v5 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
                v6 = 5;
                v7 = 362;
                v8 = 0xc95574d4;
            } else {
                v9 = sub_14512a480(0);
                v10 = sub_14512a480(1);
                v11 = *(uint64_u *)&g_1498f85b8;
                v12 = *(uint64_u *)&g_1498f85d8;
                if (((v11 != 0) & (uint8_t)v9) != 1) {
                    v13 = v12;
                } else {
                    sub_140004b40(&g_1498f8578);
                    v14 = *(ptr_u *)&g_1498f85a8;
                    *(ptr_u *)&local_70[8] = v14;
                    *(ptr_u *)&local_70[16] = (void *)&g_1498f85a8;
                    *(uint64_u *)&local_70[24] = 0;
                    *(ptr_u *)&local_70[32] = (void *)&g_1498f85a8;
                    v15 = *(uint64_u *)&g_1498f85c0;
                    *(uint8_t *)&local_70[40] = 255;
                    *(ptr_u *)&g_1498f85c0 = local_70;
                    *(uint64_u *)local_70 = v15;
                    if (v14 != NULL) {
                        do {
                            v16 = v14->f0x0_64;
                            v17 = v14->f0x8_64;
                            if (v16 == 0) {
                                ((fn_t)v17)(&local_40);
                            } else {
                                ((fn_t)v17)(v16, &local_40);
                            }
                            v18 = *(uint8_t *)&local_70[40];
                            if ((v18 & 1) == 0) {
                                *(uint8_t *)&local_70[40] = v18 | 1;
                                v14 = *(ptr_u *)&local_70[8];
                            } else {
                                v19 = *(ptr_u *)&local_70[8];
                                if (v19 == NULL) {
                                    v20 = *(uint64_u *)&local_70[16];
                                    if (((((uint8_t)v20 & 1) == 0) | (v20 < 2)) != 0) {
                                        v14 = NULL;
                                        continue;
                                    }
                                    v21 = v20 & 0xfffffffffffffffe;
                                    *(uint64_u *)&local_70[16] = v21;
                                    v14 = *(ptr_u *)v21;
                                } else {
                                    v14 = (struct s_1402695d0_32 *)v19->f0x10_64;
                                }
                                *(ptr_u *)&local_70[8] = v14;
                            }
                        } while ((uint64_t)v14 != *(uint64_u *)&local_70[24]);
                        v15 = *(uint64_u *)*(uint64_u *)&g_1498f85c0;
                    }
                    *(uint64_u *)&g_1498f85c0 = v15;
                    sub_144d9dab0(&g_1498f8578);
                    v13 = *(uint64_u *)&g_1498f85d8;
                }
                if (((v13 != 0) & (uint8_t)v10) == 1) {
                    sub_140004b40(&g_1498f8578);
                    v22 = *(ptr_u *)&g_1498f85c8;
                    *(ptr_u *)&local_70[8] = v22;
                    *(ptr_u *)&local_70[16] = (void *)&g_1498f85c8;
                    *(uint64_u *)&local_70[24] = 0;
                    *(ptr_u *)&local_70[32] = (void *)&g_1498f85c8;
                    v23 = *(uint64_u *)&g_1498f85e0;
                    *(uint8_t *)&local_70[40] = 255;
                    *(ptr_u *)&g_1498f85e0 = local_70;
                    *(uint64_u *)local_70 = v23;
                    if (v22 != NULL) {
                        do {
                            v24 = v22->f0x0_64;
                            v25 = v22->f0x8_64;
                            if (v24 == 0) {
                                ((fn_t)v25)(&local_40);
                            } else {
                                ((fn_t)v25)(v24, &local_40);
                            }
                            v26 = *(uint8_t *)&local_70[40];
                            if ((v26 & 1) == 0) {
                                *(uint8_t *)&local_70[40] = v26 | 1;
                                v22 = *(ptr_u *)&local_70[8];
                            } else {
                                v27 = *(ptr_u *)&local_70[8];
                                if (v27 == NULL) {
                                    v28 = *(uint64_u *)&local_70[16];
                                    if (((((uint8_t)v28 & 1) == 0) | (v28 < 2)) != 0) {
                                        v22 = NULL;
                                        continue;
                                    }
                                    v29 = v28 & 0xfffffffffffffffe;
                                    *(uint64_u *)&local_70[16] = v29;
                                    v22 = *(ptr_u *)v29;
                                } else {
                                    v22 = (struct s_1402695d0_34 *)v27->f0x10_64;
                                }
                                *(ptr_u *)&local_70[8] = v22;
                            }
                        } while ((uint64_t)v22 != *(uint64_u *)&local_70[24]);
                        v23 = *(uint64_u *)*(uint64_u *)&g_1498f85e0;
                    }
                    *(uint64_u *)&g_1498f85e0 = v23;
                    sub_144d9dab0(&g_1498f8578);
                }
                if (*(uint32_u *)&g_1498f85a4 != -1) {
                    if (((uint8_t)v9 | (v11 == 0)) == 0) {
                        v30 = *(ptr_u *)&g_1498f8598;
                        if (v30 != NULL) {
                            v31 = (struct class_14655da30 *)sub_140104070(v30, 8);
                            if (v31 != NULL) {
                                v32 = 1;
                                goto L_b54;
                            }
                        }
                        v31 = (struct class_14655da30 *)sub_144f97130(8);
                        if (v31 == NULL) {
                            v33 = *(uint32_u *)&g_1498f8824;
                            local_80 = 8;
                            local_90 = 83;
                            local_98 = 0xc52ca8ea;
                            v34 = (uint64_t)&g_146dd5b58;
                            v35 = 4;
                            v36 = 406;
                            goto L_b66;
                        }
                        v32 = 0;
                    L_b54:
                        v31->vt = (void *)&g_14655da30;
                        sub_140004b40(&g_149a434f0);
                        v37 = *(uint32_u *)&g_1498f85a4;
                        v38 = *(uint32_u *)&g_149a43524;
                        if (v38 == *(uint32_u *)&g_149a43520) {
                            sub_145895b30(&g_149a43520, (v38 > 1 ? v38 >> 1 : 1) + v38);
                        }
                        v39 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                        *(ptr_u *)v39 = v31;
                        *(uint32_u *)(v39 + 8) = v37;
                        *(uint8_t *)(v39 + 12) = v32;
                        v40 = *(uint32_u *)&g_149a4352c;
                        v41 = *(uint32_u *)&g_149a43520;
                        *(uint32_u *)&g_149a4352c = v40 + (uint64_t)-(v40 + 1 >= v41 ? v41 : 0) + 1;
                        *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                        sub_144d9dab0(&g_149a434f0);
                    }
                    if (((uint8_t)v10 | (v12 == 0)) != 0) goto L_b72;
                    v42 = *(ptr_u *)&g_1498f8598;
                    if (v42 != NULL) {
                        v43 = (struct class_14655da30 *)sub_140104070(v42, 8);
                        if (v43 != NULL) {
                            v44 = 1;
                            goto L_b62;
                        }
                    }
                    v43 = (struct class_14655da30 *)sub_144f97130(8);
                    if (v43 == NULL) {
                        v33 = *(uint32_u *)&g_1498f8824;
                        local_80 = 8;
                        local_90 = 83;
                        local_98 = 0xeb968b3f;
                        v34 = (uint64_t)&g_146dd5b58;
                        v35 = 4;
                        v36 = 421;
                        goto L_b66;
                    }
                    v44 = 0;
                L_b62:
                    v43->vt = (void *)&g_14655da30;
                    sub_140004b40(&g_149a434f0);
                    v45 = *(uint32_u *)&g_1498f85a4;
                    v46 = *(uint32_u *)&g_149a4353c;
                    if (v46 == *(uint32_u *)&g_149a43538) {
                        sub_145895b30(&g_149a43538, (v46 > 1 ? v46 >> 1 : 1) + v46);
                    }
                    v47 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
                    *(ptr_u *)v47 = v43;
                    *(uint32_u *)(v47 + 8) = v45;
                    *(uint8_t *)(v47 + 12) = v44;
                    v48 = *(uint32_u *)&g_149a43544;
                    v49 = *(uint32_u *)&g_149a43538;
                    *(uint32_u *)&g_149a43544 = v48 + (uint64_t)-(v48 + 1 >= v49 ? v49 : 0) + 1;
                    *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
                    sub_144d9dab0(&g_149a434f0);
                    goto L_b72;
                L_b66:
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v34, v35, __noarg, v36, local_98, local_90, v33);
                    goto L_b72;
                }
                v5 = (struct s_1457d1ec0_0 *)&g_146cb4828;
                v6 = 1;
                v7 = 400;
                v8 = 0xeb46f5a0;
            }
            sub_1457d1ec0(v5, v6, v7, v8);
            goto L_b72;
        }
    }
    v50 = a1->f0x30_32;
    v51 = v50 == 1;
    a1->f0x30_32 = v51 ? 2 : v50;
    if (v50 != 1) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, (uint32_t)(v51 ? 1 : (uint64_t)v50));
    }
    a1->f0x38_32 = 0xffffffff;
    sub_143ebc5e0(a1);
L_b72:
    a1->f0x12bc_8 = 1;
    sub_144d9dab0(&g_1498f8968);
    return;
}

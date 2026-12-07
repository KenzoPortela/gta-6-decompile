#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1402695d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_143ebadb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145895b30.h"

uint64_t sub_1402695d0(struct s_1402695d0_0 *a1, struct s_1402695d0_1 *a2)
{
    uint64_t v1, v3, v10, v11, v12, v13, v14, v15, v19, v20, v21, v24, v25, v27, v28, v29, v32, v33, v39,
        v40, v41, v44, v53;
    uint32_t v2, v4, v6, v38, v42, v43, v45, v46, v47, v51, v52, v54, v55, v56, v57, v59;
    bool v5, v16, v17, v58;
    uint8_t v7, v22, v30, v34, v37, v50;
    struct s_1457d1ec0_0 *v8;
    int64_t v9;
    struct s_1402695d0_32 *v18;
    struct s_1402695d0_33 *v23;
    struct s_1402695d0_34 *v26;
    struct s_1402695d0_35 *v31;
    void *v35, *v48;
    struct class_14655da30 *v36;
    struct class_14655da30 *v49;
    uint32_t local_98;
    uint32_t local_90;
    uint64_t local_80;
    uint8_t local_70[41];
    uint64_t local_40;

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   == 2) {
        return sub_143ebbc40(a1, a2->f0x10_32, a2->f0x14_8);
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   == 3) {
        return sub_143ebbd90(a1, a2->f0x8_32);
    }
    v1 = VCALL(a2, 1)(a2);
    if ((uint32_t)v1 != 6) {
        return v1;
    }
    v2 = a2->f0x10_32;
    if (v2 != a1->f0x38_32) {
        return v2;
    }
    sub_140004b40(&g_1498f8968);
    if (a2->f0x131_8 != 1) {
        a1->f0x34_32 = a2->f0x14_32;
    } else {
        v3 = sub_143ebbe60((void *)a1 + 60, a2->f0x118_64, a2->f0x120_32);
        a1->f0x34_32 = a2->f0x14_32;
        if ((uint8_t)v3 != 0) {
            v4 = atomic_cas32((uint64_t)&a1->f0x30_32, 1, 3);
            v5 = v4 == 1;
            v6 = v5 ? 1 : (uint64_t)v4;
            if (v4 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 126, 0x2ac1ef23, 3, v6);
            }
            a1->f0x38_32 = 0xffffffff;
            a1->f0x1c_64 = 0;
            a1->f0x28_32 = 0;
            v7 = *(uint8_t *)&g_1498f85a0;
            local_40 = (uint64_t)&g_14655da30;
            if (v7 == 2) {
                v8 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
                v9 = 5;
                v10 = 362;
                v11 = 0xc95574d4;
            } else {
                v12 = sub_14512a480(0);
                v13 = sub_14512a480(1);
                v14 = *(uint64_u *)&g_1498f85b8;
                v15 = *(uint64_u *)&g_1498f85d8;
                v16 = v14 == 0;
                v17 = v15 == 0;
                if (((v14 != 0) & (uint8_t)v12) == 1) {
                    sub_140004b40(&g_1498f8578);
                    v18 = *(ptr_u *)&g_1498f85a8;
                    *(ptr_u *)&local_70[8] = v18;
                    *(ptr_u *)&local_70[16] = (void *)&g_1498f85a8;
                    *(uint64_u *)&local_70[24] = 0;
                    *(ptr_u *)&local_70[32] = (void *)&g_1498f85a8;
                    v19 = *(uint64_u *)&g_1498f85c0;
                    *(uint8_t *)&local_70[40] = 255;
                    *(ptr_u *)&g_1498f85c0 = local_70;
                    *(uint64_u *)local_70 = v19;
                    if (v18 != NULL) {
                        do {
                            v20 = v18->f0x0_64;
                            v21 = v18->f0x8_64;
                            if (v20 == 0) {
                                ((fn_t)v21)(&local_40);
                            } else {
                                ((fn_t)v21)(v20, &local_40);
                            }
                            v22 = *(uint8_t *)&local_70[40];
                            if ((v22 & 1) == 0) {
                                *(uint8_t *)&local_70[40] = v22 | 1;
                                v18 = *(ptr_u *)&local_70[8];
                            } else {
                                v23 = *(ptr_u *)&local_70[8];
                                if (v23 == NULL) {
                                    v24 = *(uint64_u *)&local_70[16];
                                    if (((((uint8_t)v24 & 1) == 0) | (v24 < 2)) != 0) {
                                        v18 = NULL;
                                        continue;
                                    }
                                    v25 = v24 & 0xfffffffffffffffe;
                                    *(uint64_u *)&local_70[16] = v25;
                                    v18 = *(ptr_u *)v25;
                                } else {
                                    v18 = (struct s_1402695d0_32 *)v23->f0x10_64;
                                }
                                *(ptr_u *)&local_70[8] = v18;
                            }
                        } while ((uint64_t)v18 != *(uint64_u *)&local_70[24]);
                        v19 = *(uint64_u *)*(uint64_u *)&g_1498f85c0;
                    }
                    *(uint64_u *)&g_1498f85c0 = v19;
                    sub_144d9dab0(&g_1498f8578);
                    v15 = *(uint64_u *)&g_1498f85d8;
                }
                if (((v15 != 0) & (uint8_t)v13) == 1) {
                    sub_140004b40(&g_1498f8578);
                    v26 = *(ptr_u *)&g_1498f85c8;
                    *(ptr_u *)&local_70[8] = v26;
                    *(ptr_u *)&local_70[16] = (void *)&g_1498f85c8;
                    *(uint64_u *)&local_70[24] = 0;
                    *(ptr_u *)&local_70[32] = (void *)&g_1498f85c8;
                    v27 = *(uint64_u *)&g_1498f85e0;
                    *(uint8_t *)&local_70[40] = 255;
                    *(ptr_u *)&g_1498f85e0 = local_70;
                    *(uint64_u *)local_70 = v27;
                    if (v26 != NULL) {
                        do {
                            v28 = v26->f0x0_64;
                            v29 = v26->f0x8_64;
                            if (v28 == 0) {
                                ((fn_t)v29)(&local_40);
                            } else {
                                ((fn_t)v29)(v28, &local_40);
                            }
                            v30 = *(uint8_t *)&local_70[40];
                            if ((v30 & 1) == 0) {
                                *(uint8_t *)&local_70[40] = v30 | 1;
                                v26 = *(ptr_u *)&local_70[8];
                            } else {
                                v31 = *(ptr_u *)&local_70[8];
                                if (v31 == NULL) {
                                    v32 = *(uint64_u *)&local_70[16];
                                    if (((((uint8_t)v32 & 1) == 0) | (v32 < 2)) != 0) {
                                        v26 = NULL;
                                        continue;
                                    }
                                    v33 = v32 & 0xfffffffffffffffe;
                                    *(uint64_u *)&local_70[16] = v33;
                                    v26 = *(ptr_u *)v33;
                                } else {
                                    v26 = (struct s_1402695d0_34 *)v31->f0x10_64;
                                }
                                *(ptr_u *)&local_70[8] = v26;
                            }
                        } while ((uint64_t)v26 != *(uint64_u *)&local_70[24]);
                        v27 = *(uint64_u *)*(uint64_u *)&g_1498f85e0;
                    }
                    *(uint64_u *)&g_1498f85e0 = v27;
                    sub_144d9dab0(&g_1498f8578);
                }
                if (*(uint32_u *)&g_1498f85a4 != -1) {
                    v34 = (uint8_t)v13 | v17;
                    if (((uint8_t)v12 | v16) == 0) {
                        v35 = *(ptr_u *)&g_1498f8598;
                        if (v35 != NULL) {
                            v36 = (struct class_14655da30 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v35, 8, 0);
                            if (v36 != NULL) {
                                v37 = 1;
                                goto L_b54;
                            }
                        }
                        v36 = (struct class_14655da30 *)sub_144f97130(8);
                        if (v36 == NULL) {
                            v38 = *(uint32_u *)&g_1498f8824;
                            local_80 = 8;
                            local_90 = 83;
                            local_98 = 0xc52ca8ea;
                            v39 = (uint64_t)&g_146dd5b58;
                            v40 = 4;
                            v41 = 406;
                            goto L_b66;
                        }
                        v37 = 0;
                    L_b54:
                        v36->vt = (void *)&g_14655da30;
                        sub_140004b40(&g_149a434f0);
                        v42 = *(uint32_u *)&g_1498f85a4;
                        v43 = *(uint32_u *)&g_149a43524;
                        if (v43 == *(uint32_u *)&g_149a43520) {
                            sub_145895b30(&g_149a43520, (v43 > 1 ? v43 >> 1 : 1) + v43);
                        }
                        v44 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                        *(ptr_u *)v44 = v36;
                        *(uint32_u *)(v44 + 8) = v42;
                        *(uint8_t *)(v44 + 12) = v37;
                        v45 = *(uint32_u *)&g_149a4352c;
                        v46 = *(uint32_u *)&g_149a43520;
                        v47 = v45 + 1;
                        *(uint32_u *)&g_149a4352c = v45 + (uint64_t)-(v47 >= v46 ? v46 : 0) + 1;
                        *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v47);
                    }
                    if (v34 != 0) goto L_b72;
                    v48 = *(ptr_u *)&g_1498f8598;
                    if (v48 != NULL) {
                        v49 = (struct class_14655da30 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v48, 8, 0);
                        if (v49 != NULL) {
                            v50 = 1;
                            goto L_b62;
                        }
                    }
                    v49 = (struct class_14655da30 *)sub_144f97130(8);
                    if (v49 == NULL) {
                        v38 = *(uint32_u *)&g_1498f8824;
                        local_80 = 8;
                        local_90 = 83;
                        local_98 = 0xeb968b3f;
                        v39 = (uint64_t)&g_146dd5b58;
                        v40 = 4;
                        v41 = 421;
                        goto L_b66;
                    }
                    v50 = 0;
                L_b62:
                    v49->vt = (void *)&g_14655da30;
                    sub_140004b40(&g_149a434f0);
                    v51 = *(uint32_u *)&g_1498f85a4;
                    v52 = *(uint32_u *)&g_149a4353c;
                    if (v52 == *(uint32_u *)&g_149a43538) {
                        sub_145895b30(&g_149a43538, (v52 > 1 ? v52 >> 1 : 1) + v52);
                    }
                    v53 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
                    *(ptr_u *)v53 = v49;
                    *(uint32_u *)(v53 + 8) = v51;
                    *(uint8_t *)(v53 + 12) = v50;
                    v54 = *(uint32_u *)&g_149a43544;
                    v55 = *(uint32_u *)&g_149a43538;
                    v56 = v54 + 1;
                    *(uint32_u *)&g_149a43544 = v54 + (uint64_t)-(v56 >= v55 ? v55 : 0) + 1;
                    *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
                    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v56);
                    goto L_b72;
                L_b66:
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v39, v40, __noarg, v41, local_98, local_90, v38);
                    goto L_b72;
                }
                v8 = (struct s_1457d1ec0_0 *)&g_146cb4828;
                v9 = 1;
                v10 = 400;
                v11 = 0xeb46f5a0;
            }
            sub_1457d1ec0(v8, v9, v10, v11);
            goto L_b72;
        }
    }
    v57 = atomic_cas32((uint64_t)&a1->f0x30_32, 1, 2);
    v58 = v57 == 1;
    v59 = v58 ? 1 : (uint64_t)v57;
    if (v57 != 1) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v59);
    }
    a1->f0x38_32 = 0xffffffff;
    sub_143ebc5e0(a1);
L_b72:
    a1->f0x12bc_8 = 1;
    v1 = sub_144d9dab0(&g_1498f8968);
    return v1;
}

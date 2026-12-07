#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c132a0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "__w/1/s/Source/Services/Matchmaking/matchmaking_service.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/physics/physics_14518ab10.h"
#include "americas/src/sub_story/game/physics/physics_14518ab40.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/network/network_1456adf60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fd7b0.h"
#include "americas/src/sub_story/game/peds/peds_145f3be00.h"

void sub_141c132a0(uint64_t a1, uint64_t a2, struct s_141c132a0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    sub_141c132c0(a3->f0x10_64, a5, a6); return;
}

void sub_141c132c0(struct s_141c132c0_0 *a1, uint64_t a2, void *a3)
{
    struct s_141c132c0_32 *v1;
    uint64_t v2, v4, v5, v6, v8, v17, v18, v19, v22, v23, v24, v25, v27, v31, v39, v43;
    void *v3, *v7, *v13, *v15, *v28, *v34, *v37, *v38, *v40, *v41, *v42, *v44;
    uint32_t v9, v11, v12, v14, v16, v26, v30, v35, v36, v47;
    int32_t v10;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v21;
    struct s_141c132c0_35 *v29;
    struct class_14663bde0 *v32;
    struct class_14663bde0 *v33;
    struct s_14518ab10_0 *v45;
    struct s_141c132c0_34 *v46;
    struct class_14663bde0 *v48;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint8_t local_9c[12];
    uint32_t local_8c;
    uint8_t local_88[72];

    v1 = (struct s_141c132c0_32 *)a1->f0x88_64;
    if (v1 == NULL) {
        VCALL(a1, 27)(a1);
        v1 = (struct s_141c132c0_32 *)a1->f0x88_64;
        a2 = (uint32_t)a2;
    }
    if (v1 == NULL) {
        return;
    }
    if (((uint32_t)v1->f0x6a_16 & 0x400) == 0) {
        return;
    }
    v2 = v1->f0x6d_8;
    *(ptr_u *)&local_88[64] = a1;
    local_a0 = (uint32_t)a2 >> 1;
    *(uint64_u *)&local_88[56] = v2;
    if ((uint32_t)a2 < 2) {
        v3 = NULL;
        v4 = 0;
    } else {
        *(ptr_u *)&local_9c[4] = a3;
        v5 = 0;
        v6 = 0;
        v7 = NULL;
        v8 = 0;
        v9 = 0;
        do {
            local_a8 = v5;
            local_b8 = (uint64_t)v7;
            v10 = v6 + 1;
            sub_140d3fc30(a3 + ((int64_t)(int32_t)v6 << 5), local_88, &local_8c);
            if (*(uint8_t *)local_88 != 1) {
                v7 = (void *)local_b8;
                v5 = local_a8;
                v11 = v10;
                v3 = v7;
                v4 = v5;
            } else {
                v12 = local_8c;
                v13 = a3 + ((int64_t)v10 << 5);
                v14 = *(uint32_u *)v13;
                *(uint32_u *)local_88 = v14;
                v15 = *(ptr_u *)(v13 + 8);
                v16 = v14 & 0x1e;
                *(ptr_u *)&local_88[8] = v15;
                *(uint128_u *)&local_88[16] = *(uint128_u *)(v13 + 16);
                if (v16 >= 10) {
                    if ((v14 >> 9) & 1) {
                        sub_140d069b0(v15);
                    } else {
                        sub_145490100(v13);
                    }
                }
                v17 = local_a8;
                *(uint32_u *)&local_88[32] = v12;
                v5 = v17 + 1;
                if (v17 == -1) {
                    sub_145f3be00(local_b8 + v5 * 40);
                    if (v8 >> 1 <= v5) {
                        v7 = (void *)local_b8;
                        goto L_b15;
                    }
                } else {
                    if (v8 >= v5) {
                        v7 = (void *)local_b8;
                        goto L_b15;
                    }
                    v18 = (v5 >> 2) + v5;
                    if (v8 == v18) {
                        v7 = (void *)local_b8;
                        goto L_b15;
                    }
                    if (v18 != 0) {
                        v8 = (v18 + 3) & 0xfffffffffffffffc;
                        v19 = (v8 << 3) + (v8 << 5);
                        if (local_b8 == 0) {
                            v20 = *(ptr_u *)&g_14abcc310;
                            *(uint32_u *)local_9c = 2;
                            v7 = (void *)v20->vt->vf10__purecall(v20, v19, local_9c, v16);
                            goto L_b15;
                        }
                        v21 = *(ptr_u *)&g_14abcc310;
                        *(uint32_u *)local_9c = 2;
                        v7 = (void *)v21->vt->vf10__purecall(v21, v19, local_9c, v16);
                        v22 = v17 < v8 ? v17 : v8;
                        *(uint64_u *)&local_88[40] = v22;
                        if (v22 != 0) {
                            v23 = *(uint64_u *)&local_88[40];
                            v24 = local_b8;
                            *(ptr_u *)&local_88[48] = v7;
                            local_b0 = v24;
                            v25 = -v23;
                            do {
                                if (v7 != NULL) {
                                    sub_1458fd7b0(*(uint64_u *)&local_88[48], local_b0);
                                }
                                v26 = *(uint32_u *)local_b0;
                                if ((v26 & 0x1e) < 10) goto continue_b49;
                                if ((v26 >> 9) & 1) {
                                    sub_141a1bbd0(local_b0);
                                } else {
                                    sub_145282af0(local_b0);
                                }
                            continue_b49:
                                local_b0 = local_b0 + 40;
                                *(uint64_u *)&local_88[48] = *(uint64_u *)&local_88[48] + 40;
                                v25 = v25 + 1;
                            } while (v25 != 0);
                        }
                        if (v8 < local_a8) {
                            v27 = *(uint64_u *)&local_88[40];
                            v28 = (void *)local_b8;
                            local_a8 = local_a8 - v27;
                            v29 = v28 + v27 * 40;
                            do {
                                v30 = v29->f0x0_32;
                                if ((v30 & 0x1e) < 10) goto continue_b56;
                                if ((v30 >> 9) & 1) {
                                    sub_141a1bbd0(v29);
                                } else {
                                    sub_145282af0(v29);
                                }
                            continue_b56:
                                v31 = local_a8;
                                local_a8 = v31 - 1;
                                v29 = (void *)v29 + 40;
                            } while (v31 != 1);
                        }
                        v32 = *(ptr_u *)&g_14abcc310;
                        v32->vt->vf12__purecall(v32, local_b8);
                        goto L_b15;
                    }
                }
                if (local_b8 == 0) {
                    v7 = NULL;
                    v8 = 0;
                } else {
                    v33 = *(ptr_u *)&g_14abcc310;
                    v33->vt->vf12__purecall(v33, local_b8);
                    v7 = NULL;
                    v8 = 0;
                }
            L_b15:
                v34 = v7 + v5 * 40;
                *(uint32_u *)(v34 - 40) = *(uint32_u *)local_88;
                *(uint64_u *)(v34 - 32) = *(uint64_u *)&local_88[8];
                *(uint128_u *)(v34 - 24) = *(uint128_u *)&local_88[16];
                v35 = *(uint32_u *)local_88;
                if ((v35 & 0x1e) < 10) {
                    *(uint32_u *)(v34 - 8) = *(uint32_u *)&local_88[32];
                } else {
                    if ((v35 >> 9) & 1) {
                        sub_140d069b0(*(uint64_u *)&local_88[8]);
                    } else {
                        sub_145490100(local_88);
                    }
                    *(uint32_u *)(v34 - 8) = *(uint32_u *)&local_88[32];
                    if ((v35 >> 9) & 1) {
                        sub_141a1bbd0(local_88);
                    } else {
                        sub_145282af0(local_88);
                    }
                }
                v11 = (uint32_t)v6 + 2;
                a3 = *(ptr_u *)&local_9c[4];
                v3 = v7;
                v4 = v5;
            }
            v36 = v9 + 1;
            v6 = v11;
            v9 = v36;
        } while (v9 != local_a0);
    }
    v37 = (void *)v1->f0x110_64;
    v38 = (void *)(*(uint64_u *)&local_88[64] + 168);
    v39 = VCALL(v37, 10)(v37);
    v40 = (void *)v1 + (*(uint64_u *)&local_88[56] << 2);
    v41 = v40 + 24;
    v42 = (void *)sub_141c13790(*(uint64_u *)(*(uint64_u *)v41 + 32));
    sub_141c137a0(v38, v42, (uint32_t)v39, local_a0, v3);
    v43 = VCALL(v1, 109)(v1);
    if (sub_14518a6f0(v38, (uint32_t)v43) != 0) {
        v44 = v40 + 104;
        *(uint8_t *)v44 = *(uint8_t *)v44 | 2;
        v45 = *(ptr_u *)v41;
        if ((uint8_t)sub_14518ab10(v45) != 0) {
            sub_14518ab40(v45);
        }
    }
    v46 = v3 + v4 * 40 - 40;
    while (v4 != 0) {
        v47 = v46->f0x0_32;
        if ((v47 & 0x1e) < 10) goto continue_b28;
        if ((v47 >> 9) & 1) {
            sub_141a1bbd0(v46);
        } else {
            sub_145282af0(v46);
        }
    continue_b28:
        v46 = (void *)v46 - 40;
        v4 = v4 - 1;
    }
    if (v3 != NULL) {
        v48 = *(ptr_u *)&g_14abcc310;
        v48->vt->vf12__purecall(v48, v3);
    }
    return;
}

void *sub_141c13790(struct s_141c13790_0 *a1)
{
    return *(ptr_u *)(a1->f0x10_64 + 72);
}

void sub_141c137a0(struct s_141c137a0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2, *v11, *v15, *v22, *v27, *v33, *v34, *v36, *v38, *v49, *v51;
    uint64_t v3, v10, v12, v13, v18, v20, v23, v31, v37, v41, v48, v53, v54, v55, v56;
    int64_t v4, v7, v39, v43, v45;
    struct s_141c137a0_33 *v5;
    uint32_t v6, v8, v9, v14, v25, v26, v30, v32, v40, v46, v47, v50, v52;
    int32_t v16;
    struct class_14663bde0 *v17;
    uint16_t v19, v21, v35, v57, v59;
    struct s_141c137a0_34 *v24;
    uint8_t v28, v29, v42;
    struct s_141c137a0_32 *v44;
    struct class_14663bde0 *v58;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[36];

    v1 = (void *)a5;
    v2 = (void *)a1->f0x0_64;
    if (v2 != NULL) {
        v3 = a1->f0x8_16;
        if ((int32_t)a4 >= 1) {
            v4 = a4 - 1;
            local_78 = v4 * 5;
            v5 = v1 + v4 * 40;
            v6 = 0;
            v7 = v4 + 1;
            for (;;) {
                v8 = v5->f0x20_32;
                v9 = a1->f0xa_16;
                if (v8 >= v9) goto continue_b23;
                if (((uint32_t)*(uint8_t *)(v2 + (v8 >> 3)) >> (v8 & 7)) & 1) {
                    v10 = a1->f0x0_64;
                    local_80 = v3;
                    v11 = (void *)((v10 + ((v9 + 7) >> 3) + 7) & 0xfffffffffffffff8);
                    sub_140d3d9e0();
                    sub_1456adf90(local_68, v8);
                    v12 = a1->f0x8_16;
                    local_70 = (uint64_t)v11;
                    v13 = sub_144d77c00(v11, v12, *(uint32_u *)&local_68[32]);
                    v14 = *(uint32_u *)local_68;
                    if ((v14 & 0x1e) >= 10) {
                        if ((v14 >> 9) & 1) {
                            sub_141a1bbd0(local_68);
                        } else {
                            sub_145282af0(local_68);
                        }
                    }
                    v15 = (void *)(local_70 + v13 * 40);
                    sub_145490090(v15, v5);
                    v3 = local_80;
                    *(uint32_u *)(v15 + 32) = v5->f0x20_32;
                } else {
                    v6 = v6 + 1;
                }
            continue_b23:
                if (v7 > 1) {
                    v5 = (void *)v5 - 40;
                    v7 = v7 - 1;
                } else {
                    break;
                }
            }
            if (v6 != 0) {
                v16 = v6 + a1->f0x8_16;
                v17 = *(ptr_u *)&g_14abcc310;
                v18 = v17->vt->vf11__purecall(v17, a1->f0x0_64, (((uint32_t)a1->f0xa_16 + 7) >> 3) + (uint64_t)(uint32_t)(v16 + 1) * 40);
                a1->f0x0_64 = v18;
                v19 = a1->f0x8_16;
                v20 = (v18 + (((uint32_t)a1->f0xa_16 + 7) >> 3) + 7) & 0xfffffffffffffff8;
                if (v16 <= v19) {
                    v21 = v19;
                } else {
                    v22 = (void *)a5;
                    v23 = local_78;
                    local_70 = v20;
                    v24 = v22 + (v23 << 3);
                    v25 = v16 - 1;
                    v21 = v19;
                    for (;;) {
                        local_80 = v3;
                        v26 = v24->f0x20_32;
                        if (v26 < a1->f0xa_16) {
                            v27 = (void *)(v18 + (v26 >> 3));
                            v28 = *(uint8_t *)v27;
                            if (!(((uint32_t)v28 >> (v26 & 7)) & 1)) {
                                if (v20 == 0) {
                                    v29 = v28;
                                } else {
                                    sub_1458fd7b0(v20 + (uint64_t)v25 * 40, v24);
                                    v29 = *(uint8_t *)v27;
                                }
                                v30 = local_80;
                                *(uint8_t *)v27 = (uint8_t)((uint32_t)1 << ((uint8_t)v26 & 7)) | v29;
                                v21 = a1->f0x8_16;
                                v25 = v25 - 1;
                                v3 = v30 + 1;
                                goto continue_b32;
                            }
                        }
                        v3 = local_80;
                    continue_b32:
                        v20 = local_70;
                        if ((((int32_t)v25 >= v21) & (v4 > 0)) != 0) {
                            v24 = (void *)v24 - 40;
                            v4 = v4 - 1;
                        } else {
                            break;
                        }
                    }
                }
                v31 = v16 - (uint32_t)v3;
                if ((uint32_t)v16 != (uint32_t)v3) {
                    memcpy(v20 + (uint64_t)v21 * 40, v20 + (uint64_t)(uint32_t)v3 * 40, (v31 << 3) + (v31 << 5));
                }
                a1->f0x8_16 = v16;
            }
        }
    } else if (a4 == 0) {
        v3 = 0;
    } else {
        v32 = a4 >= a3 ? a3 : a4;
        a1->f0x8_16 = v32;
        a1->f0xa_16 = a3;
        v33 = (void *)VCALL(a2, 10)(a2, (((a3 & 0xffff) + 7) >> 3) + ((uint64_t)((v32 & 0xffff) * 5) << 3) + 40, 0);
        a1->f0x0_64 = (uint64_t)v33;
        if (v33 == NULL) {
            return;
        }
        memset(v33, 0, ((uint32_t)a1->f0xa_16 + 7) >> 3);
        v34 = (void *)a1->f0x0_64;
        v35 = a1->f0x8_16;
        v36 = (void *)(((((uint32_t)a1->f0xa_16 + 7) >> 3) + (uint64_t)v34 + 7) & 0xfffffffffffffff8);
        if (v35 == 0) {
            v3 = 0;
        } else {
            v37 = (uint32_t)v35 - 1;
            local_78 = (uint64_t)v34;
            if (v36 == NULL) {
                v38 = v1 + v37 * 40 + 32;
                v3 = 0;
                v39 = v37 + 1;
                for (;;) {
                    v40 = *(uint32_u *)v38;
                    if (v40 < a1->f0xa_16) {
                        v41 = v40 >> 3;
                        v42 = *(uint8_t *)(local_78 + v41);
                        if (!(((uint32_t)v42 >> (v40 & 7)) & 1)) {
                            *(uint8_t *)(local_78 + v41) = (uint8_t)((uint32_t)1 << ((uint8_t)v40 & 7)) | v42;
                            v3 = (uint32_t)v3 + 1;
                        }
                    }
                    v38 = v38 - 40;
                    v43 = v39 - 1;
                    if (v39 < 2) break;
                    v39 = v43;
                }
            } else {
                v44 = v1 + v37 * 40;
                v3 = 0;
                v45 = v37 + 1;
                for (;;) {
                    v46 = v44->f0x20_32;
                    v47 = a1->f0xa_16;
                    local_80 = v3;
                    if (v46 < v47) {
                        v48 = v46 >> 3;
                        if (!(((uint32_t)*(uint8_t *)(v34 + v48) >> (v46 & 7)) & 1)) {
                            v49 = v36 + (int64_t)(int32_t)v37 * 40;
                            *(uint32_u *)v49 = v44->f0x0_32;
                            *(uint64_u *)(v49 + 8) = v44->f0x8_64;
                            *(uint128_u *)(v49 + 16) = *(uint128_u *)((void *)v44 + 16);
                            v50 = v44->f0x0_32;
                            if ((v50 & 0x1e) >= 10) {
                                if ((v50 >> 9) & 1) {
                                    sub_140d069b0(v44->f0x8_64);
                                } else {
                                    sub_145490100(v44);
                                }
                                v34 = (void *)local_78;
                            }
                            *(uint32_u *)(v49 + 32) = v44->f0x20_32;
                            v51 = v34 + v48;
                            *(uint8_t *)v51 = *(uint8_t *)v51 | (uint8_t)((uint32_t)1 << ((uint8_t)v46 & 7));
                            v3 = (uint32_t)local_80 + 1;
                            v37 = (uint32_t)v37 - 1;
                            goto continue_b13;
                        }
                    }
                    v3 = local_80;
                continue_b13:
                    if (v45 > 1) {
                        v44 = (void *)v44 - 40;
                        v45 = v45 - 1;
                    } else {
                        break;
                    }
                }
            }
        }
        v52 = a1->f0x8_16;
        v53 = v52 - (uint32_t)v3;
        if (v52 != (uint32_t)v3) {
            v54 = (uint32_t)v3;
            memmove(v36, v36 + v53 * 40, (v54 << 3) + (v54 << 5));
        }
    }
    v55 = a1->f0x0_64;
    v56 = ((uint32_t)a1->f0xa_16 + 7) >> 3;
    *(uint64_u *)local_68 = (v55 + v56 + 7) & 0xfffffffffffffff8;
    v57 = a1->f0x8_16;
    if ((uint32_t)v3 != v57) {
        a1->f0x8_16 = v3;
        v58 = *(ptr_u *)&g_14abcc310;
        a1->f0x0_64 = v58->vt->vf11__purecall(v58, v55, (uint32_t)(uint16_t)v3 * 40 + v56 + 40);
        v59 = a1->f0x8_16;
    } else {
        v59 = v57;
    }
    sub_141c13c80(local_68, v59);
    return;
}

void sub_141c13c80(uint64_t a1, uint64_t a2)
{
    int64_t v1, v13, v14, v48, v61, v77;
    uint64_t v2, v3, v5, v53, v54, v62, v63, v66, v67, v75, v78;
    void *v4, *v6, *v7, *v9, *v10, *v11, *v15, *v16, *v19, *v20, *v22, *v23, *v24, *v26, *v27, *v30, *v32,
        *v33, *v35, *v36, *v37, *v39, *v40, *v41, *v42, *v43, *v45, *v46, *v47, *v49, *v51, *v55, *v56,
        *v58, *v59, *v64, *v65, *v68, *v69, *v70, *v72, *v73, *v76;
    uint32_t v8, v12, v17, v18, v21, v25, v28, v29, v31, v34, v38, v44, v50, v52, v57, v60, v71, v74;
    uint8_t local_310[72];
    uint8_t local_2c8[648];

    *(uint64_u *)&local_310[40] = a1;
    if (a2 <= 1) {
        return;
    }
    v1 = 0;
    v2 = (uint64_t)local_2c8;
    for (;;) {
        v3 = a2 - v1;
        if ((int64_t)v3 >= 10) {
            v4 = *(ptr_u *)&local_310[40];
            *(uint64_u *)&local_310[48] = v1;
            v5 = v1 * 40;
            v6 = (void *)(*(uint64_u *)v4 + v5);
            *(uint32_u *)local_310 = *(uint32_u *)v6;
            v7 = v6 + 8;
            *(uint64_u *)&local_310[8] = *(uint64_u *)v7;
            *(uint128_u *)&local_310[16] = *(uint128_u *)(v6 + 16);
            v8 = *(uint32_u *)v6;
            if ((v8 & 0x1e) >= 10) {
                if ((v8 >> 9) & 1) {
                    sub_140d069b0(*(uint64_u *)v7);
                } else {
                    sub_145490100(v6);
                }
            }
            v9 = v6 + 32;
            v10 = v6 + (v3 >> 1) * 40;
            *(uint32_u *)&local_310[32] = *(uint32_u *)v9;
            sub_145490090(v6, v10);
            v11 = v10 + 32;
            *(uint32_u *)v9 = *(uint32_u *)v11;
            sub_145490090(v10, local_310);
            *(uint32_u *)v11 = *(uint32_u *)&local_310[32];
            v12 = *(uint32_u *)local_310;
            if ((v12 & 0x1e) >= 10) {
                if ((v12 >> 9) & 1) {
                    sub_141a1bbd0(local_310);
                } else {
                    sub_145282af0(local_310);
                }
            }
            v13 = a2 - 1;
            v14 = *(uint64_u *)&local_310[48] + 1;
            v15 = *(ptr_u *)&local_310[40];
            *(uint64_u *)&local_310[56] = v14 * 5;
            v16 = *(ptr_u *)v15;
            v17 = *(uint32_u *)(v16 + v5 + 72);
            if (*(uint32_u *)(v16 + a2 * 40 - 8) >= v17) {
                v18 = v17;
            } else {
                v19 = v16 + v13 * 40;
                *(uint32_u *)local_310 = *(uint32_u *)v19;
                v20 = v19 + 8;
                *(uint64_u *)&local_310[8] = *(uint64_u *)v20;
                *(uint128_u *)&local_310[16] = *(uint128_u *)(v19 + 16);
                v21 = *(uint32_u *)v19;
                if ((v21 & 0x1e) >= 10) {
                    if ((v21 >> 9) & 1) {
                        sub_140d069b0(*(uint64_u *)v20);
                    } else {
                        sub_145490100(v19);
                    }
                }
                v22 = v19 + 32;
                v23 = v16 + (*(uint64_u *)&local_310[56] << 3);
                *(uint32_u *)&local_310[32] = *(uint32_u *)v22;
                sub_145490090(v19, v23);
                v24 = v23 + 32;
                *(uint32_u *)v22 = *(uint32_u *)v24;
                sub_145490090(v23, local_310);
                *(uint32_u *)v24 = *(uint32_u *)&local_310[32];
                v25 = *(uint32_u *)local_310;
                if ((v25 & 0x1e) >= 10) {
                    if ((v25 >> 9) & 1) {
                        sub_141a1bbd0(local_310);
                    } else {
                        sub_145282af0(local_310);
                    }
                }
                v16 = *(ptr_u *)*(uint64_u *)&local_310[40];
                v18 = *(uint32_u *)(v16 + (*(uint64_u *)&local_310[56] << 3) + 32);
            }
            v26 = v16 + v5;
            v27 = v26 + 32;
            v28 = *(uint32_u *)v27;
            if (v28 >= v18) {
                v29 = v28;
            } else {
                *(uint32_u *)local_310 = *(uint32_u *)v26;
                v30 = v26 + 8;
                *(uint64_u *)&local_310[8] = *(uint64_u *)v30;
                *(uint128_u *)&local_310[16] = *(uint128_u *)(v26 + 16);
                v31 = *(uint32_u *)v26;
                if ((v31 & 0x1e) >= 10) {
                    if ((v31 >> 9) & 1) {
                        sub_140d069b0(*(uint64_u *)v30);
                    } else {
                        sub_145490100(v26);
                    }
                }
                v32 = v16 + (*(uint64_u *)&local_310[56] << 3);
                *(uint32_u *)&local_310[32] = *(uint32_u *)v27;
                sub_145490090(v26, v32);
                v33 = v32 + 32;
                *(uint32_u *)v27 = *(uint32_u *)v33;
                sub_145490090(v32, local_310);
                *(uint32_u *)v33 = *(uint32_u *)&local_310[32];
                v34 = *(uint32_u *)local_310;
                if ((v34 & 0x1e) >= 10) {
                    if ((v34 >> 9) & 1) {
                        sub_141a1bbd0(local_310);
                    } else {
                        sub_145282af0(local_310);
                    }
                }
                v16 = *(ptr_u *)*(uint64_u *)&local_310[40];
                v29 = *(uint32_u *)(v16 + v5 + 32);
            }
            v35 = v16 + v13 * 40;
            v36 = v35 + 32;
            if (*(uint32_u *)v36 < v29) {
                *(uint32_u *)local_310 = *(uint32_u *)v35;
                v37 = v35 + 8;
                *(uint64_u *)&local_310[8] = *(uint64_u *)v37;
                *(uint128_u *)&local_310[16] = *(uint128_u *)(v35 + 16);
                v38 = *(uint32_u *)v35;
                if ((v38 & 0x1e) >= 10) {
                    if ((v38 >> 9) & 1) {
                        sub_140d069b0(*(uint64_u *)v37);
                    } else {
                        sub_145490100(v35);
                    }
                }
                v39 = v16 + v5;
                *(uint32_u *)&local_310[32] = *(uint32_u *)v36;
                sub_145490090(v35, v39);
                v40 = v39 + 32;
                *(uint32_u *)v36 = *(uint32_u *)v40;
                sub_145490090(v39, local_310);
                *(uint32_u *)v40 = *(uint32_u *)&local_310[32];
                goto L_b55;
            }
        L_b59:
            v41 = *(ptr_u *)*(uint64_u *)&local_310[40];
            v42 = v41 + v5;
            v43 = v42 + 32;
            v44 = *(uint32_u *)v43;
            v45 = v41 + v14 * 40 + 72;
            for (;;) {
                v1 = v14 + 1;
                if (*(uint32_u *)v45 < v44) {
                    v45 = v45 + 40;
                    v14 = v1;
                } else {
                    break;
                }
            }
            v46 = v41 + v13 * 40 - 8;
            for (;;) {
                v13 = v13 - 1;
                if (v44 < *(uint32_u *)v46) {
                    v46 = v46 - 40;
                } else {
                    break;
                }
            }
            v47 = v41 + v13 * 40;
            if (v14 >= v13) {
                v48 = *(uint64_u *)&local_310[48];
                *(uint32_u *)local_310 = *(uint32_u *)v42;
                v49 = v42 + 8;
                *(uint64_u *)&local_310[8] = *(uint64_u *)v49;
                *(uint128_u *)&local_310[16] = *(uint128_u *)(v42 + 16);
                v50 = *(uint32_u *)v42;
                if ((v50 & 0x1e) >= 10) {
                    if ((v50 >> 9) & 1) {
                        sub_140d069b0(*(uint64_u *)v49);
                    } else {
                        sub_145490100(v42);
                    }
                }
                *(uint32_u *)&local_310[32] = *(uint32_u *)v43;
                sub_145490090(v42, v47);
                v51 = v47 + 32;
                *(uint32_u *)v43 = *(uint32_u *)v51;
                sub_145490090(v47, local_310);
                *(uint32_u *)v51 = *(uint32_u *)&local_310[32];
                v52 = *(uint32_u *)local_310;
                if ((v52 & 0x1e) >= 10) {
                    if ((v52 >> 9) & 1) {
                        sub_141a1bbd0(local_310);
                    } else {
                        sub_145282af0(local_310);
                    }
                }
                if (v13 - v48 <= (int64_t)(a2 - v1)) {
                    v53 = v1;
                    v1 = v48;
                    v48 = v53;
                    v54 = a2;
                    a2 = v13;
                    v13 = v54;
                }
                *(uint64_u *)v2 = v48;
                *(uint64_u *)(v2 + 8) = v13;
                v2 = v2 + 16;
                continue;
            }
            v55 = v41 + v1 * 40;
            *(uint32_u *)local_310 = *(uint32_u *)v55;
            v56 = v55 + 8;
            *(uint64_u *)&local_310[8] = *(uint64_u *)v56;
            *(uint128_u *)&local_310[16] = *(uint128_u *)(v55 + 16);
            v57 = *(uint32_u *)v55;
            if ((v57 & 0x1e) >= 10) {
                if ((v57 >> 9) & 1) {
                    sub_140d069b0(*(uint64_u *)v56);
                } else {
                    sub_145490100(v55);
                }
            }
            v58 = v55 + 32;
            *(uint32_u *)&local_310[32] = *(uint32_u *)v58;
            sub_145490090(v55, v47);
            v59 = v47 + 32;
            *(uint32_u *)v58 = *(uint32_u *)v59;
            sub_145490090(v47, local_310);
            *(uint32_u *)v59 = *(uint32_u *)&local_310[32];
            v14 = v1;
        L_b55:
            v60 = *(uint32_u *)local_310;
            if ((v60 & 0x1e) < 10) goto L_b59;
            if ((v60 >> 9) & 1) {
                sub_141a1bbd0(local_310);
                goto L_b59;
            }
            sub_145282af0(local_310);
            goto L_b59;
        }
        v61 = v1 + 1;
        *(uint64_u *)&local_310[48] = v2;
        if (v61 < (int64_t)a2) {
            *(uint64_u *)&local_310[64] = a2;
            v62 = 0xffffffffffffffff;
            v63 = (v1 << 3) + (v1 << 5);
            do {
                v64 = *(ptr_u *)*(uint64_u *)&local_310[40];
                v65 = v64 + v1 * 40;
                if (*(uint32_u *)(v65 + 72) >= *(uint32_u *)(v65 + 32)) goto continue_b24;
                v66 = v63;
                v67 = v62;
                for (;;) {
                    v68 = v64 + v66;
                    v69 = v68 + 40;
                    *(uint32_u *)local_310 = *(uint32_u *)v69;
                    v70 = v68 + 48;
                    *(uint64_u *)&local_310[8] = *(uint64_u *)v70;
                    *(uint128_u *)&local_310[16] = *(uint128_u *)(v68 + 56);
                    v71 = *(uint32_u *)v69;
                    if ((v71 & 0x1e) >= 10) {
                        if ((v71 >> 9) & 1) {
                            sub_140d069b0(*(uint64_u *)v70);
                        } else {
                            sub_145490100(v69);
                        }
                    }
                    v72 = v68 + 72;
                    *(uint32_u *)&local_310[32] = *(uint32_u *)v72;
                    sub_145490090(v69, v68);
                    v73 = v68 + 32;
                    *(uint32_u *)v72 = *(uint32_u *)v73;
                    sub_145490090(v68, local_310);
                    *(uint32_u *)v73 = *(uint32_u *)&local_310[32];
                    v74 = *(uint32_u *)local_310;
                    if ((v74 & 0x1e) >= 10) {
                        if ((v74 >> 9) & 1) {
                            sub_141a1bbd0(local_310);
                        } else {
                            sub_145282af0(local_310);
                        }
                    }
                    v75 = v67 + 1;
                    if (v67 == -1) break;
                    v64 = *(ptr_u *)*(uint64_u *)&local_310[40];
                    v76 = v64 + v66;
                    if (*(uint32_u *)(v76 + 32) >= *(uint32_u *)(v76 - 8)) break;
                    v66 = v66 - 40;
                    v67 = v75;
                }
            continue_b24:
                v77 = v61 + 1;
                v1 = v61;
                v61 = v77;
                v62 = v62 - 1;
                v63 = v63 + 40;
            } while ((uint64_t)v61 != *(uint64_u *)&local_310[64]);
        }
        v78 = *(uint64_u *)&local_310[48];
        if (v78 <= (uint64_t)local_2c8) break;
        v2 = v78 - 16;
        a2 = *(uint64_u *)(v78 - 8);
        v1 = *(uint64_u *)v2;
    }
    return;
}

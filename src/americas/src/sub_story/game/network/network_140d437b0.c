#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d437b0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_142100490.h"

void sub_140d437b0(void *a1, void *a2, struct s_140d437b0_2 *a3, uint64_t a4)
{
    struct s_140d437b0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v14, v16, v17;
    void *v7, *v8, *v13, *v15, *v18, *v19, *v21, *v27, *v28;
    struct s_140d437b0_35 *v10, *v23, *v31;
    struct s_140d437b0_36 *v11, *v24, *v32;
    struct s_140d437b0_37 *v12, *v26;
    struct s_140d437b0_38 *v20;
    struct s_140d437b0_39 *v22;
    uint32_t v25, v33;
    struct s_140d437b0_33 *v29;
    struct s_140d437b0_34 *v30;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v2 = 8;
        sub_140d439f0(a1, a2, v2);
        v1 = *(ptr_u *)a1;
        v3 = v1->f0x8_64;
        v4 = v1->f0x0_64;
    } else {
        v4 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (v4 * 5 > (v3 << 2) + 4) {
            v5 = (v3 + 1) << 1;
            sub_140d439f0(a1, a2, v5);
            v1 = *(ptr_u *)a1;
            v3 = v1->f0x8_64;
            v4 = v1->f0x0_64;
        }
    }
    v6 = a4 & v3;
    v1->f0x0_64 = v4 + 1;
    v7 = (void *)v1 + v6 * 40;
    v8 = v7 + 16;
    v9 = *(uint64_u *)v8;
    if (v9 == -2) {
        *(uint64_u *)v8 = 0xffffffffffffffff;
        v10 = (struct s_140d437b0_35 *)a3->f0x0_64;
        v11 = (struct s_140d437b0_36 *)v10->f0x0_64;
        *(ptr_u *)(v7 + 32) = v11;
        v11->f0x18_32 = v11->f0x18_32 + 1;
        v12 = (struct s_140d437b0_37 *)v10->f0x8_64;
        *(ptr_u *)(v7 + 40) = v12;
        if (v12 != NULL) {
            v12->f0x8_32 = (v12->f0x8_32 + 1) & 0x8fffffff;
        }
        *(uint64_u *)(v7 + 48) = *(uint64_u *)a3->f0x8_64;
    } else {
        v13 = (void *)v1 + 16;
        v14 = v6;
        do {
            v14 = (v14 + 1) & v3;
            v15 = v13 + v14 * 40;
        } while (*(uint64_u *)v15 != -2);
        v16 = *(uint64_u *)(v7 + 24);
        if (v16 != v6) {
            v17 = v16;
            do {
                v18 = v13 + v17 * 40;
                v17 = *(uint64_u *)v18;
            } while (v17 != v6);
            *(uint64_u *)v15 = v9;
            *(uint64_u *)(v15 + 8) = v16;
            v19 = v7 + 32;
            v20 = *(ptr_u *)v19;
            *(ptr_u *)(v15 + 16) = v20;
            v20->f0x18_32 = v20->f0x18_32 + 1;
            v21 = v7 + 40;
            v22 = *(ptr_u *)v21;
            *(ptr_u *)(v15 + 24) = v22;
            if (v22 != NULL) {
                v22->f0x8_32 = (v22->f0x8_32 + 1) & 0x8fffffff;
            }
            *(uint64_u *)(v15 + 32) = *(uint64_u *)(v7 + 48);
            *(uint64_u *)v18 = v14;
            v23 = (struct s_140d437b0_35 *)a3->f0x0_64;
            v24 = (struct s_140d437b0_36 *)v23->f0x0_64;
            v24->f0x18_32 = v24->f0x18_32 + 1;
            v25 = v20->f0x18_32;
            v20->f0x18_32 = v25 - 1;
            if (v25 == 1) {
                sub_140d0a190(v20, v15);
            }
            *(ptr_u *)v19 = v24;
            if (v23 == v19) {
                v14 = 0xffffffffffffffff;
                goto L_b14;
            }
            v26 = (struct s_140d437b0_37 *)v23->f0x8_64;
            v27 = (void *)v23 + 8;
            v14 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v15 = v9;
            *(uint64_u *)(v15 + 8) = v6;
            v28 = v7 + 32;
            v29 = *(ptr_u *)v28;
            *(ptr_u *)(v15 + 16) = v29;
            v29->f0x18_32 = v29->f0x18_32 + 1;
            v21 = v7 + 40;
            v30 = *(ptr_u *)v21;
            *(ptr_u *)(v15 + 24) = v30;
            if (v30 != NULL) {
                v30->f0x8_32 = (v30->f0x8_32 + 1) & 0x8fffffff;
            }
            *(uint64_u *)(v15 + 32) = *(uint64_u *)(v7 + 48);
            v31 = (struct s_140d437b0_35 *)a3->f0x0_64;
            v32 = (struct s_140d437b0_36 *)v31->f0x0_64;
            v32->f0x18_32 = v32->f0x18_32 + 1;
            v33 = v29->f0x18_32;
            v29->f0x18_32 = v33 - 1;
            if (v33 == 1) {
                sub_140d0a190(v29, v15);
            }
            *(ptr_u *)v28 = v32;
            if (v31 == v28) goto L_b14;
            v26 = (struct s_140d437b0_37 *)v31->f0x8_64;
            v27 = (void *)v31 + 8;
        }
        if (v26 != NULL) {
            v26->f0x8_32 = (v26->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d3e8f0(v21);
        *(uint64_u *)v21 = *(uint64_u *)v27;
    L_b14:
        *(uint64_u *)(v7 + 48) = *(uint64_u *)a3->f0x8_64;
        *(uint64_u *)v8 = v14;
    }
    *(uint64_u *)(v7 + 24) = v6;
    return;
}

void sub_140d439f0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v11, v19, v26, v27, v28, v37, v38, v39, v40, v41, v44, v46,
        v48, v49, v61;
    uint8_t v3;
    struct s_140d439f0_32 *v10, *v25;
    uint128_t v12, v14, v16, v18, v20, v23;
    v256_t v13, v15, v21, v22, v24;
    void *v17, *v29, *v31, *v33, *v42, *v43, *v45, *v47, *v50, *v51, *v53, *v58;
    struct s_140d439f0_33 *v30;
    struct s_140d439f0_34 *v32;
    uint32_t v34, v35, v36, v56, v63, v67;
    struct s_140d439f0_44 *v52;
    struct s_140d439f0_45 *v54;
    struct s_140d439f0_46 *v55;
    struct s_140d439f0_43 *v57;
    struct s_140d439f0_40 *v59;
    struct s_140d439f0_41 *v60;
    struct s_140d439f0_42 *v62;
    struct s_140d439f0_37 *v64;
    struct s_140d439f0_38 *v65;
    struct s_140d439f0_39 *v66;
    struct class_14663bde0 *v68;
    uint64_t local_98;
    uint8_t local_90[16];
    uint32_t local_7c;

    if (a3 == NULL) {
        sub_142100490(a1); return;
    }
    local_98 = (uint64_t)a1;
    if ((uint64_t)a3 < 8) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if ((uint64_t)a3 > 0x100000000) {
            if ((uint64_t)a3 > 0x1000000000000) {
                if ((uint64_t)a3 > 0x100000000000000) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                    a1 = (void *)local_98;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                    a1 = (void *)local_98;
                }
            } else if ((uint64_t)a3 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
                a1 = (void *)local_98;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
                a1 = (void *)local_98;
            }
        } else if ((uint64_t)a3 > 0x10000) {
            if ((uint64_t)a3 > 0x1000000) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
                a1 = (void *)local_98;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
                a1 = (void *)local_98;
            }
        } else if ((uint64_t)a3 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    local_7c = 329;
    v10 = (struct s_140d439f0_32 *)VCALL(a2, 10)(a2, v1 * 40 + 16, &local_7c);
    v11 = v1 - 1;
    v12 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(ptr_u *)local_90 = v10;
    v10->f0x0_64 = 0;
    v10->f0x8_64 = v11;
    v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
    v14 = trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000);
    v15 = xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v16 = u128(0x1, 0x0);
    v17 = (void *)v10 + 16;
    v18 = u128(0x3, 0x2);
    v19 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v20 = v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        if (((uint8_t)~(uint32_t)v20 & 1) != 0) {
            *(uint64_u *)v17 = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v20, v20, 2, 2, 2, 2) ^ v12) >> 32) & 1) != 0) {
            *(uint64_u *)(v17 + 40) = 0xfffffffffffffffe;
        }
        v21 = concat256_128(v18, v16);
        v22 = v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15);
        v23 = extract64_256(v22, 128);
        if (((uint8_t)((v_shuffle64x2(v23, v23, 0, 0) ^ v12) >> 64) & 1) != 0) {
            *(uint64_u *)(v17 + 80) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v22, 128), extract128_256(v22, 128), 2, 2, 2, 2) ^ v12) >> 96) & 1) != 0) {
            *(uint64_u *)(v17 + 120) = 0xfffffffffffffffe;
        }
        v24 = v_add64x4(v21, v256(0x4, 0x4, 0x4, 0x4));
        v16 = trunc128_256(v24);
        v17 = v17 + 160;
        v18 = extract128_256(v24, 128);
        v19 = v19 - 4;
    } while (v19 != 0);
    v25 = *(ptr_u *)a1;
    if (v25 == NULL) {
        *(ptr_u *)a1 = v10;
        return;
    }
    v26 = v25->f0x8_64;
    *(ptr_u *)&local_90[8] = a2;
    v27 = 0;
    do {
        v28 = *(uint64_u *)a1 + v27 * 40;
        v29 = (void *)(v28 + 16);
        if (*(uint64_u *)v29 == -2) goto continue_b28;
        v30 = *(ptr_u *)local_90;
        v31 = (void *)(v28 + 40);
        v32 = *(ptr_u *)v31;
        v33 = (void *)(v28 + 32);
        v34 = v32->f0x28_32;
        v35 = *(uint32_u *)(v32->f0x38_64 + 28);
        v36 = *(uint32_u *)(*(uint64_u *)v33 + 28) & 0xffffff;
        if (v30 == NULL) {
            v37 = 8;
            sub_140d439f0(local_90, *(uint64_u *)&local_90[8], v37);
            v30 = *(ptr_u *)local_90;
            v38 = v30->f0x0_64;
            v39 = v30->f0x8_64;
        } else {
            v38 = v30->f0x0_64;
            v39 = v30->f0x8_64;
            if (v38 * 5 > (v39 << 2) + 4) {
                v40 = (v39 + 1) << 1;
                sub_140d439f0(local_90, *(uint64_u *)&local_90[8], v40);
                v30 = *(ptr_u *)local_90;
                v38 = v30->f0x0_64;
                v39 = v30->f0x8_64;
            }
        }
        v30->f0x0_64 = v38 + 1;
        v41 = (((v35 << 2) & 0x3fffffc) ^ (v36 ^ ((int32_t)(v34 << 28) >> 28))) & (uint32_t)v39;
        v42 = (void *)v30 + v41 * 40;
        v43 = v42 + 16;
        v44 = *(uint64_u *)v43;
        if (v44 != -2) {
            v45 = (void *)v30 + 16;
            v46 = v41;
            do {
                v46 = (v46 + 1) & v39;
                v47 = v45 + v46 * 40;
            } while (*(uint64_u *)v47 != -2);
            v48 = *(uint64_u *)(v42 + 24);
            if (v48 != v41) {
                v49 = v48;
                do {
                    v50 = v45 + v49 * 40;
                    v49 = *(uint64_u *)v50;
                } while (v49 != v41);
                *(uint64_u *)v47 = v44;
                *(uint64_u *)(v47 + 8) = v48;
                v51 = v42 + 32;
                v52 = *(ptr_u *)v51;
                *(ptr_u *)(v47 + 16) = v52;
                v52->f0x18_32 = v52->f0x18_32 + 1;
                v53 = v42 + 40;
                v54 = *(ptr_u *)v53;
                *(ptr_u *)(v47 + 24) = v54;
                if (v54 != NULL) {
                    v54->f0x8_32 = (v54->f0x8_32 + 1) & 0x8fffffff;
                }
                *(uint64_u *)(v47 + 32) = *(uint64_u *)(v42 + 48);
                *(uint64_u *)v50 = v46;
                v55 = *(ptr_u *)v33;
                v55->f0x18_32 = v55->f0x18_32 + 1;
                v56 = v52->f0x18_32;
                v52->f0x18_32 = v56 - 1;
                if (v56 == 1) {
                    sub_140d0a190(v52, v50);
                }
                *(ptr_u *)v51 = v55;
                if (v43 == v29) {
                    v46 = 0xffffffffffffffff;
                    goto L_b41;
                }
                v57 = *(ptr_u *)v31;
                v46 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v47 = v44;
                *(uint64_u *)(v47 + 8) = v41;
                v58 = v42 + 32;
                v59 = *(ptr_u *)v58;
                *(ptr_u *)(v47 + 16) = v59;
                v59->f0x18_32 = v59->f0x18_32 + 1;
                v53 = v42 + 40;
                v60 = *(ptr_u *)v53;
                *(ptr_u *)(v47 + 24) = v60;
                if (v60 != NULL) {
                    v60->f0x8_32 = (v60->f0x8_32 + 1) & 0x8fffffff;
                }
                v61 = *(uint64_u *)(v42 + 48);
                *(uint64_u *)(v47 + 32) = v61;
                v62 = *(ptr_u *)v33;
                v62->f0x18_32 = v62->f0x18_32 + 1;
                v63 = v59->f0x18_32;
                v59->f0x18_32 = v63 - 1;
                if (v63 == 1) {
                    sub_140d0a190(v59, v61);
                }
                *(ptr_u *)v58 = v62;
                if (v43 == v29) goto L_b41;
                v57 = *(ptr_u *)v31;
            }
            if (v57 != NULL) {
                v57->f0x8_32 = (v57->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_140d3e8f0(v53);
            *(uint64_u *)v53 = *(uint64_u *)v31;
        L_b41:
            a1 = (void *)local_98;
            *(uint64_u *)(v42 + 48) = *(uint64_u *)(v28 + 48);
            *(uint64_u *)v43 = v46;
        } else {
            *(uint64_u *)v43 = 0xffffffffffffffff;
            v64 = *(ptr_u *)v33;
            *(ptr_u *)(v42 + 32) = v64;
            v64->f0x18_32 = v64->f0x18_32 + 1;
            v65 = *(ptr_u *)v31;
            *(ptr_u *)(v42 + 40) = v65;
            if (v65 != NULL) {
                v65->f0x8_32 = (v65->f0x8_32 + 1) & 0x8fffffff;
            }
            *(uint64_u *)(v42 + 48) = *(uint64_u *)(v28 + 48);
        }
        *(uint64_u *)(v42 + 24) = v41;
        sub_140d3e8f0(v31);
        v66 = *(ptr_u *)v33;
        v67 = v66->f0x18_32;
        v66->f0x18_32 = v67 - 1;
        if (v67 == 1) {
            sub_140d0a190(v66, __noarg);
        }
        *(uint64_u *)v29 = 0xfffffffffffffffe;
    continue_b28:
        v27 = v27 + 1;
    } while (v27 <= v26);
    v68 = *(ptr_u *)&g_14abcc310;
    v68->vt->vf12__purecall(v68, *(uint64_u *)a1);
    v10 = *(ptr_u *)local_90;
    *(ptr_u *)a1 = v10;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ed6f50.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14003f3e0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/renderer/renderer_140458600.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/audio/audio_140974f90.h"
#include "americas/src/sub_story/game/audio/audio_1411c4db0.h"
#include "americas/src/sub_story/game/system/system_144e326d0.h"
#include "americas/src/sub_story/game/system/system_144e3c970.h"
#include "americas/src/sub_story/game/system/system_144e3cac0.h"
#include "americas/src/sub_story/game/system/system_144e3cb70.h"
#include "americas/src/sub_story/game/audio/audio_144e53310.h"
#include "americas/src/sub_story/game/audio/audio_144f1e030.h"
#include "americas/src/sub_story/game/audio/audio_145016360.h"
#include "americas/src/sub_story/game/peds/peds_1450ebd30.h"
#include "americas/src/sub_story/game/peds/peds_1451b4230.h"
#include "americas/src/sub_story/game/scene/scene_1451f8bc0.h"
#include "americas/src/sub_story/game/task/ai_145246f70.h"
#include "americas/src/sub_story/game/physics/physics_14525b710.h"
#include "americas/src/sub_story/game/peds/peds_14526b7b0.h"

void sub_143ed6f50(struct s_143ed6f50_0 *a1)
{
    struct s_143ed6f50_32 *v1;
    uint64_t v2, v3, v5, v6;
    uint128_t v4;
    uint64_t local_8;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6f5b59bcb9b49ad4;
    }
    v1 = (struct s_143ed6f50_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x10_64;
    v4 = v1->f0x18_32;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_8 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_8 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v1 = (struct s_143ed6f50_32 *)a1->f0x0_64;
            v3 = local_8;
        }
    }
    sub_143ed6ff0(((struct s_14020a340_34 *)(v1->f0x0_64)), ((struct s_140003340_34 *)(v1->f0x8_64)), v3, v4);
    return;
}

void sub_143ed6ff0(struct s_143ed6ff0_0 *a1, struct s_143ed6ff0_1 *a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v5, v13, v15, v19, v20, v24, v59, v64, v66, v70, v71, v72, v73;
    void *v2, *v3, *v4, *v8, *v9, *v10, *v14, *v21, *v22, *v26, *v60, *v61, *v65;
    uint64_t v6;
    uint8_t v7;
    struct s_143ed6ff0_32 *v11;
    uint128_t v12, v18, v25, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v63, v69;
    struct s_143ed6ff0_34 *v16;
    struct s_143ed6ff0_35 *v17;
    struct s_143ed6ff0_40 *v23;
    float v27;
    struct s_143ed6ff0_36 *v62;
    struct s_143ed6ff0_38 *v67;
    struct s_143ed6ff0_39 *v68;
    uint32_t local_16c;
    uint8_t local_168[48];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = a1->f0x8_32;
    local_16c = a4;
    *(uint64_u *)&local_168[32] = a3;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&local_168[32];
    v3 = ((char *)((void *)a2)) + 40;
    *(ptr_u *)&local_168[24] = a1;
    v4 = ((char *)(v2)) + 8;
    *(ptr_u *)&local_168[40] = ((char *)((void *)a1)) + 40;
    v5 = 0;
    do {
        v6 = a1->f0x10_32 * v5;
        v7 = *(uint8_t *)(((char *)((void *)a1)) + v6 + 68);
        if (v7 > 4) goto continue_b28;
        v8 = (void *)(v6 + *(uint64_u *)&local_168[40]);
        switch ((uint64_t)v7) {
        case 0:
            v9 = ((char *)(v8)) + 32;
            sub_143ed75c0(((struct s_140975040_0 *)(v4)), local_168, *(uint32_u *)v9);
            v10 = ((char *)(v8)) + 40;
            v11 = ((struct s_14020a340_34 *)(*(ptr_u *)v10));
            v12 = *(uint128_t *)local_168;
            if (v11->f0x8_32 != 0) {
                v13 = 0;
                do {
                    v14 = ((char *)((void *)v11)) + v11->f0x10_32 * v13;
                    if (*(uint8_t *)(((char *)(v14)) + 68) != 1) {
                        v15 = (uint32_t)sub_143ed7630(((struct s_143ed7630_0 *)(((char *)(v3)) + a2->f0x10_32 * *(uint32_u *)(((char *)(v14)) + 64))), ((struct class_14668c330 *)(v4)), __noarg, a4);
                        a4 = __clobbered_xmm3;
                    } else {
                        v16 = ((struct s_143ed6ff0_34 *)(*(ptr_u *)(*(uint64_u *)&local_168[32] + 80)));
                        v17 = (struct s_143ed6ff0_35 *)v16->f0x8_64;
                        ((void (*)(FD_ANYARGS))sub_144e32770)(v16->f0x0_64, v17->f0x0_64, v17->f0x30_32, *(uint64_u *)(((char *)(v14)) + 56),   &v18);
                        v15 = v18;
                    }
                    v12 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0), *(uint128_u *)(((char *)(v14)) + 40), v12);
                    v11 = ((struct s_14020a340_34 *)(*(ptr_u *)v10));
                    v19 = v13 + 1;
                    v13 = v19;
                } while (v13 < v11->f0x8_32);
            }
            *(uint128_t *)local_168 = v12;
            v20 = local_16c;
            local_108 = *(uint128_t *)local_168;
            sub_144e533b0(((struct s_1411c4e50_0 *)(v4)), *(uint32_u *)v9, &local_108, v20);
            a4 = v20;
            break;
        case 1:
            v21 = ((char *)(v8)) + 32;
            sub_14526b7b0(((struct s_140975040_0 *)(v4)), local_168, *(uint32_u *)v21);
            v22 = ((char *)(v8)) + 40;
            v23 = ((struct s_14020a340_34 *)(*(ptr_u *)v22));
            if (v23->f0x8_32 != 0) {
                v24 = 0;
                v25 = *(uint128_t *)local_168;
                do {
                    v26 = ((char *)((void *)v23)) + v23->f0x10_32 * v24;
                    v27 = as_f32((uint32_t)sub_143ed7630(((struct s_143ed7630_0 *)(((char *)(v3)) + a2->f0x10_32 * *(uint32_u *)(((char *)(v26)) + 64))), ((struct class_14668c330 *)(v4)), __noarg, a4));
                    if (!(v27 > 0.0f)) {
                        a4 = __clobbered_xmm3;
                    } else {
                        v28 = *(uint128_t *)(((char *)(v26)) + 40);
                        v29 = v_fmul32x4(v28, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                        v30 = v_ftosi_rtz32x4(v_fadd32x4(v29, (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v31 = v_sitof32x4(v30);
                        v32 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v31, v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v28)));
                        v33 = v_fmul32x4(v32, v32);
                        v34 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v35 = v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
                        v36 = v30 & u128(0x100000001, 0x100000001);
                        v37 = v_select32x4(v_eq32x4(v36, 0), v35, v34);
                        v38 = v_select32x4(v_sub32x4(0, v36), v35, v34);
                        v39 = v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v40 = v_select32x4(v_eq32x4(v_sub32x4(v30, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v41 = (uint32_t)v39;
                        v42 = (uint32_t)v40;
                        v43 = v_shuffle32x4(v39, v40, 2, 2, 6, 6);
                        v44 = v_shuffle32x4(v40, v39, 2, 2, 6, 6);
                        v45 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v39, v40, 1, 1, 5, 5), v_shuffle32x4(v42, v42, 0, 0, 0, 0)), v_shuffle32x4(v43, v43, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v40, v39, 1, 1, 5, 5)), v_shuffle32x4(v44, v44, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                        v46 = v_fmul32x4(u128(0x3f80000000000000, 0x0), v45);
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v48 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v_fadd32x4(u128(0xbf80000080000000, 0x8000000080000000), v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), 0), v45 ^ u128(0x8000000080000000, 0x8000000080000000), v45)), u128(0x3f80000000000000, 0x0));
                        v49 = v_fmul32x4(v48, v48);
                        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                        v52 = rsqrtps(v51);
                        v53 = (uint32_t)v25;
                        v54 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52);
                        v55 = v_fmul32x4(v48, v54);
                        v56 = v_fmuladd32x4(v_fneg32x4(v48), v54, u128(0x8000000080000000, 0x8000000080000000));
                        v57 = v_shuffle32x4(v56, v55, 0, 5, 2, 7);
                        v58 = v_shuffle32x4(v56, v55, 4, 1, 2, 7);
                        a4 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle64x2(v55, v56, 1, 2), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v57, v57, 3, 2, 5, 4), v_fmul32x4(v55, v_shuffle32x4(v25, v25, 3, 3, 7, 7))));
                        v25 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v58, v58, 1, 0, 7, 6), a4);
                    }
                    v23 = ((struct s_14020a340_34 *)(*(ptr_u *)v22));
                    v59 = v24 + 1;
                    v24 = v59;
                } while (v24 < v23->f0x8_32);
                a1 = ((struct s_14020a340_34 *)(*(ptr_u *)&local_168[24]));
                *(uint128_t *)local_168 = v25;
            }
            local_118 = *(uint128_t *)local_168;
            sub_145246f70(((struct s_1411c4e50_0 *)(v4)), *(uint32_u *)v21, &local_118);
            goto continue_b28;
        case 2:
            v60 = ((char *)(v8)) + 32;
            sub_143ed79d0(((struct s_140975040_0 *)(v4)), local_168, *(uint32_u *)v60);
            v61 = ((char *)(v8)) + 40;
            v62 = ((struct s_14020a340_34 *)(*(ptr_u *)v61));
            v63 = *(uint128_t *)local_168;
            if (v62->f0x8_32 != 0) {
                v64 = 0;
                do {
                    v65 = ((char *)((void *)v62)) + v62->f0x10_32 * v64;
                    if (*(uint8_t *)(((char *)(v65)) + 68) != 1) {
                        v66 = (uint32_t)sub_143ed7630(((struct s_143ed7630_0 *)(((char *)(v3)) + a2->f0x10_32 * *(uint32_u *)(((char *)(v65)) + 64))), ((struct class_14668c330 *)(v4)), __noarg, a4);
                        a4 = __clobbered_xmm3;
                    } else {
                        v67 = ((struct s_143ed6ff0_38 *)(*(ptr_u *)(*(uint64_u *)&local_168[32] + 80)));
                        v68 = (struct s_143ed6ff0_39 *)v67->f0x8_64;
                        ((void (*)(FD_ANYARGS))sub_144e32770)(v67->f0x0_64, v68->f0x0_64, v68->f0x30_32, *(uint64_u *)(((char *)(v65)) + 56),   &v69);
                        v66 = v69;
                    }
                    v63 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v66, (uint128_t)v66, 0, 0, 0, 0), *(uint128_u *)(((char *)(v65)) + 40), v63);
                    v62 = ((struct s_14020a340_34 *)(*(ptr_u *)v61));
                    v70 = v64 + 1;
                    v64 = v70;
                } while (v64 < v62->f0x8_32);
            }
            *(uint128_t *)local_168 = v63;
            v71 = local_16c;
            local_128 = *(uint128_t *)local_168;
            sub_1450ebdd0(((struct s_1411c4e50_0 *)(v4)), *(uint32_u *)v60, &local_128, v71);
            a4 = v71;
            break;
        case 3:
            sub_1451b4230(((struct s_140975040_0 *)(v4)), local_168, *(uint32_u *)(((char *)(v8)) + 20));
            v72 = *(uint32_u *)(((char *)(v8)) + 16);
            local_138 = v_shuffle32x4(0, (uint128_t)as_u32(*(float_u *)(((char *)(v8)) + 24) * *(float_u *)local_168), 4, 1, 2, 3);
            sub_145016400(((struct s_1411c4e50_0 *)(v4)), v72, &local_138, local_16c);
            a4 = __clobbered_xmm3;
            goto continue_b28;
        case 4:
            sub_143ed7a40(local_f8, ((struct s_140465aa0_0 *)(v8)), ((struct class_14668c330 *)(v4)), a4);
            sub_1411c4e50(((struct s_1411c4e50_0 *)(v4)), *(uint32_u *)v8, local_f8);
            a4 = __clobbered_xmm3;
            goto continue_b28;
        default:
            __unreachable();
        }
        a1 = ((struct s_14020a340_34 *)(*(ptr_u *)&local_168[24]));
    continue_b28:
        v73 = v5 + 1;
        v5 = v73;
    } while (v5 < a1->f0x8_32);
    return;
}

void sub_143ed75c0(struct s_143ed75c0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = sub_14003f3e0(((struct class_146699e40 *)(a1->f0x28_64)), a3, ((uint64_t)(&local_3c)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_144e3cb70(((struct s_1405668f0_0 *)(((char *)((void *)a1)) + 32)), &local_38, local_3c);
        v2 = v_fsub32x4(local_38, *(uint128_u *)(v1 + 16));
    }
    *(uint128_t *)a2 = v2;
    return;
}

float sub_143ed7630(struct s_143ed7630_0 *a1, struct class_14668c330 *a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46;
    float v31;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[48];

    v1 = sub_140458600(a2, a1->f0x18_32);
    if ((uint32_t)v1 != a1->f0x10_32) {
        v2 = a1->f0x14_32;
    } else {
        v3 = sub_140458600(a2, (uint32_t)v1);
        v4 = a1->f0x14_32;
        if ((uint32_t)v3 == v4) {
            v5 = *(uint128_t *)a1;
            sub_143ed7af0(a2, local_78, a1->f0x10_32, a4);
            v6 = *(uint128_t *)local_78;
            v7 = *(uint128_t *)&local_78[32];
            v8 = v_shuffle32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6, 0, 1, 2, 7);
            v9 = rcpps(v7);
            v10 = v_fsub32x4(v5, *(uint128_u *)&local_78[16]);
            v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
            v12 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
            v13 = v_fmuladd32x4(v12, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v11));
            v14 = v_fadd32x4(v13, v13);
            v15 = *(uint32_u *)&local_78[12];
            v16 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v10), v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v11))), v_fcmp_une32x4(v7, v7 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9));
            sub_144f1e030(a2, local_78, a1->f0x18_32);
            v17 = *(uint128_t *)local_78;
            v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v21 = v_shuffle32x4(v_fmul32x4(v16, v17), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v24 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            v25 = rsqrtps(v24);
            v26 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v27 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v28 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27);
            v29 = rsqrtps(v28);
            v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
            v31 = a1->f0x1c_f32;
            v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v30;
            v33 = v_fmul32x4(v26, v26);
            v34 = v_fmuladd32x4(v_fmul32x4(v33, v33), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            return f32_max_x86(f32_fma(-v31, as_f32((uint32_t)v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v34), v32, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v32, v34))), 1.0f), 0.0f);
        }
        v2 = v4;
    }
    local_88 = *(uint128_t *)a1;
    ((struct class_14668c330 *)(a2))->vf2(local_78, v2, &local_88);
    sub_144e3c970(a2, &local_98, a1->f0x10_32, __noarg);
    sub_144e3c970(a2, &local_a8, a1->f0x18_32, __noarg);
    v35 = local_98;
    v36 = v_fsub32x4(local_a8, v35);
    v37 = v_fsub32x4(*(uint128_t *)local_78, v35);
    v38 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v39 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v40 = v_shuffle32x4(v_fmul32x4(v37, v36), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v44 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
    v45 = rsqrtps(v44);
    v26 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v28 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27);
    v46 = rsqrtps(v28);
    v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v28);
    v31 = a1->f0x1c_f32;
    v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v30;
    v33 = v_fmul32x4(v26, v26);
    v34 = v_fmuladd32x4(v_fmul32x4(v33, v33), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    return f32_max_x86(f32_fma(-v31, as_f32((uint32_t)v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v34), v32, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v32, v34))), 1.0f), 0.0f);
}

void sub_143ed79d0(struct s_143ed79d0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = sub_14003f3e0(((struct class_146699e40 *)(a1->f0x28_64)), a3, ((uint64_t)(&local_3c)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_1451f8bc0(((struct s_1405668f0_0 *)(((char *)((void *)a1)) + 32)), &local_38, local_3c);
        v2 = v_fsub32x4(local_38, *(uint128_u *)(v1 + 32));
    }
    *(uint128_t *)a2 = v2;
    return;
}

void sub_143ed7a40(void *a1, struct s_143ed7a40_1 *a2, struct s_144e3c970_0 *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    sub_144e3c970(a3, &local_38, a2->f0x8_32, a4);
    sub_144e3c970(a3, &local_48, a2->f0x4_32, __noarg);
    v1 = v_fsub32x4(local_48, local_38);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = a2->f0xc_32;
    *(uint128_t *)a1 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4), v_shuffle32x4(v6, v6, 0, 0, 0, 0));
    return;
}

void sub_143ed7af0(struct s_143ed7af0_0 *a1, void *a2, uint32_t a3, uint128_t a4)
{
    uint32_t local_14;

    if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(a1->f0x28_64)), a3, &local_14) == 0) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3f80000000000000;
        *(uint128_t *)(((char *)(a2)) + 16) = 0;
        *(uint64_u *)(((char *)(a2)) + 32) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(a2)) + 40) = 0x3f8000003f800000;
        return;
    }
    sub_144e3cac0(((struct s_1405668f0_0 *)(((char *)((void *)a1)) + 32)), local_14, a2, a4); return;
}

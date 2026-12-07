#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140448850.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/script/script_14084ab70.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/camera/camera_14203b670.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/camera/camera_14527f200.h"
#include "americas/src/sub_story/game/renderer/renderer_145304b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/peds/peds_1455719d0.h"
#include "americas/src/sub_story/game/physics/physics_1455b90d0.h"
#include "americas/src/sub_story/game/physics/physics_1455b9100.h"
#include "americas/src/sub_story/game/physics/physics_1455b9120.h"
#include "americas/src/sub_story/game/physics/physics_1455b9140.h"

int32_t sub_140066af0(struct s_140066af0_0 *a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    v1 = sub_145304b50(((struct class_1464801c0 *)(a1)), ((struct s_140072420_39 *)(((char *)((void *)a1)) + 104)));
    v2 = (void *)a1->f0xe0_64;
    v3 = (uint32_t)v1;
    if (v2 != NULL) {
        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v1 | ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 38))(v2));
    }
    v4 = (void *)a1->f0xf8_64;
    if (v4 != NULL) {
        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_1400676e0(v4));
    }
    return v3;
}

int32_t class_1464801c0::vf38()
{
    return sub_145304b50(this, ((struct s_140072420_39 *)(((char *)((void *)this)) + 104)));
}

int32_t sub_140066b50(struct s_140066b50_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v11, v13, v14, v17, v19, v20, v22, v24, v26, v28, v30;
    bool v3, v27, v32, v36;
    uint64_t v7, v8, v9, v23, v25;
    void *v10, *v15, *v18, *v21;
    uint128_t v12, v16;
    uint64_t v29, v31, v33, v34, v35;
    uint64_t local_48;

    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x1850_32;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                return v5;
            }
            v6 = v4 - 1;
            v7 = a2 >> 32;
            v8 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v7) * 0x9ddfea08eb382d69;
            v10 = (void *)a1->f0x1860_64;
            v9 = ((v8 >> 47) ^ (v7 ^ v8)) * 0x9ddfea08eb382d69;
            v11 = ((v9 >> 47) ^ v9) * 0xeb382d69;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = v11 >> 7;
            for (;;) {
                v14 = v13 & v6;
                v15 = ((char *)(v10)) + (uint64_t)v14 * 208;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    v18 = ((char *)(v15)) + 16;
                    v19 = (uint16_t)v17;
                    for (;;) {
                        v20 = ctz32(v19);
                        v21 = ((char *)(v18)) + (uint64_t)v20 * 12;
                        if (*(uint32_u *)(((char *)(v21)) + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v21 == (uint32_t)a2) {
                            v22 = (v14 << 4) | v20;
                            if (v22 == -1) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                                return v5;
                            }
                            v23 = (uint64_t)v10 + (uint64_t)(v22 >> 4) * 208 + (uint64_t)(v20 & 0xf) * 12;
                            if (*(uint16_u *)(v23 + 26) == 0) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                                return v5;
                            }
                            v5 = (a2 & 0xffffffffffffff00) | *(uint8_t *)(v23 + 24);
                            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                            return v5;
                        }
                        v24 = (v19 - 1) & v19;
                        if (v24 == 0) break;
                        v19 = v24;
                    }
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
            v5 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
            return v5;
        }
        v25 = v1;
        v26 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 256);
        v27 = v1 == v26;
        if (v1 != v26) {
            v1 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)a1->f0x4078_64 >> 7) & 0xffffff;
        if (v28 != 0) {
            v29 = a1->f0x4078_64;
            v30 = v28;
            for (;;) {
                if (__builtin_expect(!!(v29 < 4294967296), 0)) {
                    pause();
                    v29 = a1->f0x4078_64;
                } else {
                    v31 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                    v32 = v29 == v31;
                    v33 = v32 ? v29 : v31;
                    if (v29 == v33) goto L_b17;
                    v29 = v33;
                }
                if (v30 == 1) break;
                v30 = v30 - 1;
            }
        }
        v34 = a1->f0x4078_64;
        do {
            local_48 = v34;
            for (; v34 <= 4294967295; v34 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4078, 1, &local_48) != 0) goto L_b17;
            }
            v35 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
        } while (local_48 != (uint64_t)v34);
    L_b17:
        v1 = v25;
    }
}

int8_t sub_140066d60(struct s_140066d60_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x3284_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 0x3004;
    v3 = ((int64_t)v1 << 2) + ((int64_t)v1 << 4);
    while (*(uint32_u *)v2 != a2) {
        if (v3 == 20) {
            return 0;
        }
        v2 = ((char *)(v2)) + 20;
        v3 = v3 - 20;
    }
    return (a3 ^ 1) | ((*(uint32_u *)(((char *)(v2)) + 4) & a4) != 0);
}

int8_t sub_140066da0(struct s_144fb8950_0 *a1)
{
    struct s_140066da0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140066da0_32 *)sub_144fb8950(a1);
    v2 = *(uint8_t *)(((char *)(sub_144db6300(v1->f0x20_64, v1->f0x28_64))) + 62);
    return v2;
}

struct s_140066dc0_0 *sub_140066dc0(struct s_140066dc0_0 *a1)
{
    uint32_t v1, v4, v5, v19, v26;
    uint64_t v2, v7, v20, v23, v27, v37, v45;
    struct s_140066dc0_32 *v3;
    void *v6, *v8, *v18;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v31, v32, v33, v34, v38, v39, v40, v41, v42,
        v43, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78;
    struct s_140066dc0_34 *v21;
    struct s_140066dc0_36 *v22;
    uint16_t v24, v25, v35, v36;
    struct s_140066dc0_38 *v28;
    struct s_140066dc0_40 *v29;
    uint8_t v30;

    if (a1->f0x25_8 != 1) {
        return a1;
    }
    a1->f0x25_8 = 0;
    v1 = a1->f0x20_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (__builtin_expect(!!(((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)), 1)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = (uint32_t)v2 * v3->f0x8_32;
                    if (a1->f0x24_8 != 1) {
                        v8 = ((char *)(v6)) + v7;
                        v9 = *(uint128_t *)(((char *)(v8)) + 112);
                        v10 = a1->f0x14_32;
                        v11 = a1->f0x18_32;
                        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v13 = a1->f0x10_32;
                        v14 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v9), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)(v8)) + 96), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)(v8)) + 80), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)(v8)) + 64)))));
                        goto L_b27;
                    }
                    v15 = a1->f0x10_32;
                    v16 = a1->f0x14_32;
                    v17 = a1->f0x18_32;
                    v18 = ((char *)(v6)) + v7;
                    v14 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)(v18)) + 96), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(((char *)(v18)) + 80), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)(v18)) + 64))));
                    goto L_b27;
                }
            }
        }
    }
    v19 = a1->f0x28_32;
    v20 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v19 << 4);
    if (*(uint16_u *)(v20 + 8) != (uint16_t)(v19 >> 16)) {
        return a1;
    }
    v21 = ((struct s_140066dc0_34 *)(*(ptr_u *)v20));
    if (v21 == NULL) {
        return a1;
    }
    v22 = ((struct s_140039400_35 *)(*(ptr_u *)(v21->f0x8_64 + 32)));
    if (v22 == NULL) {
        return a1;
    }
    if (v22->f0x10_8 != 6) {
        v23 = v19;
    } else {
        v24 = a1->f0x2c_16;
        if (__builtin_expect(!!(v24 == 0xfffe), 0)) {
            v23 = v19;
        } else {
            v25 = (uint16_t)sub_1403dc2f0(v21, v24);
            if (v25 == 0xffff || v25 >= v22->f0x9a_16 || *(uint64_u *)(v22->f0x70_64 + ((uint64_t)v25 << 3)) == 0) {
                return a1;
            }
            v23 = a1->f0x28_32;
        }
    }
    if ((uint8_t)sub_1411774d0(v23, a1->f0x2c_16) != 0) {
        return a1;
    }
    v26 = a1->f0x28_32;
    v27 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v26 << 4);
    if (*(uint16_u *)(v27 + 8) == (uint16_t)(v26 >> 16)) {
        v28 = ((struct s_140066dc0_38 *)(*(ptr_u *)v27));
        if (v28 != NULL) {
            v29 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v28->f0x8_64 + 32)));
            if (v29 == NULL) {
                v30 = v26 == 0;
                v31 = 0x3f800000;
                v32 = 0x3f80000000000000;
                v33 = u128(0x3f800000, 0x0);
                v34 = 0;
            } else {
                v30 = 1;
                if (__builtin_expect(!!(v29->f0x10_8 != 6), 0)) {
                    v31 = 0x3f800000;
                    v32 = 0x3f80000000000000;
                    v33 = u128(0x3f800000, 0x0);
                    v34 = 0;
                } else {
                    v35 = a1->f0x2c_16;
                    if (v35 == 0xfffe) {
                        v31 = 0x3f800000;
                        v32 = 0x3f80000000000000;
                        v33 = u128(0x3f800000, 0x0);
                        v34 = 0;
                    } else {
                        v36 = (uint16_t)sub_1403dc2f0(v28, v35);
                        if (v36 == 0xffff || v36 >= v29->f0x9a_16) {
                            v30 = 0;
                            v31 = 0x3f800000;
                            v32 = 0x3f80000000000000;
                            v33 = u128(0x3f800000, 0x0);
                            v34 = 0;
                        } else {
                            v37 = v29->f0x78_64 + ((uint32_t)v36 << 6);
                            v31 = *(uint128_t *)v37;
                            v32 = *(uint128_t *)(v37 + 16);
                            v33 = *(uint128_t *)(v37 + 32);
                            v34 = *(uint128_t *)(v37 + 48);
                        }
                    }
                }
            }
            if (v30 == 0) {
                return a1;
            }
            v38 = *(uint128_t *)(((char *)((void *)v28)) + 128);
            v39 = *(uint128_t *)(((char *)((void *)v28)) + 80);
            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v41 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v38);
            v42 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v43 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v42, v42);
            v44 = v_fround_rtz32x4(v_fmul32x4(v41, v43));
            v45 = v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
            v46 = ((uint128_t)v45 << 64) | v45;
            v47 = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), v46, 0, 1, 2, 4);
            v48 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = rsqrtps(v50);
            v52 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v28)) + 96), 4, 5, 6, 3);
            v53 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
            v54 = rcpps(v53);
            v55 = v_select32x4(v_fcmp_oeq32x4(v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54));
            v56 = v_fmul32x4(v31, v55);
            v57 = v_fmul32x4(v32, v55);
            v58 = v_fmul32x4(v55, v33);
            v59 = (uint32_t)v56;
            v60 = (uint32_t)v57;
            v61 = (uint32_t)v58;
            v62 = (uint32_t)v34;
            v63 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v28)) + 112), 4, 5, 6, 3);
            v64 = v_fmuladd32x4(v63, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmuladd32x4(v39, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v47)));
            v65 = v_shuffle32x4(v64, v46, 0, 1, 2, 4);
            v66 = v_fround_rtz32x4(v_fmul32x4(v65, v43));
            v67 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v66));
            v68 = v_fmuladd32x4(v63, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v39)));
            v69 = v_shuffle32x4(v_fmuladd32x4(v63, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v39))), 0, 0, 1, 2, 7);
            v70 = v_shuffle32x4(v_fmuladd32x4(v63, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v39))), 0, 0, 1, 2, 7);
            v71 = v_shuffle32x4(v_shuffle32x4(v64, v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), v65), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v47), 0, 1, 2, 7);
            goto L_b36;
        }
    }
    if (v26 != 0) {
        return a1;
    }
    v68 = 0x3f800000;
    v69 = 0x3f80000000000000;
    v70 = u128(0x3f800000, 0x0);
    v71 = 0;
L_b36:
    if (__builtin_expect(!!(a1->f0x24_8 != 1), 0)) {
        v72 = a1->f0x14_32;
        v73 = a1->f0x18_32;
        v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v75 = a1->f0x10_32;
        v14 = v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v70, v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v69, v_fmuladd32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v68, v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v71))));
    } else {
        v76 = a1->f0x10_32;
        v77 = a1->f0x14_32;
        v78 = a1->f0x18_32;
        v14 = v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v70, v_fmuladd32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v69, v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v68)));
    }
L_b27:
    *(uint128_t *)a1 = v14;
    a1->f0x25_8 = 1;
    return a1;
}

void class_1463c2af0::vf12(struct s_140067360_1 *a2)
{
    float v1, v3;
    uint128_t v2, v5, v15, v18, v20, v22, v25, v27;
    struct s_140067360_32 *v4;
    uint64_t v6, v9, v10, v12, v17, v24, v28;
    uint32_t v7, v19, v26;
    uint8_t v8, v13;
    void *v11;
    struct s_140067360_33 *v14;
    struct s_140067360_34 *v16;
    struct s_140067360_35 *v21;
    struct s_140067360_36 *v23;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint64_t local_80;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    if (this->f0x42d_8 != 1 || this->f0x434_8 != 1) {
        return;
    }
    if (this->f0x290_64 == 0) {
        return;
    }
    v1 = a2->f0x0_f32;
    if ((this->f0x424_8 & 1) != 0) {
        v2 = 0x3f000000;
    } else {
        v2 = 0xc1200000;
    }
    v3 = f32_fma(v1, as_f32((uint32_t)v2), this->f0x48c_f32);
    v4 = (struct s_140067360_32 *)this->f0x10_64;
    this->f0x48c_32 = ~insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    if (this->f0x280_64 == 0) {
        return;
    }
    v5 = *(uint32_u *)&g_14abbef4c;
    v6 = sub_1455b90d0(this);
    this->f0x489_8 = 0;
    sub_1455719d0(this);
    v7 = this->f0x314_32;
    v8 = this->f0x424_8;
    v9 = sub_1455b9100(v7, v8, (uint32_t)v6);
    v10 = sub_1455b9120(v7, v8, (uint32_t)v6);
    v11 = ((char *)((void *)this)) + 800;
    sub_1455b9140(((struct s_1455b9140_0 *)(v11)), v5, (uint8_t)v10, (uint8_t)v9);
    *(uint128_t *)(((char *)((void *)this)) + 896) = 0;
    if ((uint32_t)v6 == 2) {
        if ((uint8_t)sub_144ead890(v4) == 0) {
            v12 = sub_144eada10(v4);
            v13 = (uint8_t)v12 ^ 1;
        } else {
            v13 = 0;
        }
        sub_140448850(this, v5, (uint8_t)v9, (uint8_t)v10, v13);
    } else if ((uint32_t)v6 == 1) {
        sub_141106f00(this, v5, (uint8_t)v9, (uint8_t)v10);
    } else {
        if (__builtin_expect(!!((uint32_t)v6 != 0), 0)) {
            return;
        }
        sub_14084ace0(((struct class_1463cd890 *)(v11)));
        v14 = (struct s_140067360_33 *)sub_144e63d10(v4->f0x9c_32);
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v16 = (struct s_140067360_34 *)v14->f0x860_64;
            if (v16 == NULL) {
                v15 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v14)) + 1584), *(uint128_u *)(((char *)((void *)v14)) + 2112));
            } else if ((v16->f0x1d_8 & 2) == 0) {
                v15 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v14)) + 1584), *(uint128_u *)(((char *)((void *)v14)) + 2112));
            } else {
                v17 = v14->f0x688_64;
                *(uint64_u *)local_78 = 0xffffffff00000000;
                *(uint64_u *)local_98 = v17;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v18);
                v19 = (uint32_t)(uint16_t)v18 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v14))->vf47(local_98, local_78, v19) == 0) {
                    v15 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v14)) + 1584), *(uint128_u *)(((char *)((void *)v14)) + 2112));
                } else {
                    v20 = *(uint128_t *)(((char *)((void *)v14)) + 1584);
                    sub_14551d6b0(*(uint64_u *)local_78, local_98, v19);
                    v15 = v_fsub32x4(v20, *(uint128_u *)local_98);
                }
            }
        }
        local_a8 = v15;
        sub_14527f200(this, &local_a8);
        v21 = (struct s_140067360_35 *)sub_144e63d10(v4->f0x9c_32);
        if (v21 == NULL) {
            v22 = 0;
        } else {
            v23 = (struct s_140067360_36 *)v21->f0x860_64;
            if (v23 == NULL) {
                v22 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v21)) + 1568), *(uint128_u *)(((char *)((void *)v21)) + 2096));
            } else if ((v23->f0x1d_8 & 2) == 0) {
                v22 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v21)) + 1568), *(uint128_u *)(((char *)((void *)v21)) + 2096));
            } else {
                v24 = v21->f0x688_64;
                local_80 = 0xffffffff00000000;
                *(uint64_u *)local_98 = v24;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v25);
                v26 = (uint32_t)(uint16_t)v25 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v21))->vf47(local_98, &local_80, v26) == 0) {
                    v22 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v21)) + 1568), *(uint128_u *)(((char *)((void *)v21)) + 2096));
                } else {
                    v27 = *(uint128_t *)(((char *)((void *)v21)) + 1568);
                    local_58 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                    sub_144dc3790(&local_58, local_78);
                    v28 = local_80;
                    local_68 = *(uint128_t *)local_78;
                    sub_14551dd20(v28, local_98, &local_68, v26);
                    v22 = v_fsub32x4(v27, *(uint128_u *)local_98);
                }
            }
        }
        local_b8 = v22;
        sub_140448d60(this, &local_b8);
    }
    if (this->f0x489_8 == 1) {
        a2->f0x4_8 = 1;
    }
    return;
}

int8_t sub_1400676e0(void *a1)
{
    uint64_t v1, v2;
    uint8_t local_79;
    uint8_t local_78[15];
    uint8_t local_69[89];

    local_79 = 0;
    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = &local_79;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_14203b670;
    *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    VCALL(a1, 9)(a1, local_78, sub_1401167b0);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    return local_79;
}

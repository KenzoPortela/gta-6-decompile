#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144832e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/renderer/renderer_141254e70.h"
#include "americas/src/sub_story/game/scene/scene_1418fb030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141932bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141932c30.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/camera/camera_1440aeb60.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

int32_t sub_144832e70(struct s_144832e70_0 *a1, uint128_t a2, uint64_t a3, void *a4)
{
    void *v1, *v22, *v31, *v33, *v36, *v42, *v46, *v47, *v53, *v55, *v58, *v65, *v67, *v69, *v73, *v76,
        *v79;
    struct s_144832e70_32 *v2, *v72, *v77;
    uint32_t v3, v9, v13, v15, v17, v18, v24, v25, v28, v29, v30, v32, v35, v39, v40, v41, v43, v44, v45,
        v54, v57, v64, v66, v68, v70;
    struct s_144832e70_33 *v4;
    struct s_144832e70_34 *v5;
    uint32_t v6, v7, v10, v48, v49;
    uint64_t v8, v12, v19, v34, v56, v75, v80, v81;
    uint128_t v11, v14, v16, v51, v52, v59, v60, v62, v63, v78;
    float v20, v21, v26, v27, v37, v38, v50, v61;
    struct s_140092760_0 *v23;
    struct s_144832e70_35 *v71;
    uint16_t v74;
    uint8_t local_1b8[16];
    uint32_t local_19c;
    uint8_t local_198[32];
    uint8_t local_178[12];
    uint8_t local_16c[12];
    uint8_t local_160[40];
    uint8_t local_138[44];
    uint8_t local_108[16];
    uint8_t local_f8[16];

    memcpy(((char *)((void *)a1)) + 2368, a4, 160);
    v1 = (void *)a1->f0x888_64;
    *(uint32_u *)v1 = *(uint32_u *)v1 & 0xfffffffb;
    a1->f0x938_64 = 0;
    *(uint128_t *)local_198 = 0;
    *(uint128_t *)local_1b8 = 0;
    v2 = (struct s_144832e70_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_144832e70_33 *)v2->f0x20_64;
        *(uint64_u *)local_138 = v4->f0x40_64;
        *(uint64_u *)&local_138[8] = 0xffffffff;
        *(uint64_u *)&local_138[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_138[24] = 0;
        *(uint64_u *)&local_138[32] = 0x3f80000000000000;
        *(uint32_u *)&local_138[40] = 0xfcd1c1be;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_138)));
        v5 = ((struct s_140014650_34 *)(*(ptr_u *)local_138));
        v6 = *(uint32_u *)&local_138[8];
        v7 = v5->f0x1c_32 & 0x7fffffff;
        if (((v6 >= v7) | (v6 < *(int32_u *)&local_138[16])) != 0) {
            v3 = 0;
        } else {
            v8 = v5->f0x20_64;
            *(ptr_u *)&local_160[16] = a4;
            *(ptr_u *)&local_160[24] = v2;
            *(uint64_u *)&local_160[32] = a3;
            if (((v8 == 0xffffffffffffffe0 - (uint64_t)v5) | (v8 == 1)) != 0) {
                v3 = 0;
            } else {
                *(uint64_u *)&local_198[24] = 0;
                v9 = v6;
                v10 = v7;
                v11 = 0;
                v12 = 0;
                v13 = 0;
                v14 = 0;
                v15 = 0;
                v16 = 0;
                v17 = 0;
                v18 = 0;
                for (;;) {
                    v19 = v5->f0x20_64;
                    if (v19 == 1) {
                        v20 = as_f32((uint32_t)v11);
                        v21 = as_f32((uint32_t)v16);
                        break;
                    }
                    if (v19 == 0xffffffffffffffe0 - (uint64_t)v5) {
                        v20 = as_f32((uint32_t)v11);
                        v21 = as_f32((uint32_t)v16);
                        break;
                    }
                    v22 = ((char *)((void *)v5)) + 32 + v19 + (uint64_t)(uint32_t)((int32_t)(v9 + *(uint32_u *)&local_138[12]) % v10) * 80;
                    if ((uint8_t)sub_141932fe0(((struct s_140008a30_3 *)(local_16c)), ((struct s_140008a30_3 *)(local_178)), ((struct s_1400525e0_35 *)(v22)), v4, a1->f0x20_64, a1->f0x58_32, a1->f0x6c_32) == 0) {
                        v3 = 0;
                        goto L_b36;
                    }
                    sub_140092750(local_160, sub_144d9e2f0(((struct s_1400525e0_35 *)(v22)), 0xe6e17f14));
                    v23 = ((struct s_140014c20_0 *)(*(ptr_u *)local_160));
                    local_19c = 0;
                    if ((uint8_t)sub_140092760(v23, &local_19c) != 0) {
                        v24 = local_19c;
                        if (v24 != 0x49f11bde) {
                            v25 = v24;
                        } else {
                            v26 = *(float_u *)&local_16c[4];
                            v27 = as_f32((uint32_t)v11) - v26;
                            if (1e-6f > f32_max_x86(as_f32((uint32_t)(insert128(v11, as_u32(v27), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v27)) {
                                v25 = 0x49f11bde;
                            } else {
                                v28 = *(uint32_u *)local_16c;
                                v29 = *(uint32_u *)&local_16c[8];
                                if (__builtin_expect(!!((uint32_t)v12 != v13), 0)) {
                                    v30 = v13;
                                    v31 = *(ptr_u *)&local_198[24];
                                    v25 = 0x49f11bde;
                                } else {
                                    v32 = (v13 < 2 ? 1 : v13 >> 1) + v13;
                                    v31 = (void *)sub_144d9c140(4, ((uint64_t)v32 << 3) + ((uint64_t)v32 << 4));
                                    v33 = *(ptr_u *)&local_198[24];
                                    if (v13 != 0) {
                                        v34 = v13;
                                        memcpy(v31, v33, (v34 << 3) + (v34 << 4));
                                    }
                                    if (v33 == NULL) {
                                        v25 = 0x49f11bde;
                                    } else {
                                        sub_144d9c130(((uint64_t)(v33)));
                                        v13 = *(uint32_u *)&local_198[4];
                                        v25 = local_19c;
                                    }
                                    *(ptr_u *)&local_198[8] = v31;
                                    *(uint32_u *)local_198 = v32;
                                    *(ptr_u *)&local_198[24] = v31;
                                    v12 = v13;
                                    v30 = v32;
                                }
                                v35 = v12 + 1;
                                *(uint32_u *)&local_198[4] = v35;
                                v36 = ((char *)(v31)) + (uint64_t)(uint32_t)v12 * 24;
                                *(uint32_u *)v36 = v14;
                                *(uint32_u *)(((char *)(v36)) + 4) = v28;
                                *(uint32_u *)(((char *)(v36)) + 8) = v11;
                                *(float_u *)(((char *)(v36)) + 12) = v26;
                                *(uint32_u *)(((char *)(v36)) + 16) = v15;
                                *(uint32_u *)(((char *)(v36)) + 20) = v29;
                                v12 = v35;
                                v13 = v30;
                            }
                            v11 = *(uint32_u *)&local_178[4];
                            v14 = *(uint32_u *)local_178;
                            v15 = *(uint32_u *)&local_178[8];
                        }
                        if (v25 == 0x9d11e132) {
                            v37 = *(float_u *)&local_16c[4];
                            v38 = as_f32((uint32_t)v16) - v37;
                            if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(insert128(v16, as_u32(v38), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v38))) {
                                v39 = *(uint32_u *)local_16c;
                                v40 = *(uint32_u *)&local_16c[8];
                                v41 = *(uint32_u *)&local_1b8[4];
                                if (v41 != *(uint32_u *)local_1b8) {
                                    v42 = *(ptr_u *)&local_1b8[8];
                                    v43 = v39;
                                    v44 = v40;
                                } else {
                                    *(uint32_u *)&local_160[12] = v40;
                                    *(uint32_u *)&local_160[8] = v39;
                                    v45 = (v41 < 2 ? 1 : v41 >> 1) + v41;
                                    v42 = (void *)sub_144d9c140(4, ((uint64_t)v45 << 3) + ((uint64_t)v45 << 4));
                                    v46 = *(ptr_u *)&local_1b8[8];
                                    if (v41 != 0) {
                                        memcpy(v42, v46, ((uint64_t)v41 << 3) + ((uint64_t)v41 << 4));
                                    }
                                    if (v46 != NULL) {
                                        sub_144d9c130(((uint64_t)(v46)));
                                    }
                                    v44 = *(uint32_u *)&local_160[12];
                                    v43 = *(uint32_u *)&local_160[8];
                                    *(ptr_u *)&local_1b8[8] = v42;
                                    *(uint32_u *)local_1b8 = v45;
                                }
                                *(uint32_u *)&local_1b8[4] = v41 + 1;
                                v47 = ((char *)(v42)) + (uint64_t)v41 * 24;
                                *(uint32_u *)v47 = v17;
                                *(uint32_u *)(((char *)(v47)) + 4) = v43;
                                *(uint32_u *)(((char *)(v47)) + 8) = v16;
                                *(float_u *)(((char *)(v47)) + 12) = v37;
                                *(uint32_u *)(((char *)(v47)) + 16) = v18;
                                *(uint32_u *)(((char *)(v47)) + 20) = v44;
                            }
                            v16 = *(uint32_u *)&local_178[4];
                            v17 = *(uint32_u *)local_178;
                            v18 = *(uint32_u *)&local_178[8];
                        }
                    }
                    sub_14549f490(((struct s_14549f490_0 *)(local_138)));
                    v48 = *(uint32_u *)&local_138[8];
                    if (v48 < *(int32_u *)&local_138[16]) {
                        v20 = as_f32((uint32_t)v11);
                        v21 = as_f32((uint32_t)v16);
                        break;
                    }
                    v5 = ((struct s_140014650_34 *)(*(ptr_u *)local_138));
                    v49 = v5->f0x1c_32 & 0x7fffffff;
                    if (v48 >= v49) {
                        v20 = as_f32((uint32_t)v11);
                        v21 = as_f32((uint32_t)v16);
                        break;
                    }
                    v9 = v48;
                    v10 = v49;
                }
                v50 = as_f32((uint32_t)v14) - as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4));
                v51 = insert128(v14, as_u32(v50), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                if (!(1e-6f > f32_max_x86(as_f32((uint32_t)v51), v50))) {
                    v52 = VCALL(v4, 4)(v4, v51);
                    if (__builtin_expect(!!((uint32_t)v12 != v13), 0)) {
                        v53 = *(ptr_u *)&local_198[24];
                    } else {
                        v54 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                        v53 = (void *)sub_144d9c140(4, ((uint64_t)v54 << 3) + ((uint64_t)v54 << 4));
                        v55 = *(ptr_u *)&local_198[24];
                        if (v13 != 0) {
                            v56 = v13;
                            memcpy(v53, v55, (v56 << 3) + (v56 << 4));
                        }
                        if (v55 != NULL) {
                            sub_144d9c130(((uint64_t)(v55)));
                            v13 = *(uint32_u *)&local_198[4];
                        }
                        *(ptr_u *)&local_198[8] = v53;
                        *(uint32_u *)local_198 = v54;
                        v12 = v13;
                    }
                    v57 = v12 + 1;
                    *(uint32_u *)&local_198[4] = v57;
                    v58 = ((char *)(v53)) + (uint64_t)(uint32_t)v12 * 24;
                    *(uint32_u *)v58 = v14;
                    *(uint32_u *)(((char *)(v58)) + 4) = v52;
                    *(float_u *)(((char *)(v58)) + 8) = v20;
                    *(uint32_u *)(((char *)(v58)) + 12) = 0x3f800000;
                    *(uint32_u *)(((char *)(v58)) + 16) = v15;
                    *(uint32_u *)(((char *)(v58)) + 20) = 0x3f800000;
                    v12 = v57;
                }
                v59 = VCALL(v4, 4)(v4);
                v60 = VCALL(v4, 4)(v4);
                v61 = f32_fma(v21, as_f32((uint32_t)v59), -as_f32((uint32_t)v60));
                v62 = insert128(v60, as_u32(v61), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                if (!(1e-6f > f32_max_x86(as_f32((uint32_t)v62), v61))) {
                    v63 = VCALL(v4, 4)(v4, v62);
                    v64 = *(uint32_u *)&local_1b8[4];
                    if (__builtin_expect(!!(v64 != *(uint32_u *)local_1b8), 0)) {
                        v65 = *(ptr_u *)&local_1b8[8];
                    } else {
                        v66 = (v64 > 1 ? v64 >> 1 : 1) + v64;
                        v65 = (void *)sub_144d9c140(4, ((uint64_t)v66 << 3) + ((uint64_t)v66 << 4));
                        v67 = *(ptr_u *)&local_1b8[8];
                        if (v64 != 0) {
                            memcpy(v65, v67, ((uint64_t)v64 << 3) + ((uint64_t)v64 << 4));
                        }
                        if (v67 != NULL) {
                            sub_144d9c130(((uint64_t)(v67)));
                        }
                        *(ptr_u *)&local_1b8[8] = v65;
                        *(uint32_u *)local_1b8 = v66;
                    }
                    v68 = v64 + 1;
                    *(uint32_u *)&local_1b8[4] = v68;
                    v69 = ((char *)(v65)) + (uint64_t)v64 * 24;
                    *(uint32_u *)v69 = v17;
                    *(uint32_u *)(((char *)(v69)) + 4) = v63;
                    *(float_u *)(((char *)(v69)) + 8) = v21;
                    *(uint32_u *)(((char *)(v69)) + 12) = 0x3f800000;
                    *(uint32_u *)(((char *)(v69)) + 16) = v18;
                    *(uint32_u *)(((char *)(v69)) + 20) = 0x3f800000;
                    v70 = v68;
                } else {
                    v70 = *(uint32_u *)&local_1b8[4];
                }
                if ((uint32_t)v12 == 0 || v70 == 0) {
                    v3 = 0;
                } else {
                    v71 = ((struct s_140164480_33 *)(*(ptr_u *)&local_160[16]));
                    if (v71->f0x2c_8 == 1) {
                        sub_1448336f0(((struct s_1400095e0_32 *)(local_198)));
                        sub_1448336f0(((struct s_1400095e0_32 *)(local_1b8)));
                        v70 = *(uint32_u *)&local_1b8[4];
                        v12 = *(uint32_u *)&local_198[4];
                    }
                    v72 = (struct s_144832e70_32 *)a1->f0x20_64;
                    VCALL(v72, 11)(v72, a2);
                    v73 = ((char *)((void *)a1)) + 56;
                    sub_1418fb030(((struct s_1403c49a0_0 *)(v73)), ((struct s_1418fb030_1 *)(v71)));
                    v74 = *(uint32_u *)a1->f0x888_64 & 2;
                    sub_1448337f0(((struct s_140007b80_0 *)(local_f8)), v70, *(uint64_u *)&local_1b8[8]);
                    v75 = *(uint64_u *)&local_198[8];
                    sub_1448337f0(((struct s_140007b80_0 *)(local_108)), (uint32_t)v12, v75);
                    v76 = *(ptr_u *)&local_160[24];
                    v77 = (struct s_144832e70_32 *)a1->f0x20_64;
                    v78 = VCALL(v76, 1)(v76, __noarg, v75);
                    sub_14217ad60(((struct s_1403c49a0_0 *)(v73)), v78, v77, ((struct s_140045f20_0 *)(local_108)), ((uint64_t)(local_f8)), *(uint64_u *)&local_160[32], (uint8_t)(v74 >> 1));
                    v79 = (void *)a1->f0x888_64;
                    *(uint32_u *)v79 = *(uint32_u *)v79 | 5;
                    v3 = ((uint64_t)v77 & 0xffffffffffffff00) | 1;
                }
            }
        }
    L_b36:
        v80 = *(uint64_u *)&local_1b8[8];
        if (v80 != 0) {
            sub_144d9c130(v80);
        }
    }
    v81 = *(uint64_u *)&local_198[8];
    if (v81 != 0) {
        sub_144d9c130(v81);
    }
    return v3;
}

int32_t sub_1448336f0(struct s_1448336f0_0 *a1)
{
    uint32_t v1, v5, v14;
    int32_t v2;
    uint64_t v3, v4, v6, v7, v13;
    int64_t v8;
    void *v9, *v10, *v11, *v12;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (v2 < 1) {
        return v1;
    }
    v3 = (uint64_t)v1 + 0xfffffffe;
    v4 = ((uint64_t)(uint32_t)v2 << 3) + ((uint64_t)(uint32_t)v2 << 4);
    v5 = v1;
    v6 = -(uint64_t)v1;
    v7 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v8 = (uint64_t)(uint32_t)v2 + 1;
    do {
        v9 = (void *)a1->f0x8_64;
        v10 = ((char *)(v9)) + v4;
        v11 = ((char *)(v9)) + (uint64_t)(uint32_t)v3 * 24;
        v12 = ((char *)(v11)) + 4;
        if (0.1665f > *(float_u *)v10 - *(float_u *)v12) {
            v13 = v5 + v6;
            *(uint32_u *)v12 = *(uint32_u *)(((char *)(v10)) + 4);
            *(uint32_u *)(((char *)(v11)) + 12) = *(uint32_u *)(((char *)(v10)) + 12);
            *(uint32_u *)(((char *)(v11)) + 20) = *(uint32_u *)(((char *)(v10)) + 20);
            memmove(v10, ((char *)(v9)) + v7, (v13 << 3) + (v13 << 4));
            v14 = (uint32_t)((v7 - v4) >> 3) * 0x55555555 + a1->f0x4_32;
            a1->f0x4_32 = v14;
            v5 = v14;
        }
        v8 = v8 - 1;
        v3 = v3 - 1;
        v4 = v4 - 24;
        v6 = v6 + 1;
        v7 = v7 - 24;
    } while (v8 > 1);
    return v5;
}

void sub_1448337f0(struct s_1448337f0_0 *a1, uint32_t a2, uint64_t a3)
{
    a1->f0x0_64 = a2 != 0 ? a3 : 0;
    a1->f0x8_64 = a2;
    return;
}

int32_t sub_144833810(struct s_144833810_0 *a1, uint128_t a2, struct s_144833810_2 *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v5, *v24, *v41, *v49, *v75, *v81, *v88, *v96, *v101, *v114, *v116;
    uint32_t v2, v3, v4, v9, v11, v13, v14, v15, v27, v34, v40, v42, v43, v46, v51, v57, v58, v68, v69,
        v70, v71, v72, v74, v76, v77, v78, v79, v84, v87, v92, v93, v94, v97, v98, v99, v102, v103, v104,
        v105, v108, v109;
    uint64_t v6, v10, v12, v16, v17, v18, v19, v20, v21, v22, v23, v29, v30, v32, v33, v35, v37, v39,
        v44, v45, v47, v48, v52, v54, v55, v56, v61, v62, v64, v65, v73, v80, v82, v83, v85, v95, v100,
        v106, v113, v117, v118, v119;
    struct s_144833810_32 *v7;
    struct s_141932bc0_0 *v8;
    uint128_t v25, v89, v115;
    struct s_144833810_33 *v26;
    uint8_t v28;
    struct s_144833810_34 *v31;
    struct s_144833810_35 *v36;
    float v38, v63, v66, v67, v86, v90, v91;
    struct s_144833810_36 *v50;
    bool v53, v59;
    struct s_144833810_38 *v60;
    struct s_144833810_40 *v107;
    struct s_1418fb030_0 *v110;
    struct s_144833810_41 *v111;
    uint16_t v112;
    uint8_t local_238[80];
    uint8_t local_1e8[16];
    uint8_t local_1d8[40];
    uint8_t local_1b0[12];
    uint8_t local_1a0[56];
    uint8_t local_168[16];
    uint8_t local_158[92];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[44];

    memcpy(((char *)((void *)a1)) + 2368, ((void *)(a5)), 160);
    v1 = (void *)a1->f0x888_64;
    *(uint32_u *)v1 = *(uint32_u *)v1 & 0xfffffffb;
    if (__builtin_expect(!!(a1->f0x20_64 == 0), 1)) {
        return 0;
    }
    a1->f0x938_64 = 0;
    v2 = a3->f0x7c_32;
    v3 = (uint32_t)sub_141256390(v2, ((void *)(a3->f0x90_64)));
    if (v2 <= v3) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint16_u *)(a3->f0x80_64 + ((int64_t)(int32_t)v3 << 1));
    }
    v5 = (void *)a3->f0x18_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v4;
    v7 = (struct s_144833810_32 *)VCALL(v5, 37)(v5, v6);
    if (v7 == NULL) {
        return 0;
    }
    *(uint64_u *)&local_1a0[32] = a4;
    v8 = (struct s_141932bc0_0 *)v7->f0x40_64;
    *(ptr_u *)&local_1d8[24] = v5;
    *(ptr_u *)&local_1a0[40] = v7;
    *(ptr_u *)local_d8 = v8;
    *(uint64_u *)&local_d8[8] = 0xffffffff;
    *(uint64_u *)&local_d8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[32] = 0x3f80000000000000;
    *(uint32_u *)&local_d8[40] = 0xfcd1c1be;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_d8)));
    ((struct class_146187b70 *)((struct class_146187b70 *)local_168))->ctor_13();
    *(ptr_u *)local_168 = (void *)&g_1466808f8;
    *(uint64_u *)&local_168[8] = 0x400000004;
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
    v9 = a1->f0x58_32;
    v10 = a1->f0x20_64;
    v11 = a1->f0x6c_32;
    *(ptr_u *)&local_158[64] = a3;
    *(uint32_u *)&local_158[80] = v4;
    *(uint64_u *)&local_158[72] = v10;
    *(uint32_u *)&local_158[84] = v9;
    *(uint32_u *)&local_158[88] = v11;
    v12 = sub_141932bc0(v8, local_168);
    v13 = *(uint32_u *)&local_168[12];
    if ((uint8_t)v12 == 0) {
        v14 = v13;
        v15 = 0;
    } else {
        *(ptr_u *)&local_1d8[16] = a1;
        if (__builtin_expect(!!(v13 > 3), 0)) {
            if (v13 != 4) {
                v16 = ((uint64_t)v13 << 4) - 64;
                v17 = 0;
                do {
                    v18 = (uint64_t)local_238 + v17;
                    *(uint32_u *)(v18 + 292) = 0;
                    v19 = v18 + 296;
                    v20 = *(uint64_u *)v19;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                    *(uint32_u *)(v18 + 288) = 0;
                    *(uint64_u *)v19 = 0;
                    v17 = v17 + 16;
                } while (v16 != v17);
            }
        } else {
            v21 = (uint64_t)v13 << 4;
            memset(local_158 + v21, 0, 64 - v21);
        }
        *(uint32_u *)&local_168[12] = 4;
        if (*(uint32_u *)&local_158[4] == 0 || *(uint32_u *)&local_158[20] == 0 || *(uint32_u *)&local_158[36] == 0 || *(uint32_u *)&local_158[52] == 0) {
            *(ptr_u *)local_168 = (void *)&g_1466808f8;
            v22 = (uint64_t)local_168;
            v23 = (uint64_t)&local_158[48];
            v15 = 0;
            goto L_b85;
        }
        v24 = *(ptr_u *)&local_1d8[24];
        v25 = VCALL(v24, 12)(v24, v6);
        v26 = ((struct s_144833810_33 *)(*(ptr_u *)&local_1d8[16]));
        v26->f0x880_32 = v25;
        ((struct class_1465b85e0 *)((struct class_1465b85e0 *)v26->f0x20_64))->vf3(v25);
        sub_1403c2490(((void *)(v26->f0x20_64)), v26->f0x880_32, a2);
        v27 = *(uint32_u *)&local_168[12];
        if (v27 == 0) {
            v28 = 1;
        } else {
            v29 = 0;
            for (;;) {
                v30 = (uint64_t)local_158 + ((uint64_t)(uint32_t)v29 << 4);
                v31 = ((struct s_140025f40_2 *)(*(ptr_u *)(v30 + 8)));
                v32 = (uint64_t)local_158 + ((uint64_t)(uint32_t)(v29 + 1) << 4);
                v33 = v32 + 4;
                v34 = *(uint32_u *)v33;
                v35 = v32 + 8;
                v36 = ((struct s_140001550_33 *)(*(ptr_u *)v35));
                v37 = (uint64_t)v36 + (uint64_t)v34 * 12 - 8;
                v38 = v31->f0x4_f32 - *(float_u *)v37;
                if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v38) ^ u128(0x8000000080000000, 0x8000000080000000))), v38)) || v34 < 2) goto continue_144833b2c;
                v39 = v30 + 4;
                v40 = *(uint32_u *)v39;
                if (v40 > 1) {
                    *(uint32_u *)v37 = v36->f0x4_32;
                    memmove(v31, ((char *)((void *)v31)) + 12, (uint64_t)v40 * 12 - 12);
                    *(uint32_u *)v39 = *(uint32_u *)v39 - 1;
                    v41 = *(ptr_u *)v35;
                    memmove(v41, ((char *)(v41)) + 12, (uint64_t)*(uint32_u *)v33 * 12 - 12);
                    *(uint32_u *)v33 = *(uint32_u *)v33 - 1;
                    v28 = *(uint32_u *)&local_168[12] == 0;
                    break;
                }
            continue_144833b2c:
                v42 = (uint32_t)v29 + 2;
                if (v42 >= v27) {
                    v28 = 0;
                    break;
                }
                v29 = v42;
            }
            v26 = ((struct s_144833810_33 *)(*(ptr_u *)&local_1d8[16]));
        }
        *(uint64_u *)local_1a0 = 0;
        *(uint64_u *)local_1b0 = 0;
        *(uint128_t *)local_1d8 = 0;
        *(uint128_t *)local_1e8 = 0;
        *(uint32_u *)&local_1a0[8] = 0;
        *(uint32_u *)&local_1b0[8] = 0;
        if (v28 == 0) {
            *(ptr_u *)&local_1a0[24] = ((char *)((void *)v26)) + 56;
            v43 = 0;
            do {
                v44 = (uint64_t)local_158 + ((uint64_t)v43 << 4);
                v45 = v44 + 4;
                v46 = *(uint32_u *)v45;
                if (v46 == 0) {
                    v47 = v43 | 1;
                    v48 = 0xffffffff;
                } else {
                    v47 = v43 | 1;
                    v49 = (void *)(*(uint64_u *)(v44 + 8) + 4);
                    v50 = ((struct s_1409dbb30_1 *)(*(ptr_u *)(local_158 + (v47 << 4) + 8)));
                    v48 = 0;
                    while (!(*(float_u *)v49 > v50->f0x4_f32)) {
                        v48 = v48 + 1;
                        if (v46 == v48) {
                            v48 = 0xffffffff;
                            goto L_b40;
                        }
                        v49 = ((char *)(v49)) + 12;
                        v50 = ((struct s_1409dbb30_1 *)(((char *)((void *)v50)) + 12));
                    }
                    if (v43 == 0) {
                        *(uint64_u *)local_1a0 = v50->f0x0_64;
                        *(uint32_u *)&local_1a0[8] = v50->f0x8_32;
                        v47 = 1;
                    } else {
                        *(uint32_u *)&local_1b0[8] = v50->f0x8_32;
                        *(uint64_u *)local_1b0 = v50->f0x0_64;
                    }
                }
            L_b40:
                v51 = v48 + 1;
                *(uint32_u *)&local_238[60] = v43;
                v52 = (uint64_t)local_158 + (v47 << 4) + 8;
                v53 = v43 == 0;
                v54 = v53 ? (uint64_t)local_1a0 : (uint64_t)local_1b0;
                v55 = v53 ? (uint64_t)local_1d8 : (uint64_t)local_1e8;
                *(uint64_u *)&local_1a0[16] = v52;
                v56 = v53 ? (uint64_t)&local_158[24] : v52;
                *(uint64_u *)&local_238[64] = v55;
                *(uint64_u *)&local_1a0[48] = v56;
                v57 = v51 == v46 ? 0 : v51;
                v58 = v46;
                for (;;) {
                    v59 = (int32_t)v48 > -1;
                    if (!v59 && v57 == 0) {
                        if (__builtin_expect(!!(v58 < 2 || (*(uint8_t *)(*(uint64_u *)&local_1d8[24] + 84) & 1) == 0), 0)) {
                            v57 = 0;
                        } else {
                            v60 = ((struct s_14001b020_1 *)(*(ptr_u *)*(uint64_u *)&local_1a0[48]));
                            *(uint32_u *)(v54 + 8) = v60->f0x8_32;
                            *(uint64_u *)v54 = v60->f0x0_64;
                            v57 = 1;
                        }
                    }
                    v61 = v44 + 8;
                    v62 = v54 + 4;
                    v63 = *(float_u *)v62;
                    v64 = (uint64_t)v57 * 12;
                    v65 = *(uint64_u *)v61 + v64;
                    v66 = *(float_u *)(v65 + 4);
                    v67 = v63 - v66;
                    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v67) ^ u128(0x8000000080000000, 0x8000000080000000))), v67))) {
                        v68 = *(uint32_u *)(v54 + 8);
                        v69 = *(uint32_u *)v54;
                        v70 = *(uint32_u *)(v55 + 4);
                        v71 = *(uint32_u *)v65;
                        v72 = *(uint32_u *)(v65 + 8);
                        if (v70 != *(uint32_u *)v55) {
                            v73 = v70;
                            v74 = v69;
                            v75 = *(ptr_u *)((*(uint32_u *)&local_238[60] == 0 ? (uint64_t)local_1d8 : (uint64_t)local_1e8) + 8);
                            v76 = v71;
                            v77 = v68;
                            v56 = v72;
                        } else {
                            *(uint32_u *)&local_1d8[36] = v71;
                            *(uint32_u *)&local_1d8[32] = v69;
                            *(uint32_u *)&local_238[72] = v68;
                            *(uint32_u *)&local_238[76] = v72;
                            v78 = (v70 < 2 ? 1 : v70 >> 1) + v70;
                            v75 = (void *)sub_144d9c140(4, ((uint64_t)v78 << 3) + ((uint64_t)v78 << 4));
                            v55 = *(uint64_u *)&local_238[64];
                            v79 = *(uint32_u *)(v55 + 4);
                            if (v79 != 0) {
                                memcpy(v75, ((void *)(*(uint64_u *)((*(uint32_u *)&local_238[60] == 0 ? (uint64_t)local_1d8 : (uint64_t)local_1e8) + 8))), ((uint64_t)v79 << 3) + ((uint64_t)v79 << 4));
                                v55 = *(uint64_u *)&local_238[64];
                            }
                            v80 = *(uint64_u *)(v55 + 8);
                            if (v80 == 0) {
                                v73 = v79;
                            } else {
                                sub_144d9c130(v80);
                                v55 = *(uint64_u *)&local_238[64];
                                v73 = *(uint32_u *)(v55 + 4);
                            }
                            *(ptr_u *)(v55 + 8) = v75;
                            *(uint32_u *)v55 = v78;
                            v74 = *(uint32_u *)&local_1d8[32];
                            v76 = *(uint32_u *)&local_1d8[36];
                            v77 = *(uint32_u *)&local_238[72];
                            v56 = *(uint32_u *)&local_238[76];
                            v52 = *(uint64_u *)&local_1a0[16];
                        }
                        *(uint32_u *)(v55 + 4) = v73 + 1;
                        v81 = ((char *)(v75)) + (uint64_t)(uint32_t)v73 * 24;
                        *(uint32_u *)v81 = v74;
                        *(uint32_u *)(((char *)(v81)) + 4) = v76;
                        *(float_u *)(((char *)(v81)) + 8) = v63;
                        *(float_u *)(((char *)(v81)) + 12) = v66;
                        *(uint32_u *)(((char *)(v81)) + 16) = v77;
                        *(uint32_u *)(((char *)(v81)) + 20) = v56;
                    }
                    v82 = *(uint64_u *)v52 + v64;
                    v83 = v54 + 8;
                    *(uint32_u *)v83 = *(uint32_u *)(v82 + 8);
                    *(uint64_u *)v54 = *(uint64_u *)v82;
                    if ((int32_t)v48 >= 0 && v57 == (uint32_t)v48) break;
                    v84 = *(uint32_u *)v45;
                    if (v59 || v57 != v84 - 1) goto continue_144833ebc;
                    if ((*(uint8_t *)(*(uint64_u *)&local_1d8[24] + 84) & 1) != 0) {
                        v85 = *(uint64_u *)v61;
                        v86 = *(float_u *)(v85 + 4);
                        v87 = *(uint32_u *)v85;
                    } else {
                        v88 = *(ptr_u *)&local_1a0[40];
                        VCALL(v88, 4)(v88, v52, v55, v56,   &v89);
                        v86 = 1.0f;
                        v55 = *(uint64_u *)&local_238[64];
                        v87 = v89;
                    }
                    v90 = *(float_u *)v62;
                    v91 = v90 - v86;
                    if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v91) ^ u128(0x8000000080000000, 0x8000000080000000))), v91)) break;
                    v92 = *(uint32_u *)v83;
                    v93 = *(uint32_u *)v54;
                    v94 = *(uint32_u *)(v55 + 4);
                    if (__builtin_expect(!!(v94 != *(uint32_u *)v55), 0)) {
                        v95 = v94;
                        v96 = *(ptr_u *)((*(uint32_u *)&local_238[60] == 0 ? (uint64_t)local_1d8 : (uint64_t)local_1e8) + 8);
                    } else {
                        v97 = (v94 < 2 ? 1 : v94 >> 1) + v94;
                        v96 = (void *)sub_144d9c140(4, ((uint64_t)v97 << 3) + ((uint64_t)v97 << 4));
                        v55 = *(uint64_u *)&local_238[64];
                        v98 = *(uint32_u *)&local_238[60];
                        v99 = *(uint32_u *)(v55 + 4);
                        if (v99 != 0) {
                            memcpy(v96, ((void *)(*(uint64_u *)((v98 == 0 ? (uint64_t)local_1d8 : (uint64_t)local_1e8) + 8))), ((uint64_t)v99 << 3) + ((uint64_t)v99 << 4));
                            v55 = *(uint64_u *)&local_238[64];
                        }
                        v100 = *(uint64_u *)(v55 + 8);
                        if (v100 == 0) {
                            v95 = v99;
                        } else {
                            sub_144d9c130(v100);
                            v55 = *(uint64_u *)&local_238[64];
                            v95 = *(uint32_u *)(v55 + 4);
                        }
                        *(ptr_u *)(v55 + 8) = v96;
                        *(uint32_u *)v55 = v97;
                    }
                    *(uint32_u *)(v55 + 4) = v95 + 1;
                    v101 = ((char *)(v96)) + (uint64_t)(uint32_t)v95 * 24;
                    *(uint32_u *)v101 = v93;
                    *(uint32_u *)(((char *)(v101)) + 4) = v87;
                    *(float_u *)(((char *)(v101)) + 8) = v90;
                    *(float_u *)(((char *)(v101)) + 12) = v86;
                    *(uint32_u *)(((char *)(v101)) + 16) = v92;
                    *(float_u *)(((char *)(v101)) + 20) = v86;
                    break;
                continue_144833ebc:
                    v102 = v57 + 1;
                    v57 = v102 == v84 ? 0 : v102;
                    v58 = v84;
                }
                v103 = *(uint32_u *)&local_238[60] + 2;
                v43 = v103;
            } while (v43 < *(uint32_u *)&local_168[12]);
            v104 = *(uint32_u *)&local_1d8[4];
            v105 = *(uint32_u *)&local_1e8[4];
            if (((v104 != 0) & (v105 != 0)) == 0) {
                v106 = *(uint64_u *)&local_1e8[8];
                v15 = 0;
            } else {
                v107 = (struct s_144833810_40 *)a5;
                if (v107->f0x2c_8 != 1) {
                    v108 = v105;
                    v109 = v104;
                } else {
                    sub_1448336f0(((struct s_1400095e0_32 *)(local_1d8)));
                    sub_1448336f0(((struct s_1400095e0_32 *)(local_1e8)));
                    v108 = *(uint32_u *)&local_1e8[4];
                    v109 = *(uint32_u *)&local_1d8[4];
                }
                v110 = ((struct s_1403c49a0_0 *)(*(ptr_u *)&local_1a0[24]));
                sub_1418fb030(v110, ((struct s_1418fb030_1 *)(v107)));
                v111 = ((struct s_144833810_41 *)(*(ptr_u *)&local_1d8[16]));
                v106 = *(uint64_u *)&local_1e8[8];
                v112 = *(uint32_u *)v111->f0x888_64 & 2;
                sub_1448337f0(((struct s_140007b80_0 *)(local_e8)), v108, v106);
                v113 = *(uint64_u *)&local_1d8[8];
                sub_1448337f0(((struct s_140007b80_0 *)(local_f8)), v109, v113);
                v114 = (void *)v111->f0x20_64;
                v115 = VCALL(v114, 1)(v114, __noarg, v113);
                sub_14217ad60(v110, v115, v114, ((struct s_140045f20_0 *)(local_f8)), ((uint64_t)(local_e8)), *(uint64_u *)&local_1a0[32], (uint8_t)(v112 >> 1));
                v116 = (void *)v111->f0x888_64;
                *(uint32_u *)v116 = *(uint32_u *)v116 | 5;
                v15 = ((uint64_t)v111 & 0xffffffffffffff00) | 1;
            }
            if (v106 != 0) {
                sub_144d9c130(v106);
            }
        } else {
            v15 = 0;
        }
        v117 = *(uint64_u *)&local_1d8[8];
        if (v117 != 0) {
            sub_144d9c130(v117);
        }
        v14 = *(uint32_u *)&local_168[12];
    }
    *(ptr_u *)local_168 = (void *)&g_1466808f8;
    if (v14 == 0) {
        return v15;
    }
    v22 = (uint64_t)local_168;
    v23 = (uint64_t)local_238 + ((uint64_t)v14 << 4) + 208;
    do {
    L_b85:
        *(uint32_u *)(v22 + 20) = 0;
        v118 = v22 + 24;
        v119 = *(uint64_u *)v118;
        if (v119 != 0) {
            sub_144d9c130(v119);
        }
        v22 = v22 + 16;
        *(uint32_u *)v22 = 0;
        *(uint64_u *)v118 = 0;
    } while (v22 != v23);
    return v15;
}

struct class_1466808f8 *class_1466808f8::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v6;
    void *v4, *v5;

    this->vt = ((struct class_1466808f8_vtbl *)((void *)&g_1466808f8));
    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 4;
        v3 = 0;
        do {
            v4 = ((char *)((void *)this)) + v3;
            *(uint32_u *)(((char *)(v4)) + 20) = 0;
            v5 = ((char *)(v4)) + 24;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)(v4)) + 16) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    this->f0x8_64 = 4;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

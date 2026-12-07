#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14075f820.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/weapons/weapons_141f684e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/physics/physics_144f578c0.h"
#include "americas/src/sub_story/game/physics/physics_144f578f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/stats/stats_145064d90.h"
#include "americas/src/sub_story/game/scene/scene_1451083a0.h"
#include "americas/src/sub_story/game/scene/scene_1451084d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451a26e0.h"
#include "americas/src/sub_story/game/task/ai_1453b7e50.h"
#include "americas/src/sub_story/game/task/ai_1453b7e70.h"
#include "americas/src/sub_story/game/task/ai_1453b7f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f2b540.h"

void sub_14075f820(uint32_t a1, struct s_14075f820_1 *a2, uint64_t a3, struct s_14075f820_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10)
{
    void *v1, *v16, *v31, *v34, *v39, *v40, *v47;
    uint64_t v2, v3, v5, v6, v19, v20, v24, v29, v30, v32, v33, v35, v37, v48, v50, v51, v53, v57, v59,
        v63, v65, v69, v71, v75, v77, v81, v83, v87;
    uint32_t v4, v8, v11, v12, v13, v14, v17, v26, v27, v28, v36, v42, v43, v45, v52, v54, v58, v60, v64,
        v66, v70, v72, v76, v78, v82, v84;
    struct s_14075f820_32 *v7;
    struct s_14075f820_33 *v9;
    uint8_t v10, v18, v49;
    v256_t v15, v46;
    struct s_1451083a0_0 *v21;
    struct s_14075f820_1 *v22, *v25;
    int32_t v23;
    struct s_14075f820_34 *v38;
    uint128_t v41;
    struct s_14075f820_35 *v44;
    struct s_14075f820_36 *v55, *v56;
    struct s_14075f820_37 *v61, *v62;
    struct s_14075f820_38 *v67, *v68;
    struct s_14075f820_39 *v73, *v74;
    struct s_14075f820_40 *v79, *v80;
    struct s_14075f820_41 *v85, *v86;
    uint8_t local_328[124];
    uint32_t local_2ac;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint8_t local_29c[36];
    uint64_t local_278;
    uint8_t local_270[232];
    uint8_t local_188[64];
    uint128_t local_148;
    uint8_t local_138[32];
    uint8_t local_118[64];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    *(uint64_u *)&local_29c[28] = a3;
    if (__builtin_expect(!!(a3 == 0 || a4 == NULL), 0)) {
        return;
    }
    v1 = (void *)a2->f0x118_64;
    v2 = a1;
    v3 = v2 * 80;
    *(uint64_u *)&local_270[224] = v3;
    v4 = *(uint32_u *)(v1 + v3 + 44);
    *(uint8_t *)&local_270[191] = 0;
    *(uint128_u *)&local_270[32] = 0;
    *(uint128_u *)&local_270[44] = 0;
    *(uint128_u *)&local_270[63] = 0;
    *(uint128_u *)&local_270[76] = 0;
    *(uint128_u *)&local_270[95] = 0;
    *(uint128_u *)&local_270[108] = 0;
    *(uint128_u *)&local_270[127] = 0;
    *(uint128_u *)&local_270[140] = 0;
    *(uint128_u *)&local_270[159] = 0;
    *(uint128_u *)&local_270[172] = 0;
    v5 = sub_144e7e0f0(sub_144ddb100(0), 0xb40a2a2b, 150);
    *(uint32_u *)&local_270[192] = 1;
    *(ptr_u *)local_270 = a2;
    *(uint64_u *)&local_270[16] = 0;
    *(uint32_u *)&local_270[24] = 0;
    *(uint64_u *)&local_270[8] = sub_144f97130(0);
    *(uint8_t *)&local_270[31] = 0;
    *(uint64_u *)&local_270[216] = v4;
    if (v4 != 0) {
        *(ptr_u *)&local_29c[20] = a4;
        *(uint32_u *)&local_328[120] = a1;
        *(ptr_u *)&local_29c[12] = a2;
        *(uint64_u *)&local_270[208] = v5;
        v6 = 0;
        do {
            v7 = (struct s_14075f820_32 *)a5;
            v8 = *(uint32_u *)(*(uint64_u *)(a2->f0x118_64 + *(uint64_u *)&local_270[224] + 48) + (v6 << 2));
            *(uint32_u *)local_29c = 0;
            local_2a0 = 0xffffffff;
            local_2a4 = 0xffffffff;
            sub_144f578f0(v7->f0xe0_64, v8, &local_2a0, &local_2a4, local_29c);
            v9 = (struct s_14075f820_33 *)sub_1407603d0((uint32_t)sub_145064d90(a2->f0x188_64), (uint16_t)v2, v8);
            v10 = v9 != NULL;
            if (v5 != 0 && v9 != NULL) {
                v10 = v9->f0x28_64 != v5;
            }
            if (v10 == 0) goto continue_b35;
            v11 = *(uint32_u *)local_29c;
            if ((v11 & 4) != 0 || v9->f0x94_32 != 0) goto continue_b35;
            v12 = local_2a0;
            if (v12 != (uint32_t)v2) {
                v13 = v12;
            } else {
                v13 = local_2a4;
            }
            v14 = v11 & 2;
            local_2ac = v13;
            local_278 = 0;
            local_2a8 = 0;
            *(v256_u *)local_138 = v256(0, 0, 0, 0);
            if (__builtin_expect(!!((v13 | v14) == 0), 0)) {
                sub_1451a26e0(a2, local_118, (uint32_t)v2, v8);
                v15 = *(v256_u *)local_118;
                v16 = (void *)a6;
                *(v256_u *)&local_188[32] = *(v256_u *)&local_118[32];
                *(v256_u *)local_188 = v15;
                v17 = a4->f0x50_32;
                local_88 = *(uint128_t *)v16;
                sub_1453b7f70(&local_88, local_188, v17, &local_278, local_138, &local_2a8);
                v18 = a10;
                v19 = *(uint64_u *)&local_29c[28];
                v20 = a8;
                local_98 = *(uint128_t *)a7;
                sub_140760710((uint32_t)v2, v8, local_188, &local_98, v20, a2, v19, a4, &local_278, local_138, &local_2a8, 0, v13, v18);
            } else if (a9 != 0) {
                v21 = (struct s_1451083a0_0 *)sub_1407603d0((uint32_t)sub_145064d90(a2->f0x188_64), (uint16_t)v2, v8);
                if (__builtin_expect(!!(v21 != NULL), 1)) {
                    if (0.9f > as_f32((uint32_t)sub_1451083a0(v21, *(uint64_u *)&local_29c[28], a4, 1))) {
                        if (__builtin_expect(!!(v14 != 0), 0)) {
                            *(uint32_u *)local_118 = 0xffffffff;
                            *(uint32_u *)&local_29c[4] = v8;
                            *(uint64_u *)local_188 = 0;
                            sub_140253970(a2, (uint32_t)v2, v8, local_188, local_118, 0);
                            v22 = *(ptr_u *)local_188;
                            if (__builtin_expect(!!(((v22 == a2) | (v22 == NULL)) == 0), 1)) {
                                v23 = *(uint32_u *)local_118;
                                if (v23 < 0) {
                                    v22 = *(ptr_u *)&local_29c[12];
                                    v24 = a5;
                                } else {
                                    local_2ac = v23;
                                    v24 = v22->f0x20_64;
                                    v13 = v23;
                                }
                            } else {
                                v22 = *(ptr_u *)&local_29c[12];
                                v24 = a5;
                            }
                            a2 = v22;
                            v25 = *(ptr_u *)&local_29c[12];
                            v26 = *(uint32_u *)&local_29c[4];
                            a4 = *(ptr_u *)&local_29c[20];
                            v2 = *(uint32_u *)&local_328[120];
                        } else {
                            v24 = a5;
                            v25 = a2;
                            v26 = v8;
                        }
                        v27 = *(uint32_u *)&local_270[192];
                        if (__builtin_expect(!!(v27 == 0), 0)) {
                            *(uint64_u *)&local_29c[4] = v24;
                            v28 = 0;
                        } else {
                            v29 = (uint64_t)local_270;
                            v30 = v27;
                            for (;;) {
                                v31 = *(ptr_u *)v29;
                                if (v31 != NULL && a2 == v31) goto L_b22;
                                if (v30 == 1) {
                                    *(uint64_u *)&local_29c[4] = v24;
                                    if (v27 > 5) {
                                        a2 = v25;
                                        goto L_b34;
                                    }
                                    v28 = v27;
                                    break;
                                }
                                v29 = v29 + 32;
                                v30 = v30 - 1;
                            }
                        }
                        *(ptr_u *)&local_270[200] = a2;
                        *(ptr_u *)local_188 = a2;
                        *(uint8_t *)&local_188[31] = 0;
                        *(uint128_u *)&local_188[8] = 0;
                        *(uint32_u *)&local_188[24] = 0;
                        *(uint32_u *)&local_270[192] = v27 + 1;
                        v32 = (uint64_t)local_328 + ((int64_t)(int32_t)v27 << 5);
                        v33 = v32 + 192;
                        *(ptr_u *)(v32 + 184) = a2;
                        sub_141f684e0(v33);
                        sub_145f2b540(v33, &local_188[8]);
                        v29 = (uint64_t)local_328 + ((uint64_t)v28 << 5) + 184;
                        v34 = *(ptr_u *)v29;
                        sub_141f684e0(&local_188[8]);
                        a2 = *(ptr_u *)&local_270[200];
                        if (v34 != a2) {
                            a2 = v25;
                            v2 = *(uint32_u *)&local_328[120];
                            goto L_b34;
                        }
                        v24 = *(uint64_u *)&local_29c[4];
                    L_b22:
                        v35 = v29 + 16;
                        v36 = *(uint32_u *)v35;
                        v37 = v29 + 8;
                        if (v36 != 0) {
                            v38 = *(ptr_u *)(*(uint64_u *)v37 + ((uint64_t)(v13 % v36) << 3));
                            for (; v38 != NULL; v38 = v38->f0x8_64) {
                                if (v13 == v38->f0x0_32) {
                                    v39 = (void *)v38 + 4;
                                    sub_144f578c0((void *)v21 + 48, &local_148);
                                    goto L_b32;
                                }
                            }
                        }
                        sub_144f578c0((void *)v21 + 48, &local_148);
                        v40 = (void *)a6;
                        local_b8 = *(uint128_t *)v40;
                        local_a8 = local_148;
                        v41 = sub_140760560(v13, a2, v24, &local_b8, &local_a8);
                        sub_144fd9dd0(local_188, sub_14023cb90());
                        sub_1407603f0(v37, &local_2ac);
                        sub_144fd9d80(*(uint64_u *)local_188);
                        v42 = *(uint32_u *)v35;
                        if (v42 != 0) {
                            v43 = local_2ac;
                            v44 = *(ptr_u *)(*(uint64_u *)v37 + ((uint64_t)(v43 % v42) << 3));
                            for (;;) {
                                if (v44 == NULL) goto L_b33;
                                if (__builtin_expect(!!(v43 == v44->f0x0_32), 0)) {
                                    v44->f0x4_32 = v41;
                                    v13 = v43;
                                    v39 = (void *)v44 + 4;
                                    break;
                                }
                                v44 = (struct s_14075f820_35 *)v44->f0x8_64;
                            }
                        L_b32:
                            v45 = *(uint32_u *)&local_328[120];
                            sub_1451a26e0(v25, local_118, v45, v26);
                            v46 = *(v256_u *)local_118;
                            v47 = (void *)a6;
                            *(v256_u *)&local_188[32] = *(v256_u *)&local_118[32];
                            *(v256_u *)local_188 = v46;
                            local_c8 = *(uint128_t *)v47;
                            sub_1453b7f70(&local_c8, local_188, 10.0f, &local_278, local_138, &local_2a8);
                            v48 = *(uint64_u *)&local_29c[20];
                            v49 = a10;
                            v25 = *(ptr_u *)&local_29c[12];
                            v50 = *(uint64_u *)&local_29c[28];
                            v51 = a8;
                            local_d8 = *(uint128_t *)v47;
                            sub_140760710(v45, v26, local_188, &local_d8, v51, v25, v50, v48, &local_278, local_138, &local_2a8, v39, v13, v49);
                        }
                    L_b33:
                        a2 = v25;
                        a4 = *(ptr_u *)&local_29c[20];
                        v2 = *(uint32_u *)&local_328[120];
                    }
                }
            }
        L_b34:
            v5 = *(uint64_u *)&local_270[208];
        continue_b35:
            v6 = v6 + 1;
        } while (v6 != *(uint64_u *)&local_270[216]);
        v52 = *(uint32_u *)&local_270[176];
        if (v52 != 0) {
            v53 = 0;
            v54 = v52;
            for (;;) {
                v55 = *(ptr_u *)(*(uint64_u *)&local_270[168] + (v53 << 3));
                if (v55 != NULL) {
                    do {
                        v56 = (struct s_14075f820_36 *)v55->f0x8_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v55, 16);
                        v55 = v56;
                    } while (v55 != NULL);
                    v54 = *(uint32_u *)&local_270[176];
                }
                v53 = v53 + 1;
                if (v53 >= v54) break;
            }
        }
    }
    v57 = *(uint64_u *)&local_270[168];
    if (__builtin_expect(!!(v57 != 0), 0)) {
        sub_144d9c130(v57);
    }
    *(uint64_u *)&local_270[168] = 0;
    *(uint32_u *)&local_270[184] = 0;
    *(uint32_u *)&local_270[176] = 0;
    v58 = *(uint32_u *)&local_270[144];
    if (v58 != 0) {
        v59 = 0;
        v60 = v58;
        for (;;) {
            v61 = *(ptr_u *)(*(uint64_u *)&local_270[136] + (v59 << 3));
            if (__builtin_expect(!!(v61 != NULL), 0)) {
                do {
                    v62 = (struct s_14075f820_37 *)v61->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v61, 16);
                    v61 = v62;
                } while (v61 != NULL);
                v60 = *(uint32_u *)&local_270[144];
            }
            v59 = v59 + 1;
            if (v59 >= v60) break;
        }
    }
    v63 = *(uint64_u *)&local_270[136];
    if (__builtin_expect(!!(v63 != 0), 0)) {
        sub_144d9c130(v63);
    }
    *(uint64_u *)&local_270[136] = 0;
    *(uint32_u *)&local_270[152] = 0;
    *(uint32_u *)&local_270[144] = 0;
    v64 = *(uint32_u *)&local_270[112];
    if (v64 != 0) {
        v65 = 0;
        v66 = v64;
        for (;;) {
            v67 = *(ptr_u *)(*(uint64_u *)&local_270[104] + (v65 << 3));
            if (__builtin_expect(!!(v67 != NULL), 0)) {
                do {
                    v68 = (struct s_14075f820_38 *)v67->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v67, 16);
                    v67 = v68;
                } while (v67 != NULL);
                v66 = *(uint32_u *)&local_270[112];
            }
            v65 = v65 + 1;
            if (v65 >= v66) break;
        }
    }
    v69 = *(uint64_u *)&local_270[104];
    if (__builtin_expect(!!(v69 != 0), 0)) {
        sub_144d9c130(v69);
    }
    *(uint64_u *)&local_270[104] = 0;
    *(uint32_u *)&local_270[120] = 0;
    *(uint32_u *)&local_270[112] = 0;
    v70 = *(uint32_u *)&local_270[80];
    if (v70 != 0) {
        v71 = 0;
        v72 = v70;
        for (;;) {
            v73 = *(ptr_u *)(*(uint64_u *)&local_270[72] + (v71 << 3));
            if (__builtin_expect(!!(v73 != NULL), 0)) {
                do {
                    v74 = (struct s_14075f820_39 *)v73->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v73, 16);
                    v73 = v74;
                } while (v73 != NULL);
                v72 = *(uint32_u *)&local_270[80];
            }
            v71 = v71 + 1;
            if (v71 >= v72) break;
        }
    }
    v75 = *(uint64_u *)&local_270[72];
    if (__builtin_expect(!!(v75 != 0), 0)) {
        sub_144d9c130(v75);
    }
    *(uint64_u *)&local_270[72] = 0;
    *(uint32_u *)&local_270[88] = 0;
    *(uint32_u *)&local_270[80] = 0;
    v76 = *(uint32_u *)&local_270[48];
    if (v76 != 0) {
        v77 = 0;
        v78 = v76;
        for (;;) {
            v79 = *(ptr_u *)(*(uint64_u *)&local_270[40] + (v77 << 3));
            if (__builtin_expect(!!(v79 != NULL), 0)) {
                do {
                    v80 = (struct s_14075f820_40 *)v79->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v79, 16);
                    v79 = v80;
                } while (v79 != NULL);
                v78 = *(uint32_u *)&local_270[48];
            }
            v77 = v77 + 1;
            if (v77 >= v78) break;
        }
    }
    v81 = *(uint64_u *)&local_270[40];
    if (__builtin_expect(!!(v81 != 0), 0)) {
        sub_144d9c130(v81);
    }
    *(uint64_u *)&local_270[40] = 0;
    *(uint32_u *)&local_270[56] = 0;
    *(uint32_u *)&local_270[48] = 0;
    v82 = *(uint32_u *)&local_270[16];
    if (v82 != 0) {
        v83 = 0;
        v84 = v82;
        for (;;) {
            v85 = *(ptr_u *)(*(uint64_u *)&local_270[8] + (v83 << 3));
            if (__builtin_expect(!!(v85 != NULL), 0)) {
                do {
                    v86 = (struct s_14075f820_41 *)v85->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v85, 16);
                    v85 = v86;
                } while (v85 != NULL);
                v84 = *(uint32_u *)&local_270[16];
            }
            v83 = v83 + 1;
            if (v83 >= v84) break;
        }
    }
    v87 = *(uint64_u *)&local_270[8];
    if (v87 != 0) {
        sub_144d9c130(v87);
    }
    return;
}

uint64_t sub_1407603d0(uint64_t a1, uint16_t a2, uint32_t a3)
{
    return sub_1453b7e70(sub_1453b7e50(a1, a2, a3));
}

void sub_1407603f0(struct s_1407603f0_0 *a1, void *a2)
{
    uint32_t v1, v4, v6, v8, v15, v16;
    int32_t v2;
    uint64_t v3, v9, v11, v18;
    uint8_t v5;
    void *v7, *v10, *v14, *v17;
    struct s_1407603f0_33 *v12, *v13;
    struct s_1407603f0_32 *v19;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (__builtin_expect(!!(v6 != v4 || v5 != 0), 1)) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + (v11 << 3));
                while (v12 != NULL) {
                    v13 = (struct s_1407603f0_33 *)v12->f0x8_64;
                    v14 = v7 + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x8_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (__builtin_expect(!!(v10 == NULL), 1)) {
            v15 = v8;
        } else {
            sub_144d9c130(v10);
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint32_u *)a2;
    v17 = v7 + ((uint64_t)(v16 % v4) << 3);
    v18 = *(uint64_u *)v17;
    v19 = (struct s_1407603f0_32 *)sub_144f97130(16);
    if (v19 != NULL) {
        v19->f0x0_32 = v16;
        v19->f0x4_32 = 0;
        v19->f0x8_64 = v18;
    }
    *(ptr_u *)v17 = v19;
    return;
}

float sub_140760560(uint32_t a1, struct s_1402538c0_0 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint32_t v1;
    uint64_t v2, v3;
    float v4, v5;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[128];

    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = 0x3f800000;
    } else {
        local_f8 = 0;
        local_f0 = 0;
        *(v256_u *)local_c8 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_u *)&local_c8[32] = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_u *)&local_c8[64] = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_u *)&local_c8[96] = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        sub_1402538c0(a2, a1, &local_f0, &local_f8);
        v2 = local_f8;
        v3 = local_f0;
        local_d8 = *(uint128_t *)a5;
        local_e8 = *(uint128_t *)a4;
        sub_14075f820(a1, a2, v3, v2, a3, &local_e8, &local_d8, local_c8, 0, 0);
        v4 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(1.0f, *(float_u *)local_c8), *(float_u *)&local_c8[4]), *(float_u *)&local_c8[8]), *(float_u *)&local_c8[12]), *(float_u *)&local_c8[16]), *(float_u *)&local_c8[20]), *(float_u *)&local_c8[24]), *(float_u *)&local_c8[28]), *(float_u *)&local_c8[32]), *(float_u *)&local_c8[36]), *(float_u *)&local_c8[40]), *(float_u *)&local_c8[44]);
        v5 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v4, *(float_u *)&local_c8[48]), *(float_u *)&local_c8[52]), *(float_u *)&local_c8[56]), *(float_u *)&local_c8[60]), *(float_u *)&local_c8[64]), *(float_u *)&local_c8[68]), *(float_u *)&local_c8[72]), *(float_u *)&local_c8[76]), *(float_u *)&local_c8[80]), *(float_u *)&local_c8[84]), *(float_u *)&local_c8[88]), *(float_u *)&local_c8[92]);
        v1 = as_u32(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v5, *(float_u *)&local_c8[96]), *(float_u *)&local_c8[100]), *(float_u *)&local_c8[104]), *(float_u *)&local_c8[108]), *(float_u *)&local_c8[112]), *(float_u *)&local_c8[116]), *(float_u *)&local_c8[120]), *(float_u *)&local_c8[124]));
    }
    return as_f32(v1);
}

void sub_140760710(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint32_t a13, uint8_t a14)
{
    struct s_140760710_32 *v1;
    uint8_t v2, v7, v23, v25, v26, v27, v28, v29, v30, v31, v32;
    struct s_140760710_33 *v3;
    uint64_t v4, v6, v34;
    void *v5, *v9, *v10, *v11, *v20, *v21, *v35, *v37, *v39, *v41, *v43, *v45, *v47, *v49;
    float v8, v13, v14, v18, v19, v24, v33, v36, v38, v40, v42, v44, v46, v48, v50;
    uint128_t v12, v15, v16, v17;
    struct s_140760710_34 *v22;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_140760710_32 *)a6;
    v2 = a14;
    v3 = (struct s_140760710_33 *)a8;
    v4 = a7;
    v5 = (void *)a5;
    local_c8 = a4;
    local_c0 = a3;
    v6 = sub_1407603d0((uint32_t)sub_145064d90(v1->f0x188_64), (uint16_t)a1, a2);
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = 0;
        v8 = 1.0f;
        v9 = (void *)local_c8;
        v10 = (void *)a9;
    } else {
        v11 = (void *)a12;
        v7 = *(uint32_u *)(v6 + 148) != 0;
        v12 = sub_1451083a0(v6, v4, v3, 1);
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            v4 = a7;
            v3 = (struct s_140760710_33 *)a8;
            v8 = as_f32((uint32_t)v12);
            v9 = (void *)local_c8;
            v10 = (void *)a9;
        } else {
            v13 = *(float_u *)v11;
            v4 = a7;
            v10 = (void *)a9;
            v9 = (void *)local_c8;
            v3 = (struct s_140760710_33 *)a8;
            if (1.0f > as_f32((uint32_t)v12)) {
                v14 = v3->f0x50_f32;
                if (__builtin_expect(!!(v14 > 0.0f && 1.0f > v13), 0)) {
                    sub_144f578c0(v6 + 48, &local_a8);
                    v15 = v_fsub32x4(*(uint128_t *)v9, local_a8);
                    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                    v19 = as_f32(rsqrtss(as_u32(v18)));
                    v13 = f32_fma(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18)) / (v14 * 0.5f), 1.0f), 1.0f - v13, v13);
                    v3 = (struct s_140760710_33 *)a8;
                }
            }
            v8 = f32_max_x86(as_f32((uint32_t)v12), v13);
        }
    }
    v20 = (void *)local_c0;
    v21 = (void *)a11;
    v22 = (struct s_140760710_34 *)a10;
    v23 = v2 & (v7 ^ 1) & (a13 == 0);
    local_b8 = *(uint128_t *)v9;
    v24 = as_f32((uint32_t)sub_1451084d0(&local_b8, v4, v3, v20, 0, 0, 0, 1, v23));
    v25 = *(uint8_t *)v10;
    v26 = *(uint8_t *)(v10 + 1);
    v27 = *(uint8_t *)(v10 + 2);
    v28 = *(uint8_t *)(v10 + 3);
    v29 = *(uint8_t *)(v10 + 4);
    v30 = *(uint8_t *)(v10 + 5);
    v31 = *(uint8_t *)(v10 + 6);
    v32 = *(uint8_t *)(v10 + 7);
    v33 = f32_fma(v8, 1.0f - v24, v24 + -1.0f);
    v34 = 0;
    v35 = v5 + 28;
    do {
        if ((v25 & 1) != 0 && *(uint8_t *)(v21 + v34) == 1) {
            v36 = 3.0f * v22->f0x0_f32;
            v37 = v35 - 28;
            *(float_u *)v37 = f32_min_x86(f32_fma(v33, as_f32((uint32_t)~(int32_t)-(int32_t)(v36 < 0.0f) & as_u32(f32_min_x86(1.0f, v36))), 1.0f), *(float_u *)v37);
        }
        if (v26 != 0 && *(uint8_t *)(v21 + v34) == 1) {
            v38 = 3.0f * v22->f0x4_f32;
            v39 = v35 - 24;
            *(float_u *)v39 = f32_min_x86(f32_fma(v33, as_f32((uint32_t)~(int32_t)-(int32_t)(v38 < 0.0f) & as_u32(f32_min_x86(1.0f, v38))), 1.0f), *(float_u *)v39);
        }
        if (v27 != 0 && *(uint8_t *)(v21 + v34) == 1) {
            v40 = 3.0f * v22->f0x8_f32;
            v41 = v35 - 20;
            *(float_u *)v41 = f32_min_x86(f32_fma(v33, as_f32((uint32_t)~(int32_t)-(int32_t)(v40 < 0.0f) & as_u32(f32_min_x86(1.0f, v40))), 1.0f), *(float_u *)v41);
        }
        if (v28 != 0 && *(uint8_t *)(v21 + v34) == 1) {
            v42 = 3.0f * v22->f0xc_f32;
            v43 = v35 - 16;
            *(float_u *)v43 = f32_min_x86(f32_fma(v33, as_f32((uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(1.0f, v42))), 1.0f), *(float_u *)v43);
        }
        if (v29 != 0 && *(uint8_t *)(v21 + v34) == 1) {
            v44 = 3.0f * v22->f0x10_f32;
            v45 = v35 - 12;
            *(float_u *)v45 = f32_min_x86(f32_fma(v33, as_f32((uint32_t)~(int32_t)-(int32_t)(v44 < 0.0f) & as_u32(f32_min_x86(1.0f, v44))), 1.0f), *(float_u *)v45);
        }
        if (v30 != 0 && *(uint8_t *)(v21 + v34) == 1) {
            v46 = 3.0f * v22->f0x14_f32;
            v47 = v35 - 8;
            *(float_u *)v47 = f32_min_x86(f32_fma(v33, as_f32((uint32_t)~(int32_t)-(int32_t)(v46 < 0.0f) & as_u32(f32_min_x86(1.0f, v46))), 1.0f), *(float_u *)v47);
        }
        if (v31 != 0 && *(uint8_t *)(v21 + v34) == 1) {
            v48 = 3.0f * v22->f0x18_f32;
            v49 = v35 - 4;
            *(float_u *)v49 = f32_min_x86(f32_fma(v33, as_f32((uint32_t)~(int32_t)-(int32_t)(v48 < 0.0f) & as_u32(f32_min_x86(1.0f, v48))), 1.0f), *(float_u *)v49);
        }
        if (v32 != 0 && *(uint8_t *)(v21 + v34) == 1) {
            v50 = 3.0f * v22->f0x1c_f32;
            *(float_u *)v35 = f32_min_x86(f32_fma(v33, as_f32((uint32_t)~(int32_t)-(int32_t)(v50 < 0.0f) & as_u32(f32_min_x86(1.0f, v50))), 1.0f), *(float_u *)v35);
        }
        v34 = v34 + 1;
        v35 = v35 + 32;
    } while (v34 != 4);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14444ee30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140239c10.h"
#include "americas/src/sub_story/game/peds/peds_140239ef0.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/peds/peds_14038fc10.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140dc1840.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee4d50.h"
#include "americas/src/sub_story/game/physics/physics_14101b450.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/physics/physics_1418ed5f0.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/physics/physics_144896330.h"
#include "americas/src/sub_story/game/network/network_144da4020.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4fe0.h"
#include "americas/src/sub_story/game/peds/peds_145030d30.h"
#include "americas/src/sub_story/game/audio/audio_1451e4b90.h"
#include "americas/src/sub_story/game/physics/physics_1451ee960.h"
#include "americas/src/sub_story/game/physics/physics_1451ee9b0.h"
#include "americas/src/sub_story/game/physics/physics_14559bbc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1458166a0.h"
#include "americas/src/sub_story/game/physics/physics_145e51690.h"
#include "americas/src/sub_story/game/physics/physics_145e516f0.h"

void sub_14444ee30(struct s_14444ee30_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v9, v11, v19, v25, v26, v33, v37, v39, v40;
    uint64_t v3, v7, v10, v13, v21, v22, v27, v28, v30, v32, v34, v36;
    struct s_14444ee30_32 *v4;
    uint8_t v5;
    struct s_14444ee30_34 *v8;
    bool v12;
    struct s_14444ee30_35 *v14, *v24;
    v256_t v15, v16, v17;
    void *v18, *v23, *v38, *v41;
    struct s_14444ee30_36 *v20;
    struct s_14559bbc0_0 *v29;
    struct s_14444ee30_38 *v31;
    struct s_14559bbc0_0 *v35;
    uint8_t local_d8[128];

    if (a1->f0x22f10_32 == 2) {
        return;
    }
    a1->f0x22f10_32 = 1;
    v1 = a1->f0x294_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_140dc1840(a1);
        if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
            v2 = 0;
            a1->f0x22f10_32 = v2;
            return;
        }
    } else {
        v3 = (uint64_t)a1 + (uint64_t)v1 * 8336 + 672;
        v4 = (void *)a1 + 672;
        v5 = a2;
        do {
            if (v4->f0x8_32 == 2) goto continue_b18;
            v6 = v4->f0x78_32;
            v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
            if (*(uint16_u *)(v7 + 8) != (uint16_t)(v6 >> 16)) goto continue_b18;
            v8 = *(ptr_u *)v7;
            if (v8 == NULL) goto continue_b18;
            if (a1->f0x20e2c_32 == a1->f0x20e28_32) goto continue_b18;
            *(uint16_u *)&local_d8[20] = 0;
            *(uint128_u *)&local_d8[36] = 0;
            *(uint128_u *)&local_d8[24] = 0;
            *(uint64_u *)&local_d8[52] = 0xffffffff;
            *(uint32_u *)&local_d8[60] = 0xffffffff;
            *(v256_u *)&local_d8[94] = v256(0, 0, 0, 0);
            *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_d8[126] = *(uint8_t *)&local_d8[126] & 0xfc;
            *(uint8_t *)&local_d8[127] = 0;
            sub_140239e40(v8->f0x10_32, v4, local_d8);
            v9 = a1->f0x20e28_32;
            v10 = a1->f0x20e2c_32;
            for (;;) {
                if ((uint32_t)v10 == v9) break;
                v11 = atomic_cas32((uint64_t)&a1->f0x20e2c_32, (uint32_t)v10, (uint32_t)(v10 + 1));
                v12 = (uint32_t)v10 == v11;
                v13 = v12 ? v10 : (uint64_t)v11;
                if ((uint32_t)v10 == v11) {
                    v14 = (struct s_14444ee30_35 *)a1->f0x20e30_64;
                    if (v14 == NULL) break;
                    v15 = *(v256_u *)local_d8;
                    v16 = *(v256_u *)&local_d8[32];
                    v17 = *(v256_u *)&local_d8[64];
                    v18 = (void *)v14 + ((uint64_t)(uint32_t)v13 << 7);
                    *(v256_u *)(v18 + 96) = *(v256_u *)&local_d8[96];
                    *(v256_u *)(v18 + 64) = v17;
                    *(v256_u *)(v18 + 32) = v16;
                    *(v256_u *)v18 = v15;
                    break;
                }
                v10 = v13;
            }
            if ((v5 & 1) == 0) goto continue_b18;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 9))(v8)   == 0) {
                v5 = 0;
            } else {
                v19 = *(uint32_u *)&local_d8[56];
                v20 = *(ptr_u *)&g_14abbf348;
                v5 = 1;
                v21 = v19 >> 16;
                v22 = v20->f0x28_64 + ((uint32_t)(uint16_t)v19 << 4);
                if (*(uint16_u *)(v22 + 8) != (uint16_t)(v19 >> 16)) goto continue_b18;
                v23 = *(ptr_u *)v22;
                if (v23 != NULL) {
                    v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(v23, 9))(v23, v20, v21);
                }
            }
        continue_b18:
            v4 = (void *)v4 + 8336;
        } while ((uint64_t)v4 != v3);
        sub_140dc1840(a1);
        if ((v5 & 1) != 0) {
            v2 = 0;
            a1->f0x22f10_32 = v2;
            return;
        }
    }
    a1->f0x22f08_32 = 0;
    a1->f0x22f0c_32 = a1->f0x20e2c_32;
    v24 = (struct s_14444ee30_35 *)a1->f0x20e30_64;
    sub_144451410(v24, (void *)v24 + ((uint64_t)a1->f0x20e2c_32 << 7));
    if (a1->f0x20e2c_32 == 0) {
        v25 = 0;
    } else {
        v26 = *(uint32_u *)(a1->f0x20e30_64 + 48);
        v27 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v26 << 4);
        if (*(uint16_u *)(v27 + 8) != (uint16_t)(v26 >> 16)) {
            v28 = 0;
        } else {
            v29 = *(ptr_u *)v27;
            if (v29 == NULL) {
                v28 = 0;
            } else {
                v28 = sub_14559bbc0(v29, 0);
            }
        }
        if (a1->f0x20e2c_32 < 2) {
            v25 = 0;
        } else {
            v30 = 176;
            v31 = *(ptr_u *)&g_14abbf348;
            v25 = 0;
            v32 = 1;
            do {
                v33 = *(uint32_u *)(a1->f0x20e30_64 + v30);
                v34 = v31->f0x28_64 + ((uint32_t)(uint16_t)v33 << 4);
                if (*(uint16_u *)(v34 + 8) != (uint16_t)(v33 >> 16)) goto continue_b33;
                v35 = *(ptr_u *)v34;
                if (v35 == NULL) goto continue_b33;
                v36 = sub_14559bbc0(v35, 0);
                v31 = *(ptr_u *)&g_14abbf348;
                if (v36 != v28) {
                    v37 = a1->f0x20f04_32;
                    a1->f0x20f04_32 = v37 + 1;
                    v38 = (void *)a1 + ((uint64_t)v37 << 3);
                    *(uint32_u *)(v38 + 0x20f08) = v25;
                    *(uint32_u *)(v38 + 0x20f0c) = v32;
                    v28 = v36;
                    v25 = v32;
                }
            continue_b33:
                v32 = v32 + 1;
                v30 = v30 + 128;
            } while (v32 < a1->f0x20e2c_32);
        }
    }
    v39 = a1->f0x20e2c_32;
    v40 = a1->f0x20f04_32;
    a1->f0x20f04_32 = v40 + 1;
    v41 = (void *)a1 + ((uint64_t)v40 << 3);
    *(uint32_u *)(v41 + 0x20f08) = v25;
    *(uint32_u *)(v41 + 0x20f0c) = v39;
    v2 = 2;
    a1->f0x22f10_32 = v2;
    return;
}

void sub_14444f1a0(struct s_14444f1a0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1;
    uint16_t v2;
    bool v3;
    void *v4, *v15, *v20, *v22, *v25;
    uint32_t v5, v6, v10, v11, v12, v13, v14, v16, v26, v27, v31, v32;
    int64_t v7, v8, v9, v17, v18, v19, v21, v28, v29, v30;
    v256_t v23, v24;
    uint8_t local_7d8[8];
    uint8_t local_7d0[16];
    uint8_t local_58[9];
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    if (a1->f0x20e2c_32 == 0) {
        return;
    }
    v1 = *(uint8_t *)&g_149dd7230;
    *(uint8_t *)&g_149dd7230 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994);
    *(uint64_u *)local_58 = 0;
    *(uint8_t *)&local_58[8] = v2 == 0;
    v3 = v2 != 0;
    if (!v3) {
        *(ptr_u *)local_58 = (void *)&g_14a95de00;
        sub_1400fd6e0(&g_14a95de00);
    }
    a1->f0x22f10_32 = 3;
    v4 = (void *)a1 + 0x20ee8;
    v5 = a1->f0x20f04_32;
    if (v5 == 0) {
        v6 = a1->f0x20e2c_32 << 1;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v8 = (((uint64_t)v6 << 3) + 15) & 0xfffffffffffffff0;
            ((void (*)(FD_ANYARGS))__chkstk)(0);
            v7 = (uint64_t)local_7d8 - v8;
        }
        *(uint32_u *)&local_7d0[4] = 0;
        *(uint64_u *)&local_7d0[8] = v7;
        *(uint32_u *)local_7d0 = v6;
        if (a1->f0x20e2c_32 == 0) {
            v9 = 0;
        } else {
            v10 = 0;
            do {
                sub_14107d2e0(v10, v4, local_7d0);
                v11 = v10 + 1;
                v10 = v11;
            } while (v10 < a1->f0x20e2c_32);
            v9 = *(uint32_u *)&local_7d0[4];
            v7 = *(uint64_u *)&local_7d0[8];
        }
        sub_14107d4e0(v9, v7);
    } else {
        v13 = ((uint32_t)*(uint8_t *)&g_14a95df10 - 1) | 8;
        v12 = v5 - 1;
        sub_144896330(local_7d0, sub_14107d130, v12 >= v13 ? v13 : v12);
        sub_144da4020(local_7d0, v4);
        sub_14107d160(v4);
        sub_145030d30(local_7d0);
        v14 = a1->f0x22f0c_32;
        if (a1->f0x20e2c_32 > v14) {
            if (v14 != 0) {
                v15 = (void *)a1->f0x20e30_64;
                v16 = a1->f0x20e2c_32;
                if (v14 != v16) {
                    v17 = (uint64_t)v14 << 7;
                    v18 = (uint64_t)v15 + v17 + 112;
                    v19 = ((uint64_t)v16 << 7) - v17;
                    v20 = v15 + 112;
                    v21 = 0;
                    do {
                        v22 = (void *)(v18 + v21);
                        v23 = *(v256_u *)(v22 - 112);
                        v24 = *(v256_u *)(v22 - 80);
                        v25 = v20 + v21;
                        *(v256_u *)(v25 - 48) = *(v256_u *)(v22 - 48);
                        *(v256_u *)(v25 - 80) = v24;
                        *(v256_u *)(v25 - 112) = v23;
                        *(uint128_t *)(v25 - 16) = *(uint128_t *)(v22 - 16);
                        *(uint128_t *)v25 = *(uint128_t *)v22;
                        v21 = v21 + 128;
                    } while (v19 != v21);
                }
                v26 = atomic_sub32((uint64_t)&a1->f0x20e2c_32, v14);
            }
            sub_140dc1840(a1);
            v27 = a1->f0x20e2c_32;
            if (v27 == 0) {
                v28 = 0;
            } else {
                v29 = (((uint64_t)v27 << 3) + 15) & 0xfffffffffffffff0;
                ((void (*)(FD_ANYARGS))__chkstk)(0);
                v28 = (uint64_t)local_7d8 - v29;
            }
            *(uint32_u *)&local_48[4] = 0;
            *(uint64_u *)&local_48[8] = v28;
            *(uint32_u *)local_48 = v27;
            if (a1->f0x20e2c_32 == 0) {
                v30 = 0;
            } else {
                v31 = 0;
                do {
                    sub_14107d2e0(v31, v4, local_48);
                    v32 = v31 + 1;
                    v31 = v32;
                } while (v31 < a1->f0x20e2c_32);
                v30 = *(uint32_u *)&local_48[4];
                v28 = *(uint64_u *)&local_48[8];
            }
            sub_14107d4e0(v30, v28);
        }
        sub_1406cc290(local_7d0);
    }
    *(uint8_t *)&g_149dd7230 = v1 & 1;
    (void)(atomic_xchg32((uint64_t)&a1->f0x20e2c_32, 0));
    if (!v3) {
        sub_14098cf70(local_58);
    }
    return;
}

void sub_14444f4e0(struct s_14444f4e0_0 *a1, void *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v89;
    uint32_t v2, v7, v14, v18, v21, v22, v25, v26, v27, v28, v32, v33, v34, v35, v37, v41, v92, v98, v99;
    uint64_t v3, v4, v6, v8, v9, v11, v13, v15, v17, v30, v31, v38, v42, v55, v75, v90, v93, v94, v103;
    void *v5, *v19, *v20, *v23, *v24, *v36, *v40, *v97, *v102;
    struct s_14559bbc0_0 *v10;
    struct s_14444f4e0_33 *v12;
    struct s_14559bbc0_0 *v16;
    struct s_14444f4e0_34 *v29;
    struct s_14444f4e0_36 *v39;
    struct s_14444f4e0_37 *v43;
    struct s_14444f4e0_38 *v44;
    uint128_t v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v57, v58, v59, v60, v61, v62, v63, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87;
    struct s_14444f4e0_39 *v56;
    struct s_14444f4e0_40 *v64;
    struct s_14444f4e0_41 *v88;
    struct s_14444f4e0_42 *v91;
    uint16_t v95, v96, v101;
    bool v100;
    uint8_t local_8a8[8];
    uint8_t local_8a0[1928];
    uint8_t local_118[24];
    uint32_t local_100;
    uint8_t local_f8[32];
    uint8_t local_d8[24];
    uint8_t local_c0[24];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    a1->f0x20c37_8 = 1;
    if (a1->f0x20e0c_32 != 0) {
        v1 = *(uint8_t *)&g_149dd7230;
        *(uint8_t *)&local_c0[23] = a3;
        *(uint8_t *)&g_149dd7230 = 1;
        *(uint8_t *)&local_c0[22] = v1;
        v2 = a1->f0x20e0c_32;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = (((uint64_t)v2 << 3) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v3 = (uint64_t)local_8a8 - v4;
        }
        *(uint32_u *)&local_c0[4] = 0;
        *(uint64_u *)&local_c0[8] = v3;
        v5 = (void *)a1->f0x20e10_64;
        *(uint32_u *)local_c0 = v2;
        sub_14444fe60(v5, v5 + (uint64_t)a1->f0x20e0c_32 * 80);
        if (a1->f0x20e0c_32 == 0) {
            v6 = 0;
        } else {
            v7 = *(uint32_u *)a1->f0x20e10_64;
            v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
            if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
                v9 = 0;
            } else {
                v10 = *(ptr_u *)v8;
                if (v10 == NULL) {
                    v9 = 0;
                } else {
                    v9 = sub_14559bbc0(v10, 1);
                }
            }
            if (a1->f0x20e0c_32 < 2) {
                v6 = 0;
            } else {
                v11 = 80;
                v12 = *(ptr_u *)&g_14abbf348;
                v6 = 0;
                v13 = 1;
                do {
                    v14 = *(uint32_u *)(a1->f0x20e10_64 + v11);
                    v15 = v12->f0x28_64 + ((uint32_t)(uint16_t)v14 << 4);
                    if (*(uint16_u *)(v15 + 8) == (uint16_t)(v14 >> 16)) {
                        v16 = *(ptr_u *)v15;
                        if (v16 != NULL) {
                            v17 = sub_14559bbc0(v16, 1);
                            v12 = *(ptr_u *)&g_14abbf348;
                            if (__builtin_expect(!!(v17 != v9), 1)) {
                                v19 = *(ptr_u *)&local_c0[8];
                                v18 = *(uint32_u *)&local_c0[4];
                                *(uint32_u *)&local_c0[4] = v18 + 1;
                                if (v19 != NULL) {
                                    v20 = v19 + ((uint64_t)v18 << 3);
                                    *(uint32_u *)v20 = v6;
                                    *(uint32_u *)(v20 + 4) = v13;
                                }
                                v9 = v17;
                                v6 = (uint32_t)v13;
                                goto continue_b18;
                            }
                        }
                    }
                continue_b18:
                    v13 = v13 + 1;
                    v11 = v11 + 80;
                } while (v13 < a1->f0x20e0c_32);
            }
        }
        v21 = a1->f0x20e0c_32;
        v22 = *(uint32_u *)&local_c0[4];
        v23 = *(ptr_u *)&local_c0[8];
        *(uint32_u *)&local_c0[4] = v22 + 1;
        if (v23 != NULL) {
            v24 = v23 + ((uint64_t)v22 << 3);
            *(uint32_u *)v24 = v6;
            *(uint32_u *)(v24 + 4) = v21;
        }
        *(ptr_u *)&local_f8[24] = a2;
        *(ptr_u *)local_118 = a1;
        *(ptr_u *)&local_118[8] = local_c0;
        *(ptr_u *)&local_118[16] = a2;
        local_100 = 0;
        v25 = a1->f0x20e0c_32;
        v26 = ((uint32_t)*(uint8_t *)&g_14a95df10 - 1) | 8;
        sub_144896330(local_8a0, sub_14444ff40, v22 < v26 ? v22 : v26);
        sub_144da4020(local_8a0, local_118);
        v27 = atomic_add32((uint64_t)&local_100, 1);
        v28 = v27;
        v29 = *(ptr_u *)&local_118[8];
        for (;;) {
            if (v28 >= v29->f0x4_32) break;
            v30 = (uint64_t)v28 << 3;
            v31 = v29->f0x8_64 + v30;
            v32 = *(uint32_u *)v31;
            if (__builtin_expect(!!(v32 < *(uint32_u *)(v31 + 4)), 1)) {
                v33 = v32;
                do {
                    sub_144441480(*(uint64_u *)(*(uint64_u *)local_118 + 0x20e10), *(uint64_u *)&local_118[16], v33, 0);
                    v29 = *(ptr_u *)&local_118[8];
                    v34 = v33 + 1;
                    v33 = v34;
                } while (v33 < *(uint32_u *)(v29->f0x8_64 + v30 + 4));
            }
            v35 = atomic_add32((uint64_t)&local_100, 1);
            v28 = v35;
        }
        sub_145030d30(local_8a0);
        v36 = (void *)a1->f0x20e10_64;
        v37 = a1->f0x20e0c_32;
        if (v37 != 0) {
            v6 = ((uint64_t)v37 << 4) + ((uint64_t)v37 << 6);
            v38 = 0;
            v39 = *(ptr_u *)&g_14abbf348;
            do {
                v40 = v36 + v38;
                v41 = *(uint32_u *)v40;
                v42 = v39->f0x28_64 + ((uint32_t)(uint16_t)v41 << 4);
                if (*(uint16_u *)(v42 + 8) != (uint16_t)(v41 >> 16)) goto continue_b48;
                v43 = *(ptr_u *)v42;
                if (v43 == NULL || *(uint8_t *)(v40 + 72) != 22) goto continue_b48;
                v44 = (struct s_14444f4e0_38 *)v43->f0x20_64;
                if (v44 != NULL) {
                    if ((v43->f0x1c_8 & 8) == 0 && (v43->f0x1a_8 & 0x20) == 0) {
                        v45 = *(uint128_t *)(v40 + 32);
                        *(ptr_u *)&local_f8[8] = v43;
                        if (!(sub_144ece020(v44) == 0)) {
                            v55 = sub_144ece020(v44);
                            v56 = (struct s_14444f4e0_39 *)v44->f0x8_64;
                            *(uint64_u *)&local_f8[16] = v55;
                            sub_1451ee960(v56->f0x8_64, local_d8);
                            v54 = *(uint128_t *)local_d8;
                            v57 = *(uint128_t *)(*(uint64_u *)&local_f8[16] + 96);
                            v58 = v_fsub32x4(v45, v57);
                            v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                            v53 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fmul32x4(v54, v54), v53) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v61 = rsqrtps(v53);
                                v53 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v53);
                                v62 = rcpps(v53);
                                v63 = v_fcmp_olt32x4(v54, v53);
                                v45 = v_fadd32x4(v_select32x4(v63, v_fmul32x4(v_fmul32x4(v54, v58), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62)), v58), v57);
                                v54 = v63;
                            }
                        } else {
                            sub_1451ee960(*(uint64_u *)(v44->f0x8_64 + 8), local_d8);
                            v46 = *(uint128_t *)local_d8;
                            v47 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                            v50 = rsqrtps(v49);
                            v51 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49);
                            v52 = rcpps(v51);
                            v53 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v51, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52);
                            v54 = v_fmul32x4(v_fmul32x4(v45, v46), v53);
                            v45 = v_select32x4(v_fcmp_olt32x4(v46, v51), v54, v45);
                        }
                        *(uint128_t *)local_d8 = v45;
                        VCALL(v44, 8)(v44, local_d8, v54, v53);
                        v64 = (struct s_14444f4e0_40 *)sub_144ece020(v44);
                        if (v64 != NULL) {
                            v64->f0x8_8 = v64->f0x8_8 | 1;
                        }
                        v65 = *(uint128_t *)(v40 + 16);
                        if (sub_144ece020(v44) == 0) {
                            sub_1451ee9b0(*(uint64_u *)(v44->f0x8_64 + 8), local_d8);
                            v66 = *(uint128_t *)local_d8;
                            v67 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                            v70 = rsqrtps(v69);
                            v71 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v69);
                            v72 = rcpps(v71);
                            v73 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v71, v72, u128(0xbf800000bf800000, 0xbf800000bf800000))), v72, v72);
                            v74 = v_fmul32x4(v_fmul32x4(v65, v66), v73);
                            v65 = v_select32x4(v_fcmp_olt32x4(v66, v71), v74, v65);
                        } else {
                            v75 = sub_144ece020(v44);
                            sub_1451ee9b0(*(uint64_u *)(v44->f0x8_64 + 8), local_d8);
                            v76 = *(uint128_t *)((void *)v44 + 192);
                            v77 = *(uint128_t *)(v75 + 64);
                            v78 = *(uint128_t *)local_d8;
                            *(uint128_t *)&local_8a0[1912] = v_sub16x8(v76, v77);
                            v79 = v_shuffle32x4(v_fsub32x4(v76, v77), *(uint128_u *)&local_8a0[1912], 0, 1, 2, 7);
                            v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v81 = v_fmuladd32x4(v_shuffle64x2(v80, v80, 1, 3), 0x4200000042000000, v79);
                            v82 = *(uint128_t *)(v75 + 96);
                            v83 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v82, v82, 2, 0, 5, 7)), v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v82, v82, 1, 2, 4, 7), v_shuffle32x4(v81, v81, 2, 0, 5, 7), *(uint128_u *)(v75 + 80)));
                            v74 = v_fsub32x4(v65, v83);
                            v84 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                            v73 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fmul32x4(v78, v78), v73) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v86 = rsqrtps(v73);
                                v73 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v73);
                                v87 = rcpps(v73);
                                v65 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v78, v73), v_fmul32x4(v_fmul32x4(v74, v78), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v73, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))), v87, v87)), v74), v83);
                            }
                        }
                        *(uint128_t *)local_d8 = v65;
                        VCALL(v44, 7)(v44, local_d8, v74, v73);
                        v88 = (struct s_14444f4e0_41 *)sub_144ece020(v44);
                        if (v88 != NULL) {
                            v88->f0x8_8 = v88->f0x8_8 | 1;
                        }
                        VCALL(v44, 15)(v44);
                        v43 = *(ptr_u *)&local_f8[8];
                    }
                }
                VCALL(v43, 135)(v43, 2);
                v39 = *(ptr_u *)&g_14abbf348;
            continue_b48:
                v38 = v38 + 80;
            } while (v6 != v38);
        }
        v89 = *(uint8_t *)&local_c0[23];
        v90 = (v6 & 0xffffffffffffff00) | v89;
        v91 = *(ptr_u *)&local_f8[24];
        if (v89 != 0) {
            *(ptr_u *)local_f8 = (void *)&g_14a95dee8;
            sub_1400fd6e0(&g_14a95dee8);
            if ((uint16_t)v91->f0x14_32 != 0) {
                v90 = 0;
                do {
                    v92 = *(uint32_u *)(v91->f0x18_64 + (v90 << 2));
                    v93 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v92 << 4);
                    if (*(uint16_u *)(v93 + 8) != (uint16_t)(v92 >> 16)) goto continue_b62;
                    v94 = *(uint64_u *)v93;
                    if (v94 == 0) goto continue_b62;
                    sub_144ff4fe0(v94, local_d8);
                    v95 = *(uint16_u *)*(uint64_u *)&local_d8[16];
                    v96 = *(uint16_u *)*(uint64_u *)&local_d8[8];
                    if ((v96 | v95) == 0) goto continue_b62;
                    v97 = *(ptr_u *)local_d8;
                    v98 = v96;
                    v99 = v95;
                    do {
                        v100 = (uint16_t)v98 == 0;
                        v101 = v100 ? v99 : v98;
                        if (v100) {
                            v98 = 0;
                            v99 = *(uint16_u *)(v97 + ((uint32_t)((uint64_t)(uint16_t)v99 * 9) << 4) + 86);
                        } else {
                            v98 = *(uint16_u *)(v97 + ((uint32_t)((uint64_t)(uint16_t)v98 * 9) << 4) + 82);
                        }
                        v102 = v97 + ((uint32_t)((uint64_t)v101 * 9) << 4);
                        if (*(uint64_u *)(v102 + 8) == 0) {
                            sub_1451e4b90(*(uint64_u *)&g_14abbf348 + 0x14180, v102);
                        }
                    } while (((uint16_t)v98 | (uint16_t)v99) != 0);
                continue_b62:
                    v91 = *(ptr_u *)&local_f8[24];
                    v90 = v90 + 1;
                } while (v90 < (uint16_t)v91->f0x14_32);
            }
            sub_14098cf70(local_f8);
            v90 = (v90 & 0xffffffffffffff00) | *(uint8_t *)&local_c0[23];
        }
        *(uint8_t *)&g_149dd7230 = *(uint8_t *)&local_c0[22] & 1;
        for (;;) {
            if (v25 >= a1->f0x20e0c_32) break;
            sub_144441480(a1->f0x20e10_64, v91, v25, (uint8_t)v90);
            v25 = v25 + 1;
        }
        sub_1406cc290(local_8a0);
    }
    a1->f0x20e0c_32 = 0;
    v103 = a1->f0x20e08_32;
    memset(a1->f0x20e10_64, 0, (v103 << 4) + (v103 << 6));
    a1->f0x20c37_8 = 0;
    return;
}

void sub_14444fe60(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_1038[32];
    uint8_t local_1018[4088];

    __chkstk();
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 <= 2639) {
        sub_14444ffb0(a1, a2); return;
    }
    v2 = (v1 >> 4) * 0xcccccccccccccccd;
    v3 = v2 - (v2 >> 1);
    if (__builtin_expect(!!(v3 > 51), 0)) {
        sub_1418ed5f0(local_1038, v3);
        v4 = *(uint64_u *)local_1038;
        v3 = *(uint64_u *)&local_1038[8];
        if (v3 < 52) {
            sub_14101b450(v4);
            v4 = (uint64_t)local_1018;
            v3 = 51;
        }
        *(uint64_u *)&local_1038[24] = v3;
        *(uint64_u *)&local_1038[16] = v4;
    } else {
        *(ptr_u *)&local_1038[16] = local_1018;
        *(uint64_u *)&local_1038[24] = v3;
        v4 = (uint64_t)local_1018;
    }
    sub_144450190(a1, a2, v2, v4, v3);
    if (*(uint64_u *)&local_1038[24] >= 52) {
        sub_14101b450(*(uint64_u *)&local_1038[16]);
    }
    return;
}

struct s_14444ff40_16 *sub_14444ff40(struct s_14444ff40_0 *a1)
{
    uint32_t v1, v2, v6, v7, v8, v9;
    struct s_14444ff40_16 *v3;
    uint64_t v4, v5;

    v1 = atomic_add32((uint64_t)&a1->f0x18_32, 1);
    v2 = v1;
    v3 = (struct s_14444ff40_16 *)a1->f0x8_64;
    for (;;) {
        if (v2 >= v3->f0x4_32) break;
        v4 = (uint64_t)v2 << 3;
        v5 = v3->f0x8_64 + v4;
        v6 = *(uint32_u *)v5;
        if (v6 < *(uint32_u *)(v5 + 4)) {
            v7 = v6;
            do {
                sub_144441480(*(uint64_u *)(a1->f0x0_64 + 0x20e10), a1->f0x10_64, v7, 0);
                v3 = (struct s_14444ff40_16 *)a1->f0x8_64;
                v8 = v7 + 1;
                v7 = v8;
            } while (v7 < *(uint32_u *)(v3->f0x8_64 + v4 + 4));
        }
        v9 = atomic_add32((uint64_t)&a1->f0x18_32, 1);
        v2 = v9;
    }
    return v3;
}

void *sub_14444ffb0(void *a1, void *a2)
{
    void *v1, *v2, *v13, *v16, *v23;
    uint32_t v3, v10, v18;
    struct s_14444ffb0_32 *v4;
    uint64_t v5, v7, v9, v11, v14, v17, v19;
    v256_t v6, v21, v22, v24;
    struct s_14559bbc0_0 *v8;
    struct s_14559bbc0_0 *v12;
    struct s_14559bbc0_0 *v15;
    struct s_14559bbc0_0 *v20;
    uint8_t local_78[44];

    v1 = a1 + 80;
    if (((v1 == a2) | (a1 == a2)) != 0) {
        return a2;
    }
    v2 = a1;
    do {
        v3 = *(uint32_u *)(v2 + 80);
        v4 = *(ptr_u *)&g_14abbf348;
        v5 = (uint32_t)(uint16_t)v3 << 4;
        *(v256_u *)&local_78[12] = *(v256_u *)(v2 + 128);
        *(v256_u *)local_78 = *(v256_u *)(v2 + 116);
        v6 = *(v256_u *)(v2 + 84);
        v7 = v4->f0x28_64 + v5;
        if (*(uint16_u *)(v7 + 8) != (uint16_t)(v3 >> 16)) {
            v8 = NULL;
        } else {
            v8 = *(ptr_u *)v7;
        }
        v9 = sub_14559bbc0(v8, 1);
        v10 = *(uint32_u *)a1;
        v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
        if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
            v12 = NULL;
        } else {
            v12 = *(ptr_u *)v11;
        }
        if (!(v9 >= sub_14559bbc0(v12, 1))) {
            sub_140301860(a1, v1, v2 + 160);
            v13 = a1;
        } else {
            v13 = v1;
            for (;;) {
                v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v5;
                if (*(uint16_u *)(v14 + 8) != (uint16_t)(v3 >> 16)) {
                    v15 = NULL;
                } else {
                    v15 = *(ptr_u *)v14;
                }
                v16 = v13 - 80;
                v17 = sub_14559bbc0(v15, 1);
                v18 = *(uint32_u *)v16;
                v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v18 << 4);
                if (*(uint16_u *)(v19 + 8) != (uint16_t)(v18 >> 16)) {
                    v20 = NULL;
                } else {
                    v20 = *(ptr_u *)v19;
                }
                if (v17 >= sub_14559bbc0(v20, 1)) break;
                v21 = *(v256_u *)v16;
                v22 = *(v256_u *)(v13 - 48);
                *(v256_u *)(v13 + 48) = *(v256_u *)(v13 - 32);
                *(v256_u *)(v13 + 32) = v22;
                *(v256_u *)v13 = v21;
                v13 = v16;
            }
        }
        *(uint32_u *)v13 = v3;
        v23 = v1 + 80;
        v24 = *(v256_u *)&local_78[12];
        *(v256_u *)(v13 + 36) = *(v256_u *)local_78;
        *(v256_u *)(v13 + 4) = v6;
        *(v256_u *)(v13 + 48) = v24;
        v2 = v1;
        v1 = v23;
    } while (v1 != a2);
    return a2;
}

uint64_t sub_144450190(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    int64_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = a5;
    if ((int64_t)a3 <= 32) {
        return sub_14444ffb0(a1, a2);
    }
    v2 = a3 >> 1;
    v3 = a3 - v2;
    v4 = a1 + v3 * 80;
    if (v3 <= v1) {
        sub_144450270(a1, v4, v3, a4);
        sub_144450270(v4, a2, v2, a4);
    } else {
        sub_144450190(a1, v4, v3, a4, v1);
        sub_144450190(v4, a2, v2, a4, v1);
    }
    return sub_144450320(a1, v4, a2, v3, v2, a4, v1);
}

uint64_t sub_144450270(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    void *v2;
    int64_t v3;

    v1 = sub_144451020(a1, a2, a3);
    if ((int64_t)a3 >= 33) {
        sub_144451070(a1, a2, a4, a3);
        v2 = a4 + a3 * 80;
        v1 = sub_144451100(a4, v2, a1, 64, a3);
        if (a3 >= 129) {
            v3 = 128;
            do {
                sub_144451100(a1, a2, a4, v3, a3);
                v1 = sub_144451100(a4, v2, a1, v3 << 1, a3);
                v3 = v3 << 2;
            } while (v3 < (int64_t)a3);
        }
    }
    return v1;
}

uint64_t sub_144450320(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v6, v8, v10, v12, v14, v17, v19, v21, v23;
    uint8_t v4;
    uint32_t v5, v9, v16, v20;
    struct s_14559bbc0_0 *v7;
    struct s_14559bbc0_0 *v11;
    void *v13, *v15;
    struct s_14559bbc0_0 *v18;
    struct s_14559bbc0_0 *v22;
    uint64_t local_48;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    v4 = a2 == a3;
    if (((a1 == a2) | v4) != 0) {
        return (rax & 0xffffffffffffff00) | v4;
    }
    local_48 = v3;
    do {
        v5 = *(uint32_u *)a2;
        v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
            v7 = NULL;
        } else {
            v7 = *(ptr_u *)v6;
        }
        v8 = sub_14559bbc0(v7, 1);
        v9 = *(uint32_u *)a1;
        v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
        if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) {
            v11 = NULL;
        } else {
            v11 = *(ptr_u *)v10;
        }
        v12 = sub_14559bbc0(v11, 1);
        if (v8 >= v12) goto continue_1444503d7;
        v13 = a3 - 80;
        v14 = v1 + 1;
        do {
            v15 = v13 + 80;
            if (__builtin_expect(!!(v13 == a2), 0)) {
                return sub_1444504f0(a1, a2, v15);
            }
            v16 = *(uint32_u *)v13;
            v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
            if (*(uint16_u *)(v17 + 8) != (uint16_t)(v16 >> 16)) {
                v18 = NULL;
            } else {
                v18 = *(ptr_u *)v17;
            }
            v19 = sub_14559bbc0(v18, 1);
            v20 = *(uint32_u *)(a2 - 80);
            v21 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v20 << 4);
            if (*(uint16_u *)(v21 + 8) != (uint16_t)(v20 >> 16)) {
                v22 = NULL;
            } else {
                v22 = *(ptr_u *)v21;
            }
            v23 = sub_14559bbc0(v22, 1);
            v14 = v14 - 1;
            v13 = v13 - 80;
        } while (v19 >= v23);
        if (__builtin_expect(!!(a4 == 1), 0)) {
            return sub_145e51690(a1, a2, v15);
        }
        v12 = sub_144450550(a1, a2, v15, a4, v14, v3, v2);
        return v12;
    continue_1444503d7:
        a1 = a1 + 80;
        a4 = a4 - 1;
    } while (a1 != a2);
    return v12;
}

uint64_t sub_1444504f0(void *a1, void *a2, void *a3)
{
    v256_t v1, v2, v4;
    uint64_t v3;
    uint8_t local_38[48];

    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(a2 + 32);
    *(v256_u *)&local_38[16] = *(v256_u *)(a2 + 48);
    *(v256_u *)local_38 = v2;
    v3 = sub_140301860(a1, a2, a3);
    v4 = *(v256_u *)local_38;
    *(v256_u *)(a1 + 48) = *(v256_u *)&local_38[16];
    *(v256_u *)(a1 + 32) = v4;
    *(v256_u *)a1 = v1;
    return v3;
}

uint64_t sub_144450550(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    int64_t v2, v3;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    if (__builtin_expect(!!(((a4 > v2) | (a4 > v3)) == 0), 0)) {
        return sub_1444505c0(a1, a2, a3, v1);
    }
    if (__builtin_expect(!!(v3 <= v2), 0)) {
        return sub_144450780(a1, a2, a3, v1);
    }
    return sub_1444509a0(a1, a2, a3, a4, v3, v1, v2);
}

void *sub_1444505c0(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v5, *v8, *v9, *v10, *v11, *v22, *v25, *v26;
    v256_t v3, v4, v6, v7, v20, v21, v23, v24, v27, v28;
    uint32_t v12, v16;
    uint64_t v13, v15, v17, v19;
    struct s_14559bbc0_0 *v14;
    struct s_14559bbc0_0 *v18;

    v1 = a1;
    v2 = a4;
    while (v1 != a2) {
        v3 = *(v256_u *)v1;
        v4 = *(v256_u *)(v1 + 32);
        v5 = v1 + 80;
        *(v256_u *)(v2 + 48) = *(v256_u *)(v1 + 48);
        *(v256_u *)(v2 + 32) = v4;
        *(v256_u *)v2 = v3;
        v2 = v2 + 80;
        v1 = v5;
    }
    v6 = *(v256_u *)a2;
    v7 = *(v256_u *)(a2 + 32);
    v8 = v2 - 80;
    *(v256_u *)(a1 + 48) = *(v256_u *)(a2 + 48);
    *(v256_u *)(a1 + 32) = v7;
    *(v256_u *)a1 = v6;
    v9 = a1 + 80;
    v10 = a2 + 80;
    do {
        v11 = v9;
        for (;;) {
            v12 = *(uint32_u *)v10;
            v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v12 << 4);
            if (*(uint16_u *)(v13 + 8) != (uint16_t)(v12 >> 16)) {
                v14 = NULL;
            } else {
                v14 = *(ptr_u *)v13;
            }
            v15 = sub_14559bbc0(v14, 1);
            v16 = *(uint32_u *)a4;
            v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
            if (*(uint16_u *)(v17 + 8) != (uint16_t)(v16 >> 16)) {
                v18 = NULL;
            } else {
                v18 = *(ptr_u *)v17;
            }
            v19 = sub_14559bbc0(v18, 1);
            v9 = v11 + 80;
            if (v15 >= v19) break;
            v20 = *(v256_u *)v10;
            v21 = *(v256_u *)(v10 + 32);
            v22 = v10 + 80;
            *(v256_u *)(v11 + 48) = *(v256_u *)(v10 + 48);
            *(v256_u *)(v11 + 32) = v21;
            *(v256_u *)v11 = v20;
            if (v22 == a3) {
                return sub_140ee4d50(a4, v2, v9);
            }
            v10 = v22;
            v11 = v9;
        }
        v23 = *(v256_u *)a4;
        v24 = *(v256_u *)(a4 + 32);
        v25 = a4 + 80;
        *(v256_u *)(v11 + 48) = *(v256_u *)(a4 + 48);
        *(v256_u *)(v11 + 32) = v24;
        *(v256_u *)v11 = v23;
        a4 = v25;
    } while (a4 != v8);
    v26 = (void *)sub_140ee4d50(v10, a3, v9);
    v27 = *(v256_u *)v8;
    v28 = *(v256_u *)(v2 - 32);
    *(v256_u *)(v26 + 32) = *(v256_u *)(v2 - 48);
    *(v256_u *)v26 = v27;
    *(v256_u *)(v26 + 48) = v28;
    return v26;
}

uint64_t sub_144450780(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v5, *v8, *v9, *v10, *v20, *v21, *v31;
    v256_t v3, v4, v6, v7, v18, v19, v22, v23, v25, v26, v27, v28, v29, v30;
    uint32_t v11, v15;
    uint64_t v12, v14, v16, v24;
    struct s_14559bbc0_0 *v13;
    struct s_14559bbc0_0 *v17;

    v1 = a2;
    v2 = a4;
    while (v1 != a3) {
        v3 = *(v256_u *)v1;
        v4 = *(v256_u *)(v1 + 32);
        v5 = v1 + 80;
        *(v256_u *)(v2 + 48) = *(v256_u *)(v1 + 48);
        *(v256_u *)(v2 + 32) = v4;
        *(v256_u *)v2 = v3;
        v2 = v2 + 80;
        v1 = v5;
    }
    v6 = *(v256_u *)(a2 - 80);
    v7 = *(v256_u *)(a2 - 48);
    v8 = a3 - 80;
    *(v256_u *)(a3 - 32) = *(v256_u *)(a2 - 32);
    *(v256_u *)(a3 - 48) = v7;
    *(v256_u *)v8 = v6;
    v9 = v2 - 80;
    v10 = a2 - 160;
    for (;;) {
        v8 = v8 - 80;
        for (;;) {
            v11 = *(uint32_u *)v9;
            v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
            if (*(uint16_u *)(v12 + 8) != (uint16_t)(v11 >> 16)) {
                v13 = NULL;
            } else {
                v13 = *(ptr_u *)v12;
            }
            v14 = sub_14559bbc0(v13, 1);
            v15 = *(uint32_u *)v10;
            v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
            if (*(uint16_u *)(v16 + 8) != (uint16_t)(v15 >> 16)) {
                v17 = NULL;
            } else {
                v17 = *(ptr_u *)v16;
            }
            if (v14 < sub_14559bbc0(v17, 1)) break;
            v18 = *(v256_u *)v9;
            v19 = *(v256_u *)(v9 + 32);
            v20 = v9 - 80;
            *(v256_u *)(v8 + 48) = *(v256_u *)(v9 + 48);
            *(v256_u *)(v8 + 32) = v19;
            *(v256_u *)v8 = v18;
            v21 = v8 - 80;
            if (v20 == a4) {
                v22 = *(v256_u *)v10;
                v23 = *(v256_u *)(v10 + 32);
                *(v256_u *)(v8 - 32) = *(v256_u *)(v10 + 48);
                *(v256_u *)(v8 - 48) = v23;
                *(v256_u *)v21 = v22;
                v24 = sub_140301860(a1, v10, v21);
                v25 = *(v256_u *)a4;
                v26 = *(v256_u *)(a4 + 32);
                *(v256_u *)(a1 + 48) = *(v256_u *)(a4 + 48);
                *(v256_u *)(a1 + 32) = v26;
                *(v256_u *)a1 = v25;
                return v24;
            }
            v9 = v20;
            v8 = v21;
        }
        v27 = *(v256_u *)v10;
        v28 = *(v256_u *)(v10 + 32);
        *(v256_u *)(v8 + 48) = *(v256_u *)(v10 + 48);
        *(v256_u *)(v8 + 32) = v28;
        *(v256_u *)v8 = v27;
        if (v10 == a1) {
            v29 = *(v256_u *)v9;
            v30 = *(v256_u *)(v9 + 32);
            v31 = v8 - 80;
            *(v256_u *)(v8 - 32) = *(v256_u *)(v9 + 48);
            *(v256_u *)(v8 - 48) = v30;
            *(v256_u *)v31 = v29;
            return sub_140301860(a4, v9, v31);
        }
        v10 = v10 - 80;
    }
}

uint64_t sub_1444509a0(void *a1, void *a2, uint64_t a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int64_t v1, v9;
    uint64_t v2, v3, v4, v5, v6, v8, v12, v14, v16, v18, v19, v20, v22, v24, v26, v27, v28, v30;
    void *v7, *v10, *v21;
    uint32_t v11, v15, v23, v29;
    struct s_14559bbc0_0 *v13;
    struct s_14559bbc0_0 *v17;
    struct s_14559bbc0_0 *v25;
    struct s_14559bbc0_0 *v31;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a4 <= v1) {
        v4 = a4 >> 1;
        v5 = a3 - (uint64_t)a2;
        v6 = v4 * 80 + (uint64_t)a1;
        if ((int64_t)v5 < 1) {
            v7 = a2;
        } else {
            local_58 = (uint64_t)a1;
            local_50 = a3;
            local_48 = a4;
            v8 = (v5 >> 4) * 0xcccccccccccccccd;
            v7 = a2;
            v9 = v8;
            do {
                v8 = v8 >> 1;
                v10 = v7 + v8 * 80;
                v11 = *(uint32_u *)v10;
                v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
                if (*(uint16_u *)(v12 + 8) != (uint16_t)(v11 >> 16)) {
                    v13 = NULL;
                } else {
                    v13 = *(ptr_u *)v12;
                }
                v14 = sub_14559bbc0(v13, 1);
                v15 = *(uint32_u *)v6;
                v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
                if (*(uint16_u *)(v16 + 8) != (uint16_t)(v15 >> 16)) {
                    v17 = NULL;
                } else {
                    v17 = *(ptr_u *)v16;
                }
                if (v14 < sub_14559bbc0(v17, 1)) {
                    v8 = ~v8 + v9;
                    v7 = v10 + 80;
                }
                v9 = v8;
            } while (v9 > 0);
        }
        local_70 = v4;
        local_78 = (uint64_t)v7;
        local_80 = v6;
        local_88 = v3;
        local_90 = v2;
        local_98 = v1;
        local_68 = ((int64_t)((uint64_t)v7 - (uint64_t)a2) >> 4) * -3689348814741910323;
    } else {
        v18 = v1 >> 1;
        v19 = (uint64_t)a2 - (uint64_t)a1;
        v20 = v18 * 80 + (uint64_t)a2;
        if ((int64_t)v19 < 1) {
            v21 = a1;
        } else {
            local_50 = a3;
            local_48 = a4;
            local_58 = (uint64_t)a1;
            v22 = (v19 >> 4) * 0xcccccccccccccccd;
            v21 = a1;
            do {
                v23 = *(uint32_u *)v20;
                v24 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v23 << 4);
                if (*(uint16_u *)(v24 + 8) != (uint16_t)(v23 >> 16)) {
                    v25 = NULL;
                } else {
                    v25 = *(ptr_u *)v24;
                }
                v26 = v22 >> 1;
                v27 = v26 * 80 + (uint64_t)v21;
                v28 = sub_14559bbc0(v25, 1);
                v29 = *(uint32_u *)v27;
                v30 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v29 << 4);
                if (*(uint16_u *)(v30 + 8) != (uint16_t)(v29 >> 16)) {
                    v31 = NULL;
                } else {
                    v31 = *(ptr_u *)v30;
                }
                if (v28 < sub_14559bbc0(v31, 1)) {
                    v22 = v26;
                } else {
                    v22 = ~v26 + v22;
                    v21 = (void *)(v27 + 80);
                }
            } while ((int64_t)v22 > 0);
        }
        local_68 = v18;
        local_78 = v20;
        local_80 = (uint64_t)v21;
        local_88 = v3;
        local_90 = v2;
        local_98 = v1;
        local_70 = ((int64_t)((uint64_t)v21 - (uint64_t)a1) >> 4) * -3689348814741910323;
    }
    return sub_144450c80(a1, a2, a3, a4, local_98, local_90, local_88, local_80, local_78, local_70, local_68);
}

uint64_t sub_144450c80(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v4, v5, v6, v7, v9;
    void *v2, *v3;
    int64_t v8;
    uint64_t local_48;

    v1 = a5;
    v2 = (void *)a9;
    v3 = (void *)a8;
    v4 = a7;
    v5 = a6;
    v6 = a11;
    v7 = a10;
    local_48 = a3;
    v8 = a4 - v7;
    v9 = sub_144450d60(v3, a2, v2, v8, v6, v5, v4);
    sub_144450320(a1, v3, v9, v7, v6, v5, v4);
    return sub_144450320(v9, v2, a3, v8, v1 - v6, v5, v4);
}

uint64_t sub_144450d60(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v4, *v5, *v8, *v9, *v10, *v13, *v14, *v15, *v17, *v19, *v21, *v23, *v25, *v26, *v27, *v29,
        *v31, *v33, *v35, *v37, *v39, *v41, *v43, *v45;
    int64_t v2, v3;
    v256_t v6, v7, v11, v12, v16, v18, v20, v22, v24, v28, v30, v32, v34, v36, v38, v40, v42, v44, v46;
    uint8_t local_48[48];

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    if (a4 == 0) {
        return (uint64_t)a3;
    }
    if (v3 == 0) {
        a3 = a1;
        return (uint64_t)a3;
    }
    if (__builtin_expect(!!(((a4 > v2) | (a4 > v3)) == 0), 0)) {
        v4 = a1;
        v5 = v1;
        while (v4 != a2) {
            v6 = *(v256_u *)v4;
            v7 = *(v256_u *)(v4 + 32);
            v8 = v4 + 80;
            *(v256_u *)(v5 + 48) = *(v256_u *)(v4 + 48);
            *(v256_u *)(v5 + 32) = v7;
            *(v256_u *)v5 = v6;
            v5 = v5 + 80;
            v4 = v8;
        }
        a3 = (void *)sub_140ee4d50(a2, a3, a1);
        sub_140ee4d50(v1, v5, a3);
        return (uint64_t)a3;
    }
    if (v3 <= v2) {
        v9 = a2;
        v10 = v1;
        while (v9 != a3) {
            v11 = *(v256_u *)v9;
            v12 = *(v256_u *)(v9 + 32);
            v13 = v9 + 80;
            *(v256_u *)(v10 + 48) = *(v256_u *)(v9 + 48);
            *(v256_u *)(v10 + 32) = v12;
            *(v256_u *)v10 = v11;
            v10 = v10 + 80;
            v9 = v13;
        }
        sub_140301860(a1, a2, a3);
        return sub_140ee4d50(v1, v10, a1);
    }
    if (a1 == a2) {
        return (uint64_t)a3;
    }
    if (a2 == a3) {
        a3 = a1;
        return (uint64_t)a3;
    }
    v14 = a2 - 80;
    v15 = a1;
    while (v14 != v15) {
        v16 = *(v256_u *)v15;
        v17 = v15 + 32;
        v18 = *(v256_u *)v17;
        v19 = v15 + 48;
        *(v256_u *)&local_48[16] = *(v256_u *)v19;
        *(v256_u *)local_48 = v18;
        v20 = *(v256_u *)v14;
        v21 = v14 + 32;
        v22 = *(v256_u *)v21;
        v23 = v14 + 48;
        *(v256_u *)v19 = *(v256_u *)v23;
        *(v256_u *)v17 = v22;
        *(v256_u *)v15 = v20;
        v15 = v15 + 80;
        v24 = *(v256_u *)&local_48[16];
        *(v256_u *)v21 = *(v256_u *)local_48;
        *(v256_u *)v23 = v24;
        *(v256_u *)v14 = v16;
        if (v14 == v15) break;
        v14 = v14 - 80;
    }
    v25 = a3 - 80;
    v26 = v25;
    v27 = a2;
    while (v26 != v27) {
        v28 = *(v256_u *)v27;
        v29 = v27 + 32;
        v30 = *(v256_u *)v29;
        v31 = v27 + 48;
        *(v256_u *)&local_48[16] = *(v256_u *)v31;
        *(v256_u *)local_48 = v30;
        v32 = *(v256_u *)v26;
        v33 = v26 + 32;
        v34 = *(v256_u *)v33;
        v35 = v26 + 48;
        *(v256_u *)v31 = *(v256_u *)v35;
        *(v256_u *)v29 = v34;
        *(v256_u *)v27 = v32;
        v27 = v27 + 80;
        v36 = *(v256_u *)&local_48[16];
        *(v256_u *)v33 = *(v256_u *)local_48;
        *(v256_u *)v35 = v36;
        *(v256_u *)v26 = v28;
        if (v26 == v27) break;
        v26 = v26 - 80;
    }
    if (a1 != a3) {
        v37 = a1;
        while (v25 != v37) {
            v38 = *(v256_u *)v37;
            v39 = v37 + 32;
            v40 = *(v256_u *)v39;
            v41 = v37 + 48;
            *(v256_u *)&local_48[16] = *(v256_u *)v41;
            *(v256_u *)local_48 = v40;
            v42 = *(v256_u *)v25;
            v43 = v25 + 32;
            v44 = *(v256_u *)v43;
            v45 = v25 + 48;
            *(v256_u *)v41 = *(v256_u *)v45;
            *(v256_u *)v39 = v44;
            *(v256_u *)v37 = v42;
            v37 = v37 + 80;
            v46 = *(v256_u *)&local_48[16];
            *(v256_u *)v43 = *(v256_u *)local_48;
            *(v256_u *)v45 = v46;
            *(v256_u *)v25 = v38;
            if (v25 == v37) break;
            v25 = v25 - 80;
        }
    }
    a3 = a3 - (uint64_t)a2 + (uint64_t)a1;
    return (uint64_t)a3;
}

uint64_t sub_144451020(void *a1, void *a2, int64_t a3)
{
    void *v1;
    uint64_t v2;

    if (a3 < 33) {
        v1 = a1;
    } else {
        v2 = a3 + 32;
        do {
            v1 = a1 + 2560;
            sub_14444ffb0(a1, v1);
            v2 = v2 - 32;
            a1 = v1;
        } while (v2 > 64);
    }
    return sub_14444ffb0(v1, a2);
}

void sub_144451070(void *a1, void *a2, void *a3, int64_t a4)
{
    uint64_t v1, v2;
    void *v3;
    v256_t v4, v5;

    do {
        v1 = a4 - 32;
        v2 = v1 < 32 ? v1 : 32;
        a4 = v1 - v2;
        v3 = a1 + ((uint32_t)(v2 * 5) << 4) + 2560;
        a3 = (void *)sub_1444512a0(a1, a1 + 2560, v3, a3);
        a1 = v3;
    } while (a4 > 32);
    while (v3 != a2) {
        v4 = *(v256_u *)v3;
        v5 = *(v256_u *)(v3 + 32);
        *(v256_u *)(a3 + 48) = *(v256_u *)(v3 + 48);
        *(v256_u *)(a3 + 32) = v5;
        *(v256_u *)a3 = v4;
        v3 = v3 + 80;
        a3 = a3 + 80;
    }
    return;
}

uint64_t sub_144451100(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5)
{
    int64_t v1, v4, v6;
    void *v2, *v5;
    uint64_t v3;

    v1 = a5;
    if (v1 <= a4) {
        v2 = a1;
    } else {
        v3 = a4 * 80;
        do {
            v4 = v1 - a4;
            v5 = a1 + v3;
            v6 = v4 < a4 ? v4 : a4;
            v1 = v4 - v6;
            v2 = v5 + v6 * 80;
            a3 = (void *)sub_144451180(a1, v5, v2, a3);
            a1 = v2;
        } while (v1 > a4);
    }
    return sub_140ee4d50(v2, a2, a3);
}

uint64_t sub_144451180(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v13, *v16;
    uint32_t v3, v7;
    uint64_t v4, v6, v8, v10;
    struct s_14559bbc0_0 *v5;
    struct s_14559bbc0_0 *v9;
    v256_t v11, v12, v14, v15;

    v1 = a2;
    for (;;) {
        v2 = a4;
        for (;;) {
            v3 = *(uint32_u *)v1;
            v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
            if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
                v5 = NULL;
            } else {
                v5 = *(ptr_u *)v4;
            }
            v6 = sub_14559bbc0(v5, 1);
            v7 = *(uint32_u *)a1;
            v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
            if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
                v9 = NULL;
            } else {
                v9 = *(ptr_u *)v8;
            }
            v10 = sub_14559bbc0(v9, 1);
            a4 = v2 + 80;
            if (v6 >= v10) break;
            v11 = *(v256_u *)v1;
            v12 = *(v256_u *)(v1 + 32);
            v13 = v1 + 80;
            *(v256_u *)(v2 + 48) = *(v256_u *)(v1 + 48);
            *(v256_u *)(v2 + 32) = v12;
            *(v256_u *)v2 = v11;
            if (v13 == a3) {
                return sub_140ee4d50(a1, a2, a4);
            }
            v1 = v13;
            v2 = a4;
        }
        v14 = *(v256_u *)a1;
        v15 = *(v256_u *)(a1 + 32);
        v16 = a1 + 80;
        *(v256_u *)(v2 + 48) = *(v256_u *)(a1 + 48);
        *(v256_u *)(v2 + 32) = v15;
        *(v256_u *)v2 = v14;
        if (v16 == a2) {
            a1 = v1;
            a2 = a3;
            break;
        }
        a1 = v16;
    }
    return sub_140ee4d50(a1, a2, a4);
}

void *sub_1444512a0(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v13, *v18;
    uint32_t v3, v7;
    uint64_t v4, v6, v8, v10;
    struct s_14559bbc0_0 *v5;
    struct s_14559bbc0_0 *v9;
    v256_t v11, v12, v14, v15, v16, v17, v19, v20;

    v1 = a2;
    for (;;) {
        v2 = a4;
        for (;;) {
            v3 = *(uint32_u *)v1;
            v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
            if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
                v5 = NULL;
            } else {
                v5 = *(ptr_u *)v4;
            }
            v6 = sub_14559bbc0(v5, 1);
            v7 = *(uint32_u *)a1;
            v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
            if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
                v9 = NULL;
            } else {
                v9 = *(ptr_u *)v8;
            }
            v10 = sub_14559bbc0(v9, 1);
            a4 = v2 + 80;
            if (v6 >= v10) break;
            v11 = *(v256_u *)v1;
            v12 = *(v256_u *)(v1 + 32);
            v13 = v1 + 80;
            *(v256_u *)(v2 + 48) = *(v256_u *)(v1 + 48);
            *(v256_u *)(v2 + 32) = v12;
            *(v256_u *)v2 = v11;
            if (v13 != a3) {
                v1 = v13;
                v2 = a4;
            } else {
                for (;;) {
                    if (__builtin_expect(!!(a1 == a2), 0)) {
                        return a4;
                    }
                    v14 = *(v256_u *)a1;
                    v15 = *(v256_u *)(a1 + 32);
                    *(v256_u *)(a4 + 48) = *(v256_u *)(a1 + 48);
                    *(v256_u *)(a4 + 32) = v15;
                    *(v256_u *)a4 = v14;
                    a1 = a1 + 80;
                    a4 = a4 + 80;
                }
            }
        }
        v16 = *(v256_u *)a1;
        v17 = *(v256_u *)(a1 + 32);
        v18 = a1 + 80;
        *(v256_u *)(v2 + 48) = *(v256_u *)(a1 + 48);
        *(v256_u *)(v2 + 32) = v17;
        *(v256_u *)v2 = v16;
        if (v18 == a2) {
            while (v1 != a3) {
                v19 = *(v256_u *)v1;
                v20 = *(v256_u *)(v1 + 32);
                *(v256_u *)(a4 + 48) = *(v256_u *)(v1 + 48);
                *(v256_u *)(a4 + 32) = v20;
                *(v256_u *)a4 = v19;
                v1 = v1 + 80;
                a4 = a4 + 80;
            }
            break;
        }
        a1 = v18;
    }
    return a4;
}

void sub_144451410(void *a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_1048[32];
    uint8_t local_1028[4104];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 7;
    if ((int64_t)v1 <= 32) {
        sub_1444514e0(a1, a2); return;
    }
    v2 = v1 - (v1 >> 1);
    if (v2 > 32) {
        sub_145e516f0(local_1048, v2);
        v3 = *(uint64_u *)local_1048;
        v2 = *(uint64_u *)&local_1048[8];
        if (__builtin_expect(!!(v2 < 33), 0)) {
            sub_1458166a0(v3);
            v3 = (uint64_t)local_1028;
            v2 = 32;
        }
        *(uint64_u *)&local_1048[24] = v2;
        *(uint64_u *)&local_1048[16] = v3;
    } else {
        *(ptr_u *)&local_1048[16] = local_1028;
        *(uint64_u *)&local_1048[24] = v2;
        v3 = (uint64_t)local_1028;
    }
    sub_144451770(a1, a2, v1, v3, v2);
    if (__builtin_expect(!!(*(uint64_u *)&local_1048[24] > 32), 0)) {
        sub_1458166a0(*(uint64_u *)&local_1048[16]);
    }
    return;
}

void *sub_1444514e0(void *a1, void *a2)
{
    void *v1, *v2, *v12, *v16, *v23, *v28, *v34;
    uint64_t v3, v8, v9, v11, v14, v17, v19, v21, v27;
    v256_t v4, v24, v25, v26, v29, v30, v31, v32, v33;
    struct s_1444514e0_32 *v5;
    uint32_t v6, v13, v20;
    uint128_t v7;
    struct s_14559bbc0_0 *v10;
    struct s_14559bbc0_0 *v15;
    struct s_14559bbc0_0 *v18;
    struct s_14559bbc0_0 *v22;
    uint8_t local_b8[48];
    uint8_t local_88[60];

    if (a1 == a2) {
        return a2;
    }
    v1 = a1 + 128;
    if (v1 == a2) {
        return a2;
    }
    v2 = a1;
    v3 = 128;
    do {
        v4 = *(v256_u *)(v1 + 16);
        v5 = *(ptr_u *)&g_14abbf348;
        *(v256_u *)local_b8 = *(v256_u *)v1;
        *(v256_u *)&local_b8[16] = v4;
        v6 = *(uint32_u *)(v2 + 176);
        *(v256_u *)&local_88[28] = *(v256_u *)(v2 + 208);
        *(v256_u *)local_88 = *(v256_u *)(v2 + 180);
        v7 = *(uint128_t *)(v2 + 240);
        v8 = (uint32_t)(uint16_t)v6 << 4;
        v9 = v5->f0x28_64 + v8;
        if (*(uint16_u *)(v9 + 8) != (uint16_t)(v6 >> 16)) {
            v10 = NULL;
        } else {
            v10 = *(ptr_u *)v9;
        }
        v11 = sub_14559bbc0(v10, 0);
        v12 = a1 + 48;
        v13 = *(uint32_u *)v12;
        v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
        if (*(uint16_u *)(v14 + 8) != (uint16_t)(v13 >> 16)) {
            v15 = NULL;
        } else {
            v15 = *(ptr_u *)v14;
        }
        if (!(v11 >= sub_14559bbc0(v15, 0))) {
            v27 = v3;
            do {
                v28 = a1 + v27;
                v29 = *(v256_u *)(v28 - 128);
                v30 = *(v256_u *)(v28 - 96);
                v31 = *(v256_u *)(v28 - 32);
                *(v256_u *)(v28 + 64) = *(v256_u *)(v28 - 64);
                *(v256_u *)(v28 + 32) = v30;
                *(v256_u *)v28 = v29;
                *(v256_u *)(v28 + 96) = v31;
                v27 = v27 - 128;
            } while (v27 != 0);
            v32 = *(v256_u *)local_b8;
            *(v256_u *)(a1 + 16) = *(v256_u *)&local_b8[16];
            *(uint32_u *)v12 = v6;
            *(v256_u *)a1 = v32;
            v16 = a1;
        } else {
            v16 = v1;
            for (;;) {
                v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v8;
                if (*(uint16_u *)(v17 + 8) != (uint16_t)(v6 >> 16)) {
                    v18 = NULL;
                } else {
                    v18 = *(ptr_u *)v17;
                }
                v19 = sub_14559bbc0(v18, 0);
                v20 = *(uint32_u *)(v16 - 80);
                v21 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v20 << 4);
                if (*(uint16_u *)(v21 + 8) != (uint16_t)(v20 >> 16)) {
                    v22 = NULL;
                } else {
                    v22 = *(ptr_u *)v21;
                }
                if (v19 >= sub_14559bbc0(v22, 0)) break;
                v23 = v16 - 128;
                v24 = *(v256_u *)v23;
                v25 = *(v256_u *)(v16 - 96);
                *(v256_u *)(v16 + 64) = *(v256_u *)(v16 - 64);
                *(v256_u *)(v16 + 32) = v25;
                *(v256_u *)v16 = v24;
                *(v256_u *)(v16 + 96) = *(v256_u *)(v16 - 32);
                v16 = v23;
            }
            v26 = *(v256_u *)local_b8;
            *(v256_u *)(v16 + 16) = *(v256_u *)&local_b8[16];
            *(v256_u *)v16 = v26;
            *(uint32_u *)(v16 + 48) = v6;
        }
        v33 = *(v256_u *)local_88;
        *(v256_u *)(v16 + 64) = *(v256_u *)&local_88[12];
        *(v256_u *)(v16 + 52) = v33;
        v34 = v1 + 128;
        *(uint128_u *)(v16 + 96) = *(uint128_u *)&local_88[44];
        *(uint128_t *)(v16 + 112) = v7;
        v2 = v1;
        v3 = v3 + 128;
        v1 = v34;
    } while (v1 != a2);
    return a2;
}

void sub_144451770(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    int64_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = a5;
    if ((int64_t)a3 <= 32) {
        sub_1444514e0(a1, a2); return;
    }
    v2 = a3 >> 1;
    v3 = a3 - v2;
    v4 = a1 + (v3 << 7);
    if (v3 <= v1) {
        sub_144451850(a1, v4, v3, a4);
        sub_144451850(v4, a2, v2, a4);
    } else {
        sub_144451770(a1, v4, v3, a4, v1);
        sub_144451770(v4, a2, v2, a4, v1);
    }
    sub_144451900(a1, v4, a2, v3, v2, a4, v1);
    return;
}

uint64_t sub_144451850(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    void *v2;
    int64_t v3;

    v1 = sub_144452b60(a1, a2, a3);
    if ((int64_t)a3 >= 33) {
        sub_144452bb0(a1, a2, a4, a3);
        v2 = a4 + (a3 << 7);
        v1 = sub_144452c50(a4, v2, a1, 64, a3);
        if (a3 >= 129) {
            v3 = 128;
            do {
                sub_144452c50(a1, a2, a4, v3, a3);
                v1 = sub_144452c50(a4, v2, a1, v3 << 1, a3);
                v3 = v3 << 2;
            } while (v3 < (int64_t)a3);
        }
    }
    return v1;
}

void sub_144451900(void *a1, struct s_144451900_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v5, v7, v9, v12, v15, v17, v19, v21;
    uint32_t v4, v8, v14, v18;
    struct s_14559bbc0_0 *v6;
    struct s_14559bbc0_0 *v10;
    void *v11, *v13;
    struct s_14559bbc0_0 *v16;
    struct s_14559bbc0_0 *v20;
    uint64_t local_48;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    if (((a1 == a2) | (a2 == a3)) != 0) {
        return;
    }
    local_48 = v3;
    do {
        v4 = a2->f0x30_32;
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
        if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
            v6 = NULL;
        } else {
            v6 = *(ptr_u *)v5;
        }
        v7 = sub_14559bbc0(v6, 0);
        v8 = *(uint32_u *)(a1 + 48);
        v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
        if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
            v10 = NULL;
        } else {
            v10 = *(ptr_u *)v9;
        }
        if (v7 >= sub_14559bbc0(v10, 0)) goto continue_1444519bd;
        v11 = a3 - 128;
        v12 = v1 + 1;
        do {
            v13 = v11 + 128;
            if (v11 == a2) {
                sub_144451ae0(a1, a2, v13); return;
            }
            v14 = *(uint32_u *)(v11 + 48);
            v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
            if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) {
                v16 = NULL;
            } else {
                v16 = *(ptr_u *)v15;
            }
            v17 = sub_14559bbc0(v16, 0);
            v18 = *(uint32_u *)((void *)a2 - 80);
            v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v18 << 4);
            if (*(uint16_u *)(v19 + 8) != (uint16_t)(v18 >> 16)) {
                v20 = NULL;
            } else {
                v20 = *(ptr_u *)v19;
            }
            v21 = sub_14559bbc0(v20, 0);
            v12 = v12 - 1;
            v11 = v11 - 128;
        } while (v17 >= v21);
        if (a4 != 1) {
            sub_144451c60(a1, a2, v13, a4, v12, v3, v2);
            return;
        }
        sub_144451ba0(a1, a2, v13); return;
    continue_1444519bd:
        a1 = a1 + 128;
        a4 = a4 - 1;
    } while (a1 != a2);
    return;
}

void sub_144451ae0(void *a1, void *a2, void *a3)
{
    v256_t v1, v2, v3, v4, v7, v8;
    void *v5, *v6;

    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(a2 + 32);
    v3 = *(v256_u *)(a2 + 64);
    v4 = *(v256_u *)(a2 + 96);
    v5 = a3 - 16;
    while (a2 != a1) {
        v6 = a2 - 128;
        v7 = *(v256_u *)v6;
        v8 = *(v256_u *)(a2 - 96);
        *(v256_u *)(v5 - 48) = *(v256_u *)(a2 - 64);
        *(v256_u *)(v5 - 80) = v8;
        *(v256_u *)(v5 - 112) = v7;
        *(uint128_t *)(v5 - 16) = *(uint128_t *)(a2 - 32);
        *(uint128_t *)v5 = *(uint128_t *)(a2 - 16);
        a2 = v6;
        v5 = v5 - 128;
    }
    *(v256_u *)(a1 + 64) = v3;
    *(v256_u *)(a1 + 32) = v2;
    *(v256_u *)a1 = v1;
    *(uint128_t *)(a1 + 96) = trunc128_256(v4);
    *(uint128_t *)(a1 + 112) = extract128_256(v4, 128);
    return;
}

void sub_144451ba0(void *a1, void *a2, void *a3)
{
    v256_t v1, v2, v3, v4, v5, v6;
    void *v7;

    v1 = *(v256_u *)a1;
    v2 = *(v256_u *)(a1 + 32);
    v3 = *(v256_u *)(a1 + 64);
    v4 = *(v256_u *)(a1 + 96);
    while (a2 != a3) {
        v5 = *(v256_u *)a2;
        v6 = *(v256_u *)(a2 + 32);
        *(v256_u *)(a1 + 64) = *(v256_u *)(a2 + 64);
        *(v256_u *)(a1 + 32) = v6;
        *(v256_u *)a1 = v5;
        *(uint128_t *)(a1 + 96) = *(uint128_t *)(a2 + 96);
        v7 = a2 + 128;
        *(uint128_t *)(a1 + 112) = *(uint128_t *)(a2 + 112);
        a1 = a1 + 128;
        a2 = v7;
    }
    *(v256_u *)(a1 + 64) = v3;
    *(v256_u *)(a1 + 32) = v2;
    *(v256_u *)a1 = v1;
    *(uint128_t *)(a1 + 96) = trunc128_256(v4);
    *(uint128_t *)(a1 + 112) = extract128_256(v4, 128);
    return;
}

void sub_144451c60(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    int64_t v2, v3;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    if (__builtin_expect(!!(((a4 > v2) | (a4 > v3)) == 0), 0)) {
        sub_144451cd0(a1, a2, a3, v1); return;
    }
    if (__builtin_expect(!!(v3 <= v2), 0)) {
        sub_144451fb0(a1, a2, a3, v1); return;
    }
    sub_144452320(a1, a2, a3, a4, v3, v1, v2);
    return;
}

void sub_144451cd0(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v6, *v9, *v10, *v11, *v13, *v21, *v23, *v27, *v33, *v36;
    v256_t v3, v4, v5, v7, v8, v24, v25, v28, v29, v31, v32, v34, v35, v37, v38;
    uint64_t v12, v15, v17, v19, v22, v26, v30;
    uint32_t v14, v18;
    struct s_14559bbc0_0 *v16;
    struct s_14559bbc0_0 *v20;

    v1 = a1;
    v2 = a4;
    while (v1 != a2) {
        v3 = *(v256_u *)v1;
        v4 = *(v256_u *)(v1 + 32);
        v5 = *(v256_u *)(v1 + 64);
        v6 = v1 + 128;
        *(v256_u *)(v2 + 96) = *(v256_u *)(v1 + 96);
        *(v256_u *)(v2 + 64) = v5;
        *(v256_u *)(v2 + 32) = v4;
        *(v256_u *)v2 = v3;
        v2 = v2 + 128;
        v1 = v6;
    }
    v7 = *(v256_u *)a2;
    v8 = *(v256_u *)(a2 + 32);
    v9 = v2 - 128;
    *(v256_u *)(a1 + 64) = *(v256_u *)(a2 + 64);
    *(v256_u *)(a1 + 32) = v8;
    *(v256_u *)a1 = v7;
    *(uint128_t *)(a1 + 96) = *(uint128_t *)(a2 + 96);
    *(uint128_t *)(a1 + 112) = *(uint128_t *)(a2 + 112);
    v10 = a2 + 128;
    v11 = a1 + 128;
    for (;;) {
        v12 = 0;
        for (;;) {
            v13 = v10 + v12;
            v14 = *(uint32_u *)(v13 + 48);
            v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
            if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) {
                v16 = NULL;
            } else {
                v16 = *(ptr_u *)v15;
            }
            v17 = sub_14559bbc0(v16, 0);
            v18 = *(uint32_u *)(a4 + 48);
            v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v18 << 4);
            if (*(uint16_u *)(v19 + 8) != (uint16_t)(v18 >> 16)) {
                v20 = NULL;
            } else {
                v20 = *(ptr_u *)v19;
            }
            v21 = v11 + v12;
            v22 = sub_14559bbc0(v20, 0);
            v23 = v21 + 96;
            if (v17 >= v22) break;
            v24 = *(v256_u *)v13;
            v25 = *(v256_u *)(v13 + 32);
            v12 = v12 + 128;
            *(v256_u *)(v21 + 64) = *(v256_u *)(v13 + 64);
            *(v256_u *)(v21 + 32) = v25;
            *(v256_u *)v21 = v24;
            *(uint128_t *)v23 = *(uint128_t *)(v13 + 96);
            *(uint128_t *)(v21 + 112) = *(uint128_t *)(v13 + 112);
            if ((uint64_t)v13 + 128 == (uint64_t)a3) {
                if (a4 == v2) {
                    return;
                }
                v26 = 0;
                for (;;) {
                    v27 = a4 + v26;
                    v28 = *(v256_u *)v27;
                    v29 = *(v256_u *)(v27 + 32);
                    v30 = v12 + ((uint64_t)v11 + v26);
                    *(v256_u *)(v30 + 64) = *(v256_u *)(v27 + 64);
                    *(v256_u *)(v30 + 32) = v29;
                    *(v256_u *)v30 = v28;
                    *(uint128_t *)(v30 + 96) = *(uint128_t *)(v27 + 96);
                    *(uint128_t *)(v30 + 112) = *(uint128_t *)(v27 + 112);
                    if ((uint64_t)v27 + 128 == (uint64_t)v2) {
                        return;
                    }
                    v26 = v26 + 128;
                }
            }
        }
        v31 = *(v256_u *)a4;
        v32 = *(v256_u *)(a4 + 32);
        v11 = v21 + 128;
        *(v256_u *)(v21 + 64) = *(v256_u *)(a4 + 64);
        *(v256_u *)(v21 + 32) = v32;
        *(v256_u *)v21 = v31;
        *(uint128_t *)v23 = *(uint128_t *)(a4 + 96);
        v33 = a4 + 128;
        *(uint128_t *)(v21 + 112) = *(uint128_t *)(a4 + 112);
        if (v33 == v9) {
            while (v13 != a3) {
                v34 = *(v256_u *)v13;
                v35 = *(v256_u *)(v13 + 32);
                *(v256_u *)(v11 + 64) = *(v256_u *)(v13 + 64);
                *(v256_u *)(v11 + 32) = v35;
                *(v256_u *)v11 = v34;
                *(uint128_t *)(v11 + 96) = *(uint128_t *)(v13 + 96);
                v36 = v13 + 128;
                *(uint128_t *)(v11 + 112) = *(uint128_t *)(v13 + 112);
                v11 = v11 + 128;
                v13 = v36;
            }
            v37 = *(v256_u *)v9;
            v38 = *(v256_u *)(v2 - 96);
            *(v256_u *)(v11 + 64) = *(v256_u *)(v2 - 64);
            *(v256_u *)(v11 + 32) = v38;
            *(v256_u *)v11 = v37;
            *(uint128_t *)(v11 + 96) = *(uint128_t *)(v2 - 32);
            *(uint128_t *)(v11 + 112) = *(uint128_t *)(v2 - 16);
            break;
        }
        v10 = v13;
        a4 = v33;
    }
    return;
}

void sub_144451fb0(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v6, *v9, *v10, *v11, *v12, *v14, *v23, *v24, *v29;
    v256_t v3, v4, v5, v7, v8, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v40, v41;
    uint64_t v13, v16, v18, v20, v22, v38, v39, v42;
    uint32_t v15, v19;
    struct s_14559bbc0_0 *v17;
    struct s_14559bbc0_0 *v21;

    v1 = a2;
    v2 = a4;
    while (v1 != a3) {
        v3 = *(v256_u *)v1;
        v4 = *(v256_u *)(v1 + 32);
        v5 = *(v256_u *)(v1 + 64);
        v6 = v1 + 128;
        *(v256_u *)(v2 + 96) = *(v256_u *)(v1 + 96);
        *(v256_u *)(v2 + 64) = v5;
        *(v256_u *)(v2 + 32) = v4;
        *(v256_u *)v2 = v3;
        v2 = v2 + 128;
        v1 = v6;
    }
    v7 = *(v256_u *)(a2 - 128);
    v8 = *(v256_u *)(a2 - 96);
    v9 = a3 - 128;
    *(v256_u *)(a3 - 64) = *(v256_u *)(a2 - 64);
    *(v256_u *)(a3 - 96) = v8;
    *(v256_u *)v9 = v7;
    *(uint128_t *)(a3 - 32) = *(uint128_t *)(a2 - 32);
    *(uint128_t *)(a3 - 16) = *(uint128_t *)(a2 - 16);
    v10 = v2 - 128;
    v11 = a2 - 256;
    v12 = a2 - 384;
    for (;;) {
        v13 = 0;
        for (;;) {
            v14 = v10 + v13;
            v15 = *(uint32_u *)(v14 + 48);
            v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
            if (*(uint16_u *)(v16 + 8) != (uint16_t)(v15 >> 16)) {
                v17 = NULL;
            } else {
                v17 = *(ptr_u *)v16;
            }
            v18 = sub_14559bbc0(v17, 0);
            v19 = *(uint32_u *)(v11 + 48);
            v20 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v19 << 4);
            if (*(uint16_u *)(v20 + 8) != (uint16_t)(v19 >> 16)) {
                v21 = NULL;
            } else {
                v21 = *(ptr_u *)v20;
            }
            v22 = sub_14559bbc0(v21, 0);
            v23 = v9 + v13;
            v24 = v23 - 128;
            if (v18 < v22) break;
            goto continue_1444520dd;
            return;
        continue_1444520dd:
            v25 = *(v256_u *)v14;
            v26 = *(v256_u *)(v14 + 32);
            v13 = v13 - 128;
            *(v256_u *)(v23 - 64) = *(v256_u *)(v14 + 64);
            *(v256_u *)(v23 - 96) = v26;
            *(v256_u *)v24 = v25;
            *(uint128_t *)(v23 - 32) = *(uint128_t *)(v14 + 96);
            *(uint128_t *)(v23 - 16) = *(uint128_t *)(v14 + 112);
            if (__builtin_expect(!!((uint64_t)v14 - 128 == (uint64_t)a4), 0)) {
                v27 = *(v256_u *)v11;
                v28 = *(v256_u *)(v11 + 32);
                *(v256_u *)(v23 - 192) = *(v256_u *)(v11 + 64);
                *(v256_u *)(v23 - 224) = v28;
                *(v256_u *)(v23 - 256) = v27;
                *(uint128_t *)(v23 - 160) = *(uint128_t *)(v11 + 96);
                *(uint128_t *)(v23 - 144) = *(uint128_t *)(v11 + 112);
                if (v11 != a1) {
                    v29 = v9 + v13 - 144;
                    for (;;) {
                        v30 = *(v256_u *)v12;
                        v31 = *(v256_u *)(v12 + 32);
                        *(v256_u *)(v29 - 48) = *(v256_u *)(v12 + 64);
                        *(v256_u *)(v29 - 80) = v31;
                        *(v256_u *)(v29 - 112) = v30;
                        *(uint128_t *)(v29 - 16) = *(uint128_t *)(v12 + 96);
                        *(uint128_t *)v29 = *(uint128_t *)(v12 + 112);
                        if (v12 != a1) {
                            v12 = v12 - 128;
                            v29 = v29 - 128;
                        } else {
                            break;
                        }
                    }
                }
                v32 = *(v256_u *)a4;
                v33 = *(v256_u *)(a4 + 32);
                *(v256_u *)(a1 + 64) = *(v256_u *)(a4 + 64);
                *(v256_u *)(a1 + 32) = v33;
                *(v256_u *)a1 = v32;
                *(uint128_t *)(a1 + 96) = *(uint128_t *)(a4 + 96);
                *(uint128_t *)(a1 + 112) = *(uint128_t *)(a4 + 112);
                return;
            }
        }
        v34 = *(v256_u *)v11;
        v35 = *(v256_u *)(v11 + 32);
        *(v256_u *)(v23 - 64) = *(v256_u *)(v11 + 64);
        *(v256_u *)(v23 - 96) = v35;
        *(v256_u *)v24 = v34;
        *(uint128_t *)(v23 - 32) = *(uint128_t *)(v11 + 96);
        *(uint128_t *)(v23 - 16) = *(uint128_t *)(v11 + 112);
        if (v11 != a1) goto continue_144452166;
        v36 = *(v256_u *)v14;
        v37 = *(v256_u *)(v14 + 32);
        *(v256_u *)(v23 - 192) = *(v256_u *)(v14 + 64);
        *(v256_u *)(v23 - 224) = v37;
        *(v256_u *)(v23 - 256) = v36;
        *(uint128_t *)(v23 - 160) = *(uint128_t *)(v14 + 96);
        *(uint128_t *)(v23 - 144) = *(uint128_t *)(v14 + 112);
        if (v14 == a4) {
            return;
        }
        v38 = 0;
        for (;;) {
            v39 = v13 + ((uint64_t)v10 + v38);
            v40 = *(v256_u *)(v39 - 128);
            v41 = *(v256_u *)(v39 - 96);
            v42 = v13 + ((uint64_t)v9 + v38);
            *(v256_u *)(v42 - 320) = *(v256_u *)(v39 - 64);
            *(v256_u *)(v42 - 352) = v41;
            *(v256_u *)(v42 - 384) = v40;
            *(uint128_t *)(v42 - 288) = *(uint128_t *)(v39 - 32);
            *(uint128_t *)(v42 - 272) = *(uint128_t *)(v39 - 16);
            if (v38 + (uint64_t)v14 - 128 != (uint64_t)a4) {
                v38 = v38 - 128;
            } else {
                break;
            }
        }
        return;
    continue_144452166:
        v10 = v14;
        v11 = v11 - 128;
        v9 = v24;
        v12 = v12 - 128;
    }
}

void sub_144452320(void *a1, void *a2, uint64_t a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int64_t v1, v8;
    uint64_t v2, v3, v4, v5, v6, v11, v13, v15, v17, v18, v19, v22, v24, v25, v26, v28;
    void *v7, *v9, *v20;
    uint32_t v10, v14, v21, v27;
    struct s_14559bbc0_0 *v12;
    struct s_14559bbc0_0 *v16;
    struct s_14559bbc0_0 *v23;
    struct s_14559bbc0_0 *v29;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a4 <= v1) {
        local_58 = (uint64_t)a1;
        v4 = a4 >> 1;
        v5 = (int64_t)(a3 - (uint64_t)a2) >> 7;
        v6 = (v4 << 7) + (uint64_t)a1;
        if ((int64_t)v5 < 1) {
            v7 = a2;
        } else {
            local_50 = a3;
            local_48 = a4;
            v7 = a2;
            v8 = v5;
            do {
                v5 = v5 >> 1;
                v9 = v7 + (v5 << 7);
                v10 = *(uint32_u *)(v9 + 48);
                v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
                if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
                    v12 = NULL;
                } else {
                    v12 = *(ptr_u *)v11;
                }
                v13 = sub_14559bbc0(v12, 0);
                v14 = *(uint32_u *)(v6 + 48);
                v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
                if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) {
                    v16 = NULL;
                } else {
                    v16 = *(ptr_u *)v15;
                }
                if (v13 < sub_14559bbc0(v16, 0)) {
                    v5 = ~v5 + v8;
                    v7 = v9 + 128;
                }
                v8 = v5;
            } while (v8 > 0);
        }
        local_98 = v1;
        local_70 = v4;
        local_78 = (uint64_t)v7;
        local_80 = v6;
        local_88 = v3;
        local_90 = v2;
        local_68 = (int64_t)((uint64_t)v7 - (uint64_t)a2) >> 7;
    } else {
        local_50 = a3;
        local_48 = a4;
        v17 = v1 >> 1;
        v18 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 7;
        v19 = (v17 << 7) + (uint64_t)a2;
        if ((int64_t)v18 < 1) {
            v20 = a1;
        } else {
            local_58 = (uint64_t)a1;
            v20 = a1;
            do {
                v21 = *(uint32_u *)(v19 + 48);
                v22 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v21 << 4);
                if (*(uint16_u *)(v22 + 8) != (uint16_t)(v21 >> 16)) {
                    v23 = NULL;
                } else {
                    v23 = *(ptr_u *)v22;
                }
                v24 = v18 >> 1;
                v25 = (v24 << 7) + (uint64_t)v20;
                v26 = sub_14559bbc0(v23, 0);
                v27 = *(uint32_u *)(v25 + 48);
                v28 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v27 << 4);
                if (*(uint16_u *)(v28 + 8) != (uint16_t)(v27 >> 16)) {
                    v29 = NULL;
                } else {
                    v29 = *(ptr_u *)v28;
                }
                if (v26 < sub_14559bbc0(v29, 0)) {
                    v18 = v24;
                } else {
                    v18 = ~v24 + v18;
                    v20 = (void *)(v25 + 128);
                }
            } while ((int64_t)v18 > 0);
        }
        local_68 = v17;
        local_78 = v19;
        local_80 = (uint64_t)v20;
        local_70 = (int64_t)((uint64_t)v20 - (uint64_t)a1) >> 7;
        local_90 = v2;
        local_98 = v1;
        local_88 = v3;
    }
    sub_1444525d0(a1, a2, a3, a4, local_98, local_90, local_88, local_80, local_78, local_70, local_68);
    return;
}

void sub_1444525d0(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v4, v5, v6, v7, v9;
    void *v2, *v3;
    int64_t v8;
    uint64_t local_48;

    v1 = a5;
    v2 = (void *)a9;
    v3 = (void *)a8;
    v4 = a7;
    v5 = a6;
    v6 = a11;
    v7 = a10;
    local_48 = a3;
    v8 = a4 - v7;
    v9 = sub_1444526b0(v3, a2, v2, v8, v6, v5, v4);
    sub_144451900(a1, v3, v9, v7, v6, v5, v4);
    sub_144451900(v9, v2, a3, v8, v1 - v6, v5, v4);
    return;
}

uint64_t sub_1444526b0(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v4, *v5, *v9, *v12, *v14, *v17, *v18, *v19, *v23, *v24, *v25, *v30, *v31, *v32, *v34, *v36,
        *v38, *v41, *v43, *v44, *v45, *v46, *v47, *v48, *v50, *v52, *v54, *v57, *v59, *v60, *v61, *v62,
        *v64, *v66, *v68, *v71, *v73, *v74, *v75;
    int64_t v2, v3;
    v256_t v6, v7, v8, v10, v11, v15, v16, v20, v21, v22, v26, v27, v28, v29, v33, v35, v37, v39, v40,
        v42, v49, v51, v53, v55, v56, v58, v63, v65, v67, v69, v70, v72;
    uint64_t v13;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    if (a4 == 0) {
        a1 = a3;
        return (uint64_t)a1;
    }
    if (v3 == 0) {
        return (uint64_t)a1;
    }
    if (((a4 > v2) | (a4 > v3)) == 0) {
        v4 = a1;
        v5 = v1;
        while (v4 != a2) {
            v6 = *(v256_u *)v4;
            v7 = *(v256_u *)(v4 + 32);
            v8 = *(v256_u *)(v4 + 64);
            v9 = v4 + 128;
            *(v256_u *)(v5 + 96) = *(v256_u *)(v4 + 96);
            *(v256_u *)(v5 + 64) = v8;
            *(v256_u *)(v5 + 32) = v7;
            *(v256_u *)v5 = v6;
            v5 = v5 + 128;
            v4 = v9;
        }
        while (a2 != a3) {
            v10 = *(v256_u *)a2;
            v11 = *(v256_u *)(a2 + 32);
            *(v256_u *)(a1 + 64) = *(v256_u *)(a2 + 64);
            *(v256_u *)(a1 + 32) = v11;
            *(v256_u *)a1 = v10;
            *(uint128_t *)(a1 + 96) = *(uint128_t *)(a2 + 96);
            v12 = a2 + 128;
            *(uint128_t *)(a1 + 112) = *(uint128_t *)(a2 + 112);
            a1 = a1 + 128;
            a2 = v12;
        }
        if (v5 == v1) {
            return (uint64_t)a1;
        }
        v13 = 0;
        do {
            v14 = v1 + v13;
            v15 = *(v256_u *)v14;
            v16 = *(v256_u *)(v14 + 32);
            v17 = a1 + v13;
            *(v256_u *)(v17 + 64) = *(v256_u *)(v14 + 64);
            *(v256_u *)(v17 + 32) = v16;
            *(v256_u *)v17 = v15;
            *(uint128_t *)(v17 + 96) = *(uint128_t *)(v14 + 96);
            *(uint128_t *)(v17 + 112) = *(uint128_t *)(v14 + 112);
            v13 = v13 + 128;
        } while ((uint64_t)v14 + 128 != (uint64_t)v5);
        return (uint64_t)a1;
    }
    if (v3 <= v2) {
        v18 = a2;
        v19 = v1;
        while (v18 != a3) {
            v20 = *(v256_u *)v18;
            v21 = *(v256_u *)(v18 + 32);
            v22 = *(v256_u *)(v18 + 64);
            v23 = v18 + 128;
            *(v256_u *)(v19 + 96) = *(v256_u *)(v18 + 96);
            *(v256_u *)(v19 + 64) = v22;
            *(v256_u *)(v19 + 32) = v21;
            *(v256_u *)v19 = v20;
            v19 = v19 + 128;
            v18 = v23;
        }
        v24 = a3 - 16;
        while (a2 != a1) {
            v25 = a2 - 128;
            v26 = *(v256_u *)v25;
            v27 = *(v256_u *)(a2 - 96);
            *(v256_u *)(v24 - 48) = *(v256_u *)(a2 - 64);
            *(v256_u *)(v24 - 80) = v27;
            *(v256_u *)(v24 - 112) = v26;
            *(uint128_t *)(v24 - 16) = *(uint128_t *)(a2 - 32);
            *(uint128_t *)v24 = *(uint128_t *)(a2 - 16);
            a2 = v25;
            v24 = v24 - 128;
        }
        if (v19 == v1) {
            return (uint64_t)a1;
        }
        for (;;) {
            v28 = *(v256_u *)v1;
            v29 = *(v256_u *)(v1 + 32);
            *(v256_u *)(a1 + 64) = *(v256_u *)(v1 + 64);
            *(v256_u *)(a1 + 32) = v29;
            *(v256_u *)a1 = v28;
            *(uint128_t *)(a1 + 96) = *(uint128_t *)(v1 + 96);
            v30 = v1 + 128;
            *(uint128_t *)(a1 + 112) = *(uint128_t *)(v1 + 112);
            a1 = a1 + 128;
            if (v30 == v19) {
                return (uint64_t)a1;
            }
            v1 = v30;
        }
    }
    if (a1 == a2) {
        a1 = a3;
        return (uint64_t)a1;
    }
    if (a2 == a3) {
        return (uint64_t)a1;
    }
    v31 = a2 - 128;
    v32 = a1;
    while (v31 != v32) {
        v33 = *(v256_u *)v32;
        v34 = v32 + 32;
        v35 = *(v256_u *)v34;
        v36 = v32 + 64;
        v37 = *(v256_u *)v36;
        v38 = v32 + 96;
        v39 = *(v256_u *)v38;
        v40 = *(v256_u *)v31;
        v41 = v31 + 32;
        v42 = *(v256_u *)v41;
        v43 = v31 + 64;
        *(v256_u *)v36 = *(v256_u *)v43;
        *(v256_u *)v34 = v42;
        *(v256_u *)v32 = v40;
        v44 = v31 + 96;
        *(uint128_t *)v38 = *(uint128_t *)v44;
        v45 = v31 + 112;
        *(uint128_t *)(v32 + 112) = *(uint128_t *)v45;
        v32 = v32 + 128;
        *(v256_u *)v43 = v37;
        *(v256_u *)v41 = v35;
        *(v256_u *)v31 = v33;
        *(uint128_t *)v44 = trunc128_256(v39);
        *(uint128_t *)v45 = extract128_256(v39, 128);
        if (v31 == v32) break;
        v31 = v31 - 128;
    }
    v46 = a3 - 128;
    v47 = v46;
    v48 = a2;
    while (v47 != v48) {
        v49 = *(v256_u *)v48;
        v50 = v48 + 32;
        v51 = *(v256_u *)v50;
        v52 = v48 + 64;
        v53 = *(v256_u *)v52;
        v54 = v48 + 96;
        v55 = *(v256_u *)v54;
        v56 = *(v256_u *)v47;
        v57 = v47 + 32;
        v58 = *(v256_u *)v57;
        v59 = v47 + 64;
        *(v256_u *)v52 = *(v256_u *)v59;
        *(v256_u *)v50 = v58;
        *(v256_u *)v48 = v56;
        v60 = v47 + 96;
        *(uint128_t *)v54 = *(uint128_t *)v60;
        v61 = v47 + 112;
        *(uint128_t *)(v48 + 112) = *(uint128_t *)v61;
        v48 = v48 + 128;
        *(v256_u *)v59 = v53;
        *(v256_u *)v57 = v51;
        *(v256_u *)v47 = v49;
        *(uint128_t *)v60 = trunc128_256(v55);
        *(uint128_t *)v61 = extract128_256(v55, 128);
        if (v47 == v48) break;
        v47 = v47 - 128;
    }
    if (a1 != a3) {
        v62 = a1;
        while (v46 != v62) {
            v63 = *(v256_u *)v62;
            v64 = v62 + 32;
            v65 = *(v256_u *)v64;
            v66 = v62 + 64;
            v67 = *(v256_u *)v66;
            v68 = v62 + 96;
            v69 = *(v256_u *)v68;
            v70 = *(v256_u *)v46;
            v71 = v46 + 32;
            v72 = *(v256_u *)v71;
            v73 = v46 + 64;
            *(v256_u *)v66 = *(v256_u *)v73;
            *(v256_u *)v64 = v72;
            *(v256_u *)v62 = v70;
            v74 = v46 + 96;
            *(uint128_t *)v68 = *(uint128_t *)v74;
            v75 = v46 + 112;
            *(uint128_t *)(v62 + 112) = *(uint128_t *)v75;
            v62 = v62 + 128;
            *(v256_u *)v73 = v67;
            *(v256_u *)v71 = v65;
            *(v256_u *)v46 = v63;
            *(uint128_t *)v74 = trunc128_256(v69);
            *(uint128_t *)v75 = extract128_256(v69, 128);
            if (v46 == v62) break;
            v46 = v46 - 128;
        }
    }
    a1 = a1 + ((uint64_t)a3 - (uint64_t)a2);
    return (uint64_t)a1;
}

uint64_t sub_144452b60(void *a1, void *a2, int64_t a3)
{
    void *v1;
    uint64_t v2;

    if (a3 < 33) {
        v1 = a1;
    } else {
        v2 = a3 + 32;
        do {
            v1 = a1 + 4096;
            sub_1444514e0(a1, v1);
            v2 = v2 - 32;
            a1 = v1;
        } while (v2 > 64);
    }
    return sub_1444514e0(v1, a2);
}

void sub_144452bb0(void *a1, void *a2, void *a3, int64_t a4)
{
    uint64_t v1, v2;
    void *v3, *v7;
    v256_t v4, v5, v6;

    do {
        v1 = a4 - 32;
        v2 = v1 < 32 ? v1 : 32;
        a4 = v1 - v2;
        v3 = a1 + ((uint32_t)v2 << 7) + 4096;
        a3 = (void *)sub_144452f20(a1, a1 + 4096, v3, a3);
        a1 = v3;
    } while (a4 > 32);
    while (v3 != a2) {
        v4 = *(v256_u *)v3;
        v5 = *(v256_u *)(v3 + 32);
        v6 = *(v256_u *)(v3 + 64);
        v7 = v3 + 128;
        *(v256_u *)(a3 + 96) = *(v256_u *)(v3 + 96);
        *(v256_u *)(a3 + 64) = v6;
        *(v256_u *)(a3 + 32) = v5;
        *(v256_u *)a3 = v4;
        v3 = v7;
        a3 = a3 + 128;
    }
    return;
}

void *sub_144452c50(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5)
{
    int64_t v1, v4, v6;
    void *v2, *v5, *v8, *v11;
    uint64_t v3, v7;
    v256_t v9, v10;

    v1 = a5;
    if (v1 <= a4) {
        v2 = a1;
    } else {
        v3 = a4 << 7;
        do {
            v4 = v1 - a4;
            v5 = a1 + v3;
            v6 = v4 < a4 ? v4 : a4;
            v1 = v4 - v6;
            v2 = v5 + (v6 << 7);
            a3 = (void *)sub_144452d10(a1, v5, v2, a3);
            a1 = v2;
        } while (v1 > a4);
    }
    if (v2 != a2) {
        v7 = 0;
        do {
            v8 = v2 + v7;
            v9 = *(v256_u *)v8;
            v10 = *(v256_u *)(v8 + 32);
            v11 = a3 + v7;
            *(v256_u *)(v11 + 64) = *(v256_u *)(v8 + 64);
            *(v256_u *)(v11 + 32) = v10;
            *(v256_u *)v11 = v9;
            *(uint128_t *)(v11 + 96) = *(uint128_t *)(v8 + 96);
            *(uint128_t *)(v11 + 112) = *(uint128_t *)(v8 + 112);
            v7 = v7 + 128;
        } while ((uint64_t)v8 + 128 != (uint64_t)a2);
    }
    return a3;
}

void *sub_144452d10(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v3, *v11, *v13, *v14, *v18, *v24, *v27;
    uint64_t v2, v5, v7, v9, v12, v17, v21;
    uint32_t v4, v8;
    struct s_14559bbc0_0 *v6;
    struct s_14559bbc0_0 *v10;
    v256_t v15, v16, v19, v20, v22, v23, v25, v26;

    v1 = a2;
    for (;;) {
        v2 = 0;
        for (;;) {
            v3 = v1 + v2;
            v4 = *(uint32_u *)(v3 + 48);
            v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
            if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
                v6 = NULL;
            } else {
                v6 = *(ptr_u *)v5;
            }
            v7 = sub_14559bbc0(v6, 0);
            v8 = *(uint32_u *)(a1 + 48);
            v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
            if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
                v10 = NULL;
            } else {
                v10 = *(ptr_u *)v9;
            }
            v11 = a4 + v2;
            v12 = sub_14559bbc0(v10, 0);
            v13 = v11 + 96;
            v14 = v11 + 128;
            if (v7 >= v12) break;
            v15 = *(v256_u *)v3;
            v16 = *(v256_u *)(v3 + 32);
            v2 = v2 + 128;
            *(v256_u *)(v11 + 64) = *(v256_u *)(v3 + 64);
            *(v256_u *)(v11 + 32) = v16;
            *(v256_u *)v11 = v15;
            *(uint128_t *)v13 = *(uint128_t *)(v3 + 96);
            *(uint128_t *)(v11 + 112) = *(uint128_t *)(v3 + 112);
            if (__builtin_expect(!!((uint64_t)v3 + 128 == (uint64_t)a3), 0)) {
                if (a1 == a2) {
                    return v14;
                }
                v17 = 0;
                do {
                    v18 = a1 + v17;
                    v19 = *(v256_u *)v18;
                    v20 = *(v256_u *)(v18 + 32);
                    v21 = v2 + ((uint64_t)a4 + v17);
                    *(v256_u *)(v21 + 64) = *(v256_u *)(v18 + 64);
                    *(v256_u *)(v21 + 32) = v20;
                    *(v256_u *)v21 = v19;
                    *(uint128_t *)(v21 + 96) = *(uint128_t *)(v18 + 96);
                    v17 = v17 + 128;
                    *(uint128_t *)(v21 + 112) = *(uint128_t *)(v18 + 112);
                } while ((uint64_t)v18 + 128 != (uint64_t)a2);
                return a4 + v2 + v17;
            }
        }
        v22 = *(v256_u *)a1;
        v23 = *(v256_u *)(a1 + 32);
        *(v256_u *)(v11 + 64) = *(v256_u *)(a1 + 64);
        *(v256_u *)(v11 + 32) = v23;
        *(v256_u *)v11 = v22;
        *(uint128_t *)v13 = *(uint128_t *)(a1 + 96);
        v24 = a1 + 128;
        *(uint128_t *)(v11 + 112) = *(uint128_t *)(a1 + 112);
        if (v24 == a2) {
            if (v3 == a3) break;
            do {
                v25 = *(v256_u *)v3;
                v26 = *(v256_u *)(v3 + 32);
                *(v256_u *)(v14 + 64) = *(v256_u *)(v3 + 64);
                *(v256_u *)(v14 + 32) = v26;
                *(v256_u *)v14 = v25;
                *(uint128_t *)(v14 + 96) = *(uint128_t *)(v3 + 96);
                v27 = v3 + 128;
                *(uint128_t *)(v14 + 112) = *(uint128_t *)(v3 + 112);
                v14 = v14 + 128;
                v3 = v27;
            } while (v3 != a3);
            break;
        }
        v1 = v3;
        a1 = v24;
        a4 = v14;
    }
    return v14;
}

void *sub_144452f20(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v14, *v18, *v22, *v26;
    uint32_t v3, v7;
    uint64_t v4, v6, v8, v10;
    struct s_14559bbc0_0 *v5;
    struct s_14559bbc0_0 *v9;
    v256_t v11, v12, v13, v15, v16, v17, v19, v20, v21, v23, v24, v25;

    v1 = a2;
    for (;;) {
        v2 = a4;
        for (;;) {
            v3 = *(uint32_u *)(v1 + 48);
            v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
            if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
                v5 = NULL;
            } else {
                v5 = *(ptr_u *)v4;
            }
            v6 = sub_14559bbc0(v5, 0);
            v7 = *(uint32_u *)(a1 + 48);
            v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
            if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
                v9 = NULL;
            } else {
                v9 = *(ptr_u *)v8;
            }
            v10 = sub_14559bbc0(v9, 0);
            a4 = v2 + 128;
            if (v6 >= v10) break;
            v11 = *(v256_u *)v1;
            v12 = *(v256_u *)(v1 + 32);
            v13 = *(v256_u *)(v1 + 64);
            v14 = v1 + 128;
            *(v256_u *)(v2 + 96) = *(v256_u *)(v1 + 96);
            *(v256_u *)(v2 + 64) = v13;
            *(v256_u *)(v2 + 32) = v12;
            *(v256_u *)v2 = v11;
            if (v14 != a3) {
                v1 = v14;
                v2 = a4;
            } else {
                if (a1 == a2) {
                    return a4;
                }
                for (;;) {
                    v15 = *(v256_u *)a1;
                    v16 = *(v256_u *)(a1 + 32);
                    v17 = *(v256_u *)(a1 + 64);
                    v18 = a1 + 128;
                    *(v256_u *)(a4 + 96) = *(v256_u *)(a1 + 96);
                    *(v256_u *)(a4 + 64) = v17;
                    *(v256_u *)(a4 + 32) = v16;
                    *(v256_u *)a4 = v15;
                    a4 = a4 + 128;
                    if (v18 == a2) {
                        return a4;
                    }
                    a1 = v18;
                }
            }
        }
        v19 = *(v256_u *)a1;
        v20 = *(v256_u *)(a1 + 32);
        v21 = *(v256_u *)(a1 + 64);
        v22 = a1 + 128;
        *(v256_u *)(v2 + 96) = *(v256_u *)(a1 + 96);
        *(v256_u *)(v2 + 64) = v21;
        *(v256_u *)(v2 + 32) = v20;
        *(v256_u *)v2 = v19;
        if (v22 == a2) {
            if (v1 == a3) break;
            do {
                v23 = *(v256_u *)v1;
                v24 = *(v256_u *)(v1 + 32);
                v25 = *(v256_u *)(v1 + 64);
                v26 = v1 + 128;
                *(v256_u *)(a4 + 96) = *(v256_u *)(v1 + 96);
                *(v256_u *)(a4 + 64) = v25;
                *(v256_u *)(a4 + 32) = v24;
                *(v256_u *)a4 = v23;
                a4 = a4 + 128;
                v1 = v26;
            } while (v1 != a3);
            break;
        }
        a1 = v22;
    }
    return a4;
}

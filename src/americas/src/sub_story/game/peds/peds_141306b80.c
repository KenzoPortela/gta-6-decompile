#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141306b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_1413071c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed07e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"

void sub_141306b80(void)
{
    sub_141306b90(); return;
}

void sub_141306b90(void)
{
    int32_t v1, v4, v6, v10;
    uint32_t v2, v3, v5, v7, v8, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v22, v24, v26, v27,
        v30, v31, v34, v41, v42, v43, v44, v45, v46, v48, v49, v50, v51, v56, v57, v58, v59, v60, v61,
        v62, v63, v65, v67, v69, v70;
    float v12;
    bool v21, v52, v64;
    uint64_t v23, v29, v33, v36, v37, v38, v47, v53, v54, v55, v66;
    struct s_141306b90_35 *v25;
    void *v28, *v32, *v71;
    uint128_t v35;
    struct s_141306b90_33 *v39;
    struct s_141306b90_34 *v40;
    struct s_141306b90_32 *v68;
    uint8_t local_858[32];
    uint8_t local_838[24];
    uint8_t local_820[2048];

    v1 = *(uint32_u *)&g_147c2e458 - *(uint32_u *)&g_14abbef50;
    *(uint32_u *)&g_147c2e458 = v1;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        return;
    }
    *(uint32_u *)&g_147c2e458 = (v1 > -66 ? v1 : -66) + 33;
    v2 = atomic_xchg32((uint64_t)&g_147c2e45c, 0);
    v3 = *(uint32_u *)&g_147c2e460 + v2;
    *(uint32_u *)&g_147c2e460 = v3;
    v4 = *(uint32_u *)&g_147c2e454;
    *(uint32_u *)&g_147c2e454 = v4 - 1;
    v5 = *(uint32_u *)&g_147c2e450;
    v6 = v5 == 6 ? 0 : v5 + 1;
    *(uint32_u *)&g_147c2e450 = v6;
    v7 = v3 - *(uint32_u *)(g_147c2e430 + ((int64_t)v6 << 2));
    *(uint32_u *)&g_147c2e460 = v7;
    if (v4 > 7) {
        v8 = v7;
    } else {
        v9 = *(uint32_u *)&g_147c2e44c;
        v10 = v9 == 6 ? 0 : v9 + 1;
        *(uint32_u *)(g_147c2e430 + ((int64_t)v10 << 2)) = v2;
        *(uint32_u *)&g_147c2e44c = v10;
        *(uint32_u *)&g_147c2e454 = v4;
        v8 = *(uint32_u *)&g_147c2e460;
    }
    v11 = *(uint32_u *)&g_149dc5588;
    v12 = f32_fma((float)(int64_t)(uint64_t)v8, 0.14285715f, *(float_u *)&g_147c2e464);
    v13 = f32_to_i64_trunc(v12);
    v14 = v13 > v11 ? v13 : v11;
    *(float_u *)&g_147c2e464 = f32_max_x86(v12 - (float)(int64_t)(uint64_t)v14, 0.0f);
    if (__builtin_expect(!!(*(uint32_u *)&g_147c2e018 - *(uint32_u *)&g_147c2e014 > v14), 0)) {
        *(uint64_u *)&local_838[16] = 128;
        if (__builtin_expect(!!(*(uint32_u *)&g_147c2e014 != *(uint32_u *)&g_147c2e018), 0)) {
            do {
                v15 = *(uint32_u *)&g_147c2e010;
                v16 = v15 - 1;
                do {
                    v17 = *(uint32_u *)&g_147c2e014;
                    v18 = v17 + 1;
                    v19 = *(uint32_u *)(*(uint64_u *)&g_147c2e020 + ((uint64_t)(v17 & v16) << 2));
                    if (v19 != v18) continue;
                    v20 = atomic_cas32((uint64_t)&g_147c2e014, v17, v18);
                    v21 = v17 == v20;
                    v22 = v21 ? (uint64_t)v17 : (uint64_t)v20;
                    if (v17 != v20) continue;
                    v23 = (uint64_t)(v22 & v16) << 2;
                    v24 = *(uint32_u *)(*(uint64_u *)&g_147c2e028 + v23);
                    *(uint32_u *)(*(uint64_u *)&g_147c2e020 + v23) = v17 + v15;
                    if (v24 == 0x1ffff) break;
                    v25 = *(ptr_u *)&g_14abb6918;
                    v26 = v24 & 0x1ffff;
                    v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                    if ((~v27 & v25->f0x30_32) != 0 || (v27 & 0x7fe0000) != (v24 & 0xfffe0000)) break;
                    v28 = (void *)v25->f0x0_64;
                    if (v28 == NULL) break;
                    v29 = v26 * v25->f0x8_32;
                    v30 = *(uint32_u *)&local_838[20];
                    v31 = v30 + 1;
                    *(uint32_u *)&local_838[20] = v31;
                    v32 = v28 + v29;
                    v33 = (uint64_t)local_858 + ((uint64_t)v30 << 4);
                    *(ptr_u *)(v33 + 56) = v32;
                    v34 = *(uint32_u *)(v32 + 156);
                    *(uint128_t *)local_838 = *(uint128_t *)(v32 + 112);
                    ((float (*)(FD_ANYARGS))sub_1413070e0)(local_838, v34, (uint8_t)v31,   &v35);
                    *(uint32_u *)(v33 + 64) = v35;
                    break;
                } while (v18 <= v19);
            } while (*(uint32_u *)&g_147c2e014 != *(uint32_u *)&g_147c2e018);
            v36 = *(uint32_u *)&local_838[20];
        } else {
            v36 = 0;
        }
        sub_1413071c0(local_820, local_858 + (v36 << 4) + 56, v36);
        if (*(uint32_u *)&local_838[20] == 0) {
            return;
        }
        v37 = 0;
        v38 = __clobbered_rdx;
        do {
            v39 = *(ptr_u *)(local_820 + (v37 << 4));
            if (__builtin_expect(!!(v37 < v14), 0)) {
                sub_141306fe0(v39->f0x9c_32, v38);
                v38 = __clobbered_rdx;
            } else {
                v40 = *(ptr_u *)&g_14abb6918;
                v41 = (uint32_t)(((uint64_t)v39 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
                v42 = *(uint32_u *)&g_147c2e010;
                v43 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) & 0xfffe0000;
                if (*(uint32_u *)&g_147c2e018 - *(uint32_u *)&g_147c2e014 >= v42) {
                    v38 = v42;
                    goto continue_b29;
                }
                v44 = v43 | v41;
                v45 = v42;
                do {
                    v46 = v45 - 1;
                    v47 = *(uint32_u *)&g_147c2e018;
                    for (;;) {
                        v48 = *(uint32_u *)(*(uint64_u *)&g_147c2e020 + ((uint64_t)((uint32_t)v47 & v46) << 2));
                        if (v48 != (uint32_t)v47) {
                            v49 = *(uint32_u *)&g_147c2e018;
                            if (v48 < (uint32_t)v47) break;
                            v47 = v49;
                        } else {
                            v50 = v47 + 1;
                            v51 = atomic_cas32((uint64_t)&g_147c2e018, (uint32_t)v47, v50);
                            v52 = (uint32_t)v47 == v51;
                            v53 = v52 ? v47 : (uint64_t)v51;
                            if ((uint32_t)v47 == v51) {
                                v54 = (uint64_t)((uint32_t)v53 & v46) << 2;
                                *(uint32_u *)(*(uint64_u *)&g_147c2e028 + v54) = v44;
                                v55 = *(uint64_u *)&g_147c2e020 + v54;
                                (void)(atomic_xchg32(v55, v50));
                                v38 = v46;
                                goto continue_b29;
                            }
                            v47 = v53;
                        }
                    }
                    v56 = *(uint32_u *)&g_147c2e010;
                    v45 = v56;
                } while (v49 - *(uint32_u *)&g_147c2e014 < v45);
                v38 = v56;
            }
        continue_b29:
            v37 = v37 + 1;
        } while (v37 < *(uint32_u *)&local_838[20]);
    } else {
        if (v14 == 0) {
            return;
        }
        v57 = 0;
        for (;;) {
            if (*(uint32_u *)&g_147c2e014 == *(uint32_u *)&g_147c2e018) break;
            v58 = *(uint32_u *)&g_147c2e010;
            v59 = v58 - 1;
            do {
                v60 = *(uint32_u *)&g_147c2e014;
                v61 = v60 + 1;
                v62 = *(uint32_u *)(*(uint64_u *)&g_147c2e020 + ((uint64_t)(v60 & v59) << 2));
                if (v62 != v61) continue;
                v63 = atomic_cas32((uint64_t)&g_147c2e014, v60, v61);
                v64 = v60 == v63;
                v65 = v64 ? (uint64_t)v60 : (uint64_t)v63;
                if (v60 != v63) continue;
                v66 = (uint64_t)(v65 & v59) << 2;
                v67 = *(uint32_u *)(*(uint64_u *)&g_147c2e028 + v66);
                *(uint32_u *)(*(uint64_u *)&g_147c2e020 + v66) = v60 + v58;
                if (__builtin_expect(!!(v67 != 0x1ffff), 0)) {
                    v69 = v67 & 0x1ffff;
                    v68 = *(ptr_u *)&g_14abb6918;
                    v70 = *(uint32_u *)(v68->f0x28_64 + ((uint64_t)v69 << 2));
                    if ((~v70 & v68->f0x30_32) == 0) {
                        if ((v70 & 0x7fe0000) == (v67 & 0xfffe0000)) {
                            v71 = (void *)v68->f0x0_64;
                            if (v71 != NULL) {
                                sub_141306fe0(*(uint32_u *)(v71 + v69 * v68->f0x8_32 + 156), v71);
                                v57 = v57 + 1;
                            }
                        }
                    }
                }
                if (v57 < v14) break;
                return;
            } while (v61 <= v62);
        }
    }
    return;
}

void sub_141306fe0(uint32_t a1, uint32_t a2)
{
    struct s_141306fe0_32 *v1;
    uint8_t v2;

    v1 = (struct s_141306fe0_32 *)sub_144f013e0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x280_8;
        sub_14054b070(v1, a2);
        if (__builtin_expect(!!((v2 & 1) != 0), 1)) {
            sub_141307020(v1); return;
        }
    }
    return;
}

int32_t sub_141307020(struct s_141307020_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144f01400(*(uint32_u *)(a1->f0x58_64 + 156));
    v2 = a1->f0x278_32;
    if (v2 == 1) {
        sub_140af8990(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 608), v1);
        return sub_140af8990(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 624), v1);
    }
    if (v2 != 2) {
        a1->f0x280_8 = 1;
        return v2;
    }
    sub_140af8990(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 608), v1);
    return sub_140af8990(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 632), v1);
}

float sub_1413070e0(void *a1, uint32_t a2)
{
    uint128_t v1, v6, v7, v8;
    struct s_1413070e0_32 *v2;
    uint32_t v3;
    uint64_t v4;
    float v5, v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = (struct s_1413070e0_32 *)sub_144f013e0(a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0x7f7fffff;
    } else {
        v4 = sub_144ed07e0(v2);
        if (v4 == 0) {
            v5 = 3.4028235e38f;
        } else {
            local_58 = *(uint128_t *)(v4 + 112);
            sub_144dc3790(&local_58, &local_38);
            local_68 = v1;
            sub_144dc3790(&local_68, &local_48);
            v6 = v_fsub32x4(local_38, local_48);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        }
        v9 = v5 / (float)(int64_t)(uint64_t)((uint32_t)1 << ((uint8_t)(*(uint32_u *)&g_14abbef44 - v2->f0x27c_32) & 0x1f));
        if ((v2->f0x280_8 & 1) == 0) {
            v3 = as_u32(v9);
        } else {
            v3 = as_u32(v9 + -10000.0f);
        }
    }
    return as_f32(v3);
}

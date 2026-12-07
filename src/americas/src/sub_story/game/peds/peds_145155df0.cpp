#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_140280c90.h"
#include "americas/src/sub_story/game/network/network_140280cc0.h"
#include "americas/src/sub_story/game/network/network_140280d40.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/physics/physics_14537f350.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145155df0(struct s_145155df0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v14, v22, v25, v29, v33;
    struct s_145155df0_32 *v2;
    uint128_t v3, v8, v11, v12, v36, v43, v44, v51, v52, v55, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67;
    uint64_t v4, v6, v16, v20, v27, v28, v31, v32, v38, v39, v40, v41, v42, v45, v47, v48, v49, v50, v54,
        v57;
    struct s_145155df0_33 *v5;
    struct s_145155df0_34 *v7, *v13;
    struct s_145155df0_35 *v9;
    struct s_145155df0_36 *v10;
    void *v15, *v17, *v18, *v21, *v23, *v26, *v30, *v56;
    uint8_t v19;
    struct s_145155df0_37 *v24;
    struct s_145155df0_39 *v34;
    int32_t v35, v37, v46;
    uint16_t v53;
    uint8_t local_247c[4];
    uint64_t local_2478;
    uint64_t local_2470;
    uint8_t local_2468[24];
    uint32_t local_244c;
    uint128_t local_2448;
    uint128_t local_2438;
    uint128_t local_2428;
    uint8_t local_2418[16];
    uint8_t local_2408[92];
    uint8_t local_2378[8];
    uint8_t local_2368[3736];
    uint8_t local_1408[8];
    uint8_t local_13f8[3736];
    uint8_t local_498[16];
    uint8_t local_488[76];
    uint8_t local_278[16];
    uint8_t local_268[528];

    __chkstk();
    v1 = a1->f0x9c_32;
    v2 = (struct s_145155df0_32 *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!(v2->f0x1d14_8 != 0), 0)) {
        v3 = *(uint128_t *)a3;
    } else {
        v4 = sub_144fa1860(v1);
        v5 = (struct s_145155df0_33 *)sub_144e371c0(v1);
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = (uint32_t)sub_144def740(v5->f0x10_32, 4);
        }
        local_2478 = (uint64_t)a3;
        if (__builtin_expect(!!(((v4 == 0) | (uint8_t)v6) != 0 || *(int8_t *)(v4 + 3694) > -1), 1)) {
            local_2470 = (uint64_t)a2;
            v7 = (struct s_145155df0_34 *)sub_144dd79f0(v1);
            if (v7 == NULL) {
                v8 = *(uint128_t *)local_2478;
                *(uint128_t *)local_2470 = v8;
                return;
            }
            v9 = (struct s_145155df0_35 *)v7->f0x11e8_64;
            if (__builtin_expect(!!(v9 == NULL), 0)) {
                v8 = *(uint128_t *)local_2478;
                *(uint128_t *)local_2470 = v8;
                return;
            }
            v10 = (struct s_145155df0_36 *)v7->f0x13b0_64;
            if (__builtin_expect(!!((v7->f0x14_8 & 1) == 0), 1)) {
                v11 = *(uint128_t *)local_2478;
                v12 = v_fmul32x4(v11, v11);
                if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.01f), 1)) {
                    if ((uint8_t)v6 != 0) {
                        v13 = (struct s_145155df0_34 *)sub_14047f840(v9);
                        *(uint32_u *)local_247c = 0;
                        if (__builtin_expect(!!((uint8_t)(uint64_t)v13 == 0), 1)) {
                            v14 = 0;
                            goto L_b16;
                        }
                        v14 = 0;
                        goto L_b56;
                    }
                    v13 = (struct s_145155df0_34 *)sub_140281810(v9, ((struct s_140281810_1 *)(v2)), ((struct s_140281810_2 *)(v10)));
                    if ((uint8_t)(uint64_t)v13 != 0) {
                        v7->f0x14_8 = v7->f0x14_8 | 1;
                        v14 = (v6 & 0xffffffffffffff00) | 1;
                        goto L_b56;
                    }
                }
                *(uint32_u *)local_247c = 0;
                v14 = 0;
                goto L_b16;
            }
            v13 = v7;
            v14 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
        L_b56:
            v15 = (void *)(v4 + 3677);
            *(uint8_t *)v15 = *(uint8_t *)v15 | 0x20;
            *(uint32_u *)local_247c = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
        L_b16:
            v16 = ((uint64_t)(sub_144f01260(a1->f0x9c_32)));
            v17 = ((char *)((void *)v7)) + 120;
            sub_145156660(((struct s_140281040_0 *)(v17)), a1, v7, v14);
            *(uint64_u *)&local_2468[16] = v16;
            if (v16 == 0 || (v7->f0x88_8 & 0x10) != 0) {
                v18 = (void *)local_2470;
                v19 = *(uint32_u *)local_247c;
                *(uint128_t *)v18 = *(uint128_t *)local_2478;
                sub_140281040(((struct s_140281040_0 *)(v17)), v7, v18, v19); return;
            }
            *(uint64_u *)local_1408 = 12;
            *(uint64_u *)&local_13f8[192] = 12;
            *(uint64_u *)&local_13f8[400] = 12;
            *(uint64_u *)&local_13f8[608] = 12;
            *(uint64_u *)&local_13f8[816] = 12;
            *(uint64_u *)&local_13f8[1024] = 12;
            *(uint64_u *)&local_13f8[1232] = 12;
            *(uint64_u *)&local_13f8[1440] = 12;
            *(uint64_u *)&local_13f8[1648] = 12;
            *(uint64_u *)&local_13f8[1856] = 12;
            *(uint64_u *)&local_13f8[2064] = 12;
            *(uint64_u *)&local_13f8[2272] = 12;
            *(uint64_u *)&local_13f8[2480] = 12;
            *(uint64_u *)&local_13f8[2688] = 12;
            *(uint64_u *)&local_13f8[2896] = 12;
            *(uint64_u *)&local_13f8[3104] = 12;
            *(uint32_u *)&local_13f8[3316] = 0;
            *(uint32_u *)&local_13f8[3312] = 12;
            *(uint64_u *)local_2378 = 12;
            *(uint64_u *)&local_2368[192] = 12;
            *(uint64_u *)&local_2368[400] = 12;
            *(uint64_u *)&local_2368[608] = 12;
            *(uint64_u *)&local_2368[816] = 12;
            *(uint64_u *)&local_2368[1024] = 12;
            *(uint64_u *)&local_2368[1232] = 12;
            *(uint64_u *)&local_2368[1440] = 12;
            *(uint64_u *)&local_2368[1648] = 12;
            *(uint64_u *)&local_2368[1856] = 12;
            *(uint64_u *)&local_2368[2064] = 12;
            *(uint64_u *)&local_2368[2272] = 12;
            *(uint64_u *)&local_2368[2480] = 12;
            *(uint64_u *)&local_2368[2688] = 12;
            *(uint64_u *)&local_2368[2896] = 12;
            *(uint64_u *)&local_2368[3104] = 12;
            *(uint32_u *)&local_2368[3316] = 0;
            *(uint32_u *)&local_2368[3312] = 12;
            *(uint64_u *)&local_13f8[3520] = 12;
            *(uint64_u *)&local_2368[3520] = 12;
            *(uint64_u *)&local_13f8[3728] = 12;
            *(uint64_u *)&local_2368[3728] = 12;
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_498))->ctor_5();
            v20 = sub_145156580(v9->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v9->f0x2760_8, *(uint32_u *)&local_488[48], *(uint32_u *)&local_488[72]);
            if (v10 == NULL || (uint8_t)v20 == 0) {
                v21 = (void *)local_2478;
                v22 = 0;
            } else {
                v21 = (void *)local_2478;
                if (__builtin_expect(!!(v10->f0x14_32 == 0), 1)) {
                    v22 = 0;
                } else {
                    v23 = ((char *)((void *)v9)) + 1520;
                    sub_1402811f0(((struct s_140280cc0_0 *)(v23)), v9);
                    v24 = (struct s_145155df0_37 *)sub_144edcaf0(v2);
                    sub_140280cc0(((struct s_140280cc0_0 *)(v23)), v24->f0x0_32, v24->f0xc_32);
                    v25 = v9->f0x618_32;
                    *(uint32_u *)&local_1408[4] = v25;
                    if (v25 != 0) {
                        v26 = (void *)v9->f0x610_64;
                        v27 = (uint64_t)v25 << 4;
                        v28 = 0;
                        do {
                            *(uint128_t *)(local_13f8 + v28) = *(uint128_t *)(((char *)(v26)) + v28);
                            v28 = v28 + 16;
                        } while (v27 != v28);
                    }
                    v29 = v9->f0x628_32;
                    *(uint32_u *)&local_2378[4] = v29;
                    if (v29 == 0) {
                        v22 = 1;
                    } else {
                        v30 = (void *)v9->f0x620_64;
                        v31 = (uint64_t)v29 << 4;
                        v32 = 0;
                        do {
                            *(uint128_t *)(local_2368 + v32) = *(uint128_t *)(((char *)(v30)) + v32);
                            v32 = v32 + 16;
                        } while (v31 != v32);
                        v22 = 1;
                    }
                }
            }
            if (__builtin_expect(!!(*(uint8_t *)local_247c != 0), 0)) {
                v33 = a1->f0x9c_32;
                v34 = (struct s_145155df0_39 *)sub_145238d70(v33);
                if (v34->f0x58_32 == -1) {
                    v35 = v22;
                } else if (v34->f0x5c_32 == 0xffff) {
                    v35 = v22;
                } else if (v34->f0x2a0_32 == 0) {
                    v35 = v22;
                } else {
                    *(uint32_u *)local_2468 = 0;
                    v36 = *(uint128_t *)v21;
                    *(uint32_u *)local_2408 = 0;
                    local_2438 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                    sub_144dc3790(&local_2438, local_2418);
                    local_2448 = v36;
                    sub_14537f350(v33, ((struct s_140005030_32 *)(local_2418)), &local_2448, local_498, ((uint64_t)(local_278)), ((uint64_t)(local_2408)), ((uint64_t)(local_2468)));
                    v37 = *(uint32_u *)local_2408;
                    v38 = v22;
                    if (v37 < 1) {
                        v35 = v38;
                    } else {
                        v39 = (int64_t)v37 * 208;
                        v40 = v38 * 208 + (uint64_t)local_1408 + 32;
                        v41 = (uint64_t)local_488;
                        v42 = 0;
                        do {
                            v43 = *(uint128_t *)(v41 - 16);
                            v44 = *(uint128_t *)v41;
                            v45 = v40 + v42;
                            *(uint32_u *)(v45 - 28) = 2;
                            *(uint128_t *)(v45 - 16) = v43;
                            *(uint128_t *)v45 = v44;
                            v42 = v42 + 208;
                            v41 = v41 + 32;
                        } while (v39 != v42);
                        v35 = v37 + v22;
                    }
                    v46 = *(uint32_u *)local_2468;
                    v21 = (void *)local_2478;
                    if (v46 >= 1) {
                        v47 = (int64_t)v46 << 5;
                        v48 = 0;
                        v49 = v38 * 208 + (uint64_t)local_2378 + 32;
                        do {
                            v50 = (uint64_t)local_268 + v48;
                            v51 = *(uint128_t *)(v50 - 16);
                            v52 = *(uint128_t *)v50;
                            *(uint32_u *)(v49 - 28) = 2;
                            v48 = v48 + 32;
                            *(uint128_t *)(v49 - 16) = v51;
                            *(uint128_t *)v49 = v52;
                            v49 = v49 + 208;
                        } while (v47 != v48);
                        v22 = v22 + v46;
                    }
                }
            } else {
                v35 = v22;
            }
            if (v35 <= 0 && (int32_t)v22 <= 0) {
                v8 = *(uint128_t *)v21;
                *(uint128_t *)local_2470 = v8;
                return;
            }
            v53 = *(uint32_u *)(*(uint64_u *)&local_2468[16] + 16);
            v54 = sub_140280c90(v53);
            sub_145156630(v53, 0);
            local_2428 = *(uint128_t *)v21;
            sub_140280d40(local_2468, v53, &local_2428, &local_244c, ((uint64_t)(local_1408)), v35, ((uint64_t)(local_2378)), v22);
            sub_145156630(v53, (uint32_t)v54);
            if (__builtin_expect(!!(local_244c == 0), 0)) {
                v55 = v_shuffle32x4(0, *(uint128_u *)v21, 0, 1, 6, 3);
                v56 = (void *)local_2470;
            } else {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_2408))->ctor_5();
                v57 = sub_145156580(v9->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v9->f0x2760_8, *(uint32_u *)&local_2408[64], *(uint32_u *)&local_2408[88]);
                v58 = *(uint128_t *)v21;
                if (__builtin_expect(!!((uint8_t)v57 == 0 || (uint8_t)v14 == 1), 1)) {
                    v59 = *(uint128_t *)local_2468;
                    v56 = (void *)local_2470;
                } else {
                    v59 = *(uint128_t *)local_2468;
                    v56 = (void *)local_2470;
                    v60 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v62) > 0.01f && (v63 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7), v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)), 0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))))) {
                        v65 = rsqrtps(v62);
                        v66 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65);
                        v67 = (uint128_t)as_u32(f32_min_x86(0.5f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v62)) & as_u32(as_f32((uint32_t)v66) * as_f32((uint32_t)v62)))));
                        v59 = v_fmul32x4(v_fmul32x4(v66, v58), v_shuffle32x4(v67, v67, 0, 0, 0, 0));
                    }
                }
                v55 = v_shuffle32x4(v_shuffle32x4(v59, v58, 0, 6, -1, -1), v_shuffle32x4(v59, v59, 1, 1, 3, 3), 0, 4, 1, 5);
            }
            *(uint128_t *)v56 = v55;
            return;
        }
        v3 = *(uint128_t *)local_2478;
    }
    *(uint128_t *)a2 = v3;
    return;
}

int32_t sub_145156580(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;

    v1 = a2;
    if (__builtin_expect(!!((uint8_t)sub_1451565c0(a3, a4) != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1406d3bd0(a1, a3) == 0), 0)) {
            v1 = 0;
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_1451565c0(int32_t a1, uint32_t a2)
{
    return (a2 + 1 < 5) & (a1 > -1);
}

struct class_1461bf888 *class_1461bf888::ctor_5(uint64_t x1)
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1461bf888_vtbl *)((void *)&g_1461bf888));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_8 = 0;
    return this;
}

void sub_145156630(uint16_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 >= 0) {
        sub_144ee7210();
        *(uint32_u *)(((char *)(sub_144ee7160((uint16_t)v1))) + 272) = a2;
    }
    return;
}

void sub_145156660(struct s_145156660_0 *a1, struct s_140280e60_0 *a2, struct s_145156660_2 *a3, uint32_t a4)
{
    struct s_145156660_32 *v1;
    uint32_t v2, v3;
    uint8_t local_c0[92];

    a1->f0x10_8 = a1->f0x10_8 & 0xcf;
    v1 = (struct s_145156660_32 *)a3->f0x11e8_64;
    if (v1 == NULL) {
        return;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c0))->ctor_5();
    if ((uint8_t)sub_145156580(v1->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v1->f0x2760_8, *(uint32_u *)&local_c0[64], *(uint32_u *)&local_c0[88]) != 0) {
        *(uint8_t *)local_c0 = 0;
        if (__builtin_expect(!!((uint8_t)sub_140280e60(a2, a3, a4, local_c0) != 0), 0)) {
            v2 = a1->f0x10_32;
            v3 = v2 | 0x10;
            a1->f0x10_16 = v3;
            if ((v1->f0x28e0_8 & 1) == 0) {
                a1->f0x10_16 = *(uint8_t *)local_c0 == 0 ? v3 & 0xffffffdf : v2 | 0x30;
            }
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433ce1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/peds/peds_14050c810.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/camera/camera_140b9df80.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_1414b37c0.h"
#include "americas/src/sub_story/game/task/ai_1433b84e0.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf80.h"
#include "americas/src/sub_story/game/camera/camera_1433e6f50.h"
#include "americas/src/sub_story/game/stats/stats_1441af7e0.h"
#include "americas/src/sub_story/game/task/ai_14439b440.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/task/ai_1456b7e70.h"

int32_t class_1463fba30::vf38()
{
    sub_1433ce3a0(this);
    sub_1411e43a0(((struct class_1463ca1c0 *)(this)));
    return 0;
}

uint64_t sub_1433ce1e0(struct s_1433ce1e0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = sub_1456b7fd0(((struct class_14634d550 *)(a1)), a2);
    if ((uint8_t)v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (void *)a1->f0x20_64;
        if (((v3 == NULL) | (a1->f0x68_32 == 0)) == 0) {
            return VCALL(v3, 54)(v3, a2);
        }
        v2 = 0;
    }
    return v2;
}

uint64_t class_1463fba30::vf94()
{
    uint32_t v1, v4, v5, v7, v8, v10, v11, v13;
    void *v2;
    struct s_1433ce230_32 *v3;
    struct s_1433b88e0_0 *v6;
    struct s_1433ce230_33 *v9;
    struct s_1433b88e0_0 *v12;

    v1 = this->f0x228_32;
    v2 = ((char *)((void *)this)) + 560;
    if (v1 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = v3->f0x30_32;
            if ((v5 & v7) != v7) {
                v6 = NULL;
            } else {
                v6 = (struct s_1433b88e0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    } else {
        v6 = NULL;
    }
    sub_1433b88e0(v6, ((struct s_140001830_35 *)(v2)));
    v8 = this->f0x208_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((v8 ^ v11) > 0x1ffff) {
            v12 = NULL;
        } else {
            v13 = v9->f0x30_32;
            if ((v11 & v13) != v13) {
                v12 = NULL;
            } else {
                v12 = (struct s_1433b88e0_0 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
            }
        }
    } else {
        v12 = NULL;
    }
    return sub_1433b88e0(v12, ((struct s_140001830_35 *)(((char *)((void *)this)) + 528)));
}

uint64_t class_1463fba30::vf95()
{
    uint64_t v1, v5;
    uint32_t v2, v4, v6, v8;
    struct s_1433ce300_32 *v3;
    struct s_1433ce300_33 *v7;

    v1 = sub_1433b8900(this->f0x240_64);
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    this->f0x228_32 = v2;
    v5 = sub_1433b8900(this->f0x220_64);
    if (v5 == 0) {
        v6 = 0x1ffff;
    } else {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v8 = (uint32_t)((v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        v5 = v8;
    }
    this->f0x208_32 = v6;
    return v5;
}

void sub_1433ce3a0(struct class_1463fba30 *a1)
{
    struct s_1433ce3a0_32 *v1;
    struct s_14439b440_0 *v2;
    struct s_1433ce3a0_33 *v3;
    uint32_t v4, v6, v8, v10, v12, v21, v26, v27, v28, v31, v36, v38, v40, v42, v44, v45, v47, v48, v49,
        v52, v56, v60;
    uint64_t v5, v9, v16, v17, v18, v19, v22, v29, v30, v35, v39, v46, v50, v51, v54, v57, v64;
    struct s_1433ce3a0_39 *v7;
    struct s_1433ce3a0_40 *v11;
    void *v13, *v23;
    struct s_1433dd690_0 *v14;
    struct s_1433ce3a0_34 *v15;
    bool v20, v32, v37, v53;
    struct s_1433ea010_0 *v24;
    struct s_1433ce3a0_35 *v25;
    int32_t v33, v34;
    struct s_1433ce3a0_41 *v41;
    struct s_1433ce3a0_36 *v43;
    struct s_1433ce3a0_37 *v55;
    struct s_14075e560_0 *v58;
    struct s_1433ce3a0_38 *v59;
    uint128_t v61, v62, v63, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[64];

    v1 = (struct s_1433ce3a0_32 *)sub_14050c810(((struct s_140321750_0 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x59a_8 & 0x20) == 0) {
        return;
    }
    v2 = (struct s_14439b440_0 *)a1->f0x10_64;
    v3 = (struct s_1433ce3a0_33 *)((struct class_1463fba30 *)(a1))->vf67(0);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x48_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = *(uint32_u *)(((char *)((void *)v3)) + (v5 << 2) + 40);
            if ((v6 & 0x3f8000) != 0x18000) goto continue_1433ce43e;
            v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f6a8));
            if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x7fff) << 2)) & v7->f0x30_32) != 0) break;
            if (__builtin_expect(!!(v7->f0x0_64 != 0), 0)) {
                return;
            }
            break;
        continue_1433ce43e:
            v5 = v5 + 1;
        } while (v4 != v5);
    }
    v8 = v3->f0x48_32;
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = *(uint32_u *)(((char *)((void *)v3)) + (v9 << 2) + 40);
            if ((v10 & 0x3f8000) != 0x18000) goto continue_1433ce46a;
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6a8));
            v12 = v10 & 0x7fff;
            v13 = (void *)v11->f0x0_64;
            if (((v13 == NULL) | ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & v11->f0x30_32) != 0)) != 0) break;
            v14 = ((struct s_1433dd690_0 *)(((char *)(v13)) + v12 * v11->f0x8_32));
            goto L_b38;
        continue_1433ce46a:
            v9 = v9 + 1;
        } while (v8 != v9);
    }
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e2a8));
    if (v15->f0xc_32 != v15->f0x10_32) {
        v16 = v15->f0x20_64;
        for (;;) {
            if ((uint32_t)v16 != 0x7ffe) goto continue_1433ce4a5;
            __trap("bp");
        continue_1433ce4a5:
            v17 = (uint64_t)(uint32_t)v16 << 2;
            v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x7fff) | (v16 & 0xffffffff00000000);
            v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
            v20 = v16 == v19;
            if (__builtin_expect(!!(v16 != v19), 1)) {
                v16 = v20 ? v16 : v19;
            } else {
                v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                v22 = v15->f0x28_64 + v17;
                *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
                v23 = (void *)v15->f0x0_64;
                if (v23 == NULL) {
                    __trap("bp");
                }
                v24 = ((struct s_14007cb10_16 *)(((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16));
                if (v15->f0x18_64 != 0) {
                    sub_14004c030(v15, v24);
                }
                sub_1433ea010(v24);
                v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e2a8));
                v26 = ((uint64_t)v24 - v25->f0x0_64) / v25->f0x8_32;
                v27 = v3->f0x48_32;
                v28 = ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)(v26 & 0x7fff) << 2)) << 7) & 0xffc00000) | v26 | 0x18000;
                if (v27 != 0) {
                    v29 = 0;
                    for (;;) {
                        v30 = (uint64_t)v3 + (v29 << 2) + 40;
                        v31 = atomic_cas32(v30, 0xffffffff, v28);
                        v32 = v31 == -1;
                        if (v32) goto break_b27;
                        v29 = v29 + 1;
                        if (v27 == v29) break;
                    }
                }
                for (;;) {
                    v33 = atomic_add32((uint64_t)&v3->f0x48_32, 1);
                    v34 = v33 + 1;
                    if (v34 >= 9) {
                        __trap("bp");
                    }
                    v35 = (uint64_t)v3 + ((int64_t)v33 << 2) + 40;
                    v36 = atomic_cas32(v35, 0xffffffff, v28);
                    v37 = v36 == -1;
                    if (v37) goto break_b27;
                }
            }
        }
    } else {
        v24 = NULL;
    }
break_b27:
    v38 = v3->f0x48_32;
    if (__builtin_expect(!!(v38 == 0), 0)) {
        v14 = NULL;
    } else {
        v39 = 0;
        for (;;) {
            v40 = *(uint32_u *)(((char *)((void *)v3)) + (v39 << 2) + 40);
            if (__builtin_expect(!!((v40 & 0x3f8000) == 0x18000), 0)) {
                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6a8));
                v42 = v40 & 0x7fff;
                v14 = (struct s_1433dd690_0 *)((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) == 0 ? v42 * v41->f0x8_32 + v41->f0x0_64 : 0);
                break;
            }
            v39 = v39 + 1;
            if (__builtin_expect(!!(v38 == v39), 1)) {
                v14 = NULL;
                break;
            }
        }
    }
    if ((void *)v14 != v24) {
        v43 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e2a8));
        v44 = ((uint64_t)v24 - v43->f0x0_64) / v43->f0x8_32;
        v45 = v44 & 0x7fff;
        v46 = (uint64_t)v45 << 2;
        v47 = *(uint32_u *)(v43->f0x28_64 + v46);
        v48 = v3->f0x48_32;
        if (v48 != 0) {
            v49 = ((v47 << 7) & 0xffc00000) | v44 | 0x18000;
            v50 = 0;
            for (;;) {
                v51 = (uint64_t)v3 + (v50 << 2) + 40;
                v52 = atomic_cas32(v51, v49, 0xffffffff);
                v53 = v49 == v52;
                if (v53) break;
                v50 = v50 + 1;
                if (v48 == v50) goto L_b38;
            }
            v54 = (v49 >> 12) & 0x3f8;
            v55 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14ab7f690 + v54)));
            v56 = ~*(uint32_u *)(v55->f0x28_64 + v46) & v55->f0x30_32;
            v57 = v45 * v55->f0x8_32 + v55->f0x0_64;
            ((fn_t)*(uint64_u *)(g_14ab7f810 + v54))(v56 == 0 ? v57 : 0, v54, v57, v56);
        }
    }
L_b38:
    sub_144f92060(((uint64_t)(v3)), ((struct s_1401a1ca0_37 *)(local_c8)));
    v58 = (struct s_14075e560_0 *)sub_1441afa70(v2, ((uint64_t)(sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v3->f0x1c_8, v3->f0x20_64))), local_c8);
    if (v58 == NULL) {
        a1->f0x29c_32 = 0x1ffff;
    } else {
        v59 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v60 = (uint32_t)(((uint64_t)v58 - v59->f0x0_64) / v59->f0x8_32) & 0x1ffff;
        a1->f0x29c_32 = (*(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2)) & 0xfffe0000) | v60;
        sub_144f92060(((uint64_t)(v58)), ((struct s_1401a1ca0_37 *)(&local_d8)));
        v61 = local_d8;
        v62 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v63 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v62, v62), v61));
        v64 = v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
        *(uint128_t *)&local_b8[48] = v_shuffle32x4(v_shuffle32x4(v61, v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), v61), 4, 5, 2, 3), ((uint128_t)v64 << 64) | v64, 0, 1, 2, 4);
        ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v58,   &v65);
        v66 = (uint32_t)v65;
        v67 = (uint128_t)as_u32(as_f32((uint32_t)v65) * 0.63661975f);
        v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
        v69 = (v68 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v70 = v_ftosi_rtz32x4(v_fadd32x4(v68, v69));
        v71 = v_sitof32x4(v70);
        v72 = v_fmuladd32x4(v71, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v71, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v66, v66, 0, 0, 0, 0)));
        v73 = v_fmul32x4(v72, v72);
        v74 = v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v75 = v_fmuladd32x4(v_fmul32x4(v73, v72), v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v72);
        v76 = v70 & u128(0x100000001, 0x100000001);
        v77 = v_select32x4(v_eq32x4(v76, 0), v75, v74);
        v78 = v_select32x4(v_sub32x4(0, v76), v75, v74);
        v79 = v_select32x4(v_eq32x4(v70 & u128(0x200000002, 0x200000002), 0), v77, v77 ^ u128(0x8000000080000000, 0x8000000080000000));
        v80 = v_select32x4(v_eq32x4(v_sub32x4(v70, v_eq32x4(v69, v69)) & u128(0x200000002, 0x200000002), 0), v78, v78 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)local_b8 = v_shuffle32x4(v_shuffle32x4(0, v80, 4, 1, 2, 3), v79, 0, 4, 1, 5);
        *(uint128_t *)&local_b8[16] = v_shuffle32x4(v79 ^ u128(0x8000000080000000, 0x8000000080000000), v80, 0, 4, -1, -1);
        *(uint64_u *)&local_b8[32] = 0;
        *(uint64_u *)&local_b8[40] = 0x3f800000;
        sub_1433dd690(v14, ((struct s_140006d10_37 *)(local_b8)));
        *(uint32_u *)local_e8 = 0;
        *(uint64_u *)&local_e8[8] = 0;
        sub_1453b7790(((struct s_14075cca0_32 *)(local_e8)));
        sub_1453b78a0(v58, v2, 1024);
        while (*(uint32_u *)local_e8 != 0) {
            sub_1453b77c0(((struct s_14075cca0_32 *)(local_e8)));
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145453ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/audio/audio_14027a040.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/task/ai_140a5dae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/task/ai_140a5e2e0.h"
#include "americas/src/sub_story/game/task/ai_140a5e4e0.h"
#include "americas/src/sub_story/game/network/network_140d571d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/audio/audio_141533320.h"
#include "americas/src/sub_story/game/vfx/vfx_14376c5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7df20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/system/system_145125140.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/task/ai_145501700.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebaf90.h"

struct s_145453ab0_16 *sub_145453ab0(uint32_t a1, struct s_140a5dae0_1 *a2, uint32_t a3)
{
    struct s_145453ab0_16 *v1;
    struct s_140a5db50_2 *v2;
    uint64_t v3;
    uint64_t local_20;

    v1 = (struct s_145453ab0_16 *)sub_140a5dae0(a1, a2, &local_20);
    if (v1 == NULL) {
        return v1;
    }
    v2 = (struct s_140a5db50_2 *)local_20;
    v3 = *(uint64_u *)(v1->f0x0_64 + 48);
    if (v3 != (uint64_t)class_14633e180__vf6_off1) {
        if (v3 != (uint64_t)class_1462e3fe0__vf6) {
            ((fn_t)v3)(v1, a2, v2, a3, 0);
        } else {
            class_1462e3fe0__vf6((struct class_1462e3fe0 *)v1, ((struct s_140a5db50_1 *)(a2)), v2, a3, 0);
        }
    } else {
        class_14633e180__vf6_off1((struct class_1462e6510 *)v1, ((struct s_140a5db50_1 *)(a2)), v2, a3, 0);
    }
    return v1;
}

int32_t class_1462e3fe0__vf6(struct class_1462e3fe0 *self, struct s_145453b50_1 *a2, struct s_140a5dde0_2 *a3, uint32_t a4, uint64_t a5)
{
    uint8_t v1;
    uint16_t v2;
    uint32_t v3;

    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)self))->vf6(a2, a3, a4, a5);
    sub_145453bc0(((struct s_1400016d0_33 *)(self)));
    v1 = a2->f0x7e_8;
    if (v1 != 5 && v1 != 0) {
        self->f0x9a_16 = 5;
    }
    v2 = self->f0x96_16;
    if ((v2 & 0x70) == 48) {
        self->f0x9a_16 = 9;
    }
    v3 = (uint32_t)v2 & 0x7f;
    if ((uint16_t)v3 == 65) {
        self->f0x32_8 = self->f0x32_8 | 1;
    }
    return v3;
}

void sub_145453bc0(struct s_145453bc0_0 *a1)
{
    struct s_144e7df20_0 *v1;
    struct s_145453bc0_32 *v2;
    void *v3, *v18, *v30, *v31, *v57, *v72, *v80, *v81;
    uint64_t v4, v11, v12, v13, v14, v17, v22, v23, v24, v25, v26, v29, v32, v34, v67, v73, v74, v75,
        v76, v79, v83, v86;
    uint8_t v5, v6, v58, v59, v60;
    struct s_145453bc0_33 *v7, *v8, *v9, *v21, *v66, *v68, *v70, *v84;
    uint32_t v10, v16, v19, v28, v33, v56, v69, v71, v78, v85;
    bool v15, v27, v77;
    uint16_t v20, v65, v82;
    uint128_t v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55;
    struct s_145453bc0_34 *v61;
    struct s_144e66220_0 *v62, *v64;
    struct s_144dd33e0_1 *v63;
    struct s_145501700_0 *v87;
    uint8_t local_168[16];
    uint8_t local_158[112];

    v1 = (struct s_144e7df20_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145453bc0_32 *)sub_144e8f430(((char *)((void *)v1)) + 16, *(uint32_u *)&g_14999adfc);
    v3 = (void *)sub_144e3bfa0(a1);
    v4 = sub_144e8f430(v3, *(uint32_u *)&g_148fe0e84);
    if (v4 == 0) {
        if (v2 == NULL) {
            return;
        }
        v5 = v2->f0x50_8;
        if ((v5 & 1) == 0) {
            v6 = v5;
            goto L_b43;
        }
    }
    v7 = (struct s_145453bc0_33 *)sub_144e7df20(v1, a1, 0xffffffff);
    if (v7 != NULL) {
        *(uint64_u *)local_158 = 0;
        *(uint32_u *)&local_158[8] = 0;
        *(uint64_u *)&local_158[16] = 0;
        *(uint32_u *)&local_158[24] = 0;
        *(uint64_u *)&local_158[32] = 0;
        *(uint32_u *)&local_158[40] = 0;
        *(uint64_u *)&local_158[48] = 0;
        *(uint32_u *)&local_158[56] = 0;
        *(uint64_u *)&local_158[64] = 0;
        *(uint32_u *)&local_158[72] = 0;
        *(uint64_u *)&local_158[80] = 0;
        *(uint32_u *)&local_158[88] = 0;
        *(uint128_u *)&local_158[96] = 0;
        ((void (*)(FD_ANYARGS))sub_145125140)(v7, local_158,   &v7);
        if (*(uint32_u *)&local_158[72] != 0) {
            v8 = (struct s_145453bc0_33 *)sub_144e8f430(v3, *(uint32_u *)&g_149f14904);
            if (v8 != NULL) {
                v7 = v8;
            } else {
                v9 = ((struct s_145453bc0_33 *)(*(ptr_u *)&g_14999ae28));
                v10 = v9->f0xc_32;
                if (v10 == v9->f0x10_32) {
                    v7 = (struct s_145453bc0_33 *)(uint64_t)v10;
                    goto L_b41;
                }
                v11 = v9->f0x20_64;
                for (;;) {
                    if ((uint32_t)v11 == 0x1fffe) {
                        __trap("bp");
                    }
                    v12 = (uint64_t)(uint32_t)v11 << 2;
                    v13 = (*(uint32_u *)(v9->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
                    v14 = atomic_cas64((uint64_t)&v9->f0x20_64, v11, v13);
                    v15 = v11 == v14;
                    if (v11 != v14) {
                        v11 = v15 ? v11 : v14;
                    } else {
                        break;
                    }
                }
                v16 = atomic_add32((uint64_t)&v9->f0x10_16, 1);
                v17 = v9->f0x28_64 + v12;
                *(uint32_u *)v17 = *(uint32_u *)v17 | v9->f0x30_32;
                v18 = (void *)v9->f0x0_64;
                if (v18 == NULL) {
                    __trap("bp");
                }
                v8 = ((struct s_145453bc0_33 *)(((char *)(v18)) + v9->f0x8_32 * (uint32_t)v11));
                if (v9->f0x18_64 != 0) {
                    sub_14004c030(((struct class_146628a10 *)(v9)), v8);
                }
                v8->f0x0_64 = (uint64_t)&g_14659d280;
                *(uint128_u *)&v8->f0x8_32 = 0;
                ((uint64_t (*)(FD_ANYARGS))sub_145290d80)(sub_144e3bfa0(a1), v8,   &v7);
            }
            if (v8->f0x10_16 == 0) {
                v19 = *(uint32_u *)&local_158[72];
                if (v19 == 0) {
                    v20 = 0;
                    v7 = (struct s_145453bc0_33 *)(uint64_t)v19;
                } else {
                    v21 = ((struct s_145453bc0_33 *)(*(ptr_u *)&g_149e8e208));
                    if (v21->f0xc_32 != v21->f0x10_32) {
                        v22 = 0;
                        v7 = (struct s_145453bc0_33 *)(uint64_t)v19;
                        v20 = 0;
                        do {
                            if (v21->f0xc_32 == v21->f0x10_32) goto continue_b35;
                            v23 = v21->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v23 == 0x1fffe) {
                                    __trap("bp");
                                }
                                v24 = (uint64_t)(uint32_t)v23 << 2;
                                v25 = (*(uint32_u *)(v21->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
                                v26 = atomic_cas64((uint64_t)&v21->f0x20_64, v23, v25);
                                v27 = v23 == v26;
                                if (v23 != v26) {
                                    v23 = v27 ? v23 : v26;
                                } else {
                                    break;
                                }
                            }
                            v28 = atomic_add32((uint64_t)&v21->f0x10_16, 1);
                            v29 = v21->f0x28_64 + v24;
                            *(uint32_u *)v29 = *(uint32_u *)v29 | v21->f0x30_32;
                            v30 = (void *)v21->f0x0_64;
                            if (v30 == NULL) {
                                __trap("bp");
                            }
                            v31 = ((char *)(v30)) + v21->f0x8_32 * (uint32_t)v23;
                            if (v21->f0x18_64 != 0) {
                                sub_14004c030(((struct class_146628a10 *)(v21)), v31);
                            }
                            *(v256_u *)v31 = v256(0, 0, 0, 0);
                            v32 = *(uint64_u *)&local_158[64] + (v22 << 5);
                            v33 = *(uint32_u *)(v32 + 12);
                            *(uint64_u *)v31 = *(uint64_u *)(v32 + 4);
                            *(uint32_u *)(((char *)(v31)) + 8) = v33;
                            v34 = *(uint64_u *)(v32 + 20);
                            v35 = *(uint32_u *)(v32 + 16);
                            v36 = v_shuffle32x4(v_shuffle32x4(insert128(v35, v34, 64, 64), (uint128_t)v34, 0, 2, 5, 7), v35, 0, 1, 2, 4);
                            v37 = v_fmul32x4(v36, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
                            v38 = v_ftosi_rtz32x4(v_fadd32x4(v37, (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                            v39 = v_sitof32x4(v38);
                            v40 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v39, v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v36, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
                            v41 = v_fmul32x4(v40, v40);
                            v42 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v43 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
                            v44 = v38 & u128(0x100000001, 0x100000001);
                            v45 = v_select32x4(v_eq32x4(v44, 0), v43, v42);
                            v46 = v_select32x4(v_sub32x4(0, v44), v43, v42);
                            v47 = v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v48 = v_select32x4(v_eq32x4(v_sub32x4(v38, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v49 = (uint32_t)v47;
                            v50 = (uint32_t)v48;
                            v51 = v_shuffle32x4(v47, v48, 2, 2, 6, 6);
                            v52 = v_shuffle32x4(v48, v47, 2, 2, 6, 6);
                            v53 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v47, v48, 1, 1, 5, 5), v_shuffle32x4(v50, v50, 0, 0, 0, 0)), v_shuffle32x4(v51, v51, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v48, v47, 1, 1, 5, 5)), v_shuffle32x4(v52, v52, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                            v54 = v_fmul32x4(v53, v53);
                            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                            *(uint64_u *)(((char *)(v31)) + 12) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))), v_fmul32x4(u128(0x46fffe0046fffe00, 0x46fffe0046fffe00), v53))));
                            v56 = (uint32_t)sub_144e66270(*(uint32_u *)v32);
                            *(uint32_u *)(((char *)(v31)) + 20) = v56;
                            *(uint32_u *)(((char *)(v31)) + 24) = 0;
                            v57 = ((char *)(v31)) + 28;
                            v58 = (*(uint8_t *)v57 & 0xfe) | (*(uint8_t *)(v32 + 28) == 1);
                            *(uint8_t *)v57 = v58;
                            v59 = (v58 & 0xf7) | ((*(uint8_t *)(v32 + 29) == 1) << 3);
                            v60 = v59;
                            *(uint8_t *)v57 = v59;
                            if (a1->f0x30_8 == 4) {
                                v61 = (struct s_145453bc0_34 *)sub_1450d9470(a1->f0x9c_32);
                                if (v61 != NULL && v61->f0x30_8 == 2) {
                                    *(uint128_t *)local_168 = 0;
                                    if ((uint8_t)sub_145171e80(((uint64_t)(sub_144ddb100(0))), v56, ((struct s_1412df150_1 *)(local_168))) == 0) {
                                        v60 = *(uint8_t *)v57;
                                    } else {
                                        v62 = ((struct s_14021f800_32 *)(*(ptr_u *)local_168));
                                        v63 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_168[8]));
                                        if ((uint32_t)sub_144dd3460(v62, v63) != 44) {
                                            *(uint8_t *)v57 = *(uint8_t *)v57 & 0xfe;
                                            v60 = *(uint8_t *)v57;
                                        } else {
                                            v64 = (uint8_t)sub_144dd33e0(v62, v63, 44, 0) != 0 ? v62 : NULL;
                                            if ((uint8_t)sub_144e66220(v64) != 0) {
                                                v60 = *(uint8_t *)v57;
                                            } else {
                                                *(uint8_t *)v57 = *(uint8_t *)v57 & 0xfe;
                                                v60 = *(uint8_t *)v57;
                                            }
                                        }
                                    }
                                }
                            }
                            *(uint8_t *)v57 = v60 & 0xf9;
                            v65 = v8->f0x10_16;
                            v66 = (struct s_145453bc0_33 *)v8->f0x8_64;
                            if (v65 != v8->f0x12_16) {
                                v67 = v65;
                                v68 = v66;
                            } else {
                                v68 = (struct s_145453bc0_33 *)sub_144d9c140(8, ((uint64_t)v65 << 3) + 128);
                                if (v65 != 0) {
                                    memcpy(v68, v66, (uint32_t)v65 << 3);
                                }
                                if (v66 != NULL) {
                                    sub_144d9c130(((uint64_t)(v66)));
                                }
                                v8->f0x12_16 = v65 + 16;
                                v8->f0x8_64 = (uint64_t)v68;
                                v67 = v8->f0x10_16;
                            }
                            v69 = v67 + 1;
                            v8->f0x10_16 = v69;
                            *(ptr_u *)(((char *)((void *)v68)) + ((uint64_t)(uint16_t)v67 << 3)) = v31;
                            v7 = (struct s_145453bc0_33 *)(uint64_t)*(uint32_u *)&local_158[72];
                            v21 = ((struct s_145453bc0_33 *)(*(ptr_u *)&g_149e8e208));
                            v20 = v69;
                        continue_b35:
                            v22 = v22 + 1;
                        } while (v22 < (uint32_t)(uint64_t)v7);
                    } else {
                        v20 = 0;
                        v7 = (struct s_145453bc0_33 *)(uint64_t)v19;
                    }
                }
                if (v2 != NULL && v2->f0x40_32 != 0) {
                    v70 = ((struct s_145453bc0_33 *)(*(ptr_u *)&g_149e8e208));
                    v71 = v70->f0xc_32;
                    if (v71 == v70->f0x10_32) {
                        v7 = (struct s_145453bc0_33 *)(uint64_t)v71;
                    } else {
                        v72 = ((char *)((void *)v2)) + 16;
                        v73 = v70->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v73 == 0x1fffe) {
                                __trap("bp");
                            }
                            v74 = (uint64_t)(uint32_t)v73 << 2;
                            v75 = (*(uint32_u *)(v70->f0x28_64 + v74) & 0x1ffff) | (v73 & 0xffffffff00000000);
                            v76 = atomic_cas64((uint64_t)&v70->f0x20_64, v73, v75);
                            v77 = v73 == v76;
                            if (v73 != v76) {
                                v73 = v77 ? v73 : v76;
                            } else {
                                break;
                            }
                        }
                        v78 = atomic_add32((uint64_t)&v70->f0x10_16, 1);
                        v79 = v70->f0x28_64 + v74;
                        *(uint32_u *)v79 = *(uint32_u *)v79 | v70->f0x30_32;
                        v80 = (void *)v70->f0x0_64;
                        if (v80 == NULL) {
                            __trap("bp");
                        }
                        v81 = ((char *)(v80)) + v70->f0x8_32 * (uint32_t)v73;
                        if (v70->f0x18_64 != 0) {
                            sub_14004c030(((struct class_146628a10 *)(v70)), v81);
                        }
                        *(v256_u *)v81 = v256(0, 0, 0, 0);
                        *(uint16_u *)(((char *)(v81)) + 18) = 1;
                        sub_140a5e4e0(((struct s_140152eb0_0 *)(v81)), ((struct s_140052c00_37 *)(v72)));
                        v82 = v8->f0x10_16;
                        if (v82 == v8->f0x12_16) {
                            sub_145ebaf90(((struct s_140145b90_0 *)(((char *)((void *)v8)) + 8)), (uint64_t)v82 + 16, v82);
                            v83 = v8->f0x10_16;
                        } else {
                            v83 = v82;
                        }
                        v84 = (struct s_145453bc0_33 *)v8->f0x8_64;
                        v85 = v83 + 1;
                        v7 = (struct s_145453bc0_33 *)(uint64_t)(uint16_t)v83;
                        v8->f0x10_16 = v85;
                        *(ptr_u *)(((char *)((void *)v84)) + ((uint64_t)v7 << 3)) = v81;
                        v20 = v85;
                    }
                }
                if (v20 != 0) {
                    v86 = 0;
                    do {
                        sub_140a5e2e0(a1, ((struct s_14011e0a0_0 *)(*(uint64_u *)(v8->f0x8_64 + (v86 << 3)))), 1);
                        v7 = (struct s_145453bc0_33 *)(uint64_t)v8->f0x10_16;
                        v86 = v86 + 1;
                    } while (v86 < (uint64_t)v7);
                }
            }
        }
    }
L_b41:
    if (v2 == NULL) {
        return;
    }
    v6 = v2->f0x50_8;
L_b43:
    if ((v6 & 2) != 0) {
        if (sub_1453df200(a1->f0x30_8) != 0) {
            v87 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1492549f0));
            if (v87 != NULL) {
                sub_145501700(v87, a1, 0.0, 1); return;
            }
        }
    }
    return;
}

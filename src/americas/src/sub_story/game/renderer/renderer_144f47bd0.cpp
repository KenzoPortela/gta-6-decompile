#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/renderer/renderer_140275bc0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b64d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a0f6d0.h"
#include "americas/src/sub_story/game/peds/peds_140ca40b0.h"
#include "americas/src/sub_story/game/audio/audio_1425ac670.h"
#include "americas/src/sub_story/game/camera/camera_142626ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_143818e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/renderer/renderer_143d46080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/system/system_144dacd30.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/scene/scene_145140630.h"
#include "americas/src/sub_story/game/physics/physics_14525b7d0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2420.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef48d0.h"

int32_t class_146514a70::vf6(struct s_1407b64d0_1 *a2, struct class_1462e6510 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint64_t x1)
{
    uint64_t rbp;
    int32_t v1;
    uint64_t v2, v3, v38, v39, v40, v42, v44, v45, v47, v50, v51;
    uint8_t v4, v10;
    bool v5, v7;
    uint32_t v6, v8, v11;
    struct s_144f47bd0_32 *v9;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37;
    struct s_144f47bd0_33 *v41;
    struct s_144f47bd0_34 *v43;
    struct s_144f47bd0_35 *v46;
    struct s_144f47bd0_36 *v48;
    struct s_144f47bd0_37 *v49;
    uint8_t local_128[16];
    uint8_t local_118[64];
    uint8_t local_d8[48];

    v1 = a8;
    *(ptr_u *)&local_128[8] = local_118;
    *(uint64_u *)local_128 = 4;
    this->f0x11c_8 = this->f0x11c_8 & 0xfe;
    if (__builtin_expect(!!(a3 != NULL), 1)) {
        v2 = (uint64_t)this->vt->vf40;
        if (v2 != (uint64_t)class_146514a70__vf40) {
            if (__builtin_expect(!!(v2 != (uint64_t)class_146514c20__vf40), 0)) {
                v3 = ((fn_t)v2)(this, (uint32_t)v1);
            } else {
                v3 = class_146514c20__vf40((struct class_146514c20 *)this, (uint32_t)v1);
            }
            if ((uint8_t)v3 == 0) goto L_b10;
        } else if (v1 <= 1) goto L_b10;
        if (a3->f0x30_8 == 2) {
            v4 = a9;
            if ((!(((uint32_t)400 >> (((uint32_t (*)(FD_ANYARGS))this->vt->vf13__purecall)(this)   & 0x1f)) & 1) | v4) != 0) {
                rbp = v4;
            } else {
                this->f0x5e_8 = this->f0x5e_8 & 0xef;
                rbp = v4;
            }
        }
    }
L_b10:
    v5 = v1 > 1;
    this->f0x118_32 = v1;
    v6 = this->f0x118_32;
    v7 = v6 != 2;
    if ((this->f0x5e_8 & 0x10) != 0) {
        if (this->f0x18_64 == 0 || this->f0x3c_8 == 2) {
            v8 = 0;
        } else {
            v9 = (struct s_144f47bd0_32 *)this->f0x70_64;
            if (v9->f0x4_32 == 0) {
                v8 = 0;
            } else {
                this->f0x11c_8 = this->f0x11c_8 | 1;
                v10 = (v5 | v7) & a5;
                v11 = (rbp & 0xffffffffffffff00) | v10;
                v12 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
                v14 = *(uint128_t *)&a3->f0x40_32;
                v15 = *(uint128_t *)(((char *)((void *)a3)) + 80);
                v16 = *(uint128_t *)(((char *)((void *)a3)) + 96);
                v17 = a3->f0x68_32;
                v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v19 = v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 6), v_shuffle32x4(v19, v19, 1, 2, 4, 5));
                v21 = v_fadd32x4(v20, v_shuffle32x4(v19, v19, 0, 1, 6, 4));
                v22 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v19, v20), v21, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v23 = rsqrtps(v22);
                v24 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v14, 2, 0, 5, 4);
                v25 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v16, 0, 5, 2, 3);
                v26 = v_shuffle32x4(v25, v25, 1, 2, 4, 4);
                v27 = v_fadd32x4(v24, v26);
                v28 = v_fsub32x4(v24, v26);
                v29 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23));
                v30 = v_shuffle32x4(v27, v28, 4, 1, 2, 3);
                v31 = v_shuffle32x4(v27, v28, 0, 5, 2, 3);
                v32 = (uint32_t)v29;
                v33 = a3->f0x40_32;
                v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                v35 = a3->f0x54_32;
                v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                v37 = (uint32_t)v_fcmp_olt32x4(0, v21);
                *(uint128_t *)local_d8 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v_shuffle32x4(v28, v22, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v36, v18) & v_fcmp_olt32x4(v34, v18), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v27, v28, 1, 0, 6, 6), v22, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v34, v36), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v31, v31, 1, 2), v22, 0, 5, 2, 3), v_shuffle32x4(v29, v29, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v30, v30, 0, 2, 5, 4), v22, 4, 1, 2, 3)))));
                *(uint128_t *)&local_d8[32] = v_fadd32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v15, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                if (v9->f0x4_32 == 0) {
                    v38 = 0;
                } else {
                    v39 = 0;
                    do {
                        v40 = v39 << 3;
                        v41 = ((struct s_140193c00_37 *)(*(ptr_u *)(((char *)((void *)v9)) + v40 + 8)));
                        v42 = sub_144f480e0(((struct class_14646f650 *)(a2)), v41->f0x40_16);
                        sub_144f480a0(((struct s_14002cc50_32 *)(v41)), (uint8_t)v42);
                        v9 = (struct s_144f47bd0_32 *)this->f0x70_64;
                        v43 = ((struct s_140275360_34 *)(*(ptr_u *)(((char *)((void *)v9)) + v40 + 8)));
                        if (v43->f0x38_32 == -1) goto continue_b30;
                        if ((uint8_t)sub_144f48c60(v43->f0x8c_8) == 0) goto continue_b30;
                        v44 = *(uint64_u *)(a3->f0x0_64 + 168);
                        if (v44 != (uint64_t)class_1462e6510__vf21) {
                            v45 = ((fn_t)v44)(a3, (uint32_t)v42);
                            v9 = (struct s_144f47bd0_32 *)this->f0x70_64;
                        } else {
                            v45 = class_1462e6510__vf21((struct class_1462e6510 *)a3);
                        }
                        if (v45 != 0) {
                            v46 = ((struct s_140060340_1 *)(*(ptr_u *)(((char *)((void *)v9)) + v40 + 8)));
                            v47 = *(uint64_u *)(a3->f0x0_64 + 168);
                            if (v47 != (uint64_t)class_1462e6510__vf21) {
                                v48 = (struct s_144f47bd0_36 *)((fn_t)v47)(a3);
                                v9 = (struct s_144f47bd0_32 *)this->f0x70_64;
                            } else {
                                v48 = (struct s_144f47bd0_36 *)class_1462e6510__vf21((struct class_1462e6510 *)a3);
                            }
                            if ((uint8_t)sub_144f48090(v46->f0x38_32, v48->f0x1d4_32) == 0) {
                                sub_143d46080(((struct s_1407b64d0_34 *)(*(uint64_u *)(((char *)((void *)v9)) + v40 + 8))), ((void *)(a2->f0x848_64)));
                                v9 = (struct s_144f47bd0_32 *)this->f0x70_64;
                            }
                        }
                        sub_144f48140(((struct s_144f48140_0 *)(*(uint64_u *)(((char *)((void *)v9)) + v40 + 8))), a3, ((struct s_14007c4d0_32 *)(local_d8)), v10);
                        v9 = (struct s_144f47bd0_32 *)this->f0x70_64;
                        if ((this->f0x5d_8 & 8) == 0) goto continue_b30;
                        v49 = ((struct s_144f47bd0_37 *)(*(ptr_u *)(((char *)((void *)v9)) + v40 + 8)));
                        if (v49->f0x50_64 != 0) {
                            sub_144f48740(v49, ((struct s_143d460e0_0 *)(local_128)));
                            v9 = (struct s_144f47bd0_32 *)this->f0x70_64;
                        }
                    continue_b30:
                        v39 = v39 + 1;
                    } while (v39 < v9->f0x4_32);
                    v38 = (uint64_t)class_1462e6510__vf21;
                }
                v50 = (uint64_t)this->vt->vf36;
                if (v50 != (uint64_t)class_146514a70__vf36) {
                    if (v50 != (uint64_t)class_146514c20__vf36) {
                        ((fn_t)v50)(this, v11);
                    } else {
                        class_146514c20__vf36((struct class_146514c20 *)this, v10);
                    }
                } else {
                    class_146514a70__vf36(this, v10);
                }
                v8 = (v38 & 0xffffffffffffff00) | 1;
            }
        }
    } else {
        v8 = 0;
    }
    *(uint32_u *)&local_128[4] = 0;
    v51 = *(uint64_u *)&local_128[8];
    if (__builtin_expect(!!((uint64_t)local_118 != v51 && v51 != 0), 0)) {
        sub_144d9c130(v51);
    }
    return v8;
}

int8_t sub_144f48090(int32_t a1, int32_t a2)
{
    return a1 < a2;
}

void sub_144f480a0(struct s_144f480a0_0 *a1, uint8_t a2)
{
    a1->f0x8c_8 = (a1->f0x8c_8 & 0xfe) | a2;
    return;
}

int32_t sub_144f480c0(void)
{
    return 6;
}

int32_t sub_144f480d0(void)
{
    return 4;
}

int8_t sub_144f480e0(struct s_144f480e0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;

    if ((uint16_t)a2 == 0xffff || (a1->f0xb16_8 & 0x20) != 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)(int16_t)a2 >> 5) << 2) + 672);
        v1 = (v2 >> (a2 & 0x1f)) & 1;
    }
    return v1;
}

int32_t sub_144f48110(void)
{
    return 7;
}

int8_t class_146514c20__vf40(struct class_146514c20 *self, int32_t a2)
{
    return (self->f0x170_32 == 0) & (a2 > 1);
}

void sub_144f48140(struct s_144f48140_0 *a1, struct s_144f48140_1 *a2, struct s_144f48140_2 *a3, uint8_t a4)
{
    bool v1, v11, v36;
    struct s_144f48140_32 *v2, *v13, *v38, *v59;
    v256_t v3, v60;
    uint64_t v4, v5, v6, v8, v9, v34, v37;
    struct s_144f48620_0 *v7;
    float v10, v35;
    uint128_t v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v39, v40, v41, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58;
    void *v42, *v44;

    if (a1->f0x38_32 == -1) {
        return;
    }
    v1 = a4 == 0;
    if (!v1) {
        v2 = (struct s_144f48140_32 *)a1->f0x48_64;
        v3 = *(v256_u *)v2;
        *(v256_u *)(((char *)((void *)v2)) + 64) = *(v256_u *)(((char *)((void *)v2)) + 16);
        *(v256_u *)(((char *)((void *)v2)) + 48) = v3;
    }
    v4 = *(uint64_u *)(a2->f0x0_64 + 144);
    if (__builtin_expect(!!(v4 != (uint64_t)sub_144f48560), 0)) {
        v5 = ((fn_t)v4)(a2);
    } else {
        v5 = sub_144f48560(((struct s_1400016d0_33 *)(a2)));
    }
    if (v5 == 0) {
        return;
    }
    v6 = *(uint64_u *)(a2->f0x0_64 + 144);
    if (__builtin_expect(!!(v6 != (uint64_t)sub_144f48560), 0)) {
        v7 = (struct s_144f48620_0 *)((fn_t)v6)(a2);
    } else {
        v7 = (struct s_144f48620_0 *)sub_144f48560(((struct s_1400016d0_33 *)(a2)));
    }
    sub_144f48620(v7, a1->f0x38_32, ((void *)(a1->f0x48_64)), __noarg);
    if (__builtin_expect(!!(a1->f0x34_8 != 0), 0)) {
        *(uint128_t *)(a1->f0x48_64 + 32) = 0;
        return;
    }
    v8 = *(uint64_u *)(a2->f0x0_64 + 144);
    if (__builtin_expect(!!(v8 != (uint64_t)sub_144f48560), 0)) {
        v9 = ((fn_t)v8)(a2);
    } else {
        v9 = sub_144f48560(((struct s_1400016d0_33 *)(a2)));
    }
    if (__builtin_expect(!!((uint8_t)sub_144dacd30(((struct class_146699e40 *)(*(uint64_u *)v9)), a1->f0x38_32) != 0), 0)) {
        *(uint128_t *)(a1->f0x48_64 + 32) = 0;
        return;
    }
    v10 = a1->f0x1c_f32;
    v11 = f32_unordered(v10, 0.0f);
    if (f32_lessgreater(v10, 0.0f) || v11) {
        v12 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v13 = (struct s_144f48140_32 *)a1->f0x48_64;
        v14 = v_shuffle32x4(v12, v12, 3, 3, 7, 7);
        v15 = v_fmul32x4(v14, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v16 = (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v17 = v_ftosi_rtz32x4(v_fadd32x4(v15, v16));
        v18 = v_sitof32x4(v17);
        v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v14, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
        v22 = v17 & u128(0x100000001, 0x100000001);
        v23 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v24 = v_select32x4(v_eq32x4(v22, 0), v21, v23);
        v25 = v_select32x4(v_sub32x4(0, v22), v21, v23);
        v26 = v13->f0xc_32;
        v27 = v13->f0x4_32;
        v28 = v13->f0x8_32;
        v29 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), v12), v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v30 = v13->f0x0_32;
        v31 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
        v32 = v_shuffle32x4(v31, v29, 0, 5, 2, 7);
        v33 = v_shuffle32x4(v31, v29, 4, 1, 2, 7);
        *(uint128_t *)v13 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle64x2(v29, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 3, 2, 5, 4), v_fmul32x4(v29, v_shuffle32x4(v26, v26, 0, 0, 0, 0)))));
    }
    v34 = a1->f0x48_64 + 32;
    *(uint128_t *)v34 = v_fmul32x4(*(uint128_t *)(((char *)((void *)a1)) + 32), *(uint128_u *)v34);
    v35 = a1->f0x30_f32;
    v36 = f32_unordered(v35, 0.0f);
    if (f32_lessgreater(v35, 0.0f) || v36) {
        v37 = a1->f0x48_64 + 16;
        *(uint128_t *)v37 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, -1, -1, 4), *(uint128_u *)v37);
    }
    v38 = (struct s_144f48140_32 *)a1->f0x48_64;
    v39 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v40 = *(uint128_t *)a3;
    v41 = a3->f0x8_32;
    v42 = ((char *)((void *)v38)) + 32;
    v43 = v_fmul32x4(v39, *(uint128_u *)v42);
    v44 = ((char *)((void *)v38)) + 16;
    v45 = v_fmul32x4(v39, *(uint128_u *)v44);
    v46 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    v47 = v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7));
    v48 = v_fmuladd32x4(v47, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v46, v_shuffle32x4(v45, v45, 2, 0, 5, 7)));
    v49 = v_fadd32x4(v48, v48);
    v50 = a3->f0x0_32;
    v51 = a3->f0xc_32;
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = a3->f0x4_32;
    v54 = v_fadd32x4(v_fmuladd32x4(v52, v49, v_fadd32x4(v45, *(uint128_u *)(((char *)((void *)a3)) + 16))), v_fmuladd32x4(v47, v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v46)));
    v55 = *(uint128_t *)v38;
    v56 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
    v57 = v_shuffle32x4(v56, v55, 0, 5, 2, 7);
    v58 = v_shuffle32x4(v56, v55, 4, 1, 2, 7);
    *(uint128_t *)v38 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v58, v58, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle64x2(v55, v56, 1, 2), v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v57, v57, 3, 2, 5, 4), v_fmul32x4(v55, v52))));
    *(uint128_t *)v44 = v54;
    *(uint128_t *)v42 = v43;
    if (__builtin_expect(!!(v1), 0)) {
        v59 = (struct s_144f48140_32 *)a1->f0x48_64;
        v60 = *(v256_u *)v59;
        *(v256_u *)(((char *)((void *)v59)) + 64) = *(v256_u *)(((char *)((void *)v59)) + 16);
        *(v256_u *)(((char *)((void *)v59)) + 48) = v60;
    }
    return;
}

uint64_t sub_144f48560(struct s_144f48560_0 *a1)
{
    uint64_t v1;
    struct s_144f485a0_0 *v2;

    v1 = *(uint64_u *)(a1->f0x0_64 + 256);
    if (v1 != (uint64_t)class_1462e68f0__vf32) {
        v2 = (struct s_144f485a0_0 *)((fn_t)v1)(a1, class_1462e68f0__vf32);
    } else {
        v2 = (struct s_144f485a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(a1, 32);
    }
    if (v2 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144f485a0(v2)));
}

void *sub_144f485a0(struct s_144f485a0_0 *a1)
{
    struct s_144f485a0_32 *v1;
    uint64_t v2;
    struct s_144f485a0_33 *v3;
    struct s_144f485a0_34 *v4;
    struct s_144f485a0_35 *v5;

    v1 = (struct s_144f485a0_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        v2 = a1->f0x1a0_64;
        return (void *)(v2 == 0 ? v2 : (uint64_t)a1 + 376);
    }
    v3 = (struct s_144f485a0_33 *)v1->f0x100_64;
    if (v3->f0x1a0_64 != 0) {
        return ((char *)((void *)v3)) + 376;
    }
    v4 = (struct s_144f485a0_34 *)v1->f0x468_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        return (void *)(v4->f0x100_64 + 376);
    }
    v5 = (struct s_144f485a0_35 *)v1->f0x4a0_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return NULL;
    }
    return (void *)(v5->f0x100_64 + 376);
}

uint64_t sub_144f48620(struct s_144f48620_0 *a1, int32_t a2, void *a3, uint128_t a4)
{
    struct s_14525b7d0_0 *v1;
    struct s_144e2ab30_2 *v2;
    void *v3, *v5, *v13;
    struct s_144f48620_32 *v4;
    v256_t v6, v7, v16, v17, v18;
    uint128_t v8, v9, v10, v11;
    int32_t v12;
    int16_t v14;
    uint64_t v15;
    uint8_t local_58[48];

    v1 = (struct s_14525b7d0_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_14525b7d0(v1, (uint32_t)a2, a3, a4);
    }
    v2 = (struct s_144e2ab30_2 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_144e2aae0(v2) != 0), 0)) {
        sub_144e2ab00(((struct s_1405668f0_0 *)(local_58)), ((struct class_146699e40 *)(a1->f0x0_64)), v2);
        sub_14525b7d0(((struct s_1405668f0_0 *)(local_58)), (uint32_t)a2, a3, __noarg);
        v3 = (void *)sub_144e2aa90(local_58);
    } else {
        v4 = (struct s_144f48620_32 *)a1->f0x0_64;
        if (a2 == -1) {
            v3 = (void *)v4->f0x0_64;
            v5 = ((char *)(v3)) + (uint64_t)v4->f0x1d8_32 * 48;
            v6 = *(v256_u *)v5;
            v7 = *(v256_u *)(((char *)(v5)) + 16);
            v8 = trunc128_256(v7);
            v9 = extract128_256(v7, 128);
            v10 = trunc128_256(v6);
            v11 = extract128_256(v6, 128);
        } else {
            v12 = v4->f0x1d8_32;
            v13 = (void *)v4->f0x0_64;
            v14 = *(uint16_u *)(((char *)(v13)) + (int64_t)v12 * 96 + ((int64_t)a2 << 1) + 48);
            if (v14 == -1) {
                v3 = (void *)sub_144da5ae0(v4, local_58, (uint32_t)a2);
                goto L_b6;
            }
            v3 = ((char *)(v13)) + (uint64_t)(uint32_t)v12 * 48;
            v15 = (int64_t)v14 * 48 + (uint64_t)v3;
            v16 = *(v256_u *)(v15 + 48);
            v17 = *(v256_u *)(v15 + 64);
            v8 = trunc128_256(v17);
            v9 = extract128_256(v17, 128);
            v10 = trunc128_256(v16);
            v11 = extract128_256(v16, 128);
        }
        *(v256_u *)&local_58[16] = concat256_128(v9, v8);
        *(v256_u *)local_58 = concat256_128(v11, v10);
    L_b6:
        v18 = *(v256_u *)local_58;
        *(v256_u *)(((char *)(a3)) + 16) = *(v256_u *)&local_58[16];
        *(v256_u *)a3 = v18;
    }
    return (uint64_t)v3;
}

void sub_144f48740(struct s_144f48740_0 *a1, struct s_144f48740_1 *a2)
{
    struct s_144f48740_32 *v1;
    uint16_t v2;
    uint32_t v3, v4, v46, v47, v48, v51;
    void *v5, *v8, *v50, *v52;
    uint64_t v6, v7, v16, v49;
    struct s_144f48740_33 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v53;
    uint32_t local_8c;

    v1 = (struct s_144f48740_32 *)a1->f0x50_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x6c_16;
    local_8c = 0xffffffff;
    v3 = a2->f0x4_32;
    v4 = a1->f0x90_8;
    if (((v3 <= v4) | ((a1->f0x8e_16 != 0) | (v3 == 0))) == 1) {
        v5 = (void *)sub_144e33370(v2, &local_8c);
        if (v2 != 0) {
            v6 = 0;
            v7 = 48;
            v8 = v5;
            do {
                v9 = (struct s_144f48740_33 *)sub_144f48a00(((void *)(a1->f0x48_64)), (uint32_t)v6);
                v10 = *(uint128_t *)v9;
                v11 = v9->f0xc_32;
                v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                v6 = v6 + 1;
                v13 = v_fadd32x4(v10, v10);
                v14 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
                v15 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
                v16 = *(uint64_u *)(a1->f0x50_64 + 48) + v7;
                v17 = *(uint32_u *)(v16 - 8);
                v18 = *(uint32_u *)(v16 + 8);
                v19 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
                v20 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
                v21 = v_fmuladd32x4(v15, v13, v_fmul32x4(v19, v12));
                v22 = v_fmuladd32x4(v_fneg32x4(v12), v20, v_fmul32x4(v14, v13));
                v23 = v_fmuladd32x4(v_fneg32x4(v20), v15, v_fneg32x4(v_fmuladd32x4(v14, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v24 = *(uint32_u *)(v16 - 40);
                v25 = v9->f0x20_32;
                v26 = *(uint32_u *)(v16 - 44);
                v27 = *(uint32_u *)(v16 - 24);
                v28 = v_fmul32x4(v_shuffle32x4(v22, v_shuffle32x4(v23, v21, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v25, v25, 0, 0, 0, 0));
                v29 = v9->f0x24_32;
                v30 = v_fmul32x4(v_shuffle32x4(v21, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v29, v29, 0, 0, 0, 0));
                v31 = v9->f0x28_32;
                v32 = v_fmul32x4(v_shuffle32x4(v23, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v31, v31, 0, 0, 0, 0));
                v33 = *(uint32_u *)(v16 - 48);
                v34 = *(uint32_u *)(v16 - 32);
                v35 = v_fmuladd32x4(v32, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v28)));
                v36 = *(uint32_u *)(v16 - 28);
                v37 = *(uint32_u *)(v16 - 16);
                v38 = v_fmuladd32x4(v32, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v28)));
                v39 = *(uint32_u *)(v16 - 12);
                v40 = *(uint32_u *)v16;
                v41 = v_fmuladd32x4(v32, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v28, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
                v42 = *(uint32_u *)(v16 + 4);
                v43 = v_fmuladd32x4(v32, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v9)) + 16))));
                v44 = v_shuffle32x4(v35, v41, 0, 4, 1, 5);
                v45 = v_shuffle32x4(v38, v43, 0, 4, 1, 5);
                *(uint128_t *)v8 = v_shuffle32x4(v44, v45, 0, 4, 1, 5);
                *(uint128_t *)(((char *)(v8)) + 16) = v_shuffle32x4(v44, v45, 2, 6, 3, 7);
                *(uint128_t *)(((char *)(v8)) + 32) = v_shuffle32x4(v_shuffle32x4(v35, v41, 2, 6, 3, 7), v_shuffle32x4(v38, v43, 2, 6, 3, 7), 0, 4, 1, 5);
                v7 = v7 + 64;
                v8 = ((char *)(v8)) + 48;
            } while (v2 != v6);
        }
        if (a1->f0x8e_16 != 0) {
            v46 = local_8c;
            a1->f0x60_64 = (uint64_t)v5;
            a1->f0x68_32 = v2;
            a1->f0x6c_32 = v46;
            return;
        }
        v47 = a2->f0x4_32;
        if (__builtin_expect(!!(v47 == a2->f0x0_32), 0)) {
            v48 = v47 >> 1;
            ((void (*)(FD_ANYARGS))sub_143d460e0)(a2, (v47 > 1 ? v48 : 1) + v47, (uint8_t)v48);
            v49 = a2->f0x4_32;
        } else {
            v49 = v47;
        }
        v50 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v49 + 1;
        v51 = local_8c;
        v52 = ((char *)(v50)) + ((uint64_t)(uint32_t)v49 << 4);
        *(ptr_u *)v52 = v5;
        *(uint32_u *)(((char *)(v52)) + 8) = v2;
        *(uint32_u *)(((char *)(v52)) + 12) = v51;
        v53 = *(uint128_u *)v52;
    } else {
        v53 = *(uint128_u *)(a2->f0x8_64 + (v4 << 4));
    }
    *(uint128_u *)&a1->f0x60_64 = v53;
    return;
}

void *sub_144f48a00(void *a1, int32_t a2)
{
    return ((char *)(a1)) + (int64_t)a2 * 48 + 96;
}

void class_146514a70__vf36(struct class_146514a70 *self, uint8_t a2)
{
    struct s_144f48a20_32 *v1;
    uint32_t v2, v6, v7, v10, v11, v15;
    bool v3;
    uint64_t v4, v5, v8, v12, v17, v18, v19;
    struct s_144f48a20_34 *v9;
    void *v13, *v14, *v16;
    uint8_t local_88[16];
    uint8_t local_78[64];

    v1 = (struct s_144f48a20_32 *)self->f0x70_64;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = a2 == 0;
    if (__builtin_expect(!!(!v3), 1)) {
        self->f0x94_32 = self->f0x90_32;
    }
    v4 = (uint64_t)v2 << 3;
    self->f0x90_32 = 0;
    v5 = 0;
    v6 = 0;
    do {
        if ((uint8_t)sub_144f48c60(*(uint8_t *)(*(uint64_u *)(((char *)((void *)v1)) + v5 + 8) + 140)) != 0) {
            v7 = v6 + 1;
            self->f0x90_32 = v7;
            v6 = v7;
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    if (__builtin_expect(!!((self->f0x5d_8 & 8) != 0), 0)) {
        if (!v3) {
            self->f0x80_64 = self->f0x78_64;
        }
        *(ptr_u *)&local_88[8] = local_78;
        *(uint64_u *)local_88 = 16;
        v8 = 0;
        do {
            v9 = ((struct s_144f48a20_34 *)(*(ptr_u *)(((char *)((void *)v1)) + (v8 << 3) + 8)));
            if ((uint8_t)sub_144f48c60(v9->f0x8c_8) == 0) goto continue_b18;
            v10 = v9->f0x6c_32;
            v11 = *(uint32_u *)&local_88[4];
            if (__builtin_expect(!!(v11 == *(uint32_u *)local_88), 0)) {
                sub_143818e50(((struct s_140003fc0_0 *)(local_88)), (v11 > 1 ? v11 >> 1 : 1) + v11);
                v12 = *(uint32_u *)&local_88[4];
            } else {
                v12 = v11;
            }
            v13 = *(ptr_u *)&local_88[8];
            *(uint32_u *)&local_88[4] = v12 + 1;
            *(uint32_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 2)) = v10;
            v1 = (struct s_144f48a20_32 *)self->f0x70_64;
        continue_b18:
            v8 = v8 + 1;
        } while (v8 < v1->f0x4_32);
        if (__builtin_expect(!!(self->f0x90_32 == 0), 0)) {
            self->f0x78_64 = 0;
        } else {
            v14 = (void *)sub_144e333d0(*(uint32_u *)&local_88[4] << 2, 4, 1, 2);
            self->f0x78_64 = (uint64_t)v14;
            v15 = *(uint32_u *)&local_88[4];
            v16 = *(ptr_u *)&local_88[8];
            if (__builtin_expect(!!(v15 != 4), 0)) {
                if (__builtin_expect(!!(v15 == 2), 0)) {
                    *(uint64_u *)v14 = *(uint64_u *)v16;
                } else if (v15 == 1) {
                    *(uint32_u *)v14 = *(uint32_u *)v16;
                } else {
                    memcpy(v14, v16, (uint64_t)v15 << 2);
                }
            } else {
                *(uint128_u *)v14 = *(uint128_u *)v16;
            }
        }
        if (v3) {
            self->f0x80_64 = self->f0x78_64;
        }
        v17 = (uint64_t)self->vt->vf39;
        if (v17 != (uint64_t)class_146514a70__vf39) {
            ((fn_t)v17)(self);
        } else {
            class_146514a70__vf39(self);
        }
        *(uint32_u *)&local_88[4] = 0;
        v18 = *(uint64_u *)&local_88[8];
        if (__builtin_expect(!!((uint64_t)local_78 != v18 && v18 != 0), 1)) {
            sub_144d9c130(v18);
        }
    } else {
        v19 = (uint64_t)self->vt->vf39;
        if (v19 != (uint64_t)class_146514a70__vf39) {
            ((fn_t)v19)(self);
        } else {
            class_146514a70__vf39(self);
        }
    }
    if (v3) {
        self->f0x94_32 = self->f0x90_32;
    }
    return;
}

int32_t sub_144f48c60(uint8_t a1)
{
    uint32_t v1;

    if ((a1 & 2) == 0 || (a1 & 1) != 0) {
        v1 = 0;
    } else {
        v1 = (a1 & 4) == 0;
    }
    return v1;
}

uint64_t class_146514a70__vf39(struct class_146514a70 *self)
{
    uint64_t v1, v4, v6;
    struct s_144f48c80_32 *v2;
    uint32_t v3, v42;
    struct s_144f48c80_33 *v5;
    struct s_144f48c80_34 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    v256_t v28, v39, v40, v41;

    v1 = ((uint64_t)(sub_144e333d0(self->f0x90_32 << 7, 4, 1, 1)));
    self->f0x88_64 = v1;
    v2 = (struct s_144f48c80_32 *)self->f0x70_64;
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return v1;
    }
    v4 = 0;
    do {
        v5 = ((struct s_144f48c80_33 *)(*(ptr_u *)(((char *)((void *)v2)) + (v4 << 3) + 8)));
        if ((uint8_t)sub_144f48c60(v5->f0x8c_8) == 0) {
            v6 = 0;
        } else {
            v7 = (struct s_144f48c80_34 *)v5->f0x48_64;
            v8 = *(uint128_t *)v7;
            v9 = v7->f0xc_32;
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = *(uint128_t *)(((char *)((void *)v7)) + 48);
            v12 = *(uint128_t *)(((char *)((void *)v7)) + 16);
            v13 = *(uint128_t *)(((char *)((void *)v7)) + 64);
            v14 = v_fadd32x4(v8, v8);
            v15 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
            v16 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
            v17 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
            v18 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
            v19 = v_fmuladd32x4(v16, v14, v_fmul32x4(v17, v10));
            v20 = v_fmuladd32x4(v_fneg32x4(v10), v18, v_fmul32x4(v15, v14));
            v21 = v_fmuladd32x4(v_fneg32x4(v18), v16, v_fneg32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v22 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
            v23 = v7->f0x3c_32;
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = v7->f0x20_32;
            v26 = v7->f0x24_32;
            v27 = v7->f0x28_32;
            v28 = zext256_128(v_shuffle32x4(v12, v12, 0, 0, 6, 5));
            v29 = v_fadd32x4(v11, v11);
            v30 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
            v31 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
            v32 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
            v33 = v_fmuladd32x4(v30, v29, v_fmul32x4(v31, v24));
            v34 = v_fmuladd32x4(v_fneg32x4(v24), v32, v_fmul32x4(v22, v29));
            v35 = v_fmuladd32x4(v_fneg32x4(v32), v30, v_fneg32x4(v_fmuladd32x4(v22, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v36 = v7->f0x54_32;
            v37 = v7->f0x50_32;
            v38 = v7->f0x58_32;
            *(v256_u *)v1 = v_shuffle32x8(concat256_128(v_fmul32x4(v_shuffle32x4(v19, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v26, v26, 0, 0, 0, 0)), v_fmul32x4(v_shuffle32x4(v20, v_shuffle32x4(v21, v19, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v25, v25, 0, 0, 0, 0))), v_shuffle64x4(v28, v28, 0, 0, 2, 1), 0, 1, 2, 11, 4, 5, 6, 15);
            v39 = concat256_128(v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v34, v_shuffle32x4(v35, v33, 0, 5, 2, 3), 4, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v21, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v27, v27, 0, 0, 0, 0)));
            v40 = zext256_32((uint32_t)v13);
            v41 = zext256_128(v_shuffle32x4(v13, v13, 0, 1, 6, 6));
            *(v256_u *)(v1 + 32) = v_shuffle32x8(v_shuffle32x8(v39, v_shuffle64x4(zext256_128(v12), v39, 1, 5, 3, 7), 0, 1, 10, 8, 4, 5, 14, 12), v_shuffle32x8(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
            *(v256_u *)(v1 + 64) = v_shuffle32x8(concat256_128(v_fmul32x4(v_shuffle32x4(v35, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v38, v38, 0, 0, 0, 0)), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v33, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3))), v_shuffle64x4(v41, v41, 0, 0, 2, 1), 0, 1, 2, 11, 4, 5, 6, 15);
            v42 = v5->f0x38_32;
            *(uint32_u *)(v1 + 96) = 0x3f800000;
            *(uint32_u *)(v1 + 100) = v42;
            *(uint64_u *)(v1 + 104) = 0;
            *(uint64_u *)(((char *)((void *)(v1 + 104))) + 8) = 0x3f8000003f800000;
            *(uint64_u *)(v1 + 120) = 0x3f8000003f800000;
            v6 = v1;
            v1 = v1 + 128;
        }
        v4 = v4 + 1;
        v5->f0x58_64 = v6;
    } while (v3 != v4);
    return v6;
}

void class_146514c20__vf36(struct class_146514c20 *self, uint8_t a2)
{
    uint8_t v1, v7, v8;
    struct s_144f48f20_32 *v2;
    uint64_t v3, v4, v6, v9, v10, v49, v51, v53, v58;
    uint32_t v5, v13, v48, v52, v56;
    struct s_144f48f20_33 *v11;
    float v12;
    uint128_t v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    struct s_144f48f20_34 *v15;
    void *v50, *v54, *v55, *v57;
    uint8_t local_188[16];
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    class_146514a70__vf36((struct class_146514a70 *)self, a2);
    v1 = self->f0x5d_8;
    if ((v1 & 2) == 0 || (v1 & 8) == 0) {
        return;
    }
    v2 = (struct s_144f48f20_32 *)self->f0x70_64;
    if (__builtin_expect(!!(v2->f0x4_32 == 0), 0)) {
        return;
    }
    if (a2 != 0) {
        v3 = (uint64_t)self->vt->vf12__purecall;
        if (__builtin_expect(!!(v3 != (uint64_t)class_146514a70__vf12), 0)) {
            v4 = ((fn_t)v3)(self);
            v2 = (struct s_144f48f20_32 *)self->f0x70_64;
            v5 = v2->f0x4_32;
            *(ptr_u *)&local_188[8] = local_178;
            *(uint64_u *)local_188 = 16;
            if (v5 == 0) {
                v6 = (uint64_t)local_178;
                goto L_b21;
            }
            if ((uint8_t)v4 == 0) {
                v6 = (uint64_t)local_178;
                goto L_b16;
            }
            v6 = (uint64_t)local_178;
        } else {
            v7 = self->f0x18_64 != 0;
            v8 = self->f0x3c_8;
            *(ptr_u *)&local_188[8] = local_178;
            *(uint64_u *)local_188 = 16;
            if ((v7 & (v8 != 2)) == 0) {
                v6 = (uint64_t)local_178;
                goto L_b16;
            }
            v6 = (uint64_t)local_178;
        }
        v9 = 0;
        v10 = 8;
        do {
            v11 = ((struct s_144f48f20_33 *)(*(ptr_u *)(((char *)((void *)v2)) + (v9 << 3) + 8)));
            if ((uint8_t)sub_144f48c60(v11->f0x8c_8) == 0) goto continue_b12;
            v12 = *(float_u *)&g_1492c76a0;
            v13 = *(uint32_u *)(self->f0x128_64 + v10);
            if (__builtin_expect(!!(!(as_f32(v13 & 0x7fffffff) > v12) || !(v12 > 0.0f)), 1)) {
                v14 = 0;
            } else {
                v15 = (struct s_144f48f20_34 *)v11->f0x48_64;
                v16 = *(uint128_t *)v15;
                v17 = v15->f0xc_32;
                v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v19 = *(uint128_t *)(((char *)((void *)v15)) + 48);
                v20 = v_fadd32x4(v16, v16);
                v21 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
                v22 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
                v23 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                v24 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
                v25 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
                v26 = v_fmuladd32x4(v22, v20, v_fmul32x4(v24, v18));
                v27 = v_fmuladd32x4(v_fneg32x4(v18), v25, v_fmul32x4(v21, v20));
                v28 = v_fmuladd32x4(v_fneg32x4(v25), v22, v_fneg32x4(v_fmuladd32x4(v21, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v29 = v15->f0x24_32;
                v30 = v15->f0x3c_32;
                v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                v32 = v15->f0x20_32;
                v33 = v15->f0x28_32;
                v34 = v_fmul32x4(v_shuffle32x4(v27, v_shuffle32x4(v28, v26, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v32, v32, 0, 0, 0, 0));
                v35 = v_fadd32x4(v19, v19);
                v36 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
                v37 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
                v38 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
                v39 = v_fmuladd32x4(v36, v35, v_fmul32x4(v37, v31));
                v40 = v_fmuladd32x4(v_fneg32x4(v31), v38, v_fmul32x4(v23, v35));
                v41 = v15->f0x58_32;
                v42 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = v_fmuladd32x4(v_fneg32x4(v38), v36, v_fneg32x4(v_fmuladd32x4(v23, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v45 = v15->f0x54_32;
                local_108 = v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v26, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3));
                local_118 = v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v28, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3));
                v46 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v47 = rsqrtps(v46);
                local_128 = v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v39, v_shuffle32x4(v40, v44, 0, 5, 2, 3), 4, 5, 2, 3));
                local_138 = v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v44, v_shuffle32x4(v39, v40, 0, 5, 2, 3), 4, 5, 2, 3));
                local_f8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v34);
                v14 = sub_144f49970(&local_f8, &local_108, &local_118, &local_128, ((uint64_t)(&local_138)), v13);
            }
            v48 = *(uint32_u *)&local_188[4];
            if (v48 == *(uint32_u *)local_188) {
                sub_143818e50(((struct s_140003fc0_0 *)(local_188)), (v48 > 1 ? v48 >> 1 : 1) + v48);
                v49 = *(uint32_u *)&local_188[4];
            } else {
                v49 = v48;
            }
            v50 = *(ptr_u *)&local_188[8];
            *(uint32_u *)&local_188[4] = v49 + 1;
            *(uint32_u *)(((char *)(v50)) + ((uint64_t)(uint32_t)v49 << 2)) = v14;
            v2 = (struct s_144f48f20_32 *)self->f0x70_64;
        continue_b12:
            v9 = v9 + 1;
            v10 = v10 + 16;
        } while (v9 < v2->f0x4_32);
        goto L_b21;
    }
    *(ptr_u *)&local_188[8] = local_178;
    *(uint64_u *)local_188 = 16;
    v6 = (uint64_t)local_178;
L_b16:
    v51 = 0;
    do {
        if ((uint8_t)sub_144f48c60(*(uint8_t *)(*(uint64_u *)(((char *)((void *)v2)) + (v51 << 3) + 8) + 140)) == 0) goto continue_b20;
        v52 = *(uint32_u *)&local_188[4];
        if (v52 == *(uint32_u *)local_188) {
            sub_143818e50(((struct s_140003fc0_0 *)(local_188)), (v52 > 1 ? v52 >> 1 : 1) + v52);
            v53 = *(uint32_u *)&local_188[4];
        } else {
            v53 = v52;
        }
        v54 = *(ptr_u *)&local_188[8];
        *(uint32_u *)&local_188[4] = v53 + 1;
        *(uint32_u *)(((char *)(v54)) + ((uint64_t)(uint32_t)v53 << 2)) = 0;
        v2 = (struct s_144f48f20_32 *)self->f0x70_64;
    continue_b20:
        v51 = v51 + 1;
    } while (v51 < v2->f0x4_32);
L_b21:
    if (__builtin_expect(!!(self->f0x90_32 == 0), 0)) {
        self->f0x178_64 = 0;
    } else {
        v55 = (void *)sub_144e333d0(*(uint32_u *)&local_188[4] << 2, 4, 1, 1);
        self->f0x178_64 = (uint64_t)v55;
        v56 = *(uint32_u *)&local_188[4];
        v57 = *(ptr_u *)&local_188[8];
        if (__builtin_expect(!!(v56 != 4), 0)) {
            if (__builtin_expect(!!(v56 == 2), 0)) {
                *(uint64_u *)v55 = *(uint64_u *)v57;
            } else if (v56 == 1) {
                *(uint32_u *)v55 = *(uint32_u *)v57;
            } else {
                memcpy(v55, v57, (uint64_t)v56 << 2);
            }
        } else {
            *(uint128_u *)v55 = *(uint128_u *)v57;
        }
    }
    *(uint32_u *)&local_188[4] = 0;
    v58 = *(uint64_u *)&local_188[8];
    if (__builtin_expect(!!(v6 != v58 && v58 != 0), 1)) {
        sub_144d9c130(v58);
    }
    return;
}

void sub_144f49450(struct s_144f49450_0 *a1, void *a2, struct class_146514a70 *a3, void *a4, uint8_t a5)
{
    uint32_t v1, v5, v9, v14, v18, v19, v26, v38;
    bool v2, v3;
    struct s_144f49450_33 *v4;
    uint8_t v6, v7, v11, v12, v32, v33, v37, v45, v48, v50;
    uint64_t v8, v15, v16, v23, v24, v28, v35, v40, v44, v47, v52;
    void *v10, *v30, *v31, *v34, *v42, *v43, *v46, *v51;
    struct s_144f49450_35 *v13;
    uint128_t v17, v20, v21;
    struct s_144f49450_34 *v22;
    struct s_144f49450_38 *v25;
    struct s_144f49450_44 *v27;
    struct s_144f49450_39 *v29;
    struct s_144f49450_36 *v36;
    struct s_144f49450_41 *v39;
    struct s_144f49450_37 *v41;
    struct s_144f49450_40 *v49;
    uint8_t local_5e8[104];
    uint8_t local_578[440];
    uint8_t local_3c0[440];
    uint8_t local_208[432];

    a1->f0x4_32 = 0;
    *(ptr_u *)&local_5e8[96] = a2;
    *(ptr_u *)&local_5e8[48] = a1;
    *(ptr_u *)&local_5e8[88] = a3;
    if ((a3->f0x5d_8 & 2) == 0) {
        return;
    }
    *(ptr_u *)&local_5e8[64] = a4;
    v1 = 0;
    do {
        v2 = *(int8_t *)(*(uint64_u *)&local_5e8[96] + 2838) < 0;
        v3 = v1 == 2;
        if (__builtin_expect(!!((v3 & v2) != 0), 0)) {
            return;
        }
        v4 = ((struct s_144f49450_33 *)(*(ptr_u *)(*(uint64_u *)&local_5e8[88] + 112)));
        v5 = v4->f0x4_32;
        if (v5 == 0) goto continue_b31;
        v6 = *(uint8_t *)&g_14908f6c6;
        v7 = *(uint8_t *)&g_14908f6c7;
        *(uint64_u *)&local_5e8[72] = 0;
        *(uint64_u *)&local_5e8[80] = 0;
        *(uint64_u *)&local_5e8[56] = 0;
        *(uint8_t *)&local_5e8[45] = v1 == 0;
        *(uint8_t *)&local_5e8[47] = v6;
        *(uint8_t *)&local_5e8[46] = v7;
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)((void *)v4)) + (v8 << 3) + 8);
            if ((uint8_t)sub_144f48c60(*(uint8_t *)(((char *)(v10)) + 140)) == 0) goto continue_b19;
            if (v2) {
                if (*(uint8_t *)(((char *)(v10)) + 61) != *(uint8_t *)&local_5e8[45]) {
                    v9 = v9 + 1;
                    goto continue_b19;
                }
            } else if (v3) {
                if (*(uint8_t *)(((char *)(v10)) + 62) == 0) {
                    v9 = v9 + 1;
                    goto continue_b19;
                }
            } else {
                if (*(uint8_t *)(((char *)(v10)) + 61) != *(uint8_t *)&local_5e8[45]) {
                    v9 = v9 + 1;
                    goto continue_b19;
                }
                if (*(uint8_t *)(((char *)(v10)) + 62) != 0) {
                    v9 = v9 + 1;
                    goto continue_b19;
                }
            }
            if (a5 != 0) {
                v11 = 0;
            } else {
                v11 = *(uint8_t *)(((char *)(v10)) + 60);
            }
            v12 = (uint8_t)sub_144f49950(v11);
            if (__builtin_expect(!!(v12 != *(uint8_t *)&local_5e8[47]), 1)) {
                v13 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_5e8[64]));
                v14 = ((uint32_t)v11 << 8) | v9;
                if (v12 != *(uint8_t *)&local_5e8[46]) {
                    v15 = (uint64_t)local_5e8 + (uint64_t)*(uint32_u *)&local_5e8[72] * 24;
                    v16 = v15 + 112;
                    *(uint32_u *)v16 = v14;
                    v17 = *(uint128_t *)(((char *)(v10)) + 32);
                    *(uint64_u *)(v15 + 116) = v17;
                    *(uint32_u *)(v15 + 124) = (uint32_t)(v17 >> 64);
                    if (v13 == NULL || v8 >= *(uint32_u *)(*(uint64_u *)&local_5e8[64] + 4)) {
                        v18 = 0x3f800000;
                    } else {
                        v18 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_5e8[64] + 8) + (v8 << 2));
                    }
                    *(uint64_u *)&local_5e8[72] = (uint32_t)*(uint64_u *)&local_5e8[72] + 1;
                } else {
                    v19 = *(uint64_u *)&local_5e8[80];
                    v16 = (uint64_t)local_3c0 + (uint64_t)v19 * 24;
                    *(uint32_u *)v16 = v14;
                    v20 = *(uint128_t *)(((char *)(v10)) + 32);
                    *(uint64_u *)(v16 + 4) = v20;
                    *(uint32_u *)(v16 + 12) = (uint32_t)(v20 >> 64);
                    if (v13 != NULL && v8 < v13->f0x4_32) {
                        v18 = *(uint32_u *)(v13->f0x8_64 + (v8 << 2));
                    } else {
                        v18 = 0x3f800000;
                    }
                    *(uint64_u *)&local_5e8[80] = v19 + 1;
                }
            } else {
                v16 = (uint64_t)local_208 + (uint64_t)*(uint32_u *)&local_5e8[56] * 24;
                *(uint32_u *)v16 = ((uint32_t)v11 << 8) | v9;
                v21 = *(uint128_t *)(((char *)(v10)) + 32);
                *(uint64_u *)(v16 + 4) = v21;
                *(uint32_u *)(v16 + 12) = (uint32_t)(v21 >> 64);
                v22 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_5e8[64]));
                if (v22 == NULL || v8 >= v22->f0x4_32) {
                    v18 = 0x3f800000;
                } else {
                    v18 = *(uint32_u *)(v22->f0x8_64 + (v8 << 2));
                }
                *(uint64_u *)&local_5e8[56] = (uint32_t)*(uint64_u *)&local_5e8[56] + 1;
            }
            *(uint32_u *)(v16 + 16) = v18;
            *(uint32_u *)(v16 + 20) = 0xffff;
            v9 = v9 + 1;
        continue_b19:
            v8 = v8 + 1;
        } while (v5 != v8);
        v23 = *(uint64_u *)&local_5e8[80];
        v24 = *(uint64_u *)&local_5e8[72];
        if ((uint32_t)v23 != 0) {
            v25 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_5e8[48]));
            v26 = v25->f0x4_32;
            if (v26 == v25->f0x0_32) {
                v27 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_5e8[48]));
                sub_1425ac670(v27, (v26 > 1 ? v26 >> 1 : 1) + v26);
                v28 = v27->f0x4_32;
            } else {
                v28 = v26;
            }
            v29 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_5e8[48]));
            v30 = (void *)v29->f0x8_64;
            v29->f0x4_32 = v28 + 1;
            v31 = ((char *)(v30)) + (uint64_t)(uint32_t)v28 * 24;
            if (v30 != NULL) {
                *(uint64_u *)v31 = 0;
            }
            v32 = *(uint8_t *)&local_5e8[46];
            v33 = *(uint8_t *)&local_5e8[45];
            *(uint32_u *)(((char *)(v31)) + 12) = v23;
            *(uint8_t *)(((char *)(v31)) + 8) = v32;
            *(uint8_t *)(((char *)(v31)) + 16) = v33;
            *(uint8_t *)(((char *)(v31)) + 17) = v3;
            v34 = (void *)sub_144e333d0((uint32_t)(v23 << 3) * 3, 4, 1, 1);
            v35 = (uint32_t)v23;
            *(ptr_u *)v31 = v34;
            memcpy(v34, local_3c0, (v35 << 3) + (v35 << 4));
        }
        if (*(uint32_u *)&local_5e8[56] != 0) {
            v36 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_5e8[48]));
            v37 = *(uint8_t *)&g_14908f6c6;
            v38 = v36->f0x4_32;
            if (v38 == v36->f0x0_32) {
                v39 = ((struct s_144f49450_41 *)(*(ptr_u *)&local_5e8[48]));
                sub_1425ac670(((struct s_140003fc0_0 *)(v39)), (v38 > 1 ? v38 >> 1 : 1) + v38);
                v40 = v39->f0x4_32;
            } else {
                v40 = v38;
            }
            v41 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_5e8[48]));
            v42 = (void *)v41->f0x8_64;
            v41->f0x4_32 = v40 + 1;
            v43 = ((char *)(v42)) + (uint64_t)(uint32_t)v40 * 24;
            if (v42 != NULL) {
                *(uint64_u *)v43 = 0;
            }
            v44 = *(uint64_u *)&local_5e8[56];
            v45 = *(uint8_t *)&local_5e8[45];
            *(uint32_u *)(((char *)(v43)) + 12) = v44;
            *(uint8_t *)(((char *)(v43)) + 8) = v37;
            *(uint8_t *)(((char *)(v43)) + 16) = v45;
            *(uint8_t *)(((char *)(v43)) + 17) = v3;
            v46 = (void *)sub_144e333d0((uint32_t)(v44 << 3) * 3, 4, 1, 1);
            v47 = (uint32_t)v44;
            *(ptr_u *)v43 = v46;
            memcpy(v46, local_208, (v47 << 3) + (v47 << 4));
        }
        if ((uint32_t)v24 != 0) {
            v48 = *(uint8_t *)&g_14908f6c8;
            v49 = (struct s_144f49450_40 *)sub_145ef48d0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_5e8[48])));
            v50 = *(uint8_t *)&local_5e8[45];
            v49->f0xc_32 = v24;
            v49->f0x8_8 = v48;
            v49->f0x10_8 = v50;
            v49->f0x11_8 = v3;
            v51 = (void *)sub_144e333d0((uint32_t)(v24 << 3) * 3, 4, 1, 1);
            v52 = (uint32_t)v24;
            v49->f0x0_64 = (uint64_t)v51;
            memcpy(v51, local_578, (v52 << 3) + (v52 << 4));
        }
    continue_b31:
        v1 = v1 + 1;
    } while (v1 != 3);
    return;
}

int8_t sub_144f49950(uint8_t a1)
{
    return *(uint8_t *)(a1 != 0 ? (uint64_t)&g_14908f6c7 : (uint64_t)&g_14908f6c6);
}

uint128_t sub_144f49970(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    float v1, v10, v13, v14, v15, v18, v49, v50, v51, v83, v84, v85;
    uint128_t v2, v3, v4, v5, v6, v8, v11, v12, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v86, v87;
    struct s_144f49970_32 *v7;
    uint8_t v9;

    v1 = as_f32(a6);
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)a2;
    v6 = *(uint128_t *)a5;
    v7 = (struct s_144f49970_32 *)sub_144f4a070(0);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = v7->f0x29c_8;
        if (__builtin_expect(!!(v1 >= 0.0f || (v9 & 2) == 0), 0)) {
            v10 = *(float_u *)&g_1492c76a4;
            v11 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((v9 & 2) == 0 ? (uint64_t)v7 + 32 : (uint64_t)v7 + 208) + 16)), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = f32_fma(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)) & 0x7fffffff)), *(float_u *)&g_1492c76a0 - v10, v10);
            if (!(as_f32(as_u32(v1) & 0x7fffffff) > v13)) {
                return 0;
            }
            v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), u128(0xbc8efa36bc8efa36, 0xbc8efa36bc8efa36), ~(uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f) & 0x3c8efa36)) * v13;
        } else {
            v15 = *(float_u *)&g_1492c76a4;
            v16 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)v7)) + 224)), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = f32_fma(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)) & 0x7fffffff)), *(float_u *)&g_1492c76a0 - v15, v15);
            if (!(as_f32(as_u32(v1) & 0x7fffffff) > v18)) {
                return 0;
            }
            v14 = v18 * 0.017453294f;
        }
        v19 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_fmul32x4(v4, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
        v24 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v25 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v26 = (uint32_t)v23;
        v27 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v24, v_shuffle32x4(v5, v5, 1, 2, 4, 7)));
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31));
        v33 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v25, v_shuffle32x4(v32, v32, 2, 0, 5, 7)));
        v34 = v_shuffle32x4(v32, v32, 2, 2, 6, 6);
        v35 = rcpps(v34);
        v36 = v_fmuladd32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35));
        v37 = (uint32_t)v33;
        v38 = v_fmuladd32x4(v_fneg32x4(v32), v32, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v39 = rsqrtps(v38);
        v40 = v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v41 = v_fcmp_ugt32x4(v_fadd32x4(v40, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v40, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
        v42 = v_select32x4(v41, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v33, v32, 1, 3), v32, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v36));
        v43 = v_select32x4(v41, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38), v23, 1, 3), v_shuffle64x2(v23, v32, 1, 2), 2, 0, 6, 4), v_fmul32x4(v36, v_shuffle32x4(v26, v26, 0, 0, 0, 0)));
        v44 = rcpps(v43);
        v45 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44), v42);
        v46 = rcpps(v45);
        v47 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v48 = v_select32x4(v47, v_fmuladd32x4(v_fmuladd32x4(v45, v46, u128(0xbf800000bf800000, 0xbf800000bf800000)), v46, v_fneg32x4(v46)), v45);
        v49 = as_f32((uint32_t)v48) * as_f32((uint32_t)v48);
        v50 = v49 * v49;
        v51 = f32_fma(f32_fma(v49, f32_fma(v49, f32_fma(v49, f32_fma(v49, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v50 * v50 * as_f32((uint32_t)v48), f32_fma(f32_fma(v49, f32_fma(v49, -0.142089f, 0.19993551f), -0.33333147f), v49 * as_f32((uint32_t)v48), as_f32((uint32_t)v47 & (((uint32_t)v45 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v48)));
        v52 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v42)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) < 0.0f), 0, 32), insert128(v48, as_u32(v51 + as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v48, as_u32(v51), 0, 32)));
        v53 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v6);
        v58 = v_shuffle32x4(v57, v57, 2, 0, 5, 7);
        v59 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
        v60 = v_fmuladd32x4(v_fneg32x4(v59), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v58, v_shuffle32x4(v3, v3, 1, 2, 4, 7)));
        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = rsqrtps(v63);
        v65 = v_fmul32x4(v60, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64));
        v66 = (uint32_t)v57;
        v67 = v_shuffle32x4(v65, v65, 2, 2, 6, 6);
        v68 = rcpps(v67);
        v69 = v_fmuladd32x4(v_fneg32x4(v58), v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7), v59));
        v70 = v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v71 = v_fmuladd32x4(v_fmuladd32x4(v67, v68, u128(0xbf800000bf800000, 0xbf800000bf800000)), v68, v_fneg32x4(v68));
        v72 = (uint32_t)v69;
        v73 = v_fmuladd32x4(v_fneg32x4(v65), v65, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v74 = rsqrtps(v73);
        v75 = v_fcmp_ugt32x4(v_fadd32x4(v70, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v70, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
        v76 = v_select32x4(v75, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v73), v57, 1, 3), v_shuffle64x2(v57, v65, 1, 2), 2, 0, 6, 4), v_fmul32x4(v71, v_shuffle32x4(v66, v66, 0, 0, 0, 0)));
        v77 = v_select32x4(v75, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v69, v65, 1, 3), v65, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v71));
        v78 = rcpps(v76);
        v79 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v76, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78), v77);
        v80 = rcpps(v79);
        v81 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v82 = v_select32x4(v81, v_fmuladd32x4(v_fmuladd32x4(v79, v80, u128(0xbf800000bf800000, 0xbf800000bf800000)), v80, v_fneg32x4(v80)), v79);
        v83 = as_f32((uint32_t)v82) * as_f32((uint32_t)v82);
        v84 = v83 * v83;
        v85 = f32_fma(f32_fma(v83, f32_fma(v83, f32_fma(v83, f32_fma(v83, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v84 * v84 * as_f32((uint32_t)v82), f32_fma(f32_fma(v83, f32_fma(v83, -0.142089f, 0.19993551f), -0.33333147f), v83 * as_f32((uint32_t)v82), as_f32((uint32_t)v81 & (((uint32_t)v79 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v82)));
        v86 = insert128(v52, as_u32(as_f32((uint32_t)v52) + v14 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v76)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v77)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v76, (uint32_t)-(int32_t)(as_f32((uint32_t)v76) < 0.0f), 0, 32), insert128(v82, as_u32(v85 + as_f32((uint32_t)v_select32x4(insert128(v77, (uint32_t)-(int32_t)(as_f32((uint32_t)v77) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v82, as_u32(v85), 0, 32))))), 0, 32);
        v87 = v86 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v8 = ~insert128(v87, (uint32_t)-(int32_t)(as_f32((uint32_t)v87) < 0.0001f), 0, 32) & v86;
    }
    return v8;
}

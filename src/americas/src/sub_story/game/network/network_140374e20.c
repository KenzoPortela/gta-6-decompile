#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140374e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_14036d750.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1409aeba0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ae40.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_141fcdf30.h"
#include "americas/src/sub_story/game/peds/peds_142066ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14274f7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/audio/audio_144f29e60.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/scene/scene_1452ae3f0.h"
#include "americas/src/sub_story/game/scene/scene_145584700.h"

uint64_t class_1462e6510__vf103(struct class_1462e6510 *self, struct s_140374e20_1 *a2)
{
    void *v1, *v2, *v3, *v6, *v15, *v16, *v19, *v77;
    float v4, v5, v20, v25, v28;
    uint128_t v7, v8, v9, v10, v21, v22, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62,
        v63;
    uint8_t v11, v18, v26, v70, v72, v74;
    struct s_140374e20_35 *v12;
    uint32_t v13, v29, v59, v64, v67, v73, v76, v78;
    uint16_t v14, v24;
    uint64_t v17, v23, v66, v71, v75;
    int32_t v27;
    v256_t v65;
    struct s_140374e20_36 *v68;
    struct s_140374e20_37 *v69;
    uint8_t local_168[48];
    uint8_t local_138[12];
    uint8_t local_128[124];
    uint128_t local_a8;
    uint8_t local_98[16];

    v1 = (void *)a2 + 80;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v2 = (void *)a2 + 96;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v3 = (void *)a2 + 112;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v4 = *(float_u *)(*(uint64_u *)(a2->f0x8_64 + 32) + 20);
                v5 = f32_fma(4.0f, self->f0x5c_f32, 4.0f) * (4.0f + *(float_u *)(self->f0x20_64 + 44));
                v6 = (void *)a2 + 128;
                v7 = *(uint128_t *)v6;
                v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
                v10 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v11 = (uint8_t)movemask32x4(v_fcmp_olt32x4(v10, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7;
                if (v4 > v5 && v11 == 7) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2, v10, v9)   != 0) {
                        v12 = (struct s_140374e20_35 *)a2->f0x30_64;
                        if (v12 != NULL) {
                            *(v256_u *)&local_128[92] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
                            *(v256_u *)local_128 = v256(0, 0, 0, 0);
                            v13 = v12->f0x14_32;
                            v14 = v12->f0x4_16;
                            if (v14 != 0) {
                                v15 = (void *)v12->f0x18_64;
                                v16 = (void *)v12->f0x8_64;
                                v17 = 0;
                                do {
                                    v18 = *(uint8_t *)(v16 + (v17 << 2));
                                    if (v18 == 255) goto continue_b18;
                                    v19 = v15 + (uint64_t)v18 * 432;
                                    if (*(uint8_t *)(v19 + 140) != 2) {
                                        v20 = 0.0f;
                                    } else {
                                        v21 = *(uint64_u *)(v19 + 128);
                                        v22 = v_fmax_x86_32x4(v21 ^ u128(0x8000000080000000, 0x8000000080000000), v21);
                                        v20 = f32_max_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3)));
                                    }
                                    v23 = v17;
                                    for (;;) {
                                        v24 = *(uint16_u *)(v16 + (v23 << 2) + 2);
                                        if (v24 == 0xfffe) {
                                            v25 = 0.0f;
                                            break;
                                        }
                                        v26 = *(uint8_t *)(v16 + ((uint64_t)v24 << 2));
                                        if (v26 != 255) {
                                            v25 = *(float_u *)(local_168 + ((uint64_t)v26 << 2) + 64);
                                            break;
                                        }
                                        v23 = v24;
                                    }
                                    *(float_u *)(local_168 + ((uint64_t)v18 << 2) + 64) = v25 + v20;
                                continue_b18:
                                    v17 = v17 + 1;
                                } while (v17 != v14);
                            }
                            v27 = 0;
                            v28 = 0.0f;
                            while (v13 != (uint32_t)v27) {
                                v28 = f32_max_x86(v28, *(float_u *)(local_168 + ((int64_t)v27 << 2) + 64));
                                v29 = v27 + 1;
                                v27 = v29;
                            }
                            v5 = v28 + v5;
                        }
                    }
                }
                if ((a2->f0x1c_8 & 8) != 0) goto L_b29;
                if (v11 != 7 || (int32_t)(as_u32(v4) & 0x7fffffff) > 2139095039 || v4 > v5) goto L_b38;
                v30 = *(uint128_t *)v3;
                v31 = *(uint128_t *)v2;
                v32 = *(uint128_t *)v1;
                v33 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v34 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v39 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v32);
                v44 = rsqrtps(v38);
                v45 = rsqrtps(v37);
                v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v31);
                v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v30);
                v48 = v_shuffle32x4(v_fmul32x4(v47, v46), 0, 0, 1, 2, 7);
                v49 = v_shuffle32x4(v_fmul32x4(v47, v43), 0, 0, 1, 2, 7);
                v50 = v_shuffle32x4(v_fmul32x4(v46, v43), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v52 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v53 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                if (((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a)) | v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fadd32x4(v41, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v38, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v37, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b38;
                v54 = *(uint128_t *)v6;
                v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v56 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54);
                v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) > 1000000000000.0f) goto L_b38;
                goto L_b29;
            }
        }
    }
    if ((a2->f0x1c_8 & 8) == 0) {
    L_b38:
        v59 = a2->f0x10_32;
        *(ptr_u *)local_138 = self;
        *(ptr_u *)local_128 = local_138;
        *(ptr_u *)&local_128[8] = (void *)sub_14274ff40;
        *(ptr_u *)&local_128[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_128[24] = (void *)sub_140004380;
        *(uint32_u *)&local_138[8] = v59;
        sub_1402e5b80(6, local_128);
        goto L_b50;
    }
L_b29:
    local_a8 = *(uint128_t *)((void *)self + 112);
    sub_144dc3790(&local_a8, local_98);
    sub_144f29e60(self, local_98);
    if (a2->f0x156_8 == 1 && (a2->f0x1a_8 & 0x20) == 0) {
        v60 = *(uint128_t *)((void *)a2 + 128);
        v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v62 = v_fmuladd32x4(v_shuffle64x2(v61, v61, 1, 3), 0x4200000042000000, v60);
        v63 = v_shuffle64x2(v62, v62, 1, 2);
        if (((uint8_t)(v_fcmp_ole32x4(0x45a8c000, v63) | v_fcmp_ole32x4(v63, 0xc5548000)) & 1) != 0) {
            v64 = a2->f0x10_32;
            *(ptr_u *)local_128 = local_138;
            *(ptr_u *)&local_128[8] = (void *)sub_14274ff80;
            *(ptr_u *)&local_128[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_128[24] = (void *)sub_140004380;
            *(uint32_u *)local_138 = v64;
            sub_1402e5b80(6, local_128);
        }
    }
    v65 = *(v256_u *)v1;
    v66 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    *(v256_u *)&local_128[32] = *(v256_u *)((void *)a2 + 112);
    *(v256_u *)local_128 = v65;
    self->vt->vf46(self, local_128, 1, 0, 0);
    sub_1452ae3f0(self->f0x9c_32);
    if (self->f0x30_8 != 3) {
        v67 = self->f0x9c_32;
        v68 = (struct s_140374e20_36 *)sub_144ed8740(v67);
        if (v68 != NULL) {
            v69 = (struct s_140374e20_37 *)sub_1450ed6c0(v67);
            if (v69 == NULL) {
                v70 = 1;
            } else {
                v70 = v69->f0x10_64 == 0;
            }
            if ((uint8_t)sub_144ffea40(v68->f0x54_32) != 0) {
                if ((v68->f0x5d_8 & v70) == 0) {
                    if (v70 == 0) {
                        sub_140a9ae40(self, 0, 0, 0);
                    } else {
                        v71 = sub_144ed8740(v67) + 93;
                        *(uint8_t *)v71 = *(uint8_t *)v71 | 1;
                    }
                    v72 = self->f0x30_8;
                    if (v72 == 2) {
                        sub_145584700(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 16), v68);
                    } else if (v72 == 4) {
                        sub_142066ee0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 8), v68);
                    }
                }
            }
        }
    }
    sub_1451040e0(self, 0, v66);
L_b50:
    if (self->f0x30_8 == 4) {
        v73 = self->f0x9c_32;
        if ((uint8_t)sub_144f51b50(v73) != 0) {
            sub_1409aeba0(sub_144fbbe70(v73));
            if (self->f0x30_8 != 4) goto L_b55;
        }
        if ((uint8_t)sub_1401ddcc0(self) != 0) {
            sub_141fcdf30(self);
        }
    }
L_b55:
    v74 = self->f0x30_8;
    v75 = sub_144dd12a0(v74, self->f0x9c_32, local_128);
    if ((uint8_t)v75 != 0) {
        v76 = *(uint32_u *)local_128;
        v75 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v74 << 3)) + 16);
        v77 = (void *)(v75 + ((uint64_t)(v76 >> 5) << 2));
        v78 = atomic_or32((uint64_t)v77, (uint32_t)1 << ((uint8_t)v76 & 0x1f));
    }
    return v75;
}

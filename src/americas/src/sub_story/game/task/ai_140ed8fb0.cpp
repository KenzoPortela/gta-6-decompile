#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ed8fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/scene/scene_144a25210.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

uint64_t class_1465be7a0::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if ((uint8_t)sub_1451cd980() != 0) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            sub_140ed9060(this);
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void sub_140ed9060(struct class_1465be7a0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        if (v1 == 2) {
            return;
        }
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 22, ((char *)((void *)a1)) + 160) == 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 23, ((char *)((void *)a1)) + 208) == 0 && a1->f0x30_32 == 1) {
                a1->f0x30_32 = 2;
            }
        }
    } else if ((uint8_t)sub_140ed90f0(a1) == 0) {
        sub_140ed98f0(a1);
    }
    a1->f0x108_8 = 0;
    return;
}

int32_t sub_140ed90f0(struct class_1465be7a0 *a1)
{
    uint64_t rdi;
    uint32_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v20, v22, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    struct class_146646ec0 *v3;
    void *v16, *v17, *v19, *v21;
    struct s_140e1acf0_0 *v18;
    uint8_t v23;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    *(uint64_u *)local_c8 = 0x3f800000;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[32] = 0;
    *(uint64_u *)&local_c8[40] = 0x3f800000;
    *(uint128_t *)&local_c8[48] = 0;
    if ((uint8_t)sub_140ed9410(a1, local_c8) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)local_c8;
        v3 = (struct class_146646ec0 *)a1->f0x48_64;
        v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fmul32x4(v7, v7);
        v9 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v8, v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
        if (v3->f0x24_8 != 1) {
            v10 = u128(0x3f800000, 0x0);
        } else {
            v7 = *(uint128_t *)&local_c8[32];
            v11 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v8 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
            v10 = v_fmul32x4(v8, v7);
        }
        v15 = v_fmul32x4(v9, v2);
        v1 = (rdi & 0xffffffffffffff00) | 1;
        if (v3->f0x25_8 == 1) {
            if (v3->f0x20_32 == 0) {
                v16 = (void *)a1->f0x58_64;
                if (*(uint8_t *)(VCALL(v16, 4)(v16, v9, v7, v8)   + 48) == 3) {
                    v17 = (void *)a1->f0x58_64;
                    v18 = (struct s_140e1acf0_0 *)VCALL(v17, 4)(v17);
                    v19 = ((char *)((void *)v18)) + 80;
                    v20 = *(uint128_t *)v19;
                    local_d8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    local_e8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    v21 = ((char *)((void *)v18)) + 112;
                    local_118 = *(uint128_t *)v21;
                    sub_144dc3790(&local_118, &local_158);
                    sub_140e1acf0(v18, &local_158, &local_e8, &local_d8, 0, 1, 1);
                    v22 = local_d8;
                    v23 = (uint8_t)movemask32x4(v_fcmp_olt32x4(v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7;
                    v1 = ((uint64_t)&local_d8 & 0xffffffffffffff00) | (uint8_t)(v23 == 7);
                    if (v23 != 7) {
                        v24 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        v27 = rsqrtps(v26);
                        v15 = v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27));
                    } else {
                        v28 = *(uint128_t *)v21;
                        local_128 = v28;
                        sub_144dc3790(&local_128, &local_f8);
                        v29 = v_fmul32x4(v22, local_f8);
                        local_138 = v28;
                        v30 = v_shuffle32x4(v29, 0, 0, 1, 2, 7);
                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        sub_144dc3790(&local_138, &local_158);
                        v32 = *(uint128_t *)v19;
                        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        v36 = rsqrtps(v35);
                        v37 = v_fmuladd32x4(v32, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), local_158);
                        local_148 = v28;
                        v38 = v_shuffle32x4(v_fmul32x4(v22, v37), 0, 0, 1, 2, 7);
                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        v40 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))));
                        sub_144dc3790(&local_148, &local_108);
                        v15 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fneg32x4(local_108)), v37);
                    }
                }
            }
        }
        *(uint128_t *)(((char *)((void *)a1)) + 240) = v15;
        *(uint128_t *)(((char *)((void *)a1)) + 192) = v10;
    }
    return v1;
}

int8_t sub_140ed9410(struct class_1465be7a0 *a1, void *a2)
{
    int32_t v1, v16;
    struct s_140970080_1 *v2;
    v256_t v3, v4, v72, v73, v76;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65;
    struct s_140ed9410_32 *v15;
    uint64_t v17, v66;
    void *v45, *v67, *v68, *v69, *v70, *v71, *v74, *v75;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[64];

    v1 = *(uint32_u *)(a1->f0x48_64 + 32);
    if (v1 != 0) {
        if (v1 < 15) {
            if (v1 == 5) {
                v2 = (struct s_140970080_1 *)sub_144f96b80();
            } else {
                if (v1 != 6) {
                    return 0;
                }
                v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_14510c5f0() + 40)));
            }
            if (v2 == NULL) {
                return 0;
            }
            v3 = *(v256_u *)(((char *)((void *)v2)) + 64);
            v4 = *(v256_u *)(((char *)((void *)v2)) + 96);
            v5 = trunc128_256(v4);
            v6 = extract128_256(v4, 128);
            v7 = trunc128_256(v3);
            v8 = extract128_256(v3, 128);
        } else {
            if (v1 == 15) {
                v2 = (struct s_140970080_1 *)sub_144f96b80();
                if (v2 == NULL) {
                    return 0;
                }
                v9 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                v10 = *(uint128_t *)(((char *)((void *)v2)) + 64);
                v11 = *(uint128_t *)(((char *)((void *)v2)) + 80);
                v12 = *(uint128_t *)(((char *)((void *)v2)) + 96);
                v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v9);
                if (a1->f0x108_8 != 0) {
                    v15 = (struct s_140ed9410_32 *)sub_144ea4d00();
                    v16 = v15->f0xb8_32;
                    if (v16 > -1) {
                        v17 = (uint32_t)v16;
                    } else {
                        v17 = v15->f0xa8_32;
                    }
                    if ((int32_t)v17 <= -1) {
                        v17 = v15->f0x88_32;
                    }
                    ((uint64_t (*)(FD_ANYARGS))sub_14096fdb0)(v2, local_108, local_118, v17,   &v2);
                    v18 = *(uint128_t *)local_118;
                    v19 = *(uint32_u *)&local_118[12];
                    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                    v21 = v_fadd32x4(v18, v18);
                    v22 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
                    v23 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
                    v24 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
                    v25 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
                    v26 = v_fmuladd32x4(v23, v21, v_fmul32x4(v24, v20));
                    v27 = v_fmuladd32x4(v_fneg32x4(v20), v25, v_fmul32x4(v22, v21));
                    v28 = v_fmuladd32x4(v_fneg32x4(v25), v23, v_fneg32x4(v_fmuladd32x4(v22, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v29 = v_shuffle32x4(v28, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3);
                    v30 = v_shuffle32x4(v27, v_shuffle32x4(v28, v26, 0, 5, 2, 3), 4, 5, 2, 3);
                    v31 = *(uint128_t *)local_108;
                    v32 = v_shuffle32x4(v26, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3);
                    v33 = v_shuffle32x4(v_fmul32x4(v10, v29), 0, 0, 1, 2, 7);
                    v34 = v_shuffle32x4(v_fmul32x4(v11, v29), 0, 0, 1, 2, 7);
                    v35 = v_shuffle32x4(v_fmul32x4(v29, v12), 0, 0, 1, 2, 7);
                    v36 = v_shuffle32x4(v_fmul32x4(v11, v30), 0, 0, 1, 2, 7);
                    v37 = v_shuffle32x4(v_fmul32x4(v30, v12), 0, 0, 1, 2, 7);
                    v38 = v_shuffle32x4(v_fmul32x4(v10, v32), 0, 0, 1, 2, 7);
                    v39 = v_shuffle32x4(v_fmul32x4(v11, v32), 0, 0, 1, 2, 7);
                    v40 = v_shuffle32x4(v_fmul32x4(v32, v12), 0, 0, 1, 2, 7);
                    v41 = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
                    local_128 = v_shuffle32x4(v_fmul32x4(v10, v30), 0, 0, 1, 2, 7);
                    v42 = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
                    v43 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
                    v44 = v_fadd32x4(v_shuffle32x4(v38, v39, 0, 2, 4, 6), v_shuffle32x4(v38, v39, 1, 3, 5, 7));
                    v45 = ((char *)((void *)a1)) + 144;
                    *(uint128_t *)v45 = v31;
                    v46 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
                    v47 = v_fsub32x4(*(uint128_t *)v45, v14);
                    v48 = v_shuffle32x4(v_fmul32x4(v10, v47), 0, 0, 1, 2, 7);
                    v49 = v_shuffle32x4(v_fmul32x4(v11, v47), 0, 0, 1, 2, 7);
                    v50 = v_shuffle32x4(v_fmul32x4(v47, v12), 0, 0, 1, 2, 7);
                    v51 = local_128;
                    v52 = v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7));
                    v53 = v_fadd32x4(v_shuffle32x4(v48, v49, 0, 2, 4, 6), v_shuffle32x4(v48, v49, 1, 3, 5, 7));
                    v54 = v_fadd32x4(v_shuffle32x4(v51, v36, 0, 2, 4, 6), v_shuffle32x4(v51, v36, 1, 3, 5, 7));
                    v55 = v_fadd32x4(v_shuffle32x4(v33, v34, 0, 2, 4, 6), v_shuffle32x4(v33, v34, 1, 3, 5, 7));
                    v56 = v_fadd32x4(v_shuffle32x4(v53, v52, 0, 2, 4, 6), v_shuffle32x4(v53, v52, 1, 3, 5, 7));
                    v57 = v_fadd32x4(v_shuffle32x4(v54, v42, 0, 2, 4, 6), v_shuffle32x4(v54, v42, 1, 3, 5, 7));
                    v58 = v_fadd32x4(v_shuffle32x4(v55, v41, 0, 2, 4, 6), v_shuffle32x4(v55, v41, 1, 3, 5, 7));
                    *(uint128_t *)(((char *)((void *)a1)) + 96) = v57;
                    *(uint128_t *)(((char *)((void *)a1)) + 112) = v46;
                    *(uint128_t *)(((char *)((void *)a1)) + 128) = v58;
                    *(uint128_t *)v45 = v56;
                } else {
                    v57 = *(uint128_t *)(((char *)((void *)a1)) + 96);
                    v46 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                    v58 = *(uint128_t *)(((char *)((void *)a1)) + 128);
                    v56 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                }
                v59 = (uint32_t)v10;
                v60 = (uint32_t)v11;
                v61 = (uint32_t)v12;
                v62 = (uint32_t)v14;
                *(uint128_t *)a2 = v_fmuladd32x4(v58, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v57, v_shuffle32x4(v59, v59, 0, 0, 0, 0))));
                v63 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v64 = v_fmuladd32x4(v58, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmuladd32x4(v57, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v56)));
                v65 = v_fround_rtz32x4(v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v63, v63)));
                v66 = v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
                *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v64, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v64), 4, 5, 2, 3), ((uint128_t)v66 << 64) | v66, 0, 1, 2, 4);
                v67 = ((char *)(a2)) + 16;
                *(uint128_t *)v67 = v_shuffle32x4(v_fmuladd32x4(v58, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v57, v_shuffle32x4(v60, v60, 0, 0, 0, 0)))), *(uint128_u *)v67, 0, 1, 2, 7);
                v68 = ((char *)(a2)) + 32;
                *(uint128_t *)v68 = v_shuffle32x4(v_fmuladd32x4(v58, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v57, v_shuffle32x4(v61, v61, 0, 0, 0, 0)))), *(uint128_u *)v68, 0, 1, 2, 7);
                return 1;
            }
            if (v1 != 23) {
                return 0;
            }
            v69 = (void *)a1->f0x58_64;
            if (v69 == NULL) {
                return 0;
            }
            if (VCALL(v69, 4)(v69)   == 0) {
                return 0;
            }
            v70 = (void *)a1->f0x58_64;
            if (*(uint8_t *)(VCALL(v70, 4)(v70)   + 48) != 3) {
                return 0;
            }
            v71 = (void *)a1->f0x58_64;
            ((void (*)(FD_ANYARGS))sub_144a25210)(local_108, VCALL(v71, 4)(v71),   &v2);
            v72 = *(v256_u *)local_108;
            v73 = *(v256_u *)&local_108[32];
            v5 = trunc128_256(v73);
            v6 = extract128_256(v73, 128);
            v7 = trunc128_256(v72);
            v8 = extract128_256(v72, 128);
        }
        *(v256_u *)(((char *)(a2)) + 32) = concat256_128(v6, v5);
        *(v256_u *)a2 = concat256_128(v8, v7);
    } else {
        v74 = (void *)a1->f0x58_64;
        if (v74 == NULL) {
            return 0;
        }
        if (VCALL(v74, 4)(v74)   == 0) {
            return 0;
        }
        v75 = (void *)a1->f0x58_64;
        v2 = (struct s_140970080_1 *)VCALL(v75, 4)(v75);
        v76 = *(v256_u *)(((char *)((void *)v2)) + 96);
        *(v256_u *)a2 = *(v256_u *)(((char *)((void *)v2)) + 64);
        *(v256_u *)(((char *)(a2)) + 32) = v76;
    }
    return 1;
}

void class_1465be7a0::vf9()
{
    sub_140ed98f0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_140ed98f0(struct class_1465be7a0 *a1)
{
    struct s_140ed98f0_32 *v1, *v3;
    uint64_t v2;

    if (a1->f0x30_32 != 0) {
        return;
    }
    a1->f0x30_32 = 1;
    v1 = (struct s_140ed98f0_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 24);
    if (v2 == 0) {
        v2 = a1->f0x100_64;
    }
    if (v2 != 0) {
        ((struct class_1466c7160 *)(a1))->sub_1407fe410();
        v1 = (struct s_140ed98f0_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 22, ((char *)((void *)a1)) + 160);
    v3 = (struct s_140ed98f0_32 *)a1->f0x58_64;
    sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 23, ((char *)((void *)a1)) + 208); return;
}

void class_1465be7a0::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_140ed99d0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_140ed99d0(struct class_1465be7a0 *a1)
{
    void *v1, *v3, *v6;
    struct s_140ed99d0_32 *v2, *v5, *v7;
    uint32_t v4;

    v1 = *(ptr_u *)(a1->f0x48_64 + 24);
    if (v1 == NULL) {
        v1 = (void *)a1->f0x100_64;
    }
    if (v1 != NULL) {
        v2 = (struct s_140ed99d0_32 *)a1->f0x58_64;
        if (VCALL(v2, 4)(v2)   != 0) {
            v3 = (void *)((struct class_1466c7160 *)(a1))->sub_1407fe690(v1);
            v4 = *(uint32_u *)(a1->f0x48_64 + 16);
            a1->f0xd8_32 = v4;
            a1->f0xa8_32 = v4;
            if ((uint8_t)sub_140ed90f0(a1) != 0) {
                v5 = (struct s_140ed99d0_32 *)a1->f0x58_64;
                v6 = ((char *)((void *)a1)) + 208;
                sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 22, ((char *)((void *)a1)) + 160, ((uint64_t)(v3)));
                v7 = (struct s_140ed99d0_32 *)a1->f0x58_64;
                sub_140bd14b0(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), 23, v6, ((uint64_t)(v3)));
                a1->f0x30_32 = 0;
                a1->f0x108_8 = 1;
            }
        }
    }
    return;
}

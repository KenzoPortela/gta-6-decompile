#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141851c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140057660.h"
#include "americas/src/sub_story/game/audio/audio_1400579e0.h"
#include "americas/src/sub_story/game/audio/audio_140057c80.h"
#include "americas/src/sub_story/game/audio/audio_140057f40.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/streaming/streaming_140606b60.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/streaming/streaming_1406de820.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/scene/scene_141324f70.h"
#include "americas/src/sub_story/game/task/ai_141449a70.h"
#include "americas/src/sub_story/game/peds/peds_1415156b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141748ce0.h"
#include "americas/src/sub_story/game/network/network_141852910.h"
#include "americas/src/sub_story/game/audio/audio_141cb84a0.h"
#include "americas/src/sub_story/game/audio/audio_141cb8d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1425499c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429847b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_1450264d0.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"

void sub_141851c50(struct s_141851c50_0 *a1)
{
    struct s_141851c50_32 *v1;
    struct s_141851c50_33 *v2;
    struct s_141851c50_34 *v3, *v19;
    uint64_t v4, v16, v22, v23, v67;
    uint128_t v5, v6, v13, v14, v15, v17, v20, v21, v26, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v66;
    uint32_t v7, v9, v12, v25, v40, v46, v47, v49, v53, v54, v55, v56, v59, v60, v61, v62, v63, v64;
    struct s_141851c50_35 *v8;
    uint8_t v10, v24, v41, v57;
    struct s_141851c50_38 *v11;
    v256_t v18, v48, v50, v51, v52;
    float v27, v28, v44;
    void *v42;
    struct s_141851c50_36 *v43;
    struct s_141851c50_37 *v45;
    struct s_14108d630_2 *v58;
    struct s_141cb8d40_1 *v65;
    uint32_t local_768;
    uint32_t local_764;
    uint32_t local_760;
    uint32_t local_75c;
    uint8_t local_758[24];
    uint8_t local_73c[4];
    uint8_t local_738[64];
    uint8_t local_6f8[64];
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint128_t local_638;
    uint8_t local_628[12];
    uint8_t local_618[184];
    uint8_t local_560[85];
    uint8_t local_508[24];
    uint128_t local_4e8;
    uint8_t local_458[16];
    uint8_t local_de[38];

    v1 = (struct s_141851c50_32 *)a1->f0x8_64;
    v2 = (struct s_141851c50_33 *)a1->f0x10_64;
    v3 = (struct s_141851c50_34 *)a1->f0x0_64;
    v4 = (v1->f0x38_8 & 8) == 0 ? (uint64_t)v2 + 32 : (uint64_t)a1 + 24;
    if (v3 == NULL) {
        return;
    }
    v5 = *(uint128_t *)((void *)a1 + 96);
    v6 = a1->f0x70_32;
    v7 = *(uint32_u *)v4;
    v8 = (struct s_141851c50_35 *)sub_140606d50(v1->f0x0_32);
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x60_32;
    if (v9 != 0) {
        v10 = v3->f0x30_8;
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
        v12 = (uint32_t)(((uint64_t)v3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_458 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)local_618 = v9;
        if (sub_1429847b0(local_458, 0, 0, local_618) == 0) {
            return;
        }
    } else if ((uint8_t)sub_1400583f0(v1->f0x10_32, v3) == 0) {
        return;
    }
    if ((uint8_t)sub_144e8f1b0(v3, v8) == 0) {
        return;
    }
    v13 = *(uint128_t *)((void *)v3 + 80);
    v14 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v13, v_shuffle32x4(v13, *(uint128_u *)((void *)v3 + 96), 3, 0, 7, 4), 3, 3, 6, 4));
    v15 = v_fmul32x4(v14, *(uint128_u *)v2);
    *(v256_u *)local_6f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_6f8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_6f8 = 0x3f800000;
    *(uint32_u *)&local_6f8[20] = 0x3f800000;
    *(uint32_u *)&local_6f8[40] = 0x3f800000;
    v16 = sub_140057c80(local_6f8, v3, v7, 0, 0);
    v17 = *(uint128_t *)local_6f8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v17)) & 7) == 0) {
        v18 = *(v256_u *)((void *)a1 + 32);
        *(v256_u *)&local_6f8[32] = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)local_6f8 = v18;
        sub_1450264d0(local_6f8);
        v17 = *(uint128_t *)local_6f8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v17)) & 7) == 0) {
            return;
        }
        local_768 = 0xffffffff;
        v19 = NULL;
    } else {
        local_768 = v16;
        v19 = v3;
    }
    v20 = (uint32_t)v15;
    v21 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)&local_6f8[32], v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)&local_6f8[16], v_fmuladd32x4(v17, v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)&local_6f8[48])));
    if ((uint8_t)sub_1400579e0(v3, v7) != 0) {
        v22 = v8->f0x8_32 != 0;
        v23 = (v22 << 2) + 4;
    } else {
        v23 = 4;
        v22 = 0;
    }
    v24 = v8->f0x19_8;
    v25 = *(uint32_u *)((void *)v8 + v23);
    local_638 = v21;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_638, v24,   &v26);
    if ((uint8_t)sub_140057660(v25, (void *)v8 + 88, v26, 0) == 0) {
        return;
    }
    v27 = v8->f0x80_f32;
    if (v27 > 0.0f) {
        local_648 = v21;
        if ((uint8_t)sub_1425499c0(0xffffffff, &local_648, v27) != 0) {
            return;
        }
    }
    v28 = v2->f0x28_f32;
    if (v8->f0x84_8 != 0) {
        v28 = v28 * as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2));
    }
    *(v256_u *)local_738 = v256(0, 0, 0, 0);
    *(v256_u *)&local_738[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_738 = 0x3f800000;
    *(uint32_u *)&local_738[20] = 0x3f800000;
    *(uint32_u *)&local_738[40] = 0x3f800000;
    if (v8->f0x85_8 != 1 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) {
        v29 = *(uint128_t *)((void *)v2 + 16);
        v30 = v2->f0x1c_32;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = v_fadd32x4(v29, v29);
        v33 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
        v34 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
        v35 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
        v36 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
        v37 = v_fmuladd32x4(v34, v32, v_fmul32x4(v35, v31));
        v38 = v_fmuladd32x4(v_fneg32x4(v31), v36, v_fmul32x4(v33, v32));
        v39 = v_fmuladd32x4(v_fneg32x4(v36), v34, v_fneg32x4(v_fmuladd32x4(v33, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_738 = v_shuffle32x4(v38, v_shuffle32x4(v39, v37, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_738[16] = v_shuffle32x4(v37, v_shuffle32x4(v38, v39, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_738[32] = v_shuffle32x4(v39, v_shuffle32x4(v37, v38, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_738[48] = v15;
    } else {
        local_668 = v21;
        local_658 = u128(0x3f800000, 0x0);
        local_6b8 = v5;
        sub_1410ccec0(local_458, &local_668, &local_6b8, &local_658);
        sub_14095b370(local_738, local_6f8, local_458);
    }
    v40 = v3->f0xa0_32;
    local_75c = 0;
    local_760 = v40;
    sub_144e8f280(v3, local_73c, &local_75c);
    sub_144e8f5c0(local_758, v8->f0x1b_8, v1, v2);
    if (v8->f0x1c_8 == 1) {
        sub_141852910(&local_678, 0, v3);
        *(uint128_t *)local_758 = v_fmul32x4(v_shuffle32x4(local_678, 0x3f800000, 0, 1, 2, 4), *(uint128_u *)local_758);
    }
    v41 = v8->f0x90_8;
    *(uint64_u *)&local_758[16] = v22;
    if (v41 == 1) {
        v42 = (void *)v3->f0x28_64;
        if (v42 != NULL) {
            v43 = (struct s_141851c50_36 *)sub_1450705d0(v42 + 24, 17);
            if (v43 != NULL) {
                v44 = 1.0f - as_f32((uint32_t)sub_144e8f130(v43->f0x88_32, 0.0f, 1.0f));
                sub_14374b300(v43, local_458);
                *(uint128_t *)local_758 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)local_458)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                sub_14144aed0(v43, 0.0f, 0.0f);
                goto L_b19;
            }
        }
        v45 = (struct s_141851c50_37 *)sub_144fa4e80(v3->f0x9c_32);
        if (v45 == NULL) {
            v44 = 0.0f;
        } else {
            v46 = v45->f0x258_32;
            v47 = v45->f0x270_32;
            if (((v47 == 0) | (v46 == 0)) != 0) {
                v44 = 0.0f;
            } else {
                v44 = as_f32((uint32_t)sub_144e8f130((float)(int64_t)(uint64_t)v46 / (float)(int64_t)(uint64_t)v47, 0.0f, 1.0f));
            }
        }
    } else {
        v44 = 0.0f;
    }
L_b19:
    v48 = *(v256_u *)&local_6f8[32];
    v49 = local_768;
    v50 = *(v256_u *)local_6f8;
    v51 = *(v256_u *)local_738;
    local_764 = v25;
    *(uint64_u *)&local_618[176] = 8;
    *(ptr_u *)&local_508[16] = &local_4e8;
    *(uint64_u *)local_508 = 1;
    local_4e8 = u128(0x8080808080808080, 0x8080808080808080);
    *(uint32_u *)local_618 = v25;
    *(ptr_u *)&local_618[8] = v19;
    *(uint32_u *)&local_618[16] = v49;
    *(v256_u *)&local_618[64] = v48;
    v52 = *(v256_u *)&local_738[32];
    *(v256_u *)&local_618[32] = v50;
    *(v256_u *)&local_618[96] = v51;
    *(v256_u *)&local_618[128] = v52;
    *(uint128_t *)&local_618[160] = *(uint128_t *)local_758;
    v53 = v2->f0x34_32;
    *(uint64_u *)local_628 = v2->f0x38_64;
    *(uint32_u *)&local_628[8] = v53;
    sub_144e8f9c0(local_458, v3, local_628);
    v54 = *(uint32_u *)local_458;
    v55 = *(uint32_u *)&local_458[4];
    if (((v54 > 8) | (v55 == 0)) == 0) {
        memcpy(local_560, &local_458[8], (uint64_t)v55 << 3);
    }
    v56 = local_760;
    *(uint32_u *)&local_618[176] = v54;
    *(uint32_u *)&local_618[180] = v55;
    *(uint32_u *)&local_560[64] = v56;
    *(float_u *)&local_560[68] = v28;
    *(uint32_u *)&local_560[72] = (uint32_t)sub_144e8f130(v6, v8->f0x64_32, v8->f0x68_32);
    *(float_u *)&local_560[76] = v44;
    *(uint32_u *)&local_560[80] = (uint32_t)sub_144e8f130(local_75c, v8->f0x6c_32, v8->f0x70_32);
    v57 = *(uint64_u *)&local_758[16];
    *(uint8_t *)&local_560[84] = v19 != NULL;
    sub_140057f40(local_508, v8, v1->f0x1c_32, v1->f0x20_64, v57);
    if (v8->f0x7c_8 == 0) {
        v58 = NULL;
    } else {
        v58 = *(ptr_u *)&local_618[8];
    }
    v59 = v8->f0x74_32;
    v60 = *(uint32_u *)local_618;
    local_688 = v21;
    if ((uint8_t)sub_141325980(v60, 0, v58, &local_688, v59) == 0) {
        if ((uint8_t)sub_141852590(local_618) != 0) {
            v61 = v8->f0x78_32;
            v62 = *(uint32_u *)local_618;
            local_698 = v21;
            sub_14108d630(v62, 0, v58, &local_698, v61);
            sub_1452b3070(local_458);
            v63 = local_764;
            *(uint128_t *)local_458 = v21;
            sub_141852510(v63, v3, local_458, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 0);
            v64 = v8->f0x88_32;
            if (v64 != 0) {
                v65 = (struct s_141cb8d40_1 *)sub_141cb8b10(v64);
                if (v65 != NULL) {
                    v66 = v8->f0x8c_32;
                    local_6a8 = v21;
                    sub_141cb8d40(&local_6a8, v65, v66);
                }
            }
            sub_144de1380(local_de);
        }
    }
    sub_140b6c530(local_508);
    v67 = *(uint64_u *)&local_508[16];
    if (((v67 == 0) | ((uint64_t)&local_4e8 == v67)) == 0) {
        sub_144d9c130(v67);
    }
    return;
}

void sub_141852510(uint32_t a1, struct s_1418527c0_1 *a2, void *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t v1;
    struct s_1418527c0_0 *v2;
    uint8_t local_68[72];

    sub_145534890(local_68, "VFXASL_%08X", a1);
    v1 = sub_144fc21d0(local_68, 0);
    v2 = (struct s_1418527c0_0 *)sub_140a6ecc0((uint32_t)v1);
    if (v2 != NULL) {
        sub_1418527c0(v2, a2, a3, a4, a5, a6);
    }
    return;
}

int8_t sub_141852590(struct s_141852590_0 *a1)
{
    struct s_141852590_32 *v1;
    float v2;
    void *v3, *v11;
    uint32_t v4, v5, v6, v12, v13;
    uint64_t v7, v8, v9, v10;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_141852590_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    if (a1->f0x10c_8 != 1) {
        sub_144e911f0(v1, local_48, (void *)a1 + 32);
    } else {
        sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
    }
    sub_140b6c670(v1, (void *)a1 + 96);
    local_58 = *(uint128_t *)((void *)a1 + 160);
    sub_144e90470(v1, &local_58);
    sub_144e90380(v1, a1->f0xac_32);
    sub_144e90490(v1, (void *)a1 + 176);
    v2 = a1->f0xfc_f32;
    v1->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(50.0f, v2));
    sub_144e90390(v1, 0xb05d6c92, a1->f0x100_32);
    sub_144e90390(v1, 0xbbd57bed, a1->f0x104_32);
    sub_144e90390(v1, 0xa53f2e56, a1->f0x108_32);
    v3 = (void *)a1->f0x120_64;
    v4 = a1->f0x110_32 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 144 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)v4 * 9;
    v8 = (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3);
    if (v8 != v7) {
        v9 = v7 + 16;
        v10 = v8 + 16;
        do {
            v11 = v3 + v10;
            sub_144e90390(v1, *(uint32_u *)v11, *(uint32_u *)(v11 + 4));
            if (v5 == v4) {
                v12 = v4;
                goto continue_b17;
            }
            v12 = v5 + 1;
            for (;;) {
                if (v12 >= v4) {
                    if (v12 == v4) {
                        v12 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v12 >> 4) * 144 + (v12 & 0xf)))) break;
                v12 = v12 + 1;
            }
        continue_b17:
            v10 = (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 16;
            v5 = v12;
        } while (v10 != v9);
    }
    v13 = a1->f0xf8_32;
    sub_1452303e0(v1, v13);
    v1->f0x400_8 = 1;
    v1->f0x424_32 = v13;
    sub_140b6c9d0(v1);
    return v1 != NULL;
}

void sub_1418527c0(struct s_1418527c0_0 *a1, struct s_1418527c0_1 *a2, void *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v5;
    bool v2;
    uint128_t v3;
    float v4, v7;
    struct s_1418527c0_32 *v6;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a5;
    v2 = a2 == NULL;
    if ((v2 | (v1 ^ 1)) == 0) {
        local_58 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_58, local_68);
    } else {
        *(uint128_t *)local_68 = *(uint128_t *)a3;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_68,   &v3);
    v4 = a1->f0x10_f32;
    if (!(0.0f > v4)) {
        if (!(v4 * v4 > as_f32((uint32_t)v3))) {
            if (a1->f0x30_8 == 0) {
                return;
            }
            v5 = 0;
            goto L_b11;
        }
    }
    v5 = 1;
    if ((a1->f0x4_32 & 0xc) == 4 && !v2) {
        v6 = (struct s_1418527c0_32 *)sub_144dd1230(a2->f0x9c_32);
        if (v6 != NULL) {
            v7 = v6->f0x18_f32;
            v5 = !(v7 > *(float_u *)&local_68[8]) | (v6->f0x14_32 == 0) | !(v7 > -100000000.0f);
        }
    }
    if (a1->f0x30_8 != 0) {
    L_b11:
        local_48 = *(uint128_t *)local_68;
        if ((uint8_t)sub_14035b3d0(&local_48, 0xffffffff) != 0) {
            return;
        }
    }
    if (v5 == 0) {
        return;
    }
    sub_1415156b0(&g_149e74da0, a1->f0x8_64, a2, a3, (uint8_t)a4, v1, a6);
    return;
}

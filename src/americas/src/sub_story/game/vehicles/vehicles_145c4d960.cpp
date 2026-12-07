#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c4d960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/audio/audio_1417af590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e6d5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c4680.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1090.h"

int32_t class_1465f6400::class_1463cbe40__vf3_off1(uint32_t a2, uint32_t a3)
{
    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (a2 > 3) {
        return 1;
    }
    switch ((uint64_t)a2) {
    case 0:
        if (a3 == 1) {
            this->sub_145c4da10();
        } else if (a3 == 0) {
            return this->sub_145c4daf0();
        }
        break;
    case 1:
        if (a3 == 1) {
            return sub_141e6e360(((struct s_141e6d5c0_0 *)(this)));
        }
        if (a3 != 2) {
            if (a3 == 0) {
                return this->sub_141e6da00();
            }
        } else {
            this->sub_145c4da00();
        }
        break;
    case 2:
        if (a3 == 2) {
            this->sub_145c4da50();
        } else {
            if (a3 == 1) {
                return this->sub_145c4da90();
            }
            if (a3 == 0) {
                return this->sub_145c4da20();
            }
        }
        break;
    case 3:
        if (a3 == 1) {
            return 1;
        }
        break;
    default:
        __unreachable();
    }
    return 0;
}

void class_1465f6400::sub_145c4da00()
{
    sub_1417af590(((struct s_1417af590_0 *)(this))); return;
}

void class_1465f6400::sub_145c4da10()
{
    sub_145309ff0(((struct s_14012eab0_0 *)(this)), 1); return;
}

int32_t class_1465f6400::sub_145c4da20()
{
    uint32_t v1;

    if ((uint8_t)sub_145c4db70(((struct s_141e6d5c0_0 *)(this))) == 0) {
        sub_1430d34a0(((struct s_141e6d5c0_0 *)(this)));
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

void class_1465f6400::sub_145c4da50()
{
    sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 256)));
    sub_140b90060(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 288)));
    sub_140b90060(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 296))); return;
}

int32_t class_1465f6400::sub_145c4da90()
{
    uint32_t v1, v2;
    uint8_t local_c[4];

    v1 = (uint32_t)sub_141e6d5e0(((struct s_141e6d5c0_0 *)(this)), local_c);
    if (v1 != 1) {
        if (v1 == 0) {
            if (3.0f > this->f0x10_f32) {
                return 0;
            }
        }
        sub_1430d34a0(((struct s_141e6d5c0_0 *)(this)));
        v2 = 1;
    } else {
        sub_141e6d5c0(((struct s_141e6d5c0_0 *)(this)));
        sub_145309ff0(((struct s_14012eab0_0 *)(this)), 3);
        v2 = 0;
    }
    return v2;
}

int32_t class_1465f6400::sub_145c4daf0()
{
    uint16_t v1;
    uint8_t v2, v4, v6, v7;
    uint32_t v3;
    uint64_t v5;
    uint8_t local_19[1];

    v1 = this->f0x20_16;
    if (((uint8_t)v1 & 2) != 0) {
        v2 = this->f0x22_8 | 4;
        this->f0x22_8 = v2;
        v3 = v1;
        v4 = v2;
    } else {
        v5 = this->sub_145c4df60(local_19);
        v6 = ((uint8_t)v5 << 2) | (this->f0x22_8 & 0xfb);
        this->f0x22_8 = v6;
        v3 = this->f0x20_16;
        v4 = v6;
    }
    if ((uint8_t)sub_141e6d5d0((uint8_t)v3, v4) == 0) {
        if (((uint8_t)v3 & 8) != 0) {
            sub_1430d34a0(((struct s_141e6d5c0_0 *)(this)));
            return 1;
        }
        v7 = 0;
    } else {
        v7 = 16;
    }
    this->f0x22_8 = (v4 & 0xe7) | v7;
    return 0;
}

int8_t sub_145c4db70(struct s_145c4db70_0 *a1)
{
    uint8_t v1, v37;
    struct s_145c4db70_33 *v2;
    void *v3;
    uint128_t v4, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32;
    struct s_145c4db70_36 *v5;
    float v6, v8, v33, v34;
    struct s_145c4db70_37 *v7;
    struct s_145c4db70_38 *v35;
    uint32_t v36, v39, v40;
    struct s_145c4db70_39 *v38;
    uint32_t local_16c;
    uint8_t local_168[15];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[160];

    v1 = 1;
    if ((a1->f0x22_8 & 8) != 0) {
        return v1;
    }
    v2 = (struct s_145c4db70_33 *)a1->f0x28_64;
    if (v2 == NULL) {
        return v1;
    }
    if (v2->f0x30_8 != 3) {
        return v1;
    }
    if ((a1->f0x11c_8 & 4) != 0) {
        return v1;
    }
    v3 = ((char *)((void *)a1)) + 256;
    a1->f0x165c_32 = 0xbf800000;
    sub_140c47c80(((struct s_1403fb050_0 *)(v3)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_168[7] = 0;
        *(uint64_u *)local_168 = 0;
    }
    *(uint8_t *)&local_168[6] = 17;
    *(uint8_t *)&local_168[3] = 4;
    if ((a1->f0x20_8 & 1) != 0) {
        *(uint8_t *)&local_168[13] = 64;
        *(uint8_t *)local_168 = 22;
    }
    ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v2,   &v4);
    v5 = (struct s_145c4db70_36 *)sub_144e63d10(v2->f0x9c_32);
    if (v5 == NULL) {
        v6 = as_f32((uint32_t)v4);
    } else {
        v7 = (struct s_145c4db70_37 *)v5->f0x928_64;
        if (v7 == NULL) {
            v6 = as_f32((uint32_t)v4);
        } else {
            v6 = v7->f0x28_f32 + -0.2f;
        }
    }
    local_148 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_148, local_158);
    v8 = *(float_u *)&local_158[8] - v6;
    *(float_u *)&local_158[8] = v8;
    sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a1)) + 112)), local_128, 0);
    if ((a1->f0x22_8 & 0x20) != 0) {
        *(uint128_t *)local_158 = v_fadd32x4(u128(0x3e4ccccd, 0x0), *(uint128_u *)(((char *)((void *)a1)) + 304));
        v9 = v_fadd32x4(u128(0x3e4ccccd, 0x0), *(uint128_u *)(((char *)((void *)a1)) + 320));
    } else {
        v10 = *(uint128_t *)&local_128[16];
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
        if ((a1->f0x21_8 & 2) == 0) {
            v9 = v_shuffle32x4(v12, (uint128_t)as_u32(v8), 0, 1, 4, 3);
        } else {
            v13 = *(uint128_t *)local_128;
            v14 = *(uint32_u *)&local_128[12];
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = *(uint128_t *)&local_128[32];
            v17 = v_fadd32x4(v13, v13);
            v18 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
            v19 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
            v20 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
            v21 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
            v22 = a1->f0xf8_32;
            v23 = v_fmuladd32x4(v19, v17, v_fmul32x4(v20, v15));
            v24 = v_fmuladd32x4(v_fneg32x4(v15), v21, v_fmul32x4(v18, v17));
            v25 = v_fmuladd32x4(v_fneg32x4(v21), v19, v_fneg32x4(v_fmuladd32x4(v18, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v26 = a1->f0xf0_32;
            v27 = a1->f0xf4_32;
            v28 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v25, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3), v16), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v23, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3), v16), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v24, v_shuffle32x4(v25, v23, 0, 5, 2, 3), 4, 5, 2, 3), v16), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v12)));
            v29 = v_shuffle64x2(v28, v28, 1, 2);
            v9 = v_shuffle32x4(v28, insert128(v29, as_u32(as_f32((uint32_t)v29) - v6), 0, 32), 0, 1, 4, 3);
        }
    }
    v30 = v_fsub32x4(*(uint128_t *)local_158, v9);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
    v34 = as_f32(rsqrtss(as_u32(v33)));
    a1->f0x165c_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v33) & as_u32(f32_fma(f32_fma(v34 * v34 * v33, -0.5f, 0.5f), v34, v34) * v33);
    local_16c = 0x1ffff;
    v35 = (struct s_145c4db70_38 *)sub_144dd0bd0(a1->f0x58_32);
    if (v35 == NULL) {
        v36 = 0;
    } else {
        v37 = v35->f0x30_8;
        v38 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v37 << 3))));
        v39 = (uint32_t)(((uint64_t)v35 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
        local_16c = (((uint32_t)v37 & 0x1f) << 17) | v39 | ((*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) << 5) & 0xffc00000);
        v36 = 1;
    }
    local_138 = v9;
    sub_140eda650(((struct s_140eda650_0 *)(local_128)), v2, local_158, &local_138);
    *(ptr_u *)&local_128[56] = local_168;
    *(ptr_u *)&local_128[104] = &local_16c;
    *(uint32_u *)&local_128[112] = v36;
    v40 = a1->f0x1664_32;
    *(uint32_u *)&local_128[152] = v40;
    *(uint32_u *)&local_128[156] = v40;
    sub_140edb250(((struct s_1403fb050_0 *)(v3)), ((struct s_140edb250_1 *)(local_128)));
    return (a1->f0x11c_8 & 4) >> 2;
}

int32_t class_1465f6400::sub_145c4df60(void *a2)
{
    uint64_t rsi;
    struct s_145c4df60_32 *v1;
    struct s_1454c4680_0 *v2;
    struct s_140debeb0_0 *v3;
    uint64_t v4, v38, v39, v95, v100, v101;
    uint32_t v5, v8, v99;
    uint8_t v6;
    void *v7, *v36;
    struct s_145c4df60_33 *v9;
    struct s_145c4df60_34 *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v37, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v96, v97;
    struct s_140debeb0_0 *v40;
    v256_t v98;
    uint64_t local_e10;
    uint8_t local_e08[48];
    uint8_t local_dd8[48];
    uint8_t local_da8[31];
    uint8_t local_d88[37];
    uint8_t local_d58[1008];
    uint8_t local_958[1584];
    uint8_t local_328[572];

    *(uint8_t *)a2 = 0;
    v1 = (struct s_145c4df60_32 *)this->f0x28_64;
    v2 = (struct s_1454c4680_0 *)sub_144dd0bd0(this->f0x58_32);
    v3 = (struct s_140debeb0_0 *)sub_144fde790(this->f0xb0_32, (__clobbered_rdx & 0xffffffffffffff00) | this->f0xbc_8);
    v4 = sub_140debeb0(v3);
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0) {
        return v5;
    }
    if (sub_140debe80(v1) != 0) {
        return v5;
    }
    if (sub_140debe80(v2) != 0) {
        return v5;
    }
    if (v1 == NULL) {
        return 0;
    }
    v6 = v1->f0x30_8;
    v7 = ((char *)((void *)this)) + 112;
    local_e10 = (uint64_t)a2;
    if (v6 != 3) {
        v8 = 0x3e800000;
    } else {
        v9 = (struct s_145c4df60_33 *)sub_144e63d10(v1->f0x9c_32);
        if (v9 == NULL) {
            v8 = 0x3e800000;
        } else {
            v10 = (struct s_145c4df60_34 *)v9->f0x928_64;
            if (v10 == NULL) {
                v8 = 0x3e800000;
            } else {
                v8 = v10->f0x2c_32;
            }
        }
    }
    sub_144fde390(((struct s_140380920_0 *)(v7)), local_958, 0);
    v11 = *(uint128_t *)local_958;
    v12 = *(uint32_u *)&local_958[12];
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = *(uint128_t *)&local_958[16];
    v15 = *(uint128_t *)&local_958[32];
    v16 = this->f0xf0_32;
    v17 = v_fadd32x4(v11, v11);
    v18 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v19 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v20 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v21 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v22 = v_fmuladd32x4(v19, v17, v_fmul32x4(v20, v13));
    v23 = v_fmuladd32x4(v_fneg32x4(v13), v21, v_fmul32x4(v18, v17));
    v24 = v_fmuladd32x4(v_fneg32x4(v21), v19, v_fneg32x4(v_fmuladd32x4(v18, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v25 = v_fmul32x4(v_shuffle32x4(v24, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3), v15);
    v26 = v_fmul32x4(v_shuffle32x4(v23, v_shuffle32x4(v24, v22, 0, 5, 2, 3), 4, 5, 2, 3), v15);
    v27 = v_fmul32x4(v_shuffle32x4(v22, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3), v15);
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v14);
    v30 = this->f0xf4_32;
    v31 = this->f0xf8_32;
    *(uint32_u *)&local_958[1552] = 0;
    *(uint128_u *)&local_958[1560] = 0;
    *(ptr_u *)&local_958[1576] = local_328;
    *(uint32_u *)&local_958[1568] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    v32 = v_fmuladd32x4(v25, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v29)));
    v33 = v_shuffle64x2(v32, v32, 1, 2);
    v34 = insert128(v33, as_u32(as_f32((uint32_t)v33) + 0.25f), 0, 32);
    v35 = insert128(v33, as_u32(as_f32((uint32_t)v33) + -0.75f), 0, 32);
    sub_1415c8a40(((struct s_14129fec0_0 *)(local_958)));
    *(ptr_u *)local_d88 = local_d58;
    *(uint128_u *)&local_d88[8] = 0;
    *(uint64_u *)&local_d88[24] = 0x10ffffffff;
    *(uint32_u *)&local_d88[32] = 0;
    *(uint8_t *)&local_d88[36] = 0;
    *(v256_u *)&local_d58[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_d58 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[32] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[40] = 0xffff;
    *(v256_u *)&local_d58[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[96] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[104] = 0xffff;
    *(v256_u *)&local_d58[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[160] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[168] = 0xffff;
    *(v256_u *)&local_d58[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[224] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[232] = 0xffff;
    *(v256_u *)&local_d58[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[288] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[296] = 0xffff;
    *(v256_u *)&local_d58[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[352] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[360] = 0xffff;
    *(v256_u *)&local_d58[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[416] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[424] = 0xffff;
    *(v256_u *)&local_d58[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[480] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[488] = 0xffff;
    *(v256_u *)&local_d58[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[544] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[552] = 0xffff;
    *(v256_u *)&local_d58[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[608] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[616] = 0xffff;
    *(v256_u *)&local_d58[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[672] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[680] = 0xffff;
    *(v256_u *)&local_d58[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[736] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[744] = 0xffff;
    *(v256_u *)&local_d58[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[800] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[808] = 0xffff;
    *(v256_u *)&local_d58[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[864] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[872] = 0xffff;
    *(v256_u *)&local_d58[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[928] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[936] = 0xffff;
    *(v256_u *)&local_d58[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[992] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[1000] = 0xffff;
    sub_144f65410(((struct s_140095710_0 *)(local_958)), ((struct s_1400cb5a0_34 *)(local_d88)));
    v36 = (void *)sub_144febb80(local_958);
    v37 = v8;
    *(uint128_t *)local_dd8 = v_shuffle32x4(v32, v34, 0, 1, 4, 3);
    *(uint128_t *)local_e08 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    *(uint128_t *)&local_dd8[16] = v_shuffle32x4(v32, v35, 0, 1, 4, 3);
    sub_1453159b0(v36, local_dd8, local_e08);
    *(uint64_u *)&local_958[1136] = 128;
    *(uint64_u *)&local_958[1144] = 2560;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_958)), 0) != 0) {
        if (*(uint16_u *)&local_d88[30] != 0) {
            v38 = 32;
            v39 = 0;
            do {
                v40 = (struct s_140debeb0_0 *)sub_140aaaec0(*(uint32_u *)(*(uint64_u *)local_d88 + v38));
                if (v40 == NULL) goto continue_145c4e53c;
                if ((uint8_t)sub_140debeb0(v40) == 0) goto continue_145c4e53c;
                v41 = *(uint128_t *)(((char *)((void *)v40)) + 64);
                v42 = *(uint128_t *)(((char *)((void *)v40)) + 112);
                v43 = *(uint128_t *)(((char *)((void *)v40)) + 80);
                v44 = *(uint128_t *)(((char *)((void *)v40)) + 96);
                v45 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
                v46 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
                v47 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
                v48 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
                v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v50 = v_shuffle32x4(v41, v41, 1, 2, 0, 3);
                v51 = v_shuffle32x4(v41, v41, 2, 0, 1, 3);
                v52 = v_fadd32x4(v29, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v49, v49, 1, 3)), 0x4200000042000000, v_fneg32x4(v42)));
                v53 = v_fmuladd32x4(v_fneg32x4(v46), v51, v_fmul32x4(v45, v50));
                v54 = v_fmuladd32x4(v_fneg32x4(v48), v45, v_fmul32x4(v47, v46));
                v55 = v_fmuladd32x4(v_fneg32x4(v50), v47, v_fmul32x4(v48, v51));
                v56 = v_shuffle32x4(v_fmul32x4(v53, v44), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = rcpps(v58);
                v60 = v_shuffle32x4(v55, 0, 0, 4, 1, 5);
                v61 = v_shuffle32x4(v54, v53, 0, 4, 1, 5);
                v62 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59) & v_fcmp_une32x4(v58 ^ u128(0x8000000080000000, 0x8000000080000000), v58);
                v63 = v_fmul32x4(v62, v_shuffle32x4(v61, v60, 0, 4, 1, 5));
                v64 = v_fmul32x4(v62, v_shuffle32x4(v_shuffle32x4(v54, v53, 2, 6, 3, 7), v_shuffle32x4(v55, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                v65 = (uint32_t)v26;
                v66 = v_fmul32x4(v62, v_shuffle32x4(v61, v60, 2, 6, 3, 7));
                v67 = (uint32_t)v27;
                v68 = v_fmuladd32x4(v64, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v63, v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
                v69 = (uint32_t)v25;
                v70 = v_fmuladd32x4(v64, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v63, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
                v71 = v_fmuladd32x4(v64, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v63, v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
                v72 = (uint32_t)v52;
                v73 = v_shuffle32x4(v71, v_shuffle32x4(v68, v70, 0, 5, 2, 3), 4, 5, 2, 3);
                v74 = v_shuffle32x4(v71, v71, 2, 2, 6, 6);
                v75 = v_fmuladd32x4(v64, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v63)));
                v76 = v_fadd32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 6), v_shuffle32x4(v73, v73, 1, 2, 4, 5));
                v77 = v_shuffle32x4(v_shuffle32x4(v68, v70, 4, 5, 2, 3), v71, 0, 5, 2, 3);
                v78 = v_shuffle32x4(v77, v77, 1, 2, 4, 4);
                v79 = v_fadd32x4(v76, v_shuffle32x4(v73, v73, 0, 1, 6, 4));
                v80 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v73, v76), v79, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v81 = (uint32_t)v_fcmp_olt32x4(0, v79);
                v82 = rsqrtps(v80);
                v83 = v_shuffle32x4(v_shuffle32x4(v70, v71, 4, 5, 2, 3), v68, 2, 0, 5, 4);
                v84 = v_fadd32x4(v83, v78);
                v85 = v_fsub32x4(v83, v78);
                v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v80, v_fmul32x4(v82, v82)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v87 = v_shuffle32x4(v84, v85, 4, 1, 2, 3);
                v88 = v_shuffle32x4(v84, v85, 0, 5, 2, 3);
                v89 = (uint32_t)v86;
                v90 = (uint32_t)v68;
                v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
                v92 = v_shuffle32x4(v70, v70, 1, 1, 5, 5);
                *(uint128_t *)local_e08 = v_select32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v86, v86, 3, 3, 7, 7), v_shuffle32x4(v85, v80, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v91, v74) & v_fcmp_olt32x4(v92, v74), v_fmul32x4(v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v84, v85, 1, 0, 6, 6), v80, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v91, v92), v_fmul32x4(v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v88, v88, 1, 2), v80, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v87, v87, 0, 2, 5, 4), v80, 4, 1, 2, 3)))));
                v93 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v94 = v_fround_rtz32x4(v_fmul32x4(v75, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v93), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v93, v93)));
                v95 = v_truncsats32to16x4(v_ftosi_rtz32x4(v94));
                *(uint128_t *)&local_e08[16] = v_shuffle32x4(v_shuffle32x4(v75, v_fmuladd32x4(v_fneg32x4(v94), u128(0x4200000042000000, 0x4200000042000000), v75), 4, 5, 2, 3), ((uint128_t)v95 << 64) | v95, 0, 1, 2, 4);
                v96 = v_fmuladd32x4(v71, v71, v_fmuladd32x4(v68, v68, v_fmul32x4(v70, v70)));
                v97 = rsqrtps(v96);
                *(uint128_t *)&local_e08[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v96) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v96);
                sub_145ed1090(((struct s_141c96c90_0 *)(local_dd8)), local_e08, v3);
                v98 = *(v256_u *)&local_dd8[16];
                *(v256_u *)v7 = *(v256_u *)local_dd8;
                *(v256_u *)(((char *)((void *)this)) + 128) = v98;
                sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)this)) + 160)), ((struct s_142b7ddb0_1 *)(local_da8)));
                v99 = *(uint32_u *)&local_da8[27];
                this->f0xb8_32 = *(uint32_u *)&local_da8[24];
                this->f0xbb_32 = v99;
                *(uint8_t *)local_e10 = 1;
                sub_144e510e0(((struct class_1463708a0 *)(local_d88)));
                *(uint64_u *)&local_328[48] = 128;
                *(uint32_u *)&local_958[1572] = 0;
                v100 = *(uint64_u *)&local_958[1576];
                if ((uint64_t)local_328 != v100 && v100 != 0) {
                    sub_144d9c130(v100);
                }
                *(uint32_u *)&local_958[1568] = 6;
                *(uint64_u *)&local_958[1576] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_958)));
                return v5;
            continue_145c4e53c:
                v39 = v39 + 1;
                v38 = v38 + 64;
            } while (v39 < *(uint16_u *)&local_d88[30]);
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_d88)));
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_958[1572] = 0;
    v101 = *(uint64_u *)&local_958[1576];
    if ((uint64_t)local_328 != v101 && v101 != 0) {
        sub_144d9c130(v101);
    }
    *(uint32_u *)&local_958[1568] = 6;
    *(uint64_u *)&local_958[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_958)));
    return 0;
}

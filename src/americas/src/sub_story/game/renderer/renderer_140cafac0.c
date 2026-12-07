#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cafac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/animation/animation_1408e0b50.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/game/renderer/renderer_141422aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f819f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144554660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1461f7c90__vf7(struct class_1461f7c90 *self, uint128_t a2)
{
    struct s_140cafac0_33 *v1;

    v1 = (struct s_140cafac0_33 *)sub_1450572a0(*(uint32_u *)(self->f0x10_64 + 156));
    if (v1 == NULL || (v1->f0x10_8 & 4) != 0) {
        v1 = (struct s_140cafac0_33 *)sub_140cb0470(self);
    }
    if (self->f0x44_32 != 1) {
        return (uint64_t)v1;
    }
    return sub_140cb05e0(self, a2);
}

void class_1461f8ae0__vf7(struct class_1461f8ae0 *self, float a2)
{
    struct s_144ec2da0_0 *v1;
    uint8_t v2, v4, v5, v7, v59, v65;
    float v3, v56, v58, v62, v64;
    uint128_t v6, v9, v10, v12, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30,
        v31, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v57;
    struct s_140cafb20_33 *v8;
    uint64_t v11, v61, v63;
    struct s_140cafb20_32 *v13, *v41, *v60;
    void *v14, *v18, *v27, *v32;
    uint128_t local_11b8;
    uint8_t local_11a8[32];
    uint8_t local_1188[1584];
    uint8_t local_b58[572];
    uint8_t local_918[37];
    uint8_t local_8e8[2032];

    __chkstk();
    v1 = (struct s_144ec2da0_0 *)sub_144ec2d10(*(uint32_u *)(self->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = self->f0x18_8;
    v3 = as_f32((uint32_t)sub_144ec2d60(v1));
    if (v3 > 0.01f) {
        v4 = self->f0x18_8;
        if (v4 != 1) {
            v5 = v4;
            v6 = 0;
        } else {
            v6 = 0;
            self->f0x18_8 = 0;
            v5 = 0;
        }
    } else {
        v7 = self->f0x18_8;
        v5 = v7;
        if (-0.01f > v3) {
            if (*(uint64_u *)&g_14ab760c8 == self->f0x10_64) {
                if ((v7 & 1) == 0) {
                    v6 = 0;
                    goto L_b5;
                }
                self->f0x1c_32 = 0;
                *(ptr_u *)local_918 = local_8e8;
                *(uint128_u *)&local_918[8] = 0;
                *(uint64_u *)&local_918[24] = 0x20ffffffff;
                *(uint32_u *)&local_918[32] = 0;
                *(uint8_t *)&local_918[36] = 0;
                *(v256_u *)&local_8e8[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_8e8 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[32] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[40] = 0xffff;
                *(v256_u *)&local_8e8[80] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[64] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[96] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[104] = 0xffff;
                *(v256_u *)&local_8e8[144] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[128] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[160] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[168] = 0xffff;
                *(v256_u *)&local_8e8[208] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[192] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[224] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[232] = 0xffff;
                *(v256_u *)&local_8e8[272] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[256] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[288] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[296] = 0xffff;
                *(v256_u *)&local_8e8[336] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[320] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[352] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[360] = 0xffff;
                *(v256_u *)&local_8e8[400] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[384] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[416] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[424] = 0xffff;
                *(v256_u *)&local_8e8[464] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[448] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[480] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[488] = 0xffff;
                *(v256_u *)&local_8e8[528] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[512] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[544] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[552] = 0xffff;
                *(v256_u *)&local_8e8[592] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[576] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[608] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[616] = 0xffff;
                *(v256_u *)&local_8e8[656] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[640] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[672] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[680] = 0xffff;
                *(v256_u *)&local_8e8[720] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[704] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[736] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[744] = 0xffff;
                *(v256_u *)&local_8e8[784] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[768] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[800] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[808] = 0xffff;
                *(v256_u *)&local_8e8[848] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[832] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[864] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[872] = 0xffff;
                *(v256_u *)&local_8e8[912] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[896] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[928] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[936] = 0xffff;
                *(v256_u *)&local_8e8[976] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[960] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[992] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[1000] = 0xffff;
                *(v256_u *)&local_8e8[1040] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[1024] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[1056] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[1064] = 0xffff;
                *(v256_u *)&local_8e8[1104] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[1088] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[1120] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[1128] = 0xffff;
                *(v256_u *)&local_8e8[1168] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[1152] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[1184] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[1192] = 0xffff;
                *(v256_u *)&local_8e8[1232] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[1216] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[1248] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[1256] = 0xffff;
                *(v256_u *)&local_8e8[1296] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[1280] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[1312] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[1320] = 0xffff;
                *(v256_u *)&local_8e8[1360] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[1344] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[1376] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[1384] = 0xffff;
                *(v256_u *)&local_8e8[1424] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[1408] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[1440] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[1448] = 0xffff;
                *(v256_u *)&local_8e8[1488] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[1472] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[1504] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[1512] = 0xffff;
                *(v256_u *)&local_8e8[1552] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[1536] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[1568] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[1576] = 0xffff;
                *(v256_u *)&local_8e8[1616] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[1600] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[1632] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[1640] = 0xffff;
                *(v256_u *)&local_8e8[1680] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[1664] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[1696] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[1704] = 0xffff;
                *(v256_u *)&local_8e8[1744] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[1728] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[1760] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[1768] = 0xffff;
                *(v256_u *)&local_8e8[1808] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[1792] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[1824] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[1832] = 0xffff;
                *(v256_u *)&local_8e8[1872] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[1856] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[1888] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[1896] = 0xffff;
                *(v256_u *)&local_8e8[1936] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[1920] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[1952] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[1960] = 0xffff;
                *(v256_u *)&local_8e8[2000] = v256(0, 0, 0, 0);
                *(v256_u *)&local_8e8[1984] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_8e8[2016] = 0xffffffff00000000;
                *(uint16_u *)&local_8e8[2024] = 0xffff;
                *(uint32_u *)&local_1188[1552] = 0;
                *(uint128_u *)&local_1188[1560] = 0;
                *(ptr_u *)&local_1188[1576] = local_b58;
                *(uint32_u *)&local_1188[1568] = 6;
                *(uint64_u *)&local_b58[48] = 128;
                *(uint32_u *)&local_b58[568] = 0;
                sub_1415c8a40(local_1188);
                sub_144f65410(local_1188, local_918);
                *(uint64_u *)&local_1188[1136] = 0x20020c4;
                sub_144f64030(local_1188, self->f0x10_64, 0);
                v8 = (struct s_140cafb20_33 *)sub_144febb80(local_1188);
                v8->f0x60_8 = 1;
                v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v10 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9);
                v11 = 0;
                v12 = 0x7f7fffff;
                do {
                    v13 = (struct s_140cafb20_32 *)self->f0x10_64;
                    v14 = (void *)self + v11;
                    v15 = *(uint32_u *)(v14 + 64);
                    v16 = *(uint32_u *)(v14 + 68);
                    v17 = *(uint32_u *)(v14 + 72);
                    v18 = v14 + 56;
                    v19 = *(uint32_u *)v18;
                    v20 = *(uint128_t *)((void *)v13 + 64);
                    v21 = *(uint128_t *)((void *)v13 + 112);
                    v22 = *(uint128_t *)((void *)v13 + 80);
                    v23 = *(uint128_t *)((void *)v13 + 96);
                    v24 = v_fmuladd32x4(v23, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v21)));
                    v25 = v_shuffle32x4(v24, v21, 0, 1, 2, 7);
                    v26 = v_fround_rtz32x4(v_fmul32x4(v10, v25));
                    v27 = v14 + 52;
                    v28 = *(uint32_u *)v27;
                    v29 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
                    v30 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v21), 0, 1, 2, 7);
                    v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v32 = v14 + 48;
                    v33 = *(uint32_u *)v32;
                    v34 = v_fmuladd32x4(v23, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v21)));
                    v35 = v_shuffle32x4(v34, v21, 0, 1, 2, 7);
                    v36 = v_fround_rtz32x4(v_fmul32x4(v10, v35));
                    v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
                    v38 = self->f0x20_32;
                    v39 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v21), 0, 1, 2, 7);
                    v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    local_11b8 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                    *(uint128_t *)local_11a8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v40, v40, 1, 3), v39);
                    *(uint128_t *)&local_11a8[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v31, v31, 1, 3), v30);
                    sub_1453159b0(v8, local_11a8, &local_11b8);
                    sub_144e710b0(local_918);
                    if ((uint8_t)sub_1400d0610(local_1188, 0) != 0) {
                        v41 = (struct s_140cafb20_32 *)self->f0x10_64;
                        v42 = *(uint32_u *)v32;
                        v43 = *(uint32_u *)v27;
                        v44 = *(uint32_u *)v18;
                        v45 = *(uint128_t *)((void *)v41 + 112);
                        v46 = v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)((void *)v41 + 96), v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)((void *)v41 + 80), v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)((void *)v41 + 64), v45)));
                        v47 = v_shuffle32x4(v46, v45, 0, 1, 2, 7);
                        v48 = v_fround_rtz32x4(v_fmul32x4(v10, v47));
                        v49 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
                        v50 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v48, u128(0xc2000000c2000000, 0xc2000000c2000000), v47), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v45), 0, 1, 2, 7);
                        v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v52 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v50), *(uint128_u *)*(uint64_u *)local_918);
                        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                        v56 = as_f32(rsqrtss((uint32_t)v55));
                        v57 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v55)), 0, 32) & insert128(v55, as_u32(f32_fma(f32_fma(-0.5f, v56 * v56 * as_f32((uint32_t)v55), 0.5f), v56, v56) * as_f32((uint32_t)v55)), 0, 32);
                        v12 = insert128(v57, as_u32(f32_min_x86(as_f32((uint32_t)v57), as_f32((uint32_t)v12))), 0, 32);
                    }
                    v11 = v11 + 32;
                } while (v11 != 96);
                v58 = self->f0x24_f32;
                if (!(v58 > as_f32((uint32_t)v12))) {
                    v59 = 0;
                    v6 = 0;
                } else {
                    v60 = (struct s_140cafb20_32 *)self->f0x10_64;
                    if ((uint8_t)sub_144f1bda0(v60->f0x68_32) != 0) {
                        v59 = 0;
                        v6 = 0;
                    } else {
                        v61 = sub_144f1bdb0(v60->f0x48_32);
                        if ((uint8_t)v61 == 0) {
                            v62 = (as_f32((uint32_t)v12) - v58) / v58 + 1.0f;
                            v59 = 1;
                            v6 = ~insert128(v12, (uint32_t)-(int32_t)(v62 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v62)), 0, 32);
                        } else {
                            v59 = 0;
                            v6 = 0;
                        }
                    }
                }
                self->f0x18_8 = v59;
                *(uint64_u *)&local_b58[48] = 128;
                *(uint32_u *)&local_1188[1572] = 0;
                v63 = *(uint64_u *)&local_1188[1576];
                if ((uint64_t)local_b58 != v63 && v63 != 0) {
                    sub_144d9c130(v63);
                }
                *(uint32_u *)&local_1188[1568] = 6;
                *(uint64_u *)&local_1188[1576] = 0;
                sub_144f67c80(local_1188);
                sub_144e510e0(local_918);
                v5 = self->f0x18_8;
                goto L_b5;
            }
        }
        if ((v7 & 1) != 0) {
            v64 = a2 + self->f0x1c_f32;
            self->f0x1c_f32 = v64;
            if (!(v64 >= 3.0f)) {
                v6 = 0;
            } else {
                v6 = 0;
                self->f0x18_8 = 0;
                v5 = 0;
            }
        } else {
            v6 = 0;
        }
    }
L_b5:
    v65 = v5 & 1;
    if (v65 != 0 || v2 != 0) {
        sub_144554660(self->f0x10_64, v65, v6);
    }
    return;
}

uint64_t sub_140cb0470(struct class_1461f7c90 *a1)
{
    struct s_145224ba0_1 *v1;
    struct s_145224aa0_0 *v2;
    uint32_t v3, v6, v7, v8, v9, v13;
    uint8_t v4, v5;
    uint64_t v10, v11, v12;
    bool v14, v15;
    uint8_t local_48[64];

    v1 = (struct s_145224ba0_1 *)sub_145234970(a1->f0x10_64, 0, 0);
    if (v1 == NULL || (uint64_t)v1 != *(uint64_u *)&g_14ab56e38) {
        return (uint64_t)v1;
    }
    v2 = (struct s_145224aa0_0 *)sub_145224aa0(local_48, v1);
    v3 = a1->f0x44_32;
    v4 = v3 != 0;
    if (v3 == 3) {
        v1 = (struct s_145224ba0_1 *)(((uint64_t)v2 & 0xffffffffffffff00) | v4);
    } else {
        v5 = v4 & a1->f0x61_8;
        v1 = (struct s_145224ba0_1 *)(((uint64_t)v2 & 0xffffffffffffff00) | v5);
        if (v5 == 0) {
            v6 = v3;
            goto L_b8;
        }
    }
    if (a1->f0x62_8 != 0) {
        v6 = v3;
    } else {
        v1 = (struct s_145224ba0_1 *)sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0x585400f7, local_48);
        v7 = a1->f0x44_32;
        v8 = v7 - 1;
        if (v8 > 2) {
            v6 = v7;
        } else {
            v1 = (struct s_145224ba0_1 *)sub_141422af0(v1, *(uint32_u *)(g_1461fa348 + ((uint64_t)v8 << 2)));
            v6 = a1->f0x44_32;
        }
    }
L_b8:
    if ((int32_t)a1->f0x3c_32 > -1 || (int32_t)a1->f0x40_32 > -1 || v6 != 0) {
        v1 = (struct s_145224ba0_1 *)sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0xbb03a4c0, local_48);
        v9 = a1->f0xb4_32;
        if (v9 == 0) {
            v10 = 0xf3dddc7;
            v1 = (struct s_145224ba0_1 *)sub_141422af0(v1, v10);
        } else if (v9 != 2) {
            v11 = a1->f0x44_32 == 4 ? (uint32_t)0xc6e1f79e : 0x7bb14569;
            v1 = (struct s_145224ba0_1 *)sub_141422af0(v1, v11);
        } else if (a1->f0x44_32 == 3) {
            v12 = 0x83544bd4;
            v1 = (struct s_145224ba0_1 *)sub_141422af0(v1, v12);
        }
    }
    if ((int32_t)a1->f0x38_32 < 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145224ba0_1 *)sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0xfa90ed83, local_48);
    if (v1 == NULL) {
        if ((a1->f0x72_8 & 1) == 0) {
            return (uint64_t)v1;
        }
    } else {
        v13 = *(uint32_u *)((void *)v1 + 112);
        v14 = v13 == 3;
        v15 = v13 == 20;
        a1->f0x72_8 = v15 | v14;
        if (!v15 && !v14) {
            return v13;
        }
    }
    v1 = (struct s_145224ba0_1 *)sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0x8f9a1d17, local_48);
    if (v1 != NULL) {
        v1 = (struct s_145224ba0_1 *)sub_141422af0(v1, 0x92a8d0d0);
    }
    return (uint64_t)v1;
}

uint64_t sub_140cb05e0(struct class_1461f7c90 *a1, float a2)
{
    struct s_140cb05e0_32 *v1;
    void *v2, *v13, *v16, *v17;
    uint32_t v3, v15;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v28, v34, v37, v38, v39, v40, v41;
    struct s_140cb05e0_33 *v18;
    struct s_140cb05e0_34 *v19;
    struct s_140cb05e0_35 *v20;
    uint16_t v21, v26, v31;
    uint64_t v22, v23, v27;
    struct s_140cb05e0_36 *v24;
    struct s_140cb05e0_38 *v25;
    struct s_140cb05e0_39 *v29;
    struct s_140cb05e0_41 *v30;
    float v32, v33;
    v256_t v35, v36;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint8_t local_198[48];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[64];
    uint8_t local_108[160];

    v1 = (struct s_140cb05e0_32 *)a1->f0x10_64;
    v2 = (void *)VCALL(v1, 81)(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (void *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    local_19c = 0xffffffff;
    v2 = (void *)sub_1400746e0(VCALL(v1, 21)(v1), 0xab1e54b5, &local_19c);
    v3 = local_19c;
    if (v3 == -1) {
        return (uint64_t)v2;
    }
    VCALL(v1, 29)(v1, v3, local_148);
    v4 = sub_141f819f0(a1->f0x20_64);
    local_168 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_168, &local_158);
    v5 = *(uint128_t *)&local_148[48];
    v6 = (uint32_t)v4;
    v7 = v_fsub32x4(v5, local_158);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmuladd32x4(v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5);
    v13 = (void *)a1 + 144;
    v14 = v_fsub32x4(v12, *(uint128_u *)v13);
    v2 = (void *)sub_144dd1230(v1->f0x9c_32);
    if (v2 == NULL) {
        *(uint128_t *)v13 = v12;
        return (uint64_t)v2;
    }
    *(uint128_t *)local_108 = v12;
    *(uint64_u *)&local_108[16] = 0x3e4ccccd00000001;
    local_1a4 = 0;
    *(uint128_u *)&local_108[24] = 0;
    *(ptr_u *)local_198 = &local_1a4;
    *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_198[40] = 0;
    v2 = (void *)sub_1453325c0(v2 + 16, local_108, local_198);
    if ((uint32_t)(uint64_t)v2 == 0) {
        *(uint128_t *)v13 = v12;
        return (uint64_t)v2;
    }
    local_1a0 = 0;
    sub_140a61320(VCALL(v1, 21)(v1), v3, &local_1a0);
    sub_14016a100(local_198, v1, local_1a0);
    v15 = *(uint32_u *)local_198;
    if (v15 == 0) {
        v2 = (void *)(uint64_t)v15;
        *(uint128_t *)v13 = v12;
        return (uint64_t)v2;
    }
    v2 = (void *)(uint64_t)((uint32_t)(uint16_t)v15 << 4);
    v16 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v17 = v16 + (uint64_t)v2;
    if (*(uint16_u *)(v17 + 8) != (uint16_t)(v15 >> 16)) {
        *(uint128_t *)v13 = v12;
        return (uint64_t)v2;
    }
    v18 = *(ptr_u *)v17;
    if (v18 == NULL) {
        v2 = v17;
        *(uint128_t *)v13 = v12;
        return (uint64_t)v2;
    }
    v19 = (struct s_140cb05e0_34 *)v18->f0x8_64;
    v20 = (struct s_140cb05e0_35 *)v19->f0x20_64;
    if (v20 == NULL) {
        v2 = (void *)v19;
        *(uint128_t *)v13 = v12;
        return (uint64_t)v2;
    }
    if (v20->f0x10_8 == 6) {
        v21 = *(uint16_u *)&local_198[4];
        if (v21 != 0xfffe) {
            v22 = sub_1403dc2f0(v18, v21);
            if ((uint16_t)v22 == 0xffff || (uint16_t)v22 >= v20->f0x9a_16) {
                v2 = (void *)v22;
                *(uint128_t *)v13 = v12;
                return (uint64_t)v2;
            }
            v23 = (uint16_t)v22;
            if (*(uint64_u *)(v20->f0x70_64 + (v23 << 3)) == 0) {
                v2 = (void *)v23;
                *(uint128_t *)v13 = v12;
                return (uint64_t)v2;
            }
            v16 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        }
    }
    v24 = *(ptr_u *)(v16 + (uint64_t)v2);
    v25 = *(ptr_u *)(v24->f0x8_64 + 32);
    if (v25->f0x10_8 == 6) {
        v26 = *(uint16_u *)&local_198[4];
        if (v26 != 0xfffe) {
            v27 = sub_1403dc2f0(v24, v26);
            v25 = *(ptr_u *)(v25->f0x70_64 + ((uint64_t)(uint16_t)v27 << 3));
            v16 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        }
    }
    v28 = *(uint128_t *)((void *)v25 + 48);
    v29 = *(ptr_u *)(v16 + (uint64_t)v2);
    v2 = (void *)v29->f0x8_64;
    v30 = *(ptr_u *)(v2 + 32);
    if (v30->f0x10_8 == 6) {
        v31 = *(uint16_u *)&local_198[4];
        if (v31 != 0xfffe) {
            v2 = (void *)(uint64_t)(uint16_t)sub_1403dc2f0(v29, v31);
            v30 = *(ptr_u *)(v30->f0x70_64 + ((uint64_t)v2 << 3));
        }
    }
    v32 = *(float_u *)&local_148[56];
    v33 = as_f32(local_1a4);
    if (v33 > v32 + as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2)) && v32 + v30->f0x28_f32 > v33) {
        v34 = *(uint128_t *)((void *)v30 + 32);
        v35 = *(v256_u *)&local_148[32];
        *(uint32_u *)local_108 = 1;
        *(uint128_t *)&local_108[64] = v_fmul32x4(v28, u128(0x3f19999a3f19999a, 0x3f19999a3f19999a));
        *(uint128_t *)&local_108[80] = v_fmul32x4(v34, u128(0x3f19999a3f19999a, 0x3f19999a3f19999a));
        v36 = *(v256_u *)local_148;
        *(v256_u *)&local_108[128] = v35;
        *(v256_u *)&local_108[96] = v36;
        *(float_u *)&local_108[48] = v33;
        v37 = (uint128_t)as_u32(a2);
        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        v39 = rcpps(v38);
        v40 = v_fmul32x4(v14, v_fmul32x4(u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd), v_fmuladd32x4(v_fmuladd32x4(v39, v38, u128(0xbf800000bf800000, 0xbf800000bf800000)), v39, v_fneg32x4(v39))));
        v41 = v_shuffle64x2(v40, v40, 1, 2);
        *(uint128_t *)&local_108[16] = v_shuffle32x4(v40, insert128(v41, as_u32(as_f32((uint32_t)v41) * 1.5f), 0, 32), 0, 1, 4, 3);
        *(uint128_t *)&local_108[32] = 0;
        *(uint16_u *)&local_108[52] = 0;
        v2 = (void *)sub_1408e0b50(local_108);
    }
    *(uint128_t *)v13 = v12;
    return (uint64_t)v2;
}

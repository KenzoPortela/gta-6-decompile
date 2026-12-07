#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448982c0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/stats/stats_14034fcb0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140472b90.h"
#include "americas/src/sub_story/game/physics/physics_140472c10.h"
#include "americas/src/sub_story/game/physics/physics_1405e17c0.h"
#include "americas/src/sub_story/game/physics/physics_140653700.h"
#include "americas/src/sub_story/game/physics/physics_1406c2710.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2730.h"
#include "americas/src/sub_story/game/physics/physics_1407ba980.h"
#include "americas/src/sub_story/game/peds/peds_1407ba9b0.h"
#include "americas/src/sub_story/game/physics/physics_1407ba9e0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/audio/audio_1409c3150.h"
#include "americas/src/sub_story/game/physics/physics_140fd18b0.h"
#include "americas/src/sub_story/game/audio/audio_1410d7ff0.h"
#include "americas/src/sub_story/game/script/script_141793880.h"
#include "americas/src/sub_story/game/physics/physics_1417bc430.h"
#include "americas/src/sub_story/game/task/ai_14185f4b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"
#include "americas/src/sub_story/game/control/control_145353ce0.h"
#include "americas/src/sub_story/game/physics/physics_14536b2a0.h"
#include "americas/src/sub_story/game/physics/physics_145e760f0.h"

struct class_14668a6c0 *class_14668a6c0::ctor(struct s_1410d8630_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_f8[210];

    ((struct class_14668a620 *)((struct class_14668a620 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14668a6c0_vtbl *)((void *)&g_14668a6c0));
    *(uint32_u *)local_f8 = 15;
    *(uint8_t *)&local_f8[4] = a2->f0x4_8;
    *(uint8_t *)&local_f8[5] = a2->f0x5_8;
    *(uint8_t *)&local_f8[6] = a2->f0x6_8;
    *(uint128_u *)&local_f8[8] = *(uint128_u *)(((char *)((void *)a2)) + 8);
    *(uint128_u *)&local_f8[24] = *(uint128_u *)(((char *)((void *)a2)) + 24);
    *(uint32_u *)&local_f8[40] = a2->f0x28_32;
    *(uint8_t *)&local_f8[44] = a2->f0x2c_8;
    *(uint64_u *)&local_f8[48] = a2->f0x30_64;
    *(uint64_u *)&local_f8[64] = 0;
    *(uint64_u *)&local_f8[72] = 0x3f800000;
    *(uint64_u *)&local_f8[88] = 0x3fc90fdbbfc90fdb;
    *(uint64_u *)&local_f8[112] = 0x7f7fffff00000000;
    *(uint64_u *)&local_f8[120] = 0;
    *(uint32_u *)&local_f8[128] = 0x7f7fffff;
    v1 = a2->f0x38_32;
    *(uint32_u *)&local_f8[80] = v1;
    *(uint32_u *)&local_f8[84] = v1;
    *(uint128_t *)&local_f8[144] = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(uint128_t *)&local_f8[160] = *(uint128_t *)(((char *)((void *)a2)) + 96);
    *(uint128_t *)&local_f8[176] = *(uint128_t *)(((char *)((void *)a2)) + 112);
    *(uint128_t *)&local_f8[192] = *(uint128_t *)(((char *)((void *)a2)) + 128);
    *(uint8_t *)&local_f8[208] = 1;
    *(uint128_t *)&local_f8[96] = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(uint8_t *)&local_f8[209] = a2->f0x3c_8;
    v2 = sub_1410d7ff0(((struct s_14006aff0_33 *)(local_f8)));
    this->f0x70_64 = v2;
    *(uint8_t *)a3 = v2 == 0;
    return this;
}

struct class_14668ac70 *class_14668ac70::ctor(struct s_1410d8630_1 *a2, void *a3)
{
    struct class_14668ac70 *self = this;
    uint128_t v1, v4, v5, v6, v7, v10, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v58, v62;
    uint64_t v2, v3, v14, v16, v24, v52, v53, v56, v59, v60, v63;
    struct s_1448983e0_33 *v8;
    struct s_1448983e0_35 *v9;
    uint16_t v15;
    uint8_t v49, v50, v51, v55;
    void *v54, *v57;
    uint32_t v61;
    uint8_t local_358[145];
    uint8_t local_2b8[210];
    uint8_t local_1d8[256];

    ((struct class_14668a620 *)((struct class_14668a620 *)self))->ctor(a2, a3);
    self->vt = ((struct class_14668ac70_vtbl *)((void *)&g_14668ac70));
    *(uint128_u *)&self->f0x58_64 = 0;
    self->f0x68_64 = 0;
    if (*(uint8_t *)a3 != 0) {
        return self;
    }
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    if (a2->f0x50_8 == 1) {
        v2 = self->f0x18_64;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)), 0)) {
            v4 = 0;
            v5 = 0x3f800000;
            v6 = 0x3f80000000000000;
            v7 = u128(0x3f800000, 0x0);
        } else {
            v8 = ((struct s_1448983e0_33 *)(*(ptr_u *)v3));
            if (v8 == NULL) {
                v4 = 0;
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
            } else {
                v9 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v8->f0x8_64 + 32)));
                if (v9 == NULL) {
                    v10 = 0x3f800000;
                    v11 = 0x3f80000000000000;
                    v12 = u128(0x3f800000, 0x0);
                    v13 = 0;
                } else {
                    v14 = v2 >> 32;
                    if (__builtin_expect(!!((uint16_t)(v2 >> 32) == 0xfffe), 0)) {
                        v10 = 0x3f800000;
                        v11 = 0x3f80000000000000;
                        v12 = u128(0x3f800000, 0x0);
                        v13 = 0;
                    } else if (v9->f0x10_8 != 6) {
                        v10 = 0x3f800000;
                        v11 = 0x3f80000000000000;
                        v12 = u128(0x3f800000, 0x0);
                        v13 = 0;
                    } else {
                        v15 = (uint16_t)sub_1403dc2f0(v8, v14);
                        if (__builtin_expect(!!(v15 == 0xffff), 0)) {
                            v10 = 0x3f800000;
                            v11 = 0x3f80000000000000;
                            v12 = u128(0x3f800000, 0x0);
                            v13 = 0;
                        } else if (v15 >= v9->f0x9a_16) {
                            v10 = 0x3f800000;
                            v11 = 0x3f80000000000000;
                            v12 = u128(0x3f800000, 0x0);
                            v13 = 0;
                        } else {
                            v16 = v9->f0x78_64 + ((uint32_t)v15 << 6);
                            v10 = *(uint128_t *)v16;
                            v11 = *(uint128_t *)(v16 + 16);
                            v12 = *(uint128_t *)(v16 + 32);
                            v13 = *(uint128_t *)(v16 + 48);
                        }
                    }
                }
                v17 = *(uint128_t *)(((char *)((void *)v8)) + 128);
                v18 = *(uint128_t *)(((char *)((void *)v8)) + 80);
                v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v17);
                v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v22 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21);
                v23 = v_fround_rtz32x4(v_fmul32x4(v20, v22));
                v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
                v25 = ((uint128_t)v24 << 64) | v24;
                v26 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v25, 0, 1, 2, 4);
                v27 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = rsqrtps(v29);
                v31 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v8)) + 96), 4, 5, 6, 3);
                v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
                v33 = rcpps(v32);
                v34 = v_select32x4(v_fcmp_oeq32x4(v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33));
                v35 = v_fmul32x4(v10, v34);
                v36 = v_fmul32x4(v11, v34);
                v37 = v_fmul32x4(v12, v34);
                v38 = (uint32_t)v35;
                v39 = (uint32_t)v36;
                v40 = (uint32_t)v37;
                v41 = (uint32_t)v13;
                v42 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v8)) + 112), 4, 5, 6, 3);
                v43 = v_fmuladd32x4(v42, v_shuffle32x4(v13, v13, 2, 2, 2, 2), v_fmuladd32x4(v31, v_shuffle32x4(v13, v13, 1, 1, 1, 1), v_fmuladd32x4(v18, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v26)));
                v44 = v_shuffle32x4(v43, v25, 0, 1, 2, 4);
                v45 = v_fround_rtz32x4(v_fmul32x4(v44, v22));
                v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
                v4 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v26), 0, 1, 2, 7);
                v5 = v_fmuladd32x4(v42, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v18)));
                v6 = v_shuffle32x4(v_fmuladd32x4(v42, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v18))), 0, 0, 1, 2, 7);
                v7 = v_shuffle32x4(v_fmuladd32x4(v42, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v18))), 0, 0, 1, 2, 7);
            }
        }
        v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v48 = (uint32_t)v1;
        v1 = v_fmuladd32x4(v7, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v4))));
    }
    *(uint32_u *)local_1d8 = 14;
    v49 = a2->f0x4_8;
    *(uint8_t *)&local_1d8[4] = v49;
    v50 = a2->f0x5_8;
    *(uint8_t *)&local_1d8[5] = v50;
    v51 = a2->f0x6_8;
    *(uint8_t *)&local_1d8[6] = v51;
    v52 = a2->f0x8_64;
    *(uint64_u *)&local_1d8[8] = v52;
    v53 = a2->f0x10_64;
    *(uint64_u *)&local_1d8[16] = v53;
    v54 = ((char *)((void *)a2)) + 24;
    *(uint128_u *)&local_1d8[24] = *(uint128_u *)v54;
    *(uint32_u *)&local_1d8[40] = a2->f0x28_32;
    v55 = a2->f0x2c_8;
    *(uint8_t *)&local_1d8[44] = v55;
    v56 = a2->f0x30_64;
    *(uint64_u *)&local_1d8[48] = v56;
    *(v256_u *)&local_1d8[80] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_1d8[112] = 0;
    *(uint8_t *)&local_1d8[114] = 1;
    *(uint64_u *)&local_1d8[128] = 0x3f8000003f800000;
    *(uint64_u *)&local_1d8[136] = 0x3f8000003f800000;
    *(uint64_u *)&local_1d8[144] = 0x3f0000003f000000;
    *(uint64_u *)&local_1d8[152] = 0x3f0000003f000000;
    *(uint8_t *)&local_1d8[160] = 0;
    *(uint64_u *)&local_1d8[176] = 0x3f8000003f800000;
    *(uint64_u *)&local_1d8[184] = 0x3f8000003f800000;
    *(uint64_u *)&local_1d8[192] = 0x3f8000003f800000;
    *(uint64_u *)&local_1d8[200] = 0x3f8000003f800000;
    *(uint64_u *)&local_1d8[208] = 0;
    *(uint64_u *)&local_1d8[224] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_1d8[232] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_1d8[240] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_1d8[248] = 0x7f7fffff7f7fffff;
    *(uint128_t *)&local_1d8[64] = v1;
    v57 = ((char *)((void *)a2)) + 96;
    v58 = *(uint128_t *)v57;
    *(uint32_u *)local_358 = 3;
    *(uint8_t *)&local_358[4] = v49;
    *(uint8_t *)&local_358[5] = v50;
    *(uint8_t *)&local_358[6] = v51;
    *(uint64_u *)&local_358[8] = v52;
    *(uint64_u *)&local_358[16] = v53;
    *(uint128_u *)&local_358[24] = *(uint128_u *)v54;
    *(uint32_u *)&local_358[40] = a2->f0x28_32;
    *(uint8_t *)&local_358[44] = v55;
    *(uint64_u *)&local_358[48] = v56;
    *(uint128_t *)&local_358[64] = v58;
    *(uint64_u *)&local_358[80] = 0;
    *(uint64_u *)&local_358[88] = 0x3f800000;
    *(uint64_u *)&local_358[96] = 0;
    *(uint64_u *)&local_358[104] = 0x3f800000;
    *(uint8_t *)&local_358[112] = 0;
    *(uint64_u *)&local_358[128] = 0;
    *(uint64_u *)&local_358[136] = 0x3f80000000000000;
    *(uint8_t *)&local_358[144] = 0;
    self->f0x58_64 = sub_1410d7ff0(((struct s_14006aff0_33 *)(local_1d8)));
    v59 = sub_1410d7ff0(((struct s_14006aff0_33 *)(local_358)));
    self->f0x60_64 = v59;
    if (v59 == 0 || self->f0x58_64 == 0) {
        *(uint8_t *)a3 = 1;
    }
    v60 = a2->f0x70_64;
    if (!(6.2831855f > as_f32((uint32_t)(v60 >> 32)) - as_f32((uint32_t)v60))) {
        self->f0x68_64 = 0;
    } else {
        v61 = a2->f0x88_32;
        v62 = *(uint128_t *)v57;
        *(uint32_u *)local_2b8 = 15;
        *(uint8_t *)&local_2b8[4] = a2->f0x4_8;
        *(uint8_t *)&local_2b8[5] = a2->f0x5_8;
        *(uint8_t *)&local_2b8[6] = a2->f0x6_8;
        *(uint128_u *)&local_2b8[8] = *(uint128_u *)&a2->f0x8_64;
        *(uint128_u *)&local_2b8[24] = *(uint128_u *)v54;
        *(uint32_u *)&local_2b8[40] = a2->f0x28_32;
        *(uint8_t *)&local_2b8[44] = a2->f0x2c_8;
        *(uint64_u *)&local_2b8[48] = a2->f0x30_64;
        *(uint128_t *)&local_2b8[64] = v62;
        *(uint64_u *)&local_2b8[80] = v60;
        *(uint128_u *)&local_2b8[88] = *(uint128_u *)(((char *)((void *)a2)) + 120);
        *(uint64_u *)&local_2b8[104] = 0x7f7fffffff7fffff;
        *(uint32_u *)&local_2b8[112] = v61;
        *(uint64_u *)&local_2b8[116] = 0x7f7fffff;
        *(uint16_u *)&local_2b8[208] = 0;
        *(uint64_u *)&local_2b8[124] = 0x7f7fffff00000000;
        *(v256_u *)&local_2b8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_2b8[176] = v256(0, 0, 0, 0);
        v63 = sub_1410d7ff0(((struct s_14006aff0_33 *)(local_2b8)));
        self->f0x68_64 = v63;
        if (v63 == 0) {
            *(uint8_t *)a3 = 1;
        }
    }
    return self;
}

struct class_14668aa90 *class_14668aa90::ctor(struct s_1410d8630_1 *a2, void *a3)
{
    uint64_t v1, v3, v12;
    struct s_144898a30_32 *v2;
    struct s_144898a30_33 *v4;
    uint128_t v5, v6, v7, v9;
    uint32_t v8;
    void *v10, *v11;
    uint8_t local_1b8[64];
    uint8_t local_170[56];
    uint8_t local_138[256];

    ((struct class_14668a620 *)((struct class_14668a620 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14668aa90_vtbl *)((void *)&g_14668aa90));
    v1 = this->f0x18_64;
    v2 = (struct s_144898a30_32 *)sub_145353ce0(v1);
    v3 = this->f0x20_64;
    v4 = (struct s_144898a30_33 *)sub_140472c10(v3);
    if (v2 != NULL) {
        if (v2->f0x156_8 != 3) {
            if (v4 == NULL || v4->f0x156_8 == 3) {
                *(uint128_t *)local_1b8 = 0;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v5);
                sub_1409bca50(local_1b8, 0, v1, (uint32_t)(uint16_t)v5 | 0x10000);
                v6 = *(uint128_t *)&local_1b8[32];
                goto L_b7;
            }
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
            *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
            v8 = (uint32_t)(uint16_t)v7 | 0x10000;
            sub_1409bca50(local_1b8, 0, v1, v8);
            sub_1409bca50(local_1b8, 1, v3, v8);
            v6 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_1b8[32], *(uint128_u *)&local_1b8[48]), u128(0x3f0000003f000000, 0x3f0000003f000000));
            goto L_b7;
        }
    }
    *(uint128_t *)&local_1b8[16] = 0;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v9);
    sub_1409bca50(local_1b8, 1, v3, (uint32_t)(uint16_t)v9 | 0x10000);
    v6 = *(uint128_t *)&local_1b8[48];
L_b7:
    *(uint32_u *)local_138 = 14;
    *(uint8_t *)&local_138[4] = a2->f0x4_8;
    *(uint8_t *)&local_138[5] = a2->f0x5_8;
    *(uint8_t *)&local_138[6] = a2->f0x6_8;
    v10 = ((char *)((void *)a2)) + 8;
    *(uint128_u *)&local_138[8] = *(uint128_u *)v10;
    v11 = ((char *)((void *)a2)) + 24;
    *(uint128_u *)&local_138[24] = *(uint128_u *)v11;
    *(uint32_u *)&local_138[40] = a2->f0x28_32;
    *(uint8_t *)&local_138[44] = a2->f0x2c_8;
    *(uint64_u *)&local_138[48] = a2->f0x30_64;
    *(uint16_u *)&local_138[112] = 0;
    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_138[114] = 1;
    *(uint64_u *)&local_138[128] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[136] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[144] = 0x3f0000003f000000;
    *(uint64_u *)&local_138[152] = 0x3f0000003f000000;
    *(uint8_t *)&local_138[160] = 0;
    *(uint64_u *)&local_138[176] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[184] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[192] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[200] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[208] = 0;
    *(uint64_u *)&local_138[224] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_138[232] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_138[240] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_138[248] = 0x7f7fffff7f7fffff;
    *(uint128_t *)&local_138[64] = v6;
    this->f0x60_64 = sub_1410d7ff0(((struct s_14006aff0_33 *)(local_138)));
    *(uint32_u *)local_170 = 8;
    *(uint8_t *)&local_170[4] = a2->f0x4_8;
    *(uint8_t *)&local_170[5] = a2->f0x5_8;
    *(uint8_t *)&local_170[6] = a2->f0x6_8;
    *(uint128_u *)&local_170[8] = *(uint128_u *)v10;
    *(uint128_u *)&local_170[24] = *(uint128_u *)v11;
    *(uint32_u *)&local_170[40] = a2->f0x28_32;
    *(uint8_t *)&local_170[44] = a2->f0x2c_8;
    *(uint64_u *)&local_170[48] = a2->f0x30_64;
    v12 = sub_1410d7ff0(((struct s_14006aff0_33 *)(local_170)));
    this->f0x58_64 = v12;
    if (v12 == 0 || this->f0x60_64 == 0) {
        *(uint8_t *)a3 = 1;
    }
    return this;
}

struct class_14668ab30 *class_14668ab30::ctor(struct s_1410d8630_1 *a2, void *a3)
{
    struct s_144898cd0_32 *v1;
    uint64_t v2, v3, v12, v14, v52, v53, v62, v64;
    uint128_t v4, v5, v6, v9, v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v54, v55, v56, v59, v60, v61, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104;
    struct s_144898cd0_33 *v7;
    struct s_144898cd0_35 *v8;
    uint16_t v13, v63;
    void *v51;
    struct s_144898cd0_36 *v57;
    struct s_144898cd0_38 *v58;

    ((struct class_14668a620 *)((struct class_14668a620 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14668ab30_vtbl *)((void *)&g_14668ab30));
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    v1 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v2 = this->f0x18_64;
    v3 = v1->f0x28_64 + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        v4 = 0x3f800000;
        v5 = 0x3f80000000000000;
        v6 = u128(0x3f800000, 0x0);
    } else {
        v7 = ((struct s_144898cd0_33 *)(*(ptr_u *)v3));
        if (v7 == NULL) {
            v4 = 0x3f800000;
            v5 = 0x3f80000000000000;
            v6 = u128(0x3f800000, 0x0);
        } else {
            v8 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
            if (v8 == NULL) {
                v9 = 0x3f800000;
                v10 = u128(0x3f800000, 0x0);
                v11 = 0x3f80000000000000;
            } else {
                v12 = v2 >> 32;
                if ((uint16_t)(v2 >> 32) == 0xfffe) {
                    v9 = 0x3f800000;
                    v10 = u128(0x3f800000, 0x0);
                    v11 = 0x3f80000000000000;
                } else if (v8->f0x10_8 != 6) {
                    v9 = 0x3f800000;
                    v10 = u128(0x3f800000, 0x0);
                    v11 = 0x3f80000000000000;
                } else {
                    v13 = (uint16_t)sub_1403dc2f0(v7, v12);
                    if (v13 == 0xffff || v13 >= v8->f0x9a_16) {
                        v9 = 0x3f800000;
                        v10 = u128(0x3f800000, 0x0);
                        v11 = 0x3f80000000000000;
                    } else {
                        v14 = v8->f0x78_64 + ((uint32_t)v13 << 6);
                        v9 = *(uint128_t *)v14;
                        v10 = *(uint128_t *)(v14 + 32);
                        v11 = *(uint128_t *)(v14 + 16);
                    }
                }
            }
            v15 = *(uint128_t *)(((char *)((void *)v7)) + 80);
            v16 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v7)) + 96), 4, 5, 6, 3);
            v17 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v7)) + 112), 4, 5, 6, 3);
            v18 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
            v23 = rcpps(v22);
            v24 = v_select32x4(v_fcmp_oeq32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v22), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23));
            v25 = v_fmul32x4(v9, v24);
            v26 = v_fmul32x4(v10, v24);
            v27 = v_fmul32x4(v11, v24);
            v28 = (uint32_t)v25;
            v29 = (uint32_t)v26;
            v30 = (uint32_t)v27;
            v4 = v_fmuladd32x4(v17, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v15)));
            v5 = v_shuffle32x4(v_fmuladd32x4(v17, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v15))), 0, 0, 1, 2, 7);
            v6 = v_shuffle32x4(v_fmuladd32x4(v17, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v15))), 0, 0, 1, 2, 7);
            v1 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        }
    }
    v31 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
    v32 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
    v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 4);
    v34 = v_fadd32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 6), v_shuffle32x4(v31, v31, 1, 2, 4, 5));
    v35 = v_fadd32x4(v34, v_shuffle32x4(v31, v31, 0, 1, 6, 4));
    v36 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v31, v34), v35, 0, 1, 2, 7));
    v37 = rsqrtps(v36);
    v38 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
    v39 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
    v40 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
    v41 = (uint32_t)v4;
    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    v43 = v_fadd32x4(v33, v40);
    v44 = v_fsub32x4(v40, v33);
    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v46 = v_shuffle32x4(v43, v44, 4, 1, 2, 3);
    v47 = v_shuffle32x4(v43, v44, 0, 5, 2, 3);
    v48 = (uint32_t)v45;
    v49 = (uint32_t)v_fcmp_olt32x4(0, v35);
    v50 = v_select32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 3, 3, 7, 7), v_shuffle32x4(v44, v36, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v42, v39) & v_fcmp_olt32x4(v38, v39), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v43, v44, 1, 0, 6, 6), v36, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v42, v38), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v47, v47, 1, 2), v36, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 4), v36, 4, 1, 2, 3), v_shuffle32x4(v48, v48, 0, 0, 0, 0)))));
    v51 = ((char *)((void *)this)) + 128;
    *(uint128_t *)v51 = v50;
    v52 = this->f0x20_64;
    v53 = v1->f0x28_64 + ((uint32_t)(uint16_t)v52 << 4);
    if (*(uint16_u *)(v53 + 8) != (uint16_t)(v52 >> 16)) {
        v54 = 0x3f800000;
        v55 = 0x3f80000000000000;
        v56 = u128(0x3f800000, 0x0);
    } else {
        v57 = ((struct s_144898cd0_36 *)(*(ptr_u *)v53));
        if (v57 == NULL) {
            v54 = 0x3f800000;
            v55 = 0x3f80000000000000;
            v56 = u128(0x3f800000, 0x0);
        } else {
            v58 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v57->f0x8_64 + 32)));
            if (v58 == NULL) {
                v59 = 0x3f800000;
                v60 = 0x3f80000000000000;
                v61 = u128(0x3f800000, 0x0);
            } else {
                v62 = v52 >> 32;
                if ((uint16_t)(v52 >> 32) == 0xfffe) {
                    v59 = 0x3f800000;
                    v60 = 0x3f80000000000000;
                    v61 = u128(0x3f800000, 0x0);
                } else if (v58->f0x10_8 != 6) {
                    v59 = 0x3f800000;
                    v60 = 0x3f80000000000000;
                    v61 = u128(0x3f800000, 0x0);
                } else {
                    v63 = (uint16_t)sub_1403dc2f0(v57, v62);
                    if (v63 == 0xffff || v63 >= v58->f0x9a_16) {
                        v59 = 0x3f800000;
                        v60 = 0x3f80000000000000;
                        v61 = u128(0x3f800000, 0x0);
                    } else {
                        v64 = v58->f0x78_64 + ((uint32_t)v63 << 6);
                        v59 = *(uint128_t *)v64;
                        v60 = *(uint128_t *)(v64 + 16);
                        v61 = *(uint128_t *)(v64 + 32);
                    }
                }
            }
            v65 = *(uint128_t *)(((char *)((void *)v57)) + 80);
            v66 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v57)) + 96), 4, 5, 6, 3);
            v67 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v57)) + 112), 4, 5, 6, 3);
            v68 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = rsqrtps(v70);
            v72 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v70);
            v73 = rcpps(v72);
            v74 = v_select32x4(v_fcmp_oeq32x4(v72 ^ u128(0x8000000080000000, 0x8000000080000000), v72), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v73, v73));
            v75 = v_fmul32x4(v59, v74);
            v76 = v_fmul32x4(v74, v60);
            v77 = v_fmul32x4(v74, v61);
            v78 = (uint32_t)v75;
            v79 = (uint32_t)v76;
            v80 = (uint32_t)v77;
            v54 = v_fmuladd32x4(v67, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v65)));
            v55 = v_shuffle32x4(v_fmuladd32x4(v67, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v65))), 0, 0, 1, 2, 7);
            v56 = v_shuffle32x4(v_fmuladd32x4(v67, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v65))), 0, 0, 1, 2, 7);
            v50 = *(uint128_t *)v51;
        }
    }
    v81 = v_shuffle32x4(v56, v_shuffle32x4(v54, v55, 0, 5, 2, 3), 4, 5, 2, 3);
    v82 = v_shuffle32x4(v_shuffle32x4(v54, v55, 4, 5, 2, 3), v56, 0, 5, 2, 3);
    v83 = v_shuffle32x4(v82, v82, 1, 2, 4, 4);
    v84 = v_fadd32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 6), v_shuffle32x4(v81, v81, 1, 2, 4, 5));
    v85 = v_fadd32x4(v84, v_shuffle32x4(v81, v81, 0, 1, 6, 4));
    v86 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v81, v84), v85, 0, 1, 2, 7));
    v87 = rsqrtps(v86);
    v88 = v_shuffle32x4(v_shuffle32x4(v55, v56, 4, 5, 2, 3), v54, 2, 0, 5, 4);
    v89 = v_fadd32x4(v88, v83);
    v90 = v_fsub32x4(v88, v83);
    v91 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87));
    v92 = v_shuffle32x4(v89, v90, 4, 1, 2, 3);
    v93 = v_shuffle32x4(v89, v90, 0, 5, 2, 3);
    v94 = (uint32_t)v91;
    v95 = (uint32_t)v54;
    v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
    v97 = v_shuffle32x4(v55, v55, 1, 1, 5, 5);
    v98 = v_shuffle32x4(v56, v56, 2, 2, 6, 6);
    v99 = (uint32_t)v_fcmp_olt32x4(0, v85);
    v100 = v_select32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v91, v91, 3, 3, 7, 7), v_shuffle32x4(v90, v86, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v96, v98) & v_fcmp_olt32x4(v97, v98), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v89, v90, 1, 0, 6, 6), v86, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v96, v97), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v93, v93, 1, 2), v86, 0, 5, 2, 3), v_shuffle32x4(v91, v91, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v92, v92, 0, 2, 5, 4), v86, 4, 1, 2, 3)))));
    v101 = (uint32_t)v100;
    *(uint128_t *)(((char *)((void *)this)) + 144) = v100;
    v102 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
    v103 = v_shuffle32x4(v102, v50, 0, 5, 2, 7);
    v104 = v_shuffle32x4(v102, v50, 4, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)this)) + 160) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v100, v100, 2, 2, 6, 6)), v_shuffle32x4(v104, v104, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_shuffle64x2(v50, v102, 1, 2), v_fmuladd32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_shuffle32x4(v103, v103, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v100, v100, 3, 3, 7, 7), v50))))));
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    return this;
}

struct class_14668ad10 *class_14668ad10::ctor(struct s_1410d8630_1 *a2, void *a3)
{
    float v1;

    ((struct class_14668a620 *)((struct class_14668a620 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14668ad10_vtbl *)((void *)&g_14668ad10));
    this->f0xc0_16 = 0;
    sub_14536b2a0(((char *)((void *)this)) + 196, ((char *)((void *)this)) + 200, a2->f0x38_32, a2->f0x3c_32);
    sub_14536b2a0(((char *)((void *)this)) + 204, ((char *)((void *)this)) + 208, a2->f0x40_32, a2->f0x48_32);
    v1 = a2->f0x4c_f32;
    this->f0xd4_f32 = v1 * v1;
    this->f0xd8_64 = a2->f0x50_64;
    this->f0xe0_32 = a2->f0x58_32;
    this->f0x118_32 = a2->f0x64_32;
    this->f0x110_64 = a2->f0x5c_64;
    this->f0x120_64 = a2->f0x40_64;
    this->f0x128_32 = a2->f0x48_32;
    this->vt->vf0(this);
    return this;
}

struct class_14668adb0 *class_14668adb0::ctor(struct s_144899490_1 *a2, void *a3)
{
    void *v1;
    uint128_t v2, v5, v9, v12, v13, v14;
    uint64_t v3, v4, v6, v7, v8;
    uint32_t v10;
    v256_t v11;

    ((struct class_14668a620 *)((struct class_14668a620 *)this))->ctor(((struct s_1410d8630_1 *)(a2)), a3);
    v1 = ((char *)((void *)this)) + 96;
    this->vt = ((struct class_14668adb0_vtbl *)((void *)&g_14668adb0));
    this->f0x1e0_8 = a2->f0x61_8;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    if (a2->f0x60_8 != 1) {
        *(uint128_t *)(((char *)((void *)this)) + 128) = v2;
        *(uint128_t *)(((char *)((void *)this)) + 144) = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v3 = this->f0x18_64;
        v4 = this->f0x20_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v5);
        v6 = (uint32_t)(uint16_t)v5 | 0x10000;
        sub_140fd1a00(v1, 0, v3, v6);
        sub_140fd1a00(v1, 1, v4, v6);
    } else {
        *(uint128_t *)v1 = v2;
        *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v7 = this->f0x18_64;
        v8 = this->f0x20_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v9);
        v10 = (uint32_t)(uint16_t)v9 | 0x10000;
        sub_1409bca50(v1, 0, v7, v10);
        sub_1409bca50(v1, 1, v8, v10);
    }
    v11 = *(v256_u *)(((char *)((void *)a2)) + 112);
    *(v256_u *)(((char *)((void *)this)) + 176) = *(v256_u *)(((char *)((void *)a2)) + 128);
    *(v256_u *)(((char *)((void *)this)) + 160) = v11;
    *(uint128_t *)(((char *)((void *)this)) + 416) = *(uint128_t *)(((char *)((void *)a2)) + 160);
    this->vt->vf0(this);
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    v12 = a2->f0x30_32;
    *(uint128_t *)(((char *)((void *)this)) + 432) = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v13 = a2->f0x30_32;
    *(uint128_t *)(((char *)((void *)this)) + 448) = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v14 = a2->f0x30_32;
    *(uint128_t *)(((char *)((void *)this)) + 464) = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    return this;
}

int8_t class_14668af90::vf3(uint64_t a2)
{
    int32_t v1;
    uint8_t v2;
    void *v3, *v5;
    struct s_1448995f0_32 *v4;
    uint32_t v6;
    uint64_t v7, v8, v9;
    bool v10;

    v1 = this->f0x24_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x28_64;
        v4 = (struct s_1448995f0_32 *)sub_145033d30();
        v5 = (void *)v4->f0x8_64;
        v6 = v4->f0x14_32;
        v7 = (int64_t)v1 - 1;
        v8 = 0;
        for (;;) {
            v9 = ((uint64_t)(sub_14507deb0(*(uint64_u *)(((char *)(v5)) + *(uint16_u *)(((char *)(v3)) + (v8 << 1)) * v6 + 56))));
            v10 = v9 == a2;
            v2 = v10;
            if (v10) {
                return v2;
            }
            if (v7 != v8) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
    }
    return v2;
}

void *class_14668af90::vf4(void *a2)
{
    int32_t v1;
    void *v2, *v4;
    struct s_144899660_32 *v3;
    uint32_t v5, v7, v8, v9, v10, v11;
    uint64_t v6;

    *(uint32_u *)a2 = 0;
    v1 = this->f0x24_32;
    if (v1 < 1) {
        return a2;
    }
    v2 = (void *)this->f0x28_64;
    v3 = (struct s_144899660_32 *)sub_145033d30();
    v4 = (void *)v3->f0x8_64;
    v5 = v3->f0x14_32;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(uint32_u *)(((char *)(v4)) + *(uint16_u *)(((char *)(v2)) + (v6 << 1)) * v5 + 56);
        if ((((uint16_t)v7 > (uint16_t)v9) | (v7 == 0)) != 0) {
            v10 = v9;
            v11 = v9;
        } else {
            v10 = v8;
            v11 = v7;
        }
        v6 = v6 + 1;
        v7 = v11;
        v8 = v10;
    } while ((uint64_t)v1 != v6);
    *(uint32_u *)a2 = v10;
    return a2;
}

int32_t class_14668af90::vf13()
{
    uint64_t rax;
    uint64_t v1, v5;
    int64_t v2;
    uint16_t v3;
    struct s_1448996e0_32 *v4;

    if ((int32_t)this->f0x24_32 < 1) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = 0;
        do {
            v3 = *(uint16_u *)(this->f0x28_64 + (v2 << 1));
            v4 = (struct s_1448996e0_32 *)sub_145033d30();
            v5 = *(uint64_u *)(v4->f0x8_64 + v3 * v4->f0x14_32 + 56);
            v1 = sub_1410d8710(((struct s_1410d8710_0 *)(sub_14507deb0(v5))), v5);
            if ((uint8_t)v1 == 0) {
                return v1;
            }
            v2 = v2 + 1;
        } while (v2 < (int32_t)this->f0x24_32);
    }
    return v1;
}

uint64_t class_14668b010::vf20(uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = this->f0x20_64;
    v2 = ((char *)((void *)this)) + 96;
    sub_140fd1a00(v2, 0, this->f0x18_64, a2);
    return sub_140fd1a00(v2, 1, v1, a3);
}

uint64_t class_14668b010::vf15(void *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = ((char *)((void *)this)) + 96;
    *(uint128_t *)(((char *)((void *)this)) + 128) = *(uint128_t *)a2;
    v2 = this->f0x18_64;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v3);
    return sub_140fd1a00(v1, 0, v2, (uint32_t)(uint16_t)v3 | 0x10000);
}

uint64_t class_14668b010::vf16(void *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = ((char *)((void *)this)) + 96;
    *(uint128_t *)(((char *)((void *)this)) + 144) = *(uint128_t *)a2;
    v2 = this->f0x20_64;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v3);
    return sub_140fd1a00(v1, 1, v2, (uint32_t)(uint16_t)v3 | 0x10000);
}

int32_t class_14668aef0::vf0()
{
    this->f0xe8_32 = 0;
    this->f0x128_32 = 0;
    return 0;
}

int8_t class_14668a800::vf11()
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = this->f0x20_64;
    if ((uint8_t)sub_1410d8710(((struct s_1410d8710_0 *)(sub_140472c10(v1))), v1) == 0) {
        sub_141793880(this, 1, 0xffffffff00000000);
        v2 = ((uint64_t)(sub_145353ce0(this->f0x18_64)));
        this->vt->vf8(this, v2);
    }
    v3 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf13__purecall)(this)   ^ 1;
    return v3;
}

int8_t class_14668aef0::vf18(void *a2)
{
    uint8_t v1;

    v1 = this->f0xa0_8;
    *(uint32_u *)a2 = this->f0xa1_8 != 0 ? (uint32_t)v1 : 0;
    return v1;
}

struct class_14668a800 *class_14668a800::deleting_dtor(uint32_t a2)
{
    struct s_1448998a0_32 *v1;
    uint64_t v2;

    this->vt = ((struct class_14668a800_vtbl *)((void *)&g_14668a5a0));
    v1 = (struct s_1448998a0_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x60_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_14668ae50::vf2(uint8_t a2)
{
    struct class_14668a5a0 *v1;

    ((struct class_14668a5a0 *)((struct class_14668a5a0 *)this))->vf2(a2);
    v1 = (struct class_14668a5a0 *)this->f0x178_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14668a5a0 *)(v1))->vf2(a2); return;
    }
    return;
}

int8_t class_14668ae50::vf6()
{
    void *v1;
    uint64_t v2;
    float v3, v8, v9;
    bool v4;
    uint8_t v5;
    uint128_t v6, v7;

    v1 = (void *)this->f0x178_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 6)(v1);
    } else {
        v2 = 0;
    }
    v3 = this->f0x120_f32;
    v4 = f32_max_x86(this->f0x170_f32 - v3, v3 - this->f0x174_f32) > 0.007f;
    if ((uint8_t)v2 != 0) {
        v5 = 1;
    } else if ((this->f0x14_8 & 0x40) == 0) {
        v5 = 0;
    } else {
        v6 = *(uint128_t *)(((char *)((void *)this)) + 192);
        v7 = v_fmul32x4(v6, v6);
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v5 = (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32))) > 0.007f) | (v4 & this->f0x128_8);
    }
    return v5;
}

void class_14668ae50::vf9(struct s_140003340_34 *a2, void *a3)
{
    struct s_14185f610_0 *v1;

    sub_14185f610(((struct class_14668a800 *)(this)), a2, a3, 1);
    v1 = (struct s_14185f610_0 *)this->f0x178_64;
    if (v1 == NULL) {
        return;
    }
    sub_14185f610(v1, a2, a3, 0); return;
}

uint64_t class_14668ae50::vf18(void *a2)
{
    uint64_t v1;

    v1 = this->f0x128_8 + ((uint64_t)(this->f0x178_64 != 0) << 1);
    *(uint32_u *)a2 = v1;
    return v1;
}

uint128_t class_14668adb0::vf0()
{
    void *v1, *v2, *v3, *v4, *v5, *v6;
    uint128_t v7;

    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    v1 = ((char *)((void *)this)) + 288;
    *(uint128_t *)v1 = v_shuffle32x4(0, *(uint128_u *)v1, 0, 1, 2, 7);
    v2 = ((char *)((void *)this)) + 304;
    *(uint128_t *)v2 = v_shuffle32x4(0, *(uint128_u *)v2, 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    v3 = ((char *)((void *)this)) + 336;
    *(uint128_t *)v3 = v_shuffle32x4(0, *(uint128_u *)v3, 0, 1, 2, 7);
    v4 = ((char *)((void *)this)) + 352;
    *(uint128_t *)v4 = v_shuffle32x4(0, *(uint128_u *)v4, 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    v5 = ((char *)((void *)this)) + 384;
    *(uint128_t *)v5 = v_shuffle32x4(0, *(uint128_u *)v5, 0, 1, 2, 7);
    v6 = ((char *)((void *)this)) + 400;
    v7 = v_shuffle32x4(0, *(uint128_u *)v6, 0, 1, 2, 7);
    *(uint128_t *)v6 = v7;
    return v7;
}

uint64_t class_14668adb0::vf1(uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v11;
    void *v2, *v5;
    struct s_144899b00_33 *v6;
    struct s_144899b00_35 *v7;
    uint128_t v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46;
    uint8_t local_b8[48];

    v1 = this->f0x20_64;
    v2 = ((char *)((void *)this)) + 96;
    sub_1409bca50(v2, 0, this->f0x18_64, a2);
    sub_1409bca50(v2, 1, v1, a3);
    v3 = this->f0x20_64;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v5 = (void *)(v4 + ((uint32_t)(uint16_t)v3 << 4));
    if (*(uint16_u *)(((char *)(v5)) + 8) == (uint16_t)(v3 >> 16)) {
        v6 = ((struct s_14002cd70_0 *)(*(ptr_u *)v5));
        if (v6 != NULL) {
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_b8)), v6, a3);
            v4 = v6->f0x8_64;
            v7 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v4 + 32)));
            if (v7 == NULL || (uint16_t)(v3 >> 32) == 0xfffe) {
                v8 = 0x3f800000;
                v9 = 0x3f80000000000000;
                v10 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            if (v7->f0x10_8 != 6) {
                v8 = 0x3f800000;
                v9 = 0x3f80000000000000;
                v10 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v4 = ((uint64_t)(sub_1403dc2f0(v6, (uint16_t)(uint32_t)(v3 >> 32))));
            if ((uint16_t)v4 == 0xffff || (uint16_t)v4 >= v7->f0x9a_16) {
                v8 = 0x3f800000;
                v9 = 0x3f80000000000000;
                v10 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v4 = (uint32_t)(uint16_t)v4 << 6;
            v11 = v7->f0x78_64 + v4;
            v8 = *(uint128_t *)v11;
            v9 = *(uint128_t *)(v11 + 16);
            v10 = *(uint128_t *)(v11 + 32);
            goto L_b9;
        }
        v4 = (uint64_t)v5;
    }
    *(uint64_u *)local_b8 = 0x3f800000;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[40] = 0x3f800000;
    v8 = 0x3f800000;
    v9 = 0x3f80000000000000;
    v10 = u128(0x3f800000, 0x0);
L_b9:
    v12 = *(uint128_t *)local_b8;
    v13 = *(uint128_t *)&local_b8[16];
    v14 = *(uint128_t *)&local_b8[32];
    v15 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
    v20 = rcpps(v19);
    v21 = v_select32x4(v_fcmp_oeq32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20));
    v22 = v_fmul32x4(v21, v8);
    v23 = v_fmul32x4(v21, v9);
    v24 = v_fmul32x4(v10, v21);
    v25 = (uint32_t)v22;
    v26 = v_fmuladd32x4(v14, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v12)));
    v27 = (uint32_t)v23;
    v28 = (uint32_t)v24;
    v29 = this->f0xa8_32;
    v30 = this->f0xc8_32;
    v31 = v_shuffle32x4(v_fmuladd32x4(v14, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v12))), v13, 0, 1, 2, 7);
    v32 = this->f0xa4_32;
    v33 = this->f0xb8_32;
    v34 = v_shuffle32x4(v_fmuladd32x4(v14, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v12))), v14, 0, 1, 2, 7);
    v35 = this->f0xa0_32;
    v36 = this->f0xb0_32;
    v37 = v_fmuladd32x4(v34, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v26)));
    v38 = this->f0xb4_32;
    v39 = this->f0xc0_32;
    v40 = v_fmuladd32x4(v34, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v26)));
    v41 = this->f0xc4_32;
    *(uint128_t *)(((char *)((void *)this)) + 208) = v37;
    *(uint128_t *)(((char *)((void *)this)) + 224) = v40;
    v42 = v_shuffle32x4(v40, 0, 0, 4, 1, 5);
    v43 = v_fmuladd32x4(v34, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v26)));
    *(uint128_t *)(((char *)((void *)this)) + 240) = v43;
    v44 = v_shuffle32x4(v37, v43, 0, 4, 1, 5);
    v45 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 128), *(uint128_u *)(((char *)((void *)this)) + 144));
    v46 = (uint32_t)v45;
    *(uint128_t *)(((char *)((void *)this)) + 256) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v37, v43, 2, 6, 3, 7), v_shuffle32x4(v40, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v44, v42, 2, 6, 3, 7), v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v44, v42, 0, 4, 1, 5))));
    return v4;
}

uint64_t class_14668adb0::vf6()
{
    uint64_t rax;
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 416);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 256);
    v3 = v_fmax_x86_32x4(v_fsub32x4(v2, v1), v_fadd32x4(v2, v1) ^ u128(0x8000000080000000, 0x8000000080000000));
    return (rax & 0xffffffffffffff00) | ((f32_max_x86(f32_max_x86(as_f32((uint32_t)v3), as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v3, v3, 2, 2, 6, 6))) > 0.007f) & ((this->f0x14_8 & 0x40) >> 6));
}

float class_14668adb0::vf7()
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 368);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 320);
    v3 = *(uint128_t *)(((char *)((void *)this)) + 272);
    v4 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v5 = rcpps(v4);
    v6 = v_select32x4(v_fcmp_oeq32x4(v1, 0), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5), *(uint128_u *)(((char *)((void *)this)) + 464)));
    v7 = v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v8 = rcpps(v7);
    v9 = v_select32x4(v_fcmp_oeq32x4(v2, 0), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), *(uint128_u *)(((char *)((void *)this)) + 448)));
    v10 = v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v11 = rcpps(v10);
    v12 = v_select32x4(v_fcmp_oeq32x4(v3, 0), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), *(uint128_u *)(((char *)((void *)this)) + 432)));
    return f32_min_x86(f32_min_x86(1.0f, f32_min_x86(as_f32((uint32_t)v12), as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)))), f32_min_x86(f32_min_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3))), f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)))));
}

int32_t class_14668adb0::vf12(struct s_140003340_34 *a2, struct s_140005030_32 *a3)
{
    uint32_t v1, v3, v4, v5, v7, v8, v9, v12, v14, v15, v16;
    uint128_t v2, v6, v13;
    uint8_t v10;
    uint64_t v11;

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 272))) & 7) == 0) {
        v1 = a3->f0x4_32;
        if (v1 != a3->f0x0_32) {
            v2 = *(uint128_t *)(((char *)((void *)this)) + 208);
            v3 = this->f0x18_32;
            v4 = a2->f0x10_32;
            if ((uint8_t)sub_1405e17c0(v4 != v3, ((struct s_140003a10_33 *)(((char *)((void *)this)) + 72))) != 0) {
                if (__builtin_expect(!!(v4 != v3), 0)) {
                    v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                a3->f0x4_32 = v1 + 1;
                *(uint128_t *)(((char *)((void *)a3)) + ((uint64_t)v1 << 4) + 16) = v2;
            }
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 320))) & 7) == 0) {
        v5 = a3->f0x4_32;
        if (v5 != a3->f0x0_32) {
            v6 = *(uint128_t *)(((char *)((void *)this)) + 224);
            v7 = this->f0x18_32;
            v8 = a2->f0x10_32;
            if ((uint8_t)sub_1405e17c0(v8 != v7, ((struct s_140003a10_33 *)(((char *)((void *)this)) + 72))) != 0) {
                if (__builtin_expect(!!(v8 != v7), 0)) {
                    v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                a3->f0x4_32 = v5 + 1;
                *(uint128_t *)(((char *)((void *)a3)) + ((uint64_t)v5 << 4) + 16) = v6;
            }
        }
    }
    v9 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 368)));
    v10 = ~(uint8_t)v9;
    v11 = ((uint64_t)v9 & 0xffffffffffffff00) | v10;
    if (__builtin_expect(!!((v10 & 7) != 0), 0)) {
        return v11;
    }
    v12 = a3->f0x4_32;
    if (v12 == a3->f0x0_32) {
        return v11;
    }
    v13 = *(uint128_t *)(((char *)((void *)this)) + 240);
    v14 = this->f0x18_32;
    v15 = a2->f0x10_32;
    v11 = sub_1405e17c0(v15 != v14, ((struct s_140003a10_33 *)(((char *)((void *)this)) + 72)));
    if ((uint8_t)v11 != 0) {
        if (__builtin_expect(!!(v15 != v14), 0)) {
            v13 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v16 = v12 + 1;
        a3->f0x4_32 = v16;
        *(uint128_t *)(((char *)((void *)a3)) + ((uint64_t)v12 << 4) + 16) = v13;
        v11 = v16;
    }
    return v11;
}

struct class_14668adb0 *class_14668adb0::deleting_dtor(uint32_t a2)
{
    ((struct class_14668a5a0 *)((struct class_14668a5a0 *)this))->dtor_2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

int8_t class_14668adb0::vf17(uint8_t a2, float a3)
{
    uint128_t v1, v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a3);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_18 = v2;
    local_28 = v2;
    return sub_14489a190(((struct class_14668a620 *)(this)), a2, ((struct s_14001b8c0_0 *)(&local_28)), ((struct s_14001b8c0_0 *)(&local_18)));
}

int8_t class_14668adb0::vf18(void *a2)
{
    uint8_t v1;

    v1 = this->f0x1e0_8;
    *(uint32_u *)a2 = v1;
    return v1;
}

int8_t sub_14489a190(struct class_14668a620 *a1, uint8_t a2, struct s_14489a190_2 *a3, struct s_14489a190_3 *a4)
{
    uint128_t v1, v2, v3;

    v1 = v_shuffle32x4(*(uint128_t *)a3, *(uint128_u *)a4, 0, 0, 4, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 432) = v_shuffle32x4(v1, v1, 0, 2, 5, 7);
    v2 = v_shuffle32x4(*(uint128_t *)a3, *(uint128_u *)a4, 1, 1, 5, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 448) = v_shuffle32x4(v2, v2, 0, 2, 5, 7);
    v3 = v_shuffle32x4(*(uint128_t *)a3, *(uint128_u *)a4, 2, 2, 6, 6);
    *(uint128_t *)(((char *)((void *)a1)) + 464) = v_shuffle32x4(v3, v3, 0, 2, 5, 7);
    return ((struct class_14668a620 *)(a1))->vf17(a2, f32_max_x86(f32_max_x86(f32_max_x86(a3->f0x0_f32, a3->f0x4_f32), a3->f0x8_f32), f32_max_x86(f32_max_x86(a4->f0x0_f32, a4->f0x4_f32), a4->f0x8_f32)));
}

void class_14668a5a0::dtor_2()
{
    struct s_14489a210_32 *v1;
    uint64_t v2;

    this->vt = ((struct class_14668a5a0_vtbl *)((void *)&g_14668a5a0));
    v1 = (struct s_14489a210_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x60_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104); return;
}

uint128_t class_14668ad10::vf0()
{
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    return 0;
}

void class_14668ad10::vf1(uint32_t a2)
{
    struct class_14668ad10 *self = this;
    uint64_t v1, v2, v10;
    struct s_14489a270_33 *v3;
    struct s_14489a270_35 *v4;
    uint128_t v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v92, v94, v95, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113;
    int16_t v9;
    float v89, v90, v91, v93, v96, v97, v98, v99, v100, v114;
    uint8_t v101;
    uint8_t local_138[112];

    if (self->f0xc0_8 != 1) {
        return;
    }
    v1 = self->f0x18_64;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_138)), v3, a2);
            v4 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v3->f0x8_64 + 32)));
            if (__builtin_expect(!!(v4 == NULL || (uint16_t)(v1 >> 32) == 0xfffe), 0)) {
                v5 = 0x3f800000;
                v6 = 0;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
                goto L_b10;
            }
            if (__builtin_expect(!!(v4->f0x10_8 != 6), 0)) {
                v5 = 0x3f800000;
                v6 = 0;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
                goto L_b10;
            }
            v9 = (uint16_t)sub_1403dc2f0(v3, (uint16_t)(uint32_t)(v1 >> 32));
            if (v9 == 0xffff || v9 >= v4->f0x9a_16) {
                v5 = 0x3f800000;
                v6 = 0;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
                goto L_b10;
            }
            v10 = v4->f0x78_64 + ((uint32_t)v9 << 6);
            v5 = *(uint128_t *)v10;
            v6 = *(uint128_t *)(v10 + 48);
            v7 = *(uint128_t *)(v10 + 16);
            v8 = *(uint128_t *)(v10 + 32);
            goto L_b10;
        }
    }
    *(uint64_u *)local_138 = 0x3f800000;
    *(uint64_u *)&local_138[8] = 0;
    *(uint64_u *)&local_138[24] = 0;
    *(uint64_u *)&local_138[16] = 0x3f80000000000000;
    *(uint64_u *)&local_138[32] = 0;
    *(uint64_u *)&local_138[40] = 0x3f800000;
    *(uint128_t *)&local_138[48] = 0;
    v5 = 0x3f800000;
    v6 = 0;
    v7 = 0x3f80000000000000;
    v8 = u128(0x3f800000, 0x0);
L_b10:
    v11 = *(uint128_t *)local_138;
    v12 = *(uint128_t *)&local_138[16];
    v13 = *(uint128_t *)&local_138[32];
    *(uint128_t *)&local_138[80] = v6;
    v14 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
    v19 = rcpps(v18);
    *(uint64_u *)&local_138[96] = 0x8000000080000000;
    *(uint64_u *)&local_138[104] = 0x8000000080000000;
    v20 = v_select32x4(v_fcmp_oeq32x4(v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19));
    v21 = v_fmul32x4(v5, v20);
    v22 = v_fmul32x4(v7, v20);
    v23 = v_fmul32x4(v8, v20);
    v24 = (uint32_t)v21;
    v25 = v_fmuladd32x4(v13, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v11, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
    v26 = (uint32_t)v22;
    v27 = (uint32_t)v23;
    v28 = v_fmuladd32x4(v13, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v11, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
    v29 = v_fmuladd32x4(v13, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v11, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
    v30 = v_shuffle32x4(v_shuffle32x4(v29, v13, 0, 1, 2, 7), v_shuffle32x4(v25, v28, 0, 5, 2, 3), 4, 5, 2, 3);
    v31 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v28, v12, 0, 1, 2, 7), v29, 4, 5, 2, 3), v25, 2, 0, 5, 4);
    v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 6), v_shuffle32x4(v30, v30, 1, 2, 4, 5));
    v33 = v_fadd32x4(v32, v_shuffle32x4(v30, v30, 0, 1, 6, 4));
    v34 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v30, v32), v33, 0, 1, 2, 7));
    v35 = rsqrtps(v34);
    v36 = (uint32_t)v25;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = v_shuffle32x4(v28, v28, 1, 1, 5, 5);
    v39 = v_shuffle32x4(v_shuffle32x4(v25, v28, 4, 5, 2, 3), v29, 0, 5, 2, 3);
    v40 = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
    v41 = v_shuffle32x4(v39, v39, 1, 2, 4, 4);
    v42 = v_fadd32x4(v41, v31);
    v43 = v_fsub32x4(v31, v41);
    v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v45 = v_shuffle32x4(v42, v43, 4, 1, 2, 3);
    v46 = (uint32_t)v44;
    v47 = v_shuffle32x4(v42, v43, 0, 5, 2, 3);
    v48 = self->f0x74_32;
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = *(uint128_t *)(((char *)((void *)self)) + 112);
    v51 = (uint32_t)v_fcmp_olt32x4(0, v33);
    v52 = v_select32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v_shuffle32x4(v43, v34, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v37, v40) & v_fcmp_olt32x4(v38, v40), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v42, v43, 1, 0, 6, 6), v34, 0, 1, 6, 3), v_shuffle32x4(v44, v44, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v37, v38), v_fmul32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v47, v47, 1, 2), v34, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v45, v45, 0, 2, 5, 4), v34, 4, 1, 2, 3), v_shuffle32x4(v46, v46, 0, 0, 0, 0)))));
    v53 = *(uint128_t *)&self->f0x60_32;
    v54 = *(uint128_t *)(((char *)((void *)self)) + 128);
    v55 = v_shuffle32x4(v54, v_shuffle32x4(v53, v50, 0, 5, 2, 3), 4, 5, 2, 3);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 6), v_shuffle32x4(v55, v55, 1, 2, 4, 5));
    v57 = v_fadd32x4(v56, v_shuffle32x4(v55, v55, 0, 1, 6, 4));
    v58 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v55, v56), v57, 0, 1, 2, 7));
    v59 = rsqrtps(v58);
    v60 = v_shuffle32x4(v_shuffle32x4(v50, v54, 4, 5, 2, 3), v53, 2, 0, 5, 4);
    v61 = v_shuffle32x4(v_shuffle32x4(v53, v50, 4, 5, 2, 3), v54, 0, 5, 2, 3);
    v62 = v_shuffle32x4(v61, v61, 1, 2, 4, 4);
    v63 = v_fadd32x4(v60, v62);
    v64 = v_fsub32x4(v60, v62);
    v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v66 = v_shuffle32x4(v63, v64, 4, 1, 2, 3);
    v67 = (uint32_t)v65;
    v68 = v_shuffle32x4(v63, v64, 0, 5, 2, 3);
    v69 = self->f0x60_32;
    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    v71 = self->f0x88_32;
    v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
    v73 = *(uint128_t *)&local_138[96];
    v74 = *(uint128_t *)&local_138[48];
    v75 = (uint32_t)v_fcmp_olt32x4(0, v57);
    v76 = v_select32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v65, v65, 3, 3, 7, 7), v_shuffle32x4(v64, v58, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v70, v72) & v_fcmp_olt32x4(v49, v72), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v63, v64, 1, 0, 6, 6), v58, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v70, v49), v_fmul32x4(v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v68, v68, 1, 2), v58, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v66, v66, 0, 2, 5, 4), v58, 4, 1, 2, 3)))));
    v77 = (uint32_t)v76;
    v78 = v73 ^ v52;
    v79 = v_shuffle32x4(v78, v52, 0, 5, 2, 7);
    v80 = v_shuffle32x4(v78, v52, 4, 1, 2, 7);
    v81 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v76, v76, 2, 2, 6, 6)), v_shuffle32x4(v80, v80, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_shuffle64x2(v52, v78, 1, 2), v_fmuladd32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v79, v79, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v76, v76, 3, 3, 7, 7), v52))))));
    v82 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v81, v81, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v83 = v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint64_u *)&local_138[64] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_138[72] = 0x7fffffff7fffffff;
    v84 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v83);
    v85 = rsqrtps(v84);
    v86 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v84) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v84);
    v87 = v_fmul32x4(v82, v82);
    v88 = v_fmuladd32x4(v_fmul32x4(v87, v87), v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v89 = as_f32((uint32_t)v_select32x4(v82, v_fmuladd32x4(v_fneg32x4(v88), v86, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v86, v88)));
    v90 = v89 + v89;
    v91 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v90), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v92 = fmodf(v91 + v90, 6.2831855f);
    v93 = as_f32((uint32_t)v92) - v91;
    v94 = insert128(v92, as_u32(v93), 0, 32);
    v95 = insert128(v92, (uint32_t)-(int32_t)(v93 <= -3.1415927f), 0, 32);
    v96 = self->f0x120_f32;
    v97 = self->f0xd8_f32 * 0.017453292f;
    v98 = as_f32((uint32_t)v_select32x4(v95, 0x40490fdb, v94));
    v99 = as_f32((uint32_t)~(int32_t)-(int32_t)(v98 < 0.0f) & as_u32(f32_min_x86(v97, v98))) / v97;
    sub_14489ab80(self, f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v99 < 0.0f) & as_u32(f32_min_x86(1.0f, v99))), self->f0x124_f32 - v96, v96));
    v100 = self->f0x118_f32;
    if (0.01f > f32_max_x86(as_f32((uint32_t)v73 ^ as_u32(v100)), v100)) {
        v101 = 0;
    } else {
        v102 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v12, v_shuffle32x4(v13, v12, 3, 0, 7, 4), 3, 3, 4, 6)), *(uint128_u *)&local_138[80]);
        v103 = (uint32_t)v102;
        v104 = v_fmuladd32x4(v13, v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v11, v74)));
        v105 = v_shuffle32x4(v104, v74, 0, 1, 2, 7);
        v106 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v107 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v106), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v106, v106), v105));
        v108 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v107));
        v109 = v_shuffle32x4(v_shuffle32x4(v104, v_fmuladd32x4(v_fneg32x4(v107), u128(0x4200000042000000, 0x4200000042000000), v105), 4, 5, 2, 3), v_add16x8(v74, v_shuffle32x4(v108, v108, 0, 0, 0, 0)), 0, 1, 2, 7);
        v110 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v109, v109, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v111 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v110, v110, 1, 3), 0x4200000042000000, v109), *(uint128_u *)(((char *)((void *)self)) + 144));
        v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v101 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7))) > self->f0xd4_f32;
    }
    v114 = self->f0x110_f32;
    if (!(0.01f > f32_max_x86(as_f32((uint32_t)v73 ^ as_u32(v114)), v114))) {
        if (v101 != 0) {
            v101 = 1;
        } else {
            v101 = as_f32((uint32_t)v_select32x4(v95, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v94 & *(uint128_u *)&local_138[64])) > v97;
        }
    }
    self->f0xc1_8 = v101;
    return;
}

int8_t class_14668ad10::vf5()
{
    if (__builtin_expect(!!((this->f0x14_8 & 0x20) == 0 || this->f0xc0_8 != 1), 1)) {
        return 0;
    }
    return this->f0xc1_8;
}

int8_t class_14668ad10::vf6()
{
    return this->f0xc1_8 & this->f0xc0_8;
}

struct class_14668ad10 *class_14668ad10::deleting_dtor(uint32_t a2)
{
    struct s_14489aac0_32 *v1;
    uint64_t v2;

    this->vt = ((struct class_14668ad10_vtbl *)((void *)&g_14668a5a0));
    v1 = (struct s_14489aac0_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x60_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int32_t class_14668ad10::vf18(void *a2)
{
    float v1, v3;
    uint32_t v2;

    *(uint32_u *)a2 = 0;
    v1 = this->f0x118_f32;
    if (0.01f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) {
        v2 = 2;
    } else {
        *(uint32_u *)a2 = 1;
        v2 = 3;
    }
    v3 = this->f0x110_f32;
    if (!(0.01f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3))) {
        *(uint32_u *)a2 = v2;
    }
    return v2;
}

void sub_14489ab80(struct class_14668ad10 *a1, uint128_t a2)
{
    a1->f0x11c_32 = a2;
    sub_14536b2a0(((char *)((void *)a1)) + 204, ((char *)((void *)a1)) + 208, a2, a1->f0x128_32); return;
}

uint128_t class_14668ab30::vf0()
{
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    return 0;
}

uint64_t class_14668ab30::vf1(uint32_t a2, uint64_t a3)
{
    struct class_14668ab30 *self = this;
    uint64_t v1, v2, v5, v10, v49, v50, v57;
    struct s_14489abc0_33 *v3;
    struct s_14489abc0_35 *v4;
    uint128_t v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125;
    uint16_t v9;
    void *v51;
    struct s_14489abc0_37 *v52;
    struct s_14489abc0_39 *v53;
    uint8_t local_108[48];

    v1 = self->f0x18_64;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_108)), v3, a2);
            v4 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v3->f0x8_64 + 32)));
            if (v4 != NULL) {
                v5 = (uint32_t)a3;
                if ((uint16_t)(v1 >> 32) == 0xfffe) {
                    v6 = 0x3f800000;
                    v7 = 0x3f80000000000000;
                    v8 = u128(0x3f800000, 0x0);
                    goto L_b9;
                }
                if (v4->f0x10_8 != 6) {
                    v6 = 0x3f800000;
                    v7 = 0x3f80000000000000;
                    v8 = u128(0x3f800000, 0x0);
                    goto L_b9;
                }
                v9 = (uint16_t)sub_1403dc2f0(v3, (uint16_t)(uint32_t)(v1 >> 32));
                if (v9 != 0xffff) {
                    if (v9 >= v4->f0x9a_16) {
                        v6 = 0x3f800000;
                        v7 = 0x3f80000000000000;
                        v8 = u128(0x3f800000, 0x0);
                        goto L_b9;
                    }
                    v10 = v4->f0x78_64 + ((uint32_t)v9 << 6);
                    v6 = *(uint128_t *)v10;
                    v7 = *(uint128_t *)(v10 + 16);
                    v8 = *(uint128_t *)(v10 + 32);
                    goto L_b9;
                }
            }
            v6 = 0x3f800000;
            v7 = 0x3f80000000000000;
            v8 = u128(0x3f800000, 0x0);
            v5 = (uint32_t)a3;
            goto L_b9;
        }
    }
    *(uint64_u *)local_108 = 0x3f800000;
    *(uint64_u *)&local_108[8] = 0;
    *(uint64_u *)&local_108[24] = 0;
    *(uint64_u *)&local_108[16] = 0x3f80000000000000;
    *(uint64_u *)&local_108[32] = 0;
    *(uint64_u *)&local_108[40] = 0x3f800000;
    v6 = 0x3f800000;
    v7 = 0x3f80000000000000;
    v8 = u128(0x3f800000, 0x0);
    v5 = a3;
L_b9:
    v11 = *(uint128_t *)local_108;
    v12 = *(uint128_t *)&local_108[16];
    v13 = *(uint128_t *)&local_108[32];
    v14 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
    v19 = rcpps(v18);
    v20 = v_select32x4(v_fcmp_oeq32x4(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19));
    v21 = v_fmul32x4(v6, v20);
    v22 = v_fmul32x4(v7, v20);
    v23 = v_fmul32x4(v8, v20);
    v24 = (uint32_t)v21;
    v25 = v_fmuladd32x4(v13, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v11)));
    v26 = (uint32_t)v22;
    v27 = v_fmuladd32x4(v13, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v11)));
    v28 = (uint32_t)v23;
    v29 = v_fmuladd32x4(v13, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v11)));
    v30 = v_shuffle32x4(v_shuffle32x4(v29, v13, 0, 1, 2, 7), v_shuffle32x4(v25, v27, 0, 5, 2, 3), 4, 5, 2, 3);
    v31 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v27, v12, 0, 1, 2, 7), v29, 4, 5, 2, 3), v25, 2, 0, 5, 4);
    v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 6), v_shuffle32x4(v30, v30, 1, 2, 4, 5));
    v33 = v_fadd32x4(v32, v_shuffle32x4(v30, v30, 0, 1, 6, 4));
    v34 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v30, v32), v33, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = (uint32_t)v_fcmp_olt32x4(0, v33);
    v36 = rsqrtps(v34);
    v37 = (uint32_t)v25;
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = v_shuffle32x4(v27, v27, 1, 1, 5, 5);
    v40 = v_shuffle32x4(v_shuffle32x4(v25, v27, 4, 5, 2, 3), v29, 0, 5, 2, 3);
    v41 = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
    v42 = v_shuffle32x4(v40, v40, 1, 2, 4, 4);
    v43 = v_fadd32x4(v31, v42);
    v44 = v_fsub32x4(v31, v42);
    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v46 = v_shuffle32x4(v43, v44, 4, 1, 2, 3);
    v47 = v_shuffle32x4(v43, v44, 0, 5, 2, 3);
    v48 = (uint32_t)v45;
    *(uint128_t *)&self->f0x80_32 = v_select32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 3, 3, 7, 7), v_shuffle32x4(v44, v34, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v38, v41) & v_fcmp_olt32x4(v39, v41), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v43, v44, 1, 0, 6, 6), v34, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v38, v39), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v47, v47, 1, 2), v34, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 4), v34, 4, 1, 2, 3)))));
    v49 = self->f0x20_64;
    v50 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v51 = (void *)(v50 + ((uint32_t)(uint16_t)v49 << 4));
    if (*(uint16_u *)(((char *)(v51)) + 8) == (uint16_t)(v49 >> 16)) {
        v52 = ((struct s_14002cd70_0 *)(*(ptr_u *)v51));
        if (v52 != NULL) {
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_108)), v52, v5);
            v50 = v52->f0x8_64;
            v53 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v50 + 32)));
            if (v53 == NULL || (uint16_t)(v49 >> 32) == 0xfffe) {
                v54 = 0x3f800000;
                v55 = 0x3f80000000000000;
                v56 = u128(0x3f800000, 0x0);
                goto L_b18;
            }
            if (v53->f0x10_8 != 6) {
                v54 = 0x3f800000;
                v55 = 0x3f80000000000000;
                v56 = u128(0x3f800000, 0x0);
                goto L_b18;
            }
            v50 = ((uint64_t)(sub_1403dc2f0(v52, (uint16_t)(uint32_t)(v49 >> 32))));
            if ((uint16_t)v50 == 0xffff || (uint16_t)v50 >= v53->f0x9a_16) {
                v54 = 0x3f800000;
                v55 = 0x3f80000000000000;
                v56 = u128(0x3f800000, 0x0);
                goto L_b18;
            }
            v50 = (uint32_t)(uint16_t)v50 << 6;
            v57 = v53->f0x78_64 + v50;
            v54 = *(uint128_t *)v57;
            v55 = *(uint128_t *)(v57 + 16);
            v56 = *(uint128_t *)(v57 + 32);
            goto L_b18;
        }
        v50 = (uint64_t)v51;
    }
    *(uint64_u *)local_108 = 0x3f800000;
    *(uint64_u *)&local_108[8] = 0;
    *(uint64_u *)&local_108[24] = 0;
    *(uint64_u *)&local_108[16] = 0x3f80000000000000;
    *(uint64_u *)&local_108[32] = 0;
    *(uint64_u *)&local_108[40] = 0x3f800000;
    v54 = 0x3f800000;
    v55 = 0x3f80000000000000;
    v56 = u128(0x3f800000, 0x0);
L_b18:
    v58 = *(uint128_t *)local_108;
    v59 = *(uint128_t *)&local_108[16];
    v60 = *(uint128_t *)&local_108[32];
    v61 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = rsqrtps(v63);
    v65 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63);
    v66 = rcpps(v65);
    v67 = v_select32x4(v_fcmp_oeq32x4(v65 ^ u128(0x8000000080000000, 0x8000000080000000), v65), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))), v66, v66));
    v68 = v_fmul32x4(v54, v67);
    v69 = v_fmul32x4(v55, v67);
    v70 = v_fmul32x4(v56, v67);
    v71 = (uint32_t)v68;
    v72 = v_fmuladd32x4(v60, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v58)));
    v73 = (uint32_t)v69;
    v74 = v_fmuladd32x4(v60, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v58)));
    v75 = (uint32_t)v70;
    v76 = v_fmuladd32x4(v60, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v58)));
    v77 = v_shuffle32x4(v_shuffle32x4(v76, v60, 0, 1, 2, 7), v_shuffle32x4(v72, v74, 0, 5, 2, 3), 4, 5, 2, 3);
    v78 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v74, v59, 0, 1, 2, 7), v76, 4, 5, 2, 3), v72, 2, 0, 5, 4);
    v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 6), v_shuffle32x4(v77, v77, 1, 2, 4, 5));
    v80 = v_fadd32x4(v79, v_shuffle32x4(v77, v77, 0, 1, 6, 4));
    v81 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v77, v79), v80, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v82 = rsqrtps(v81);
    v83 = (uint32_t)v72;
    v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
    v85 = v_shuffle32x4(v74, v74, 1, 1, 5, 5);
    v86 = v_shuffle32x4(v_shuffle32x4(v72, v74, 4, 5, 2, 3), v76, 0, 5, 2, 3);
    v87 = v_shuffle32x4(v76, v76, 2, 2, 6, 6);
    v88 = v_shuffle32x4(v86, v86, 1, 2, 4, 4);
    v89 = v_fadd32x4(v78, v88);
    v90 = v_fsub32x4(v78, v88);
    v91 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v92 = v_shuffle32x4(v89, v90, 4, 1, 2, 3);
    v93 = v_shuffle32x4(v89, v90, 0, 5, 2, 3);
    v94 = (uint32_t)v91;
    v95 = (uint32_t)v_fcmp_olt32x4(0, v80);
    v96 = v_select32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v91, v91, 3, 3, 7, 7), v_shuffle32x4(v90, v81, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v84, v87) & v_fcmp_olt32x4(v85, v87), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v89, v90, 1, 0, 6, 6), v81, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v84, v85), v_fmul32x4(v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v93, v93, 1, 2), v81, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v92, v92, 0, 2, 5, 4), v81, 4, 1, 2, 3)))));
    *(uint128_t *)(((char *)((void *)self)) + 144) = v96;
    v97 = (uint32_t)v96;
    v98 = *(uint128_t *)(((char *)((void *)self)) + 160);
    v99 = v98 ^ u128(0x8000000080000000, 0x8000000080000000);
    v100 = v_shuffle32x4(v99, v98, 0, 5, 2, 7);
    v101 = v_shuffle32x4(v99, v98, 4, 1, 2, 7);
    v102 = self->f0x8c_32;
    v103 = self->f0x84_32;
    v104 = v_fmuladd32x4(v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_shuffle32x4(v101, v101, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_shuffle64x2(v98, v99, 1, 2), v_fmuladd32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_shuffle32x4(v100, v100, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v96, v96, 3, 3, 7, 7), v98))));
    v105 = self->f0x80_32;
    v106 = v104 ^ u128(0x8000000080000000, 0x8000000080000000);
    v107 = self->f0x88_32;
    v108 = v_shuffle32x4(v106, v104, 0, 5, 2, 7);
    v109 = v_shuffle32x4(v106, v104, 4, 1, 2, 7);
    v110 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0)), v_shuffle32x4(v109, v109, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_shuffle64x2(v104, v106, 1, 2), v_fmuladd32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_shuffle32x4(v108, v108, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v104, v_shuffle32x4(v102, v102, 0, 0, 0, 0)))))));
    v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
    v114 = rsqrtps(v113);
    v115 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v110, v110, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v116 = v115 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v117 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v116);
    v118 = rsqrtps(v117);
    v119 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v117) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v117);
    v120 = v_fmul32x4(v115, v115);
    v121 = v_fmuladd32x4(v_fmul32x4(v120, v120), v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v122 = v_select32x4(v115, v_fmuladd32x4(v_fneg32x4(v121), v119, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v121, v119));
    v123 = v_fadd32x4(v122, v122);
    v124 = v_fcmp_olt32x4(v123, 0);
    v125 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v123, v_select32x4(v124, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v124, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v123);
    *(uint128_t *)(((char *)((void *)self)) + 112) = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v113) & v_fmul32x4(v110, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114)), v125), v125, 0, 1, 2, 7);
    return v50;
}

int8_t class_14668ab30::vf6()
{
    float v1;

    if ((this->f0x14_8 & 0x40) != 0) {
        v1 = this->f0x7c_f32;
        return f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1) > 0.007f;
    }
    return 0;
}

float class_14668ab30::vf7()
{
    uint128_t v1, v2, v3;
    float v4, v5, v6;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 96);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = f32_min_x86(1.0f, as_f32((uint32_t)sub_1406c2710(this->f0x2c_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32))));
    return v6;
}

struct class_14668ab30 *class_14668ab30::deleting_dtor(uint32_t a2)
{
    ((struct class_14668a5a0 *)((struct class_14668a5a0 *)this))->dtor_2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

uint64_t class_14668aa90::vf0()
{
    void *v1, *v2;

    v1 = (void *)this->f0x60_64;
    VCALL(v1, 0)(v1);
    v2 = (void *)this->f0x58_64;
    return VCALL(v2, 0)(v2);
}

uint64_t class_14668aa90::vf1(uint32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)this->f0x60_64;
    VCALL(v1, 1)(v1);
    v2 = (void *)this->f0x58_64;
    return VCALL(v2, 1)(v2, a2, a3);
}

uint64_t class_14668aa90::vf2(uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2;

    ((struct class_14668a5a0 *)((struct class_14668a5a0 *)this))->vf2(1);
    v1 = (void *)this->f0x60_64;
    v2 = a2;
    VCALL(v1, 2)(v1, v2);
    v3 = (void *)this->f0x58_64;
    return VCALL(v3, 2)(v3, v2);
}

uint64_t class_14668aa90::vf6()
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)this->f0x60_64;
    v2 = VCALL(v1, 6)(v1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = (void *)this->f0x58_64;
        return VCALL(v3, 6)(v3);
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

float class_14668aa90::vf7()
{
    void *v1, *v3;
    uint128_t v2;
    float v4;

    v1 = (void *)this->f0x58_64;
    v2 = VCALL(v1, 7)(v1);
    v3 = (void *)this->f0x60_64;
    v4 = f32_min_x86(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 7))(v3)), as_f32((uint32_t)v2));
    return v4;
}

uint64_t class_14668aa90::vf9(uint64_t a2, uint64_t a3)
{
    void *v1, *v2;

    v1 = (void *)this->f0x60_64;
    VCALL(v1, 9)(v1);
    v2 = (void *)this->f0x58_64;
    return VCALL(v2, 9)(v2, a2, a3);
}

uint64_t class_14668aa90::vf12()
{
    void *v1;

    v1 = (void *)this->f0x60_64;
    return VCALL(v1, 12)(v1);
}

struct class_14668aa90 *class_14668aa90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

uint64_t class_14668aa90::vf17(uint32_t a2, uint128_t a3)
{
    void *v1, *v2;

    v1 = (void *)this->f0x60_64;
    VCALL(v1, 17)(v1);
    v2 = (void *)this->f0x58_64;
    return VCALL(v2, 17)(v2, a2, a3);
}

void class_14668aa90::dtor()
{
    void *v1, *v2;
    struct s_14489b750_32 *v3;
    uint64_t v4;

    this->vt = ((struct class_14668aa90_vtbl *)((void *)&g_14668aa90));
    v1 = (void *)this->f0x60_64;
    if (v1 != NULL) {
        sub_1407ba980(v1);
    }
    v2 = (void *)this->f0x58_64;
    if (v2 != NULL) {
        sub_1407ba980(v2);
    }
    this->vt = ((struct class_14668aa90_vtbl *)((void *)&g_14668a5a0));
    v3 = (struct s_14489b750_32 *)this->f0x8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x60_64;
    if (v4 != 0) {
        ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104); return;
}

uint64_t class_14668ac70::vf0()
{
    void *v1, *v2, *v4;
    uint64_t v3;

    v1 = (void *)this->f0x58_64;
    VCALL(v1, 0)(v1);
    v2 = (void *)this->f0x60_64;
    v3 = VCALL(v2, 0)(v2);
    v4 = (void *)this->f0x68_64;
    if (v4 == NULL) {
        return v3;
    }
    return VCALL(v4, 0)(v4);
}

uint64_t class_14668ac70::vf1(uint32_t a2, uint32_t a3)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v5;

    v1 = (void *)this->f0x58_64;
    VCALL(v1, 1)(v1);
    v2 = (void *)this->f0x60_64;
    v4 = a3;
    v3 = a2;
    v5 = VCALL(v2, 1)(v2, v3, v4);
    v6 = (void *)this->f0x68_64;
    if (v6 == NULL) {
        return v5;
    }
    return VCALL(v6, 1)(v6, v3, v4);
}

uint64_t class_14668ac70::vf2(uint64_t a2)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4;

    ((struct class_14668a5a0 *)((struct class_14668a5a0 *)this))->vf2(a2);
    v1 = (void *)this->f0x58_64;
    v2 = (uint32_t)a2;
    VCALL(v1, 2)(v1, v2);
    v3 = (void *)this->f0x60_64;
    v4 = VCALL(v3, 2)(v3, v2);
    v5 = (void *)this->f0x68_64;
    if (v5 == NULL) {
        return v4;
    }
    return VCALL(v5, 2)(v5, v2);
}

uint64_t class_14668ac70::vf6()
{
    uint64_t v1, v3;
    void *v2, *v4, *v5;

    v1 = this->f0x68_64;
    v2 = (void *)this->f0x58_64;
    v3 = VCALL(v2, 6)(v2);
    if (v1 == 0) {
        if ((uint8_t)v3 == 0) {
            v4 = (void *)this->f0x60_64;
            return VCALL(v4, 6)(v4);
        }
    } else if ((uint8_t)v3 == 0) {
        v5 = (void *)this->f0x60_64;
        v3 = VCALL(v5, 6)(v5);
        if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
            v4 = (void *)this->f0x68_64;
            return VCALL(v4, 6)(v4);
        }
    }
    return (v3 & 0xffffffffffffff00) | 1;
}

float class_14668ac70::vf7()
{
    void *v1, *v2, *v4, *v8, *v10;
    uint128_t v3, v5, v7, v9, v11;
    float v6;

    v1 = (void *)this->f0x68_64;
    if (v1 == NULL) {
        v2 = (void *)this->f0x60_64;
        v3 = VCALL(v2, 7)(v2);
        v4 = (void *)this->f0x58_64;
        v5 = VCALL(v4, 7)(v4);
        v6 = as_f32((uint32_t)v3);
    } else {
        v7 = VCALL(v1, 7)(v1);
        v8 = (void *)this->f0x60_64;
        v9 = VCALL(v8, 7)(v8);
        v10 = (void *)this->f0x58_64;
        v11 = VCALL(v10, 7)(v10);
        v5 = insert128(v11, as_u32(f32_min_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v9))), 0, 32);
        v6 = as_f32((uint32_t)v7);
    }
    return f32_min_x86(as_f32((uint32_t)v5), v6);
}

uint64_t class_14668ac70::vf9(uint64_t a2, uint64_t a3)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    v1 = (void *)this->f0x58_64;
    VCALL(v1, 9)(v1);
    v2 = (void *)this->f0x60_64;
    v3 = VCALL(v2, 9)(v2, a2, a3);
    v4 = (void *)this->f0x68_64;
    if (v4 == NULL) {
        return v3;
    }
    return VCALL(v4, 9)(v4, a2, a3);
}

uint64_t class_14668ac70::vf12()
{
    void *v1;

    v1 = (void *)this->f0x58_64;
    return VCALL(v1, 12)(v1);
}

struct class_14668ac70 *class_14668ac70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

uint64_t class_14668ac70::vf17(uint32_t a2, uint128_t a3)
{
    void *v1, *v2, *v5;
    uint64_t v3, v4;

    v1 = (void *)this->f0x58_64;
    VCALL(v1, 17)(v1);
    v2 = (void *)this->f0x60_64;
    v3 = a2;
    v4 = VCALL(v2, 17)(v2, v3, a3);
    v5 = (void *)this->f0x68_64;
    if (v5 == NULL) {
        return v4;
    }
    return VCALL(v5, 17)(v5, v3, a3);
}

int8_t class_14668ac70::vf18(void *a2)
{
    bool v1;

    v1 = this->f0x68_64 != 0;
    *(uint32_u *)a2 = v1;
    return v1;
}

void class_14668ac70::dtor()
{
    void *v1, *v2, *v3;
    struct s_14489baa0_32 *v4;
    uint64_t v5;

    this->vt = ((struct class_14668ac70_vtbl *)((void *)&g_14668ac70));
    v1 = (void *)this->f0x58_64;
    if (v1 != NULL) {
        sub_1407ba980(v1);
    }
    v2 = (void *)this->f0x60_64;
    if (v2 != NULL) {
        sub_1407ba980(v2);
    }
    v3 = (void *)this->f0x68_64;
    if (v3 != NULL) {
        sub_1407ba980(v3);
    }
    this->vt = ((struct class_14668ac70_vtbl *)((void *)&g_14668a5a0));
    v4 = (struct s_14489baa0_32 *)this->f0x8_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x60_64;
    if (v5 != 0) {
        ((fn_t)v5)(((uint64_t)v4 + 15) & 0xfffffffffffffff0);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 104); return;
}

uint64_t class_14668abd0::vf1(uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v6, v13;
    void *v2, *v7;
    uint128_t v4, v5, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32;
    struct s_14489bb20_33 *v8;
    struct s_14489bb20_35 *v9;
    uint8_t local_b8[48];

    v1 = this->f0x20_64;
    v2 = ((char *)((void *)this)) + 96;
    sub_1409bca50(v2, 0, this->f0x18_64, a2);
    v3 = sub_1409bca50(v2, 1, v1, a3);
    if (this->f0xf0_8 == 0) {
        v4 = *(uint128_t *)(((char *)((void *)this)) + 176);
    } else {
        v5 = *(uint128_t *)(((char *)((void *)this)) + 160);
        v6 = this->f0x20_64;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v7 = (void *)(v3 + ((uint32_t)(uint16_t)v6 << 4));
        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v7)) + 8) == (uint16_t)(v6 >> 16)), 1)) {
            v8 = ((struct s_14002cd70_0 *)(*(ptr_u *)v7));
            if (v8 != NULL) {
                sub_1450f6d40(((struct s_1402feac0_46 *)(local_b8)), v8, a3);
                v3 = v8->f0x8_64;
                v9 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v3 + 32)));
                if (v9 == NULL || (uint16_t)(v6 >> 32) == 0xfffe) {
                    v10 = 0x3f800000;
                    v11 = 0x3f80000000000000;
                    v12 = u128(0x3f800000, 0x0);
                    goto L_b11;
                }
                if (v9->f0x10_8 != 6) {
                    v10 = 0x3f800000;
                    v11 = 0x3f80000000000000;
                    v12 = u128(0x3f800000, 0x0);
                    goto L_b11;
                }
                v3 = ((uint64_t)(sub_1403dc2f0(v8, (uint16_t)(uint32_t)(v6 >> 32))));
                if ((uint16_t)v3 == 0xffff || (uint16_t)v3 >= v9->f0x9a_16) {
                    v10 = 0x3f800000;
                    v11 = 0x3f80000000000000;
                    v12 = u128(0x3f800000, 0x0);
                    goto L_b11;
                }
                v3 = (uint32_t)(uint16_t)v3 << 6;
                v13 = v9->f0x78_64 + v3;
                v10 = *(uint128_t *)v13;
                v11 = *(uint128_t *)(v13 + 16);
                v12 = *(uint128_t *)(v13 + 32);
                goto L_b11;
            }
            v3 = (uint64_t)v7;
        }
        *(uint64_u *)local_b8 = 0x3f800000;
        *(uint64_u *)&local_b8[8] = 0;
        *(uint64_u *)&local_b8[24] = 0;
        *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_b8[32] = 0;
        *(uint64_u *)&local_b8[40] = 0x3f800000;
        v10 = 0x3f800000;
        v11 = 0x3f80000000000000;
        v12 = u128(0x3f800000, 0x0);
    L_b11:
        v14 = *(uint128_t *)local_b8;
        v15 = *(uint128_t *)&local_b8[16];
        v16 = *(uint128_t *)&local_b8[32];
        v17 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
        v22 = rcpps(v21);
        v23 = v_select32x4(v_fcmp_oeq32x4(v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22));
        v24 = v_fmul32x4(v23, v10);
        v25 = v_fmul32x4(v11, v23);
        v26 = v_fmul32x4(v12, v23);
        v27 = (uint32_t)v24;
        v28 = (uint32_t)v26;
        v29 = (uint32_t)v25;
        v30 = (uint32_t)v5;
        v4 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v16, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v14))), v16, 0, 1, 2, 7), v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v16, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v14))), v15, 0, 1, 2, 7), v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v_fmuladd32x4(v16, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v14))), v_shuffle32x4(v30, v30, 0, 0, 0, 0)))), *(uint128_u *)(((char *)((void *)this)) + 176), 0, 1, 2, 7);
    }
    v31 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 144), *(uint128_u *)(((char *)((void *)this)) + 128)), v4), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)this)) + 176) = v_shuffle32x4(v4, v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), 0, 1, 2, 7);
    return v3;
}

float class_14668abd0::vf7()
{
    float v1;

    v1 = f32_min_x86(1.0f, as_f32((uint32_t)sub_1406c2710(this->f0x2c_32, this->f0xc0_32)));
    return v1;
}

int8_t class_14668a9f0::vf5()
{
    return (this->f0xc5_8 ^ 1) & ((this->f0x14_8 & 0x20) >> 5);
}

int8_t class_14668a9f0::vf6()
{
    float v1, v2;

    if (__builtin_expect(!!((this->f0x14_8 & 0x40) == 0), 0)) {
        return 0;
    }
    v1 = this->f0xb0_f32;
    v2 = this->f0xc0_f32;
    return ~this->f0xc5_8 & (f32_max_x86(this->f0xb4_f32 - (v2 + v1), v1 - (v2 + this->f0xb8_f32)) > 0.007f);
}

int8_t class_14668a9f0::vf18(void *a2)
{
    uint8_t v1;

    v1 = this->f0xc4_8;
    *(uint32_u *)a2 = v1;
    return v1;
}

void class_14668a940::sub_14489bed0(struct s_140005a50_0 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t local_58[48];

    v1 = (void *)(uint64_t)this->vt;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v2);
    ((struct class_14668a940_vtbl *)v1)->vf19(this, local_58, (uint32_t)(uint16_t)v2 | 0x10000);
    v3 = *(uint128_t *)local_58;
    v4 = *(uint128_t *)&local_58[32];
    v5 = *(uint128_t *)&local_58[16];
    v6 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v8 = a2->f0x0_32;
    v9 = a2->f0x4_32;
    v10 = a2->f0x8_32;
    v11 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v6, v7, 0, 4, 1, 5))));
    v12 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = (uint32_t)v12;
    v14 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v12, v12, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
    *(uint128_t *)(((char *)((void *)this)) + 112) = v19;
    *(uint128_t *)(((char *)((void *)this)) + 128) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7)), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_shuffle32x4(v11, v11, 1, 2, 4, 7)));
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    return;
}

float class_14668a940::vf7()
{
    uint128_t v1, v2;
    float v3, v4, v5;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 144);
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    v5 = f32_min_x86(1.0f, as_f32((uint32_t)sub_1406c2710(this->f0x2c_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32))));
    return v5;
}

uint64_t class_14668a8a0::vf1(uint32_t a2, uint64_t a3)
{
    uint128_t v1, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v30, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59;
    uint64_t v2, v3, v6, v11, v31, v32, v39;
    struct s_14489c070_33 *v4;
    struct s_14489c070_35 *v5;
    uint16_t v10;
    void *v29, *v33;
    struct s_14489c070_37 *v34;
    struct s_14489c070_39 *v35;
    uint8_t local_108[48];

    v1 = *(uint128_t *)(((char *)((void *)this)) + 96);
    v2 = this->f0x18_64;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) == (uint16_t)(v2 >> 16)) {
        v4 = ((struct s_14002cd70_0 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_108)), v4, a2);
            v5 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
            if (v5 != NULL) {
                v6 = (uint32_t)a3;
                if ((uint16_t)(v2 >> 32) == 0xfffe) {
                    v7 = 0x3f800000;
                    v8 = 0x3f80000000000000;
                    v9 = u128(0x3f800000, 0x0);
                    goto L_b9;
                }
                if (v5->f0x10_8 != 6) {
                    v7 = 0x3f800000;
                    v8 = 0x3f80000000000000;
                    v9 = u128(0x3f800000, 0x0);
                    goto L_b9;
                }
                v10 = (uint16_t)sub_1403dc2f0(v4, (uint16_t)(uint32_t)(v2 >> 32));
                if (v10 != 0xffff) {
                    if (v10 >= v5->f0x9a_16) {
                        v7 = 0x3f800000;
                        v8 = 0x3f80000000000000;
                        v9 = u128(0x3f800000, 0x0);
                        goto L_b9;
                    }
                    v11 = v5->f0x78_64 + ((uint32_t)v10 << 6);
                    v7 = *(uint128_t *)v11;
                    v8 = *(uint128_t *)(v11 + 16);
                    v9 = *(uint128_t *)(v11 + 32);
                    goto L_b9;
                }
            }
            v7 = 0x3f800000;
            v8 = 0x3f80000000000000;
            v9 = u128(0x3f800000, 0x0);
            v6 = (uint32_t)a3;
            goto L_b9;
        }
    }
    *(uint64_u *)local_108 = 0x3f800000;
    *(uint64_u *)&local_108[8] = 0;
    *(uint64_u *)&local_108[16] = 0x3f80000000000000;
    *(uint64_u *)&local_108[24] = 0;
    *(uint64_u *)&local_108[32] = 0;
    *(uint64_u *)&local_108[40] = 0x3f800000;
    v7 = 0x3f800000;
    v8 = 0x3f80000000000000;
    v9 = u128(0x3f800000, 0x0);
    v6 = a3;
L_b9:
    v12 = *(uint128_t *)local_108;
    v13 = *(uint128_t *)&local_108[16];
    v14 = *(uint128_t *)&local_108[32];
    v15 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
    v20 = rcpps(v19);
    v21 = v_select32x4(v_fcmp_oeq32x4(v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20));
    v22 = v_fmul32x4(v7, v21);
    v23 = v_fmul32x4(v8, v21);
    v24 = v_fmul32x4(v9, v21);
    v25 = (uint32_t)v22;
    v26 = (uint32_t)v24;
    v27 = (uint32_t)v23;
    v28 = (uint32_t)v1;
    v29 = ((char *)((void *)this)) + 128;
    *(uint128_t *)v29 = v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v14, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v12))), v14, 0, 1, 2, 7), v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v14, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v12))), v13, 0, 1, 2, 7), v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v_fmuladd32x4(v14, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v12))), v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
    v30 = *(uint128_t *)(((char *)((void *)this)) + 112);
    v31 = this->f0x20_64;
    v32 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v33 = (void *)(v32 + ((uint32_t)(uint16_t)v31 << 4));
    if (*(uint16_u *)(((char *)(v33)) + 8) == (uint16_t)(v31 >> 16)) {
        v34 = ((struct s_14002cd70_0 *)(*(ptr_u *)v33));
        if (v34 != NULL) {
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_108)), v34, v6);
            v32 = v34->f0x8_64;
            v35 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v32 + 32)));
            if (v35 == NULL || (uint16_t)(v31 >> 32) == 0xfffe) {
                v36 = 0x3f800000;
                v37 = 0x3f80000000000000;
                v38 = u128(0x3f800000, 0x0);
                goto L_b18;
            }
            if (v35->f0x10_8 != 6) {
                v36 = 0x3f800000;
                v37 = 0x3f80000000000000;
                v38 = u128(0x3f800000, 0x0);
                goto L_b18;
            }
            v32 = ((uint64_t)(sub_1403dc2f0(v34, (uint16_t)(uint32_t)(v31 >> 32))));
            if ((uint16_t)v32 == 0xffff || (uint16_t)v32 >= v35->f0x9a_16) {
                v36 = 0x3f800000;
                v37 = 0x3f80000000000000;
                v38 = u128(0x3f800000, 0x0);
                goto L_b18;
            }
            v32 = (uint32_t)(uint16_t)v32 << 6;
            v39 = v35->f0x78_64 + v32;
            v36 = *(uint128_t *)v39;
            v37 = *(uint128_t *)(v39 + 16);
            v38 = *(uint128_t *)(v39 + 32);
            goto L_b18;
        }
        v32 = (uint64_t)v33;
    }
    *(uint64_u *)local_108 = 0x3f800000;
    *(uint64_u *)&local_108[8] = 0;
    *(uint64_u *)&local_108[16] = 0x3f80000000000000;
    *(uint64_u *)&local_108[24] = 0;
    *(uint64_u *)&local_108[32] = 0;
    *(uint64_u *)&local_108[40] = 0x3f800000;
    v36 = 0x3f800000;
    v37 = 0x3f80000000000000;
    v38 = u128(0x3f800000, 0x0);
L_b18:
    v40 = *(uint128_t *)local_108;
    v41 = *(uint128_t *)&local_108[16];
    v42 = *(uint128_t *)&local_108[32];
    v43 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = rsqrtps(v45);
    v47 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v45);
    v48 = rcpps(v47);
    v49 = v_select32x4(v_fcmp_oeq32x4(v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48));
    v50 = v_fmul32x4(v36, v49);
    v51 = v_fmul32x4(v37, v49);
    v52 = v_fmul32x4(v38, v49);
    v53 = (uint32_t)v50;
    v54 = (uint32_t)v51;
    v55 = (uint32_t)v52;
    v56 = (uint32_t)v30;
    v57 = v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v42, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v40))), v42, 0, 1, 2, 7), v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v42, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v40))), v41, 0, 1, 2, 7), v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_fmuladd32x4(v42, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v40))), v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)((void *)this)) + 144) = v57;
    v58 = v_shuffle32x4(v_fmul32x4(v57, *(uint128_u *)v29), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)this)) + 192) = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    return v32;
}

uint64_t class_14668a8a0::vf6()
{
    uint64_t rax;

    return (rax & 0xffffffffffffff00) | ((this->f0xd0_f32 - this->f0xc0_f32 > 0.001f) & (this->f0x14_8 >> 6));
}

float class_14668a8a0::vf7()
{
    float v1;

    v1 = f32_min_x86(1.0f, as_f32((uint32_t)sub_1406c2710(this->f0x2c_32, this->f0xa0_f32 * this->f0xb0_f32)));
    return v1;
}

int32_t class_14668a760__vf18(struct class_14668a760 *self, void *a2, uint8_t a3)
{
    uint8_t v1, v2;
    uint32_t v3;

    *(uint32_u *)a2 = 0;
    v1 = self->f0xa0_8;
    if (__builtin_expect(!!((self->f0xa2_8 & v1 & a3) == 1), 0)) {
        *(uint32_u *)a2 = 2;
        v2 = self->f0xa0_8;
        v3 = 3;
    } else {
        v2 = v1;
        v3 = 1;
    }
    if (self->f0xa1_8 == 1) {
        if ((v2 & 1) != 0 && a3 == 0) {
            *(uint32_u *)a2 = v3;
        }
    }
    return v3;
}

uint64_t class_14668a6c0::vf0()
{
    void *v1;

    v1 = (void *)this->f0x70_64;
    return VCALL(v1, 0)(v1);
}

uint64_t class_14668a6c0::vf1()
{
    void *v1;

    v1 = (void *)this->f0x70_64;
    return VCALL(v1, 1)(v1);
}

uint64_t class_14668a6c0::vf2(uint32_t a2)
{
    void *v1;

    ((struct class_14668a5a0 *)((struct class_14668a5a0 *)this))->vf2(1);
    v1 = (void *)this->f0x70_64;
    return VCALL(v1, 2)(v1, a2);
}

uint64_t class_14668a6c0::vf7()
{
    void *v1;

    v1 = (void *)this->f0x70_64;
    return VCALL(v1, 7)(v1);
}

uint64_t class_14668a6c0::vf9()
{
    void *v1;

    v1 = (void *)this->f0x70_64;
    return VCALL(v1, 9)(v1);
}

struct class_14668a6c0 *class_14668a6c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

uint64_t class_14668a6c0::vf17()
{
    void *v1;

    v1 = (void *)this->f0x70_64;
    return VCALL(v1, 17)(v1);
}

void class_14668a6c0::dtor()
{
    void *v1;
    struct s_14489c6d0_32 *v2;
    uint64_t v3;

    this->vt = ((struct class_14668a6c0_vtbl *)((void *)&g_14668a6c0));
    v1 = (void *)this->f0x70_64;
    if (v1 != NULL) {
        sub_1407ba980(v1);
    }
    this->vt = ((struct class_14668a6c0_vtbl *)((void *)&g_14668a5a0));
    v2 = (struct s_14489c6d0_32 *)this->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x60_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104); return;
}

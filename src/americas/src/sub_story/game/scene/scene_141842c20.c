#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141842c20.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1405249a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b220.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f49e0.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/system/system_144e3ad10.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/camera/camera_144ff5cf0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1450e9100.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1eb0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/scene/scene_14537bff0.h"
#include "americas/src/sub_story/game/script/script_1453c8060.h"

uint64_t sub_141842c20(uint64_t a1, struct s_141842c30_0 *a2)
{
    return sub_141842c30(a2);
}

uint64_t sub_141842c30(struct s_141842c30_0 *a1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_141842c30_32 *v1;
    uint64_t v2, v5, v8, v12, v18, v20, v29, v30, v31, v33, v56;
    uint8_t v3, v6, v7, v44;
    uint128_t v4, v21, v22, v37, v39, v40, v45, v46, v47, v48, v53;
    uint32_t v9, v10, v11, v13, v19, v49, v50, v51, v52, v55;
    bool v14;
    v256_t v15, v16, v17, v23, v24, v26, v28, v32, v34, v35, v36, v38, v41;
    int32_t v25;
    void *v27, *v42;
    float v43;
    uint16_t v54;
    uint32_t local_63c;
    uint8_t local_638[48];
    uint8_t local_5e8[96];
    uint128_t local_588;
    uint128_t local_578;
    uint8_t local_568[136];
    uint8_t local_4d8[64];
    uint8_t local_498[336];
    uint8_t local_348[160];
    uint32_t local_2a8;
    uint8_t local_2a4[136];
    uint8_t local_198[156];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    sub_144fab4b0(0x4000);
    v1 = (struct s_141842c30_32 *)sub_144e40400(a1->f0x0_32);
    v2 = sub_144ed1510(a1->f0x4_32);
    v3 = v1 == NULL;
    if (((v2 == 0) | v3) != 0) {
        return (v2 & 0xffffffffffffff00) | v3;
    }
    v4 = *(uint128_t *)((void *)a1 + 48);
    *(uint64_u *)local_5e8 = 0x3f800000;
    *(uint64_u *)&local_5e8[8] = 0;
    *(uint64_u *)&local_5e8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_5e8[24] = 0;
    *(uint64_u *)&local_5e8[32] = 0;
    *(uint64_u *)&local_5e8[40] = 0x3f800000;
    *(uint128_t *)&local_5e8[48] = v4;
    sub_1453c8060(local_198);
    sub_1415f49e0(local_198, a1);
    memset(local_498, 0, 336);
    *(v256_u *)local_348 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&local_348[32] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&local_348[64] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&local_5e8[64] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(uint64_u *)&local_348[96] = 0x1ffff00000000;
    *(uint32_u *)&local_348[152] = 0;
    local_2a8 = 0x80000000;
    *(uint128_u *)&local_2a4[8] = 0;
    *(uint32_u *)&local_2a4[68] = 0xffffffff;
    *(uint32_u *)&local_2a4[132] = 0xfffcffff;
    sub_144e3ad10(local_568);
    sub_144e3ad10(local_568);
    local_63c = 0;
    if (a1->f0x8a_8 == 1) {
        a1->f0x82_16 = 0;
        *(uint32_u *)&local_198[152] = *(uint32_u *)&local_198[152] & 0xfffffe7f;
    }
    if (a1->f0x50_f32 > 0.0f) {
        v5 = v2 + a1->f0x8_64;
        sub_140227b20(0, local_568, local_5e8, 1.0f, &local_63c, (uint32_t)((((uint32_t)a1->f0x89_8 ^ 1) << 26) + (uint64_t)(((uint32_t)a1->f0x88_8 ^ 1) << 21) + 16), local_198, 0);
        if (a1->f0x50_f32 > 0.0f) {
            if (a1->f0x82_8 != 1) {
                v6 = a1->f0x8a_8;
                if (a1->f0x83_8 != 0) {
                    v7 = v6;
                    sub_1451d1eb0(local_568, v5);
                } else if ((v6 & 1) == 0) {
                    v7 = v6;
                } else {
                    v7 = v6;
                    sub_1451d1eb0(local_568, v5);
                }
            } else {
                v7 = a1->f0x8a_8;
                sub_1451d1eb0(local_568, v5);
            }
            if ((v7 & 1) != 0) {
                *(uint8_t *)&local_568[128] = *(uint8_t *)&local_568[128] | 8;
            }
            v8 = sub_145230430(v1);
            sub_144ff5cf0(local_568, *(uint32_u *)(v8 != 0 ? v8 + 160 : (uint64_t)&g_14856e514));
            if ((uint8_t)sub_140226bf0(local_568) != 0) {
                *(uint8_t *)&local_568[127] = *(uint8_t *)&local_568[127] | 0x80;
                v9 = v1->f0x3bc_32;
                if ((v9 >> 23) & 1) {
                    *(uint8_t *)&local_568[131] = *(uint8_t *)&local_568[131] | 4;
                }
                if ((v9 >> 22) & 1) {
                    *(uint8_t *)&local_568[130] = *(uint8_t *)&local_568[130] | 0x20;
                }
                v10 = *(uint32_u *)&g_149dd8f74;
                v11 = *(uint32_u *)&g_149dd8f70;
                if (v10 == v11) goto L_b30;
                v12 = v10;
                for (;;) {
                    v13 = atomic_cas32((uint64_t)&g_149dd8f74, (uint32_t)v12, (uint32_t)(v12 + 1));
                    v14 = (uint32_t)v12 == v13;
                    v12 = v14 ? (uint64_t)(uint32_t)v12 : (uint64_t)v13;
                    if (v14) break;
                    if ((uint32_t)v12 == v11) goto L_b30;
                }
                v15 = *(v256_u *)&local_568[32];
                v16 = *(v256_u *)&local_568[64];
                v17 = *(v256_u *)local_568;
                v18 = v12 * 976;
                v19 = *(uint32_u *)&local_568[132];
                *(v256_u *)(g_149dd8fcc + v18) = *(v256_u *)&local_568[76];
                *(v256_u *)(g_149dd8fc0 + v18) = v16;
                *(v256_u *)(g_149dd8fa0 + v18) = v15;
                v20 = *(uint64_u *)&local_568[108];
                v21 = *(uint128_u *)&local_568[116];
                *(v256_u *)(g_149dd8f80 + v18) = v17;
                *(uint64_u *)(g_149dd8fec + v18) = v20;
                *(uint32_u *)(g_149dd9004 + v18) = v19;
                *(uint128_u *)(g_149dd8ff4 + v18) = v21;
                memcpy((void *)&g_149dd9010 + v18, local_4d8, 320);
                v22 = *(uint128_t *)&local_498[272];
                v23 = *(v256_u *)&local_498[304];
                v24 = *(v256_u *)&local_498[288];
                v25 = *(uint32_u *)&local_348[96];
                *(uint128_t *)(g_149dd9150 + v18) = *(uint128_t *)&local_498[256];
                *(uint128_t *)(g_149dd9160 + v18) = v22;
                *(v256_u *)(g_149dd9180 + v18) = v23;
                v26 = *(v256_u *)&local_5e8[64];
                *(v256_u *)(g_149dd9170 + v18) = v24;
                v27 = (void *)g_149dd91a0 + v18;
                *(v256_u *)v27 = v26;
                *(v256_u *)(g_149dd91c0 + v18) = v26;
                *(v256_u *)(g_149dd91e0 + v18) = v26;
                *(uint32_u *)(g_149dd9200 + v18) = v25;
                if (v25 != 0) {
                    v28 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v29 = (int64_t)v25 + 4611686018427387903;
                    v30 = v29 & 0x3fffffffffffffff;
                    v31 = v30 - ((uint32_t)v29 & 7) + 8;
                    v32 = or256(v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v33 = 0;
                    do {
                        v34 = v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0);
                        v35 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v34, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v34, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32)));
                        v36 = xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v_eq32x8(v28, v28));
                        v37 = ((uint128_t)v_truncsats32to16x4(extract128_256(v36, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v36));
                        v38 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v37, v37, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v33,   local_348,   trunc128_256(v38),   extract128_256(v38, 128),   &v39,   &v40);
                        __unknown("unlifted vpmaskmovd mem=rw",   v27,   v33,   trunc128_256(v38),   v40,   extract128_256(v38, 128),   v39);
                        v33 = v33 + 8;
                    } while (v31 != v33);
                }
                v41 = *(v256_u *)&local_348[100];
                v42 = (void *)g_149dd9240 + v18;
                *(v256_u *)(g_149dd9220 + v18) = *(v256_u *)&local_348[128];
                *(v256_u *)(g_149dd9204 + v18) = v41;
                *(uint32_u *)v42 = 0x80000000;
                sub_144e9e0a0(v42, &local_2a8);
                memcpy((void *)&g_149dd9244 + v18, local_2a4, 264);
                if ((uint32_t)v12 == *(uint32_u *)&g_149dd8f70) goto L_b30;
            }
        }
    }
    if (!(a1->f0x74_f32 > 0.0f)) {
        sub_144da28d0(0x4000);
    } else {
        *(uint32_u *)&local_638[36] = 0xffffffff;
        v43 = a1->f0x78_f32;
        v44 = ((v43 > 0.0f) << 1) | a1->f0x86_8 | (a1->f0x87_8 << 3);
        *(uint32_u *)&local_198[60] = a1->f0x6c_32;
        if ((uint8_t)sub_1451fcdc0(0, local_638, local_568, local_198, v44) == 0) {
            sub_144da28d0(0x4000);
        } else {
            if (!(v43 > 0.0f)) {
                v45 = 0;
            } else {
                v46 = *(uint128_t *)(sub_145073c10() + 400);
                v47 = *(uint128_t *)(sub_145073c10() + 416);
                v48 = a1->f0x78_32;
                v45 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0)), v_fadd32x4(v47, v46), v47);
            }
            v49 = *(uint32_u *)&local_638[28];
            v50 = *(uint32_u *)&local_638[44];
            v51 = *(uint32_u *)&local_638[40];
            v52 = *(uint32_u *)&local_638[32];
            v53 = *(uint128_t *)local_638;
            v54 = *(uint16_u *)&local_638[12];
            v55 = *(uint32_u *)&local_638[36];
            local_578 = v45;
            local_588 = v53;
            sub_1450e9100(&local_588, v52, v55, v51, v50, &local_578, v49, 0, 0x42b40000, v54, 0, 0, 0, 0);
            sub_144da28d0(0x4000);
        }
    }
L_b30:
    sub_144e3af50(&local_2a8);
    v56 = sub_14537bff0(local_198);
    return v56;
}

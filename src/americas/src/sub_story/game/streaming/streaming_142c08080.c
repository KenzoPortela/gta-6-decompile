#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142c08080.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/audio/audio_142c07d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142c07d80.h"
#include "americas/src/sub_story/game/script/script_142c08950.h"
#include "americas/src/sub_story/game/scene/scene_1438efe10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"

void sub_142c08080(struct s_142c08080_0 *a1, uint128_t a2, float a3, struct s_142c08080_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t r12;
    uint32_t v1, v2, v29, v30, v42, v54, v70, v74, v77, v78;
    uint64_t v3, v4, v5, v9, v21, v22, v34, v36, v39, v40, v41, v43, v45, v50, v52, v56, v57, v58, v60,
        v61, v62, v67, v72, v73, v75, v79, v84, v87, v88, v91;
    void *v6, *v8, *v66, *v68, *v71, *v76, *v80, *v83, *v86, *v89, *v90;
    bool v7, v12, v13;
    struct s_142c08080_33 *v10;
    uint8_t v11;
    uint128_t v14, v15, v16, v17, v18, v19, v26, v27, v28, v33, v35, v38, v49, v51, v55;
    float v20, v32, v48;
    struct s_142c08080_35 *v23;
    uint16_t v24, v25, v37, v44, v53, v59, v85;
    struct s_142c08080_36 *v31, *v46, *v47;
    int32_t v63, v64, v65;
    v256_t v69, v81, v82;
    uint16_t local_440;
    uint16_t local_43e;
    uint32_t local_43c;
    uint64_t local_438;
    uint64_t local_430;
    uint8_t local_428[40];
    uint64_t local_400;
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint8_t local_3e8[128];
    uint8_t local_368[32];
    uint8_t local_348[32];
    uint8_t local_328[32];
    uint8_t local_308[32];
    uint8_t local_2e8[32];
    uint8_t local_2c8[32];
    uint8_t local_2a8[32];
    uint8_t local_288[32];
    uint8_t local_268[192];
    uint8_t local_1a8[192];

    if (a1->f0x24_8 != 0) {
        return;
    }
    v1 = a5;
    v2 = a1->f0x10_32;
    local_438 = (uint64_t)a1;
    v3 = a7;
    v4 = a6;
    v5 = sub_142c07d60(a1->f0x18_32, v2 + v1);
    v6 = (void *)a1->f0x8_64;
    *(uint64_u *)local_428 = 0;
    *(uint32_u *)&local_428[8] = 0;
    v7 = v4 != 0;
    v8 = v6 + ((int64_t)(int32_t)v5 << 7);
    a1->f0x20_32 = *(uint32_u *)(v8 + 4);
    v9 = *(uint64_u *)(v7 ? v4 : (uint64_t)a4 + 256);
    v10 = *(ptr_u *)(a4->f0x8_64 + 32);
    v11 = v10->f0x10_8;
    if (v11 != 6) {
        v12 = v11 == 0;
        r12 = (r12 & 0xffffffffffffff00) | (uint8_t)!v12;
    } else if (v10->f0x9a_16 != 0) {
        v13 = *(uint8_t *)(*(uint64_u *)v10->f0x70_64 + 16) == 0;
        r12 = (r12 & 0xffffffffffffff00) | (uint8_t)!v13;
    }
    v14 = *(uint128_t *)(v8 + 16);
    v15 = *(uint128_t *)(v8 + 32);
    v16 = *(uint128_t *)(v8 + 48);
    v17 = *(uint128_t *)(v8 + 64);
    v18 = *(uint128_t *)(v8 + 80);
    v19 = *(uint128_t *)(v8 + 96);
    v20 = 1.0f / a3;
    v21 = v7 ? v9 : v9 & 0xfffffffffff7ffff;
    v22 = *(uint64_u *)(v3 != 0 ? v3 : (uint64_t)a4 + 248);
    v23 = (struct s_142c08080_35 *)local_438;
    v24 = v23->f0x198_16;
    v25 = v23->f0x19a_16;
    v26 = *(uint128_t *)((void *)v23 + 368);
    v27 = *(uint128_t *)((void *)v23 + 384);
    v28 = v23->f0x190_64;
    v29 = v23->f0x19c_32;
    a4->f0x128_32 = 0;
    v30 = v23->f0x28_32;
    if (v30 == 1) {
        v31 = (struct s_142c08080_36 *)local_438;
        local_43e = v24;
        local_43c = v29;
        local_440 = v25;
        *(uint128_t *)&local_428[16] = v28;
        local_430 = v22;
        local_3f0 = (uint64_t)sub_142c08950;
        v32 = as_f32((uint32_t)a2) + 0.001f + v20;
        sub_144dd57c0(local_3e8, v31, 0, &local_3f0, 8);
        *(ptr_u *)&local_3e8[24] = (void *)sub_1403b4dc0;
        v33 = *(uint128_u *)local_3e8;
        v34 = *(uint64_u *)&local_3e8[24];
        *(uint64_u *)&local_2e8[16] = *(uint64_u *)&local_3e8[16];
        *(uint64_u *)&local_2e8[24] = v34;
        local_3f8 = (uint64_t)sub_142c08980;
        *(uint128_u *)local_2e8 = v33;
        sub_144dd57c0(local_348, v31, 0, &local_3f8, 8);
        *(ptr_u *)&local_348[24] = (void *)sub_1403b4dc0;
        v35 = *(uint128_u *)local_348;
        v36 = *(uint64_u *)&local_348[24];
        *(uint64_u *)&local_308[16] = *(uint64_u *)&local_348[16];
        *(uint64_u *)&local_308[24] = v36;
        local_400 = (uint64_t)sub_142c089b0;
        *(uint128_u *)local_308 = v35;
        sub_144dd57c0(local_368, v31, 0, &local_400, 8);
        *(ptr_u *)&local_368[24] = (void *)sub_1403b4dc0;
        v37 = local_440;
        v38 = *(uint128_u *)local_368;
        v39 = *(uint64_u *)&local_368[16];
        v40 = *(uint64_u *)&local_368[24];
        *(uint128_t *)local_268 = v14;
        *(uint128_t *)&local_268[16] = v15;
        *(uint128_t *)&local_268[32] = v16;
        *(uint128_t *)&local_268[48] = v17;
        *(uint128_t *)&local_268[64] = v18;
        *(uint128_t *)&local_268[80] = v19;
        *(uint64_u *)&local_328[16] = v39;
        v41 = local_430;
        *(uint64_u *)&local_328[24] = v40;
        v42 = local_43c;
        *(uint128_u *)local_328 = v38;
        *(uint64_u *)&local_268[96] = 0x437a0000447a0000;
        v43 = *(uint128_t *)&local_428[16];
        *(uint8_t *)&local_268[104] = 1;
        *(uint8_t *)&local_268[105] = r12;
        *(uint16_u *)&local_268[106] = 256;
        *(uint64_u *)&local_268[112] = v41;
        *(uint64_u *)&local_268[120] = v21;
        *(uint64_u *)&local_268[128] = 0x1000000000;
        v44 = local_43e;
        *(uint128_t *)&local_268[144] = v26;
        *(uint128_t *)&local_268[160] = v27;
        *(uint64_u *)&local_268[176] = v43;
        *(uint16_u *)&local_268[184] = v44;
        *(uint16_u *)&local_268[186] = v37;
        *(uint32_u *)&local_268[188] = v42;
        v45 = sub_1438f41a0(v31->f0x164_32, v31->f0x168_32, v31->f0x160_32, local_268, local_328, local_308, local_2e8, v32, v20, local_428);
        v46 = v31;
        v31->f0x24_8 = v45;
    } else if (v30 != 0) {
        v46 = (struct s_142c08080_36 *)local_438;
        v46->f0x24_8 = 1;
    } else {
        v47 = (struct s_142c08080_36 *)local_438;
        local_43e = v24;
        local_43c = v29;
        local_440 = v25;
        *(uint128_t *)&local_428[16] = v28;
        local_430 = v22;
        *(ptr_u *)&local_428[32] = (void *)v47 + 368;
        local_3f0 = (uint64_t)sub_142c08950;
        v48 = as_f32((uint32_t)a2) + 0.001f + v20;
        sub_144dd57c0(local_3e8, v47, 0, &local_3f0, 8);
        *(ptr_u *)&local_3e8[24] = (void *)sub_1403b4dc0;
        v49 = *(uint128_u *)local_3e8;
        v50 = *(uint64_u *)&local_3e8[24];
        *(uint64_u *)&local_288[16] = *(uint64_u *)&local_3e8[16];
        *(uint64_u *)&local_288[24] = v50;
        local_3f8 = (uint64_t)sub_142c08980;
        *(uint128_u *)local_288 = v49;
        sub_144dd57c0(local_348, v47, 0, &local_3f8, 8);
        *(ptr_u *)&local_348[24] = (void *)sub_1403b4dc0;
        v51 = *(uint128_u *)local_348;
        v52 = *(uint64_u *)&local_348[24];
        *(uint64_u *)&local_2a8[16] = *(uint64_u *)&local_348[16];
        *(uint64_u *)&local_2a8[24] = v52;
        local_400 = (uint64_t)sub_142c089b0;
        *(uint128_u *)local_2a8 = v51;
        sub_144dd57c0(local_368, v47, 0, &local_400, 8);
        *(ptr_u *)&local_368[24] = (void *)sub_1403b4dc0;
        v53 = local_440;
        v54 = local_43c;
        v55 = *(uint128_u *)local_368;
        v56 = *(uint64_u *)&local_368[24];
        *(uint128_t *)local_1a8 = v14;
        *(uint128_t *)&local_1a8[16] = v15;
        *(uint128_t *)&local_1a8[32] = v16;
        *(uint128_t *)&local_1a8[48] = v17;
        *(uint128_t *)&local_1a8[64] = v18;
        *(uint128_t *)&local_1a8[80] = v19;
        v57 = *(uint64_u *)&local_368[16];
        v58 = local_430;
        *(uint64_u *)&local_2c8[24] = v56;
        v59 = local_43e;
        *(uint64_u *)&local_2c8[16] = v57;
        *(uint128_u *)local_2c8 = v55;
        *(uint64_u *)&local_1a8[96] = 0x437a0000447a0000;
        v60 = *(uint128_t *)&local_428[16];
        *(uint8_t *)&local_1a8[104] = 1;
        *(uint8_t *)&local_1a8[105] = r12;
        *(uint8_t *)&local_1a8[106] = r12;
        *(uint8_t *)&local_1a8[107] = 1;
        *(uint64_u *)&local_1a8[112] = v58;
        *(uint64_u *)&local_1a8[120] = v21;
        *(uint64_u *)&local_1a8[128] = 0x1000000000;
        *(uint128_t *)&local_1a8[144] = v26;
        *(uint128_t *)&local_1a8[160] = v27;
        *(uint64_u *)&local_1a8[176] = v60;
        *(uint16_u *)&local_1a8[184] = v59;
        v61 = *(uint64_u *)&local_428[32];
        *(uint16_u *)&local_1a8[186] = v53;
        *(uint32_u *)&local_1a8[188] = v54;
        v62 = sub_1438efe10(a4, local_1a8, local_2c8, local_2a8, local_288, v48, v20, local_428, v61);
        v46 = v47;
        v47->f0x24_8 = v62;
    }
    v63 = v46->f0x0_32;
    v64 = *(uint16_u *)&local_428[8];
    v65 = v64 < v63 ? v64 : v63;
    if (v65 >= 2) {
        v66 = *(ptr_u *)local_428;
        *(uint64_u *)&local_428[16] = (uint32_t)v65;
        v67 = 1;
        do {
            *(uint32_u *)local_3e8 = 0;
            *(uint128_t *)&local_3e8[112] = 0;
            *(float_u *)&local_3e8[4] = f32_fma(v20, (float)(int32_t)v67, v46->f0x20_f32);
            v68 = v66 + v67 * 112;
            v69 = *(v256_u *)v68;
            *(v256_u *)&local_3e8[48] = *(v256_u *)(v68 + 32);
            *(v256_u *)&local_3e8[16] = v69;
            *(uint128_t *)&local_3e8[80] = *(uint128_t *)(v68 + 64);
            *(uint128_t *)&local_3e8[96] = *(uint128_t *)(v68 + 80);
            v70 = *(uint32_u *)(v68 + 100);
            if (v70 != 0) {
                v71 = *(ptr_u *)(v68 + 104);
                v72 = ((uint64_t)v70 << 4) + ((uint64_t)v70 << 6);
                v73 = 0;
                do {
                    v74 = *(uint32_u *)&local_3e8[116];
                    if (v74 != *(uint32_u *)&local_3e8[112]) {
                        v75 = v74;
                        v76 = *(ptr_u *)&local_3e8[120];
                    } else {
                        v77 = (v74 < 2 ? 1 : v74 >> 1) + v74;
                        v76 = (void *)sub_144d9c140(16, ((uint64_t)v77 << 4) + ((uint64_t)v77 << 6));
                        v78 = *(uint32_u *)&local_3e8[116];
                        if (v78 != 0) {
                            memcpy(v76, *(uint64_u *)&local_3e8[120], ((uint64_t)v78 << 4) + ((uint64_t)v78 << 6));
                        }
                        v79 = *(uint64_u *)&local_3e8[120];
                        if (v79 != 0) {
                            sub_144d9c130(v79);
                        }
                        *(ptr_u *)&local_3e8[120] = v76;
                        *(uint32_u *)&local_3e8[112] = v77;
                        v75 = *(uint32_u *)&local_3e8[116];
                    }
                    v80 = v71 + v73;
                    v73 = v73 + 80;
                    *(uint32_u *)&local_3e8[116] = v75 + 1;
                    v81 = *(v256_u *)v80;
                    v82 = *(v256_u *)(v80 + 32);
                    v83 = v76 + (uint64_t)(uint32_t)v75 * 80;
                    *(v256_u *)(v83 + 48) = *(v256_u *)(v80 + 48);
                    *(v256_u *)(v83 + 32) = v82;
                    *(v256_u *)v83 = v81;
                } while (v72 != v73);
            }
            v46 = (struct s_142c08080_36 *)local_438;
            sub_142c07d80(v46, local_3e8, (uint32_t)(v67 + a5));
            *(uint32_u *)&local_3e8[116] = 0;
            v84 = *(uint64_u *)&local_3e8[120];
            if (v84 != 0) {
                sub_144d9c130(v84);
            }
            v67 = v67 + 1;
        } while (v67 != *(uint64_u *)&local_428[16]);
    }
    v85 = *(uint16_u *)&local_428[10];
    if (v85 == 0) {
        return;
    }
    v86 = *(ptr_u *)local_428;
    v87 = (uint64_t)v85 * 112;
    v88 = 0;
    do {
        v89 = v86 + v88;
        *(uint32_u *)(v89 + 100) = 0;
        v90 = v89 + 104;
        v91 = *(uint64_u *)v90;
        if (v91 != 0) {
            sub_144d9c130(v91);
        }
        *(uint32_u *)(v89 + 96) = 0;
        *(uint64_u *)v90 = 0;
        v88 = v88 + 112;
    } while (v87 != v88);
    if (v86 != NULL) {
        sub_144d9c130(v86);
    }
    return;
}

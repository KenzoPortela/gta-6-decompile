#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416dfc50.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/renderer/renderer_140dde1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b0d60.h"
#include "americas/src/sub_story/game/scene/scene_141551fa0.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"

void sub_1416dfc50(void)
{
    uint32_t v1, v2, v5, v6, v7, v8, v16, v40, v54, v55, v60;
    uint64_t v3, v4, v9, v10, v35, v37, v38, v42, v46;
    struct s_1416dfc50_32 *v11;
    struct s_141553620_1 *v12;
    uint128_t v13, v15, v48, v49, v50, v51;
    uint8_t v14, v30, v31, v43, v44, v45, v47, v53, v56, v57, v58, v59;
    void *v17, *v18, *v22, *v26, *v27, *v33, *v36, *v39, *v41;
    v256_t v19, v20, v21, v23, v24, v25;
    struct s_144f65500_0 *v28;
    struct s_1416dfc50_35 *v29;
    uint16_t v32;
    struct s_1416dfc50_37 *v34;
    struct s_1416dfc50_38 *v52;
    uint8_t local_ec9;
    uint32_t local_ec8;
    uint32_t local_ec4;
    uint64_t local_ec0;
    uint64_t local_eb8;
    uint64_t local_eb0;
    uint64_t local_ea8;
    uint64_t local_ea0;
    uint64_t local_e98;
    uint64_t local_e90;
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[40];
    uint8_t local_e00[8];
    uint8_t local_df8[112];
    uint8_t local_d78[368];
    uint8_t local_a00[120];
    uint8_t local_988[128];
    uint8_t local_908[40];
    uint8_t local_8e0[136];
    uint8_t local_858[232];
    uint8_t local_4e0[80];
    uint8_t local_468[400];
    uint8_t local_2d8[572];

    v1 = *(uint32_u *)&g_14a3b85dc;
    if (v1 == 0) {
        return;
    }
    local_ec4 = v1;
    local_eb0 = (uint64_t)local_4e0;
    local_e98 = (uint64_t)local_468;
    local_ea8 = (uint64_t)local_858;
    local_eb8 = (uint64_t)local_a00;
    local_ec0 = (uint64_t)local_988;
    local_ea0 = (uint64_t)local_d78;
    v2 = v1;
    v3 = (uint64_t)local_468;
    v4 = (uint64_t)local_858;
    do {
        v5 = *(uint32_u *)&g_14a21b768;
        v6 = atomic_add32((uint64_t)&g_14a49c300, v5);
        v7 = v6 + v5;
        local_ec8 = v6;
        v8 = v7 >= v2 ? v2 : v7;
        if (v6 >= v8) goto continue_b35;
        v9 = local_ec8;
        local_e90 = v8;
        do {
            v10 = v9 << 4;
            v11 = *(ptr_u *)(g_14a3b85e8 + v10);
            v12 = *(ptr_u *)(g_14a3b85e0 + v10);
            v13 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)v11 + 288));
            if ((*(uint8_t *)(v11->f0x18_64 + 154) & 1) == 0) goto continue_b31;
            if ((v11->f0x1bd_8 & 0x20) != 0) goto continue_b31;
            v14 = v11->f0x1be_8;
            if ((((v14 & 0x30) != 0) & ((v14 & 0x20) == 0)) != 0) goto continue_b31;
            v15 = *(uint128_t *)((void *)v11 + 96);
            *(uint32_u *)&local_468[368] = 0;
            *(uint128_u *)&local_468[376] = 0;
            local_ec9 = v14;
            *(ptr_u *)&local_468[392] = local_2d8;
            *(uint32_u *)&local_468[384] = 6;
            *(uint64_u *)&local_2d8[48] = 128;
            sub_14010a590(local_e28);
            if (*(uint8_t *)(*(uint64_u *)local_e28 + 30) != 3) {
                memcpy(local_908, local_e28, 1312);
            } else {
                v16 = *(uint32_u *)&local_e28[36];
                *(v256_u *)local_908 = *(v256_u *)local_e28;
                *(uint64_u *)&local_908[32] = 256;
                if (v16 != 0) {
                    if (v16 >= 257) {
                        *(uint32_u *)&local_908[32] = v16;
                    }
                    memcpy(local_8e0, local_e00, (uint64_t)v16 << 2);
                    *(uint32_u *)&local_908[36] = v16;
                }
                v17 = (void *)local_eb8;
                v18 = (void *)local_ec0;
                v19 = *(v256_u *)v17;
                v20 = *(v256_u *)(v17 + 32);
                v21 = *(v256_u *)(v17 + 64);
                v22 = (void *)local_eb0;
                *(v256_u *)(v22 + 77) = *(v256_u *)(v17 + 77);
                *(v256_u *)(v22 + 64) = v21;
                *(v256_u *)(v22 + 32) = v20;
                *(v256_u *)v22 = v19;
                v23 = *(v256_u *)v18;
                v24 = *(v256_u *)(v18 + 32);
                v25 = *(v256_u *)(v18 + 64);
                *(v256_u *)(v3 + 96) = *(v256_u *)(v18 + 96);
                *(v256_u *)(v3 + 64) = v25;
                *(v256_u *)(v3 + 32) = v24;
                *(v256_u *)v3 = v23;
            }
            *(uint64_u *)local_908 = v3;
            v26 = (void *)sub_144febb80(local_908);
            *(uint128_t *)local_e28 = v_fadd32x4(v15, v13);
            local_e38 = v_fsub32x4(v15, v13);
            sub_141554400(v26, &local_e38, local_e28);
            v27 = (void *)local_ea0;
            *(ptr_u *)&local_468[376] = local_e28;
            *(ptr_u *)local_e28 = local_df8;
            *(uint128_u *)&local_e28[8] = 0;
            *(uint64_u *)&local_e28[24] = 0x8ffffffff;
            *(uint32_u *)&local_e28[32] = 0;
            *(uint8_t *)&local_e28[36] = 0;
            *(v256_u *)&local_df8[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_df8 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_df8[32] = 0xffffffff00000000;
            *(uint16_u *)&local_df8[40] = 0xffff;
            *(v256_u *)&local_df8[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_df8[64] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_df8[96] = 0xffffffff00000000;
            *(uint16_u *)&local_df8[104] = 0xffff;
            *(v256_u *)(v27 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v27 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_d78[32] = 0xffffffff00000000;
            *(uint16_u *)&local_d78[40] = 0xffff;
            *(v256_u *)&local_d78[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_d78[64] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_d78[96] = 0xffffffff00000000;
            *(uint16_u *)&local_d78[104] = 0xffff;
            *(v256_u *)&local_d78[144] = v256(0, 0, 0, 0);
            *(v256_u *)&local_d78[128] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_d78[160] = 0xffffffff00000000;
            *(uint16_u *)&local_d78[168] = 0xffff;
            *(v256_u *)&local_d78[208] = v256(0, 0, 0, 0);
            *(v256_u *)&local_d78[192] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_d78[224] = 0xffffffff00000000;
            *(uint16_u *)&local_d78[232] = 0xffff;
            *(v256_u *)&local_d78[272] = v256(0, 0, 0, 0);
            *(v256_u *)&local_d78[256] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_d78[288] = 0xffffffff00000000;
            *(uint16_u *)&local_d78[296] = 0xffff;
            *(v256_u *)&local_d78[336] = v256(0, 0, 0, 0);
            *(v256_u *)&local_d78[320] = v256(0, 0, 0, 0);
            v28 = *(ptr_u *)local_908;
            *(uint64_u *)&local_d78[352] = 0xffffffff00000000;
            *(uint16_u *)&local_d78[360] = 0xffff;
            sub_144f65500(v28, local_df8, 8, 0);
            v29 = *(ptr_u *)local_908;
            v29->f0x10_64 = (uint64_t)local_e28;
            *(uint64_u *)&local_4e0[72] = 4;
            *(uint32_u *)&local_2d8[568] = 128;
            v29->f0x1f_8 = (v29->f0x1f_8 & 0xf8) | 4;
            v29->f0x8_64 = sub_1452b3730(128);
            if ((uint8_t)sub_1400d0610(local_908, 0) == 0) {
                v30 = 0;
                v31 = 0;
            } else {
                v32 = *(uint16_u *)&local_e28[30];
                if (v32 == 0) {
                    v30 = 0;
                    v31 = 0;
                } else {
                    v33 = *(ptr_u *)local_e28;
                    v34 = *(ptr_u *)&g_14a9b33c0;
                    v35 = (uint32_t)v32 << 6;
                    v36 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    v37 = 0;
                    v31 = 0;
                    v30 = 0;
                    v38 = 0;
                    for (;;) {
                        v39 = v33 + v37;
                        v40 = *(uint32_u *)(v39 + 32);
                        v41 = v36 + ((uint32_t)(uint16_t)v40 << 4);
                        if (*(uint16_u *)(v41 + 8) != (uint16_t)(v40 >> 16) || *(uint64_u *)v41 == 0) goto continue_b26;
                        v42 = *(uint16_u *)(v39 + 28);
                        v31 = 1;
                        v43 = 1;
                        if (v34->f0x148_64 != v42 && v34->f0x128_64 != v42 && v34->f0x158_64 != v42 && v34->f0x168_64 != v42 && v34->f0x138_64 != v42) {
                            v43 = v34->f0x118_64 == v42;
                        }
                        v44 = v30 | v43;
                        v30 = v44;
                        v45 = (uint8_t)v38 | (v43 ^ 1);
                        if (((v45 != 0) & v44) != 0) break;
                        v38 = (v38 & 0xffffffffffffff00) | v45;
                    continue_b26:
                        v37 = v37 + 64;
                        v31 = v38;
                        if (v35 == v37) break;
                    }
                }
            }
            sub_144e510e0(local_e28);
            *(uint64_u *)&local_2d8[48] = 128;
            *(uint32_u *)&local_468[388] = 0;
            v46 = *(uint64_u *)&local_468[392];
            if ((uint64_t)local_2d8 != v46 && v46 != 0) {
                sub_144d9c130(v46);
            }
            *(uint32_u *)&local_468[384] = 6;
            *(uint64_u *)&local_468[392] = 0;
            sub_144f67c80(local_908);
            v47 = local_ec9;
            v3 = local_e98;
            v4 = local_ea8;
            v11->f0x1bf_8 = (uint8_t)(((v47 & 0x30) != 0 ? 0 : (uint32_t)((v30 << 4) & 0x50)) | ((v47 & 0x20) == 0 ? 0 : (uint32_t)(uint8_t)(v31 << 5))) | (v11->f0x1bf_8 & 0xcf);
        continue_b31:
            v48 = *(uint128_t *)((void *)v11 + 112);
            v49 = *(uint128_t *)((void *)v11 + 128);
            v50 = *(uint128_t *)((void *)v11 + 144);
            v51 = *(uint128_t *)((void *)v11 + ((uint32_t)((v11->f0x1bd_8 & 0x20) >> 5) << 6) + 96);
            *(uint64_u *)&local_858[76] = 0;
            *(uint64_u *)&local_858[216] = 0;
            v52 = (struct s_1416dfc50_38 *)v11->f0x20_64;
            v53 = v11->f0x40_8;
            v54 = v52->f0x8_32;
            v55 = v52->f0x18_32;
            local_e48 = v50;
            local_e58 = v49;
            local_e68 = v48;
            local_e78 = v13;
            local_e88 = v51;
            sub_141553480(local_908, &local_e88, &local_e78, &local_e68, &local_e58, &local_e48, v55, v54, v11, &g_146be1d18, v53 == 0);
            *(uint32_u *)local_908 = v11->f0x2c_32;
            v56 = v11->f0x1bd_8;
            v57 = (v56 >> 5) & 1;
            *(uint8_t *)&local_858[95] = v57;
            *(uint8_t *)&local_858[96] = (v56 >> 6) & 1;
            *(uint8_t *)&local_858[98] = v56 >> 7;
            v58 = v11->f0x1be_8;
            v59 = (v58 >> 1) & 1;
            *(uint8_t *)&local_858[99] = v58 & 1;
            *(uint8_t *)&local_858[100] = v59;
            *(uint8_t *)&local_858[97] = (v58 >> 6) & 1;
            *(uint32_u *)&local_858[88] = v11->f0x1b4_32;
            *(uint64_u *)&local_858[64] = v11->f0x50_64;
            *(uint8_t *)&local_858[101] = v57;
            *(uint64_u *)&local_908[8] = v11->f0x30_64;
            *(uint32_u *)&local_858[48] = v11->f0x1b0_32;
            *(ptr_u *)&local_858[224] = v11;
            *(uint128_t *)&local_8e0[120] = *(uint128_t *)((void *)v11 + 176);
            *(uint128_t *)v4 = *(uint128_t *)((void *)v11 + 192);
            *(uint128_t *)&local_858[16] = *(uint128_t *)((void *)v11 + 208);
            *(uint128_t *)&local_8e0[40] = *(uint128_t *)((void *)v11 + 224);
            *(uint128_t *)&local_8e0[56] = *(uint128_t *)((void *)v11 + 240);
            *(uint128_t *)&local_8e0[72] = *(uint128_t *)((void *)v11 + 256);
            *(uint128_t *)&local_8e0[88] = *(uint128_t *)((void *)v11 + 272);
            *(uint8_t *)&local_858[102] = (v11->f0x1bf_8 >> 3) & 1;
            ((void (*)(FD_ANYARGS))sub_141553620)(local_908, v12, v59);
            v9 = v9 + 1;
        } while (v9 != local_e90);
    continue_b35:
        v60 = local_ec4;
        v2 = v60;
    } while (local_ec8 < v2);
    return;
}

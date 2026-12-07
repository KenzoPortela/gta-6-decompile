#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c832d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/text/text_141544650.h"
#include "americas/src/sub_story/game/peds/peds_14301e840.h"
#include "americas/src/sub_story/game/peds/peds_14301ee80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141c832d0(struct s_141c832d0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v7, v8, v9, v13;
    struct s_141c836f0_0 *v3, *v17;
    void *v10, *v11, *v14;
    uint128_t v12, v15;
    int64_t v16;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct s_141c836f0_0 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_141c836f0_0 *)sub_144d9c140(8, (uint64_t)v4 * 312);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = a1->f0x8_64 + 304;
            v7 = (uint64_t)v5 * 312;
            v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v9 = 0;
            do {
                v10 = (void *)v3 + v9;
                if (v10 == NULL) goto continue_b8;
                v11 = (void *)(v6 + v9);
                *(uint64_u *)v10 = *(uint64_u *)(v11 - 304);
                *(uint128_u *)(v10 + 8) = 0;
                *(uint32_u *)(v10 + 24) = *(uint32_u *)(v11 - 280);
                *(uint32_u *)(v10 + 28) = *(uint32_u *)(v11 - 276);
                *(uint64_u *)(v10 + 32) = *(uint64_u *)(v11 - 272);
                *(uint128_u *)(v10 + 40) = 0;
                *(uint32_u *)(v10 + 56) = *(uint32_u *)(v11 - 248);
                *(uint32_u *)(v10 + 60) = *(uint32_u *)(v11 - 244);
                *(uint64_u *)(v10 + 64) = *(uint64_u *)(v11 - 240);
                *(uint128_u *)(v10 + 72) = 0;
                *(uint32_u *)(v10 + 88) = *(uint32_u *)(v11 - 216);
                *(uint32_u *)(v10 + 92) = *(uint32_u *)(v11 - 212);
                *(uint64_u *)(v10 + 96) = *(uint64_u *)(v11 - 208);
                *(uint128_u *)(v10 + 104) = 0;
                *(uint32_u *)(v10 + 120) = *(uint32_u *)(v11 - 184);
                *(uint32_u *)(v10 + 124) = *(uint32_u *)(v11 - 180);
                *(uint64_u *)(v10 + 128) = *(uint64_u *)(v11 - 176);
                *(uint128_u *)(v10 + 136) = 0;
                *(uint32_u *)(v10 + 152) = *(uint32_u *)(v11 - 152);
                *(uint32_u *)(v10 + 156) = *(uint32_u *)(v11 - 148);
                *(uint64_u *)(v10 + 160) = *(uint64_u *)(v11 - 144);
                *(uint128_u *)(v10 + 168) = 0;
                *(uint32_u *)(v10 + 184) = *(uint32_u *)(v11 - 120);
                *(uint32_u *)(v10 + 188) = *(uint32_u *)(v11 - 116);
                *(uint64_u *)(v10 + 192) = *(uint64_u *)(v11 - 112);
                *(uint128_u *)(v10 + 200) = 0;
                *(uint32_u *)(v10 + 216) = *(uint32_u *)(v11 - 88);
                *(uint32_u *)(v10 + 220) = *(uint32_u *)(v11 - 84);
                *(uint64_u *)(v10 + 224) = *(uint64_u *)(v11 - 80);
                *(uint128_u *)(v10 + 232) = 0;
                *(uint32_u *)(v10 + 248) = *(uint32_u *)(v11 - 56);
                *(uint32_u *)(v10 + 252) = *(uint32_u *)(v11 - 52);
                *(uint64_u *)(v10 + 256) = *(uint64_u *)(v11 - 48);
                *(uint64_u *)(v10 + 264) = *(uint64_u *)(v11 - 40);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v8 == 0) {
                    *(uint32_u *)(v10 + 272) = 0;
                }
                *(uint32_u *)(v10 + 272) = *(uint32_u *)(v11 - 32);
                v12 = *(uint128_u *)(v11 - 19);
                *(uint128_u *)(v10 + 276) = *(uint128_u *)(v11 - 28);
                *(uint128_u *)(v10 + 285) = v12;
                *(uint16_u *)(v10 + 304) = *(uint16_u *)v11;
            continue_b8:
                v9 = v9 + 312;
            } while (v7 != v9);
        }
        v13 = a1->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v14 = (void *)v3 + (uint64_t)(uint32_t)v2 * 312;
    if (v3 != NULL) {
        sub_141c83640(v14);
        sub_140433170(v14);
        sub_141544650(v14 + 272);
        sub_140433170(v14);
        *(uint64_u *)(v14 + 264) = 0;
        *(uint16_u *)(v14 + 304) = 0;
    }
    *(uint32_u *)(v14 + 272) = *(uint32_u *)a2;
    v15 = *(uint128_u *)(a2 + 13);
    *(uint128_u *)(v14 + 276) = *(uint128_u *)(a2 + 4);
    *(uint128_u *)(v14 + 285) = v15;
    v16 = a1->f0x4_32;
    v17 = (struct s_141c836f0_0 *)a1->f0x8_64;
    sub_141c836f0(v17, (void *)v17 + v16 * 312, v16); return;
}

struct s_141c83640_0 *sub_141c83640(struct s_141c83640_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0x1ffff;
    *(uint128_u *)((void *)a1 + 28) = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x38_32 = 0x1ffff;
    *(uint128_u *)((void *)a1 + 60) = 0;
    *(uint128_u *)((void *)a1 + 72) = 0;
    a1->f0x58_32 = 0x1ffff;
    *(uint128_u *)((void *)a1 + 92) = 0;
    *(uint128_u *)((void *)a1 + 104) = 0;
    a1->f0x78_32 = 0x1ffff;
    *(uint128_u *)((void *)a1 + 124) = 0;
    *(uint128_u *)((void *)a1 + 136) = 0;
    a1->f0x98_32 = 0x1ffff;
    *(uint128_u *)((void *)a1 + 168) = 0;
    *(uint128_u *)((void *)a1 + 156) = 0;
    a1->f0xb8_32 = 0x1ffff;
    *(uint128_u *)((void *)a1 + 200) = 0;
    *(uint128_u *)((void *)a1 + 188) = 0;
    a1->f0xd8_32 = 0x1ffff;
    *(uint128_u *)((void *)a1 + 232) = 0;
    *(uint128_u *)((void *)a1 + 220) = 0;
    a1->f0xf8_32 = 0x1ffff;
    a1->f0xfc_64 = 0;
    a1->f0x104_32 = 0;
    return a1;
}

void sub_141c836f0(struct s_141c836f0_0 *a1, struct s_141c836f0_1 *a2, int64_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v8, v11, v45, v49, v51, v55, v56, v62, v88, v91, v92;
    struct s_141c836f0_1 *v2, *v80, *v83, *v86, *v87;
    void *v7, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v28, *v30, *v32, *v34, *v35, *v47, *v50, *v57, *v58, *v61, *v64, *v65, *v67, *v69, *v70,
        *v72, *v73, *v94, *v95, *v103, *v104, *v117;
    uint128_t v9, v33, v48, v96, v118;
    int64_t v10, v46;
    uint32_t v29, v93;
    struct s_1453c60b0_1 *v31;
    struct s_1453c60b0_0 *v36;
    struct s_1453c60b0_1 *v37;
    struct s_1453c60b0_0 *v38;
    struct s_1453c60b0_1 *v39;
    struct s_1453c60b0_1 *v40;
    struct s_1453c60b0_1 *v41;
    struct s_1453c60b0_1 *v42;
    struct s_1453c60b0_1 *v43;
    struct s_1453c60b0_1 *v44;
    int32_t v52, v53, v59, v60, v63, v66, v71, v74, v76, v77, v81, v82, v84, v85, v97;
    struct s_141c836f0_0 *v54, *v75, *v78, *v79, *v89, *v90, *v98;
    struct s_14301ee80_0 *v68;
    struct s_1453c60b0_1 *v99;
    struct s_1453c60b0_1 *v100;
    struct s_1453c60b0_1 *v101;
    struct s_1453c60b0_1 *v102;
    struct s_1453c60b0_0 *v105;
    struct s_1453c60b0_0 *v106;
    struct s_1453c60b0_0 *v107;
    struct s_1453c60b0_0 *v108;
    struct s_1453c60b0_0 *v109;
    struct s_1453c60b0_1 *v110;
    struct s_1453c60b0_0 *v111;
    struct s_1453c60b0_1 *v112;
    struct s_1453c60b0_0 *v113;
    struct s_1453c60b0_1 *v114;
    struct s_1453c60b0_0 *v115;
    struct s_1453c60b0_1 *v116;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint8_t local_1a0[32];
    uint8_t local_180[32];
    uint8_t local_160[32];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[44];
    uint8_t local_94[60];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 10296) {
        v2 = a2;
        do {
            v3 = mulhi_u64(v1 >> 3, 0xd20d20d20d20d21);
            v4 = v3 >> 2;
            if (a3 < 1) {
                v5 = v3 >> 1;
                v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                v7 = (void *)a1 + v4 * 312 - 8;
                v8 = v4 + 1;
                do {
                    local_1a8 = *(uint64_u *)(v7 - 304);
                    *(uint128_u *)local_1a0 = 0;
                    *(uint32_u *)&local_1a0[16] = *(uint32_u *)(v7 - 280);
                    *(uint32_u *)&local_1a0[20] = *(uint32_u *)(v7 - 276);
                    *(uint64_u *)&local_1a0[24] = *(uint64_u *)(v7 - 272);
                    *(uint128_u *)local_180 = 0;
                    *(uint32_u *)&local_180[16] = *(uint32_u *)(v7 - 248);
                    *(uint32_u *)&local_180[20] = *(uint32_u *)(v7 - 244);
                    *(uint64_u *)&local_180[24] = *(uint64_u *)(v7 - 240);
                    *(uint128_u *)local_160 = 0;
                    *(uint32_u *)&local_160[16] = *(uint32_u *)(v7 - 216);
                    *(uint32_u *)&local_160[20] = *(uint32_u *)(v7 - 212);
                    *(uint64_u *)&local_160[24] = *(uint64_u *)(v7 - 208);
                    *(uint128_u *)local_140 = 0;
                    *(uint32_u *)&local_140[16] = *(uint32_u *)(v7 - 184);
                    *(uint32_u *)&local_140[20] = *(uint32_u *)(v7 - 180);
                    *(uint64_u *)&local_140[24] = *(uint64_u *)(v7 - 176);
                    *(uint128_u *)local_120 = 0;
                    *(uint32_u *)&local_120[16] = *(uint32_u *)(v7 - 152);
                    *(uint32_u *)&local_120[20] = *(uint32_u *)(v7 - 148);
                    *(uint64_u *)&local_120[24] = *(uint64_u *)(v7 - 144);
                    *(uint128_u *)local_100 = 0;
                    *(uint32_u *)&local_100[16] = *(uint32_u *)(v7 - 120);
                    *(uint32_u *)&local_100[20] = *(uint32_u *)(v7 - 116);
                    *(uint64_u *)&local_100[24] = *(uint64_u *)(v7 - 112);
                    *(uint128_u *)local_e0 = 0;
                    *(uint32_u *)&local_e0[16] = *(uint32_u *)(v7 - 88);
                    *(uint32_u *)&local_e0[20] = *(uint32_u *)(v7 - 84);
                    *(uint64_u *)&local_e0[24] = *(uint64_u *)(v7 - 80);
                    *(uint128_u *)local_c0 = 0;
                    *(uint32_u *)&local_c0[16] = *(uint32_u *)(v7 - 56);
                    *(uint32_u *)&local_c0[20] = *(uint32_u *)(v7 - 52);
                    *(uint64_u *)&local_c0[24] = *(uint64_u *)(v7 - 48);
                    *(uint64_u *)&local_c0[32] = *(uint64_u *)(v7 - 40);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v6 == 0) {
                        *(uint32_u *)&local_c0[40] = 0;
                    }
                    *(uint32_u *)&local_c0[40] = *(uint32_u *)(v7 - 32);
                    v9 = *(uint128_u *)(v7 - 28);
                    *(uint128_u *)&local_94[9] = *(uint128_u *)(v7 - 19);
                    *(uint128_u *)local_94 = v9;
                    *(uint16_u *)&local_94[28] = *(uint16_u *)v7;
                    sub_14301e840(a1, v8 - 2, v5, &local_1a8);
                    v8 = v8 - 1;
                    v7 = v7 - 312;
                } while (v8 > 1);
                v10 = (uint64_t)a2 - (uint64_t)a1;
                local_218 = v10;
                if (v10 < 313) {
                    return;
                }
                local_220 = v6;
                local_1b0 = (uint64_t)a1 + 8;
                local_200 = (uint64_t)&a1->f0x114_32;
                local_1f8 = (uint64_t)local_94;
                local_1b8 = (uint64_t)local_120;
                local_1c0 = (uint64_t)local_100;
                local_1c8 = (uint64_t)local_e0;
                local_1d0 = (uint64_t)local_c0;
                local_1d8 = (uint64_t)a1 + 40;
                local_1e0 = (uint64_t)a1 + 72;
                local_1e8 = (uint64_t)a1 + 104;
                local_1f0 = (uint64_t)a1 + 136;
                *(ptr_u *)&local_94[52] = (void *)a1 + 168;
                *(ptr_u *)&local_94[44] = (void *)a1 + 200;
                *(ptr_u *)&local_94[36] = (void *)a1 + 232;
                v11 = 0;
                for (;;) {
                    v12 = (void *)a2 + v11;
                    v13 = v12 - 312;
                    local_1a8 = *(uint64_u *)v13;
                    *(uint128_u *)local_1a0 = 0;
                    *(uint32_u *)&local_1a0[16] = *(uint32_u *)(v12 - 288);
                    *(uint32_u *)&local_1a0[20] = *(uint32_u *)(v12 - 284);
                    v14 = v12 - 280;
                    *(uint64_u *)&local_1a0[24] = *(uint64_u *)v14;
                    *(uint128_u *)local_180 = 0;
                    *(uint32_u *)&local_180[16] = *(uint32_u *)(v12 - 256);
                    *(uint32_u *)&local_180[20] = *(uint32_u *)(v12 - 252);
                    v15 = v12 - 248;
                    *(uint64_u *)&local_180[24] = *(uint64_u *)v15;
                    *(uint128_u *)local_160 = 0;
                    *(uint32_u *)&local_160[16] = *(uint32_u *)(v12 - 224);
                    *(uint32_u *)&local_160[20] = *(uint32_u *)(v12 - 220);
                    v16 = v12 - 216;
                    *(uint64_u *)&local_160[24] = *(uint64_u *)v16;
                    *(uint128_u *)local_140 = 0;
                    *(uint32_u *)&local_140[16] = *(uint32_u *)(v12 - 192);
                    *(uint32_u *)&local_140[20] = *(uint32_u *)(v12 - 188);
                    v17 = v12 - 184;
                    *(uint64_u *)&local_140[24] = *(uint64_u *)v17;
                    *(uint128_u *)local_1b8 = 0;
                    *(uint32_u *)&local_120[16] = *(uint32_u *)(v12 - 160);
                    *(uint32_u *)&local_120[20] = *(uint32_u *)(v12 - 156);
                    v18 = v12 - 152;
                    *(uint64_u *)&local_120[24] = *(uint64_u *)v18;
                    *(uint128_u *)local_1c0 = 0;
                    *(uint32_u *)&local_100[16] = *(uint32_u *)(v12 - 128);
                    *(uint32_u *)&local_100[20] = *(uint32_u *)(v12 - 124);
                    v19 = v12 - 120;
                    *(uint64_u *)&local_100[24] = *(uint64_u *)v19;
                    *(uint128_u *)local_1c8 = 0;
                    *(uint32_u *)&local_e0[16] = *(uint32_u *)(v12 - 96);
                    *(uint32_u *)&local_e0[20] = *(uint32_u *)(v12 - 92);
                    v20 = v12 - 88;
                    *(uint64_u *)&local_e0[24] = *(uint64_u *)v20;
                    *(uint128_u *)local_1d0 = 0;
                    *(uint32_u *)&local_c0[16] = *(uint32_u *)(v12 - 64);
                    *(uint32_u *)&local_c0[20] = *(uint32_u *)(v12 - 60);
                    v21 = v12 - 56;
                    *(uint64_u *)&local_c0[24] = *(uint64_u *)v21;
                    v22 = v12 - 48;
                    *(uint64_u *)&local_c0[32] = *(uint64_u *)v22;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v6 == 0) {
                        *(uint32_u *)&local_c0[40] = 0;
                    }
                    v23 = v12 - 80;
                    v24 = v12 - 208;
                    v25 = v12 - 176;
                    v26 = v12 - 144;
                    v27 = v12 - 112;
                    v28 = v12 - 40;
                    v29 = *(uint32_u *)v28;
                    local_210 = (uint64_t)v12 - 272;
                    v30 = (void *)local_1f8;
                    local_208 = (uint64_t)v12 - 240;
                    *(uint32_u *)&local_c0[40] = v29;
                    v31 = (struct s_1453c60b0_1 *)local_1b0;
                    v32 = v12 - 36;
                    v33 = *(uint128_u *)v32;
                    v34 = v12 - 27;
                    *(uint128_u *)(v30 + 9) = *(uint128_u *)v34;
                    *(uint128_u *)v30 = v33;
                    v35 = v12 - 8;
                    *(uint16_u *)&local_94[28] = *(uint16_u *)v35;
                    *(uint64_u *)v13 = a1->f0x0_64;
                    sub_1453c60b0(v12 - 304, v31);
                    v36 = (struct s_1453c60b0_0 *)local_210;
                    v37 = (struct s_1453c60b0_1 *)local_1d8;
                    *(uint64_u *)v14 = a1->f0x20_64;
                    sub_1453c60b0(v36, v37);
                    v38 = (struct s_1453c60b0_0 *)local_208;
                    v39 = (struct s_1453c60b0_1 *)local_1e0;
                    *(uint64_u *)v15 = a1->f0x40_64;
                    sub_1453c60b0(v38, v39);
                    v40 = (struct s_1453c60b0_1 *)local_1e8;
                    *(uint64_u *)v16 = a1->f0x60_64;
                    sub_1453c60b0(v24, v40);
                    v41 = (struct s_1453c60b0_1 *)local_1f0;
                    *(uint64_u *)v17 = a1->f0x80_64;
                    sub_1453c60b0(v25, v41);
                    v42 = *(ptr_u *)&local_94[52];
                    *(uint64_u *)v18 = a1->f0xa0_64;
                    sub_1453c60b0(v26, v42);
                    v43 = *(ptr_u *)&local_94[44];
                    *(uint64_u *)v19 = a1->f0xc0_64;
                    sub_1453c60b0(v27, v43);
                    v44 = *(ptr_u *)&local_94[36];
                    *(uint64_u *)v20 = a1->f0xe0_64;
                    sub_1453c60b0(v23, v44);
                    v45 = local_218;
                    *(uint64_u *)v21 = a1->f0x100_64;
                    v46 = v45 + v11 - 312;
                    *(uint64_u *)v22 = a1->f0x108_64;
                    *(uint32_u *)v28 = a1->f0x110_32;
                    v47 = (void *)local_200;
                    v48 = *(uint128_u *)v47;
                    *(uint128_u *)v34 = *(uint128_u *)(v47 + 9);
                    *(uint128_u *)v32 = v48;
                    *(uint16_u *)v35 = a1->f0x130_16;
                    sub_14301e840(a1, 0, (v46 >> 3) * 8040888442386214807, &local_1a8);
                    if (v46 <= 312) {
                        return;
                    }
                    v11 = v11 - 312;
                    v6 = local_220;
                }
            }
            v49 = v4 * 312;
            local_208 = a3;
            v50 = (void *)a2 - 312;
            local_210 = (uint64_t)v2;
            v51 = (uint64_t)v50 - (uint64_t)a1;
            v2 = (void *)a1 + v49;
            if ((int64_t)v51 < 12481) {
                v52 = v2->f0x114_32;
                if (v52 <= (int32_t)a1->f0x114_32) {
                    v53 = v52;
                } else {
                    sub_14301ee80(v2, a1);
                    v53 = v2->f0x114_32;
                }
                if (*(int32_u *)((void *)a2 - 36) > v53) {
                    sub_14301ee80(v50, v2);
                    if ((int32_t)v2->f0x114_32 > (int32_t)a1->f0x114_32) {
                        v54 = a1;
                        sub_14301ee80(v2, v54);
                    }
                }
            } else {
                v55 = ((v51 >> 3) * 0x6f96f96f96f96f97 + 1) >> 3;
                v56 = v55 * 312;
                v57 = (void *)a1 + v56;
                v58 = v57 + 276;
                v59 = *(uint32_u *)v58;
                if (v59 <= (int32_t)a1->f0x114_32) {
                    v60 = v59;
                } else {
                    sub_14301ee80(v57, a1);
                    v60 = *(uint32_u *)v58;
                }
                local_220 = (uint64_t)v50;
                v61 = (void *)a1 + v55 * 624;
                if (*(int32_u *)(v61 + 276) > v60) {
                    sub_14301ee80(v61, v57);
                    if (*(int32_u *)v58 > (int32_t)a1->f0x114_32) {
                        sub_14301ee80(v57, a1);
                    }
                }
                local_218 = (uint64_t)v57;
                v62 = v55 * 0xfffffffffffffec8;
                v63 = v2->f0x114_32;
                v64 = (void *)v2 + v62;
                v65 = v64 + 276;
                if (v63 <= *(int32_u *)v65) {
                    v66 = v63;
                } else {
                    sub_14301ee80(v2, v64);
                    v66 = v2->f0x114_32;
                }
                v67 = (void *)v2 + v56;
                if (*(int32_u *)(v67 + 276) > v66) {
                    sub_14301ee80(v67, v2);
                    if ((int32_t)v2->f0x114_32 > *(int32_u *)v65) {
                        sub_14301ee80(v2, v64);
                    }
                }
                v68 = (struct s_14301ee80_0 *)local_220;
                v69 = (void *)v68 + v62;
                v70 = v69 + 276;
                v71 = *(uint32_u *)v70;
                v72 = (void *)v68 + v55 * 0xfffffffffffffd90;
                v73 = v72 + 276;
                if (v71 <= *(int32_u *)v73) {
                    v74 = v71;
                } else {
                    sub_14301ee80(v69, v72);
                    v74 = *(uint32_u *)v70;
                }
                v75 = (struct s_141c836f0_0 *)local_218;
                if (*(int32_u *)((void *)a2 - 36) > v74) {
                    sub_14301ee80(v68, v69);
                    if (*(int32_u *)v70 > *(int32_u *)v73) {
                        sub_14301ee80(v69, v72);
                    }
                }
                v76 = v2->f0x114_32;
                if (v76 <= (int32_t)v75->f0x114_32) {
                    v77 = v76;
                } else {
                    sub_14301ee80(v2, v75);
                    v77 = v2->f0x114_32;
                }
                if (*(int32_u *)v70 > v77) {
                    sub_14301ee80(v69, v2);
                    if ((int32_t)v2->f0x114_32 > (int32_t)v75->f0x114_32) {
                        sub_14301ee80(v2, v75);
                    }
                }
            }
            while ((uint64_t)v2 > (uint64_t)a1) {
                if (v2->f0x114_32 != *(uint32_u *)((void *)v2 - 36)) break;
                v2 = (void *)v2 - 312;
            }
            v78 = (void *)a1 + 312 + v49;
            while ((uint64_t)v78 < (uint64_t)a2) {
                if (v2->f0x114_32 != v78->f0x114_32) break;
                v78 = (void *)v78 + 312;
            }
            v79 = v78;
            v80 = v2;
            for (;;) {
                if ((uint64_t)v78 < (uint64_t)a2) {
                    v81 = v2->f0x114_32;
                    v82 = v78->f0x114_32;
                    if (v81 <= v82) {
                        if (v81 < v82) goto L_141c839ea;
                        if (v78 != v79) {
                            sub_14301ee80(v79, v78);
                        }
                        v79 = (void *)v79 + 312;
                    }
                    v78 = (void *)v78 + 312;
                    continue;
                }
            L_141c839ea:
                if ((uint64_t)v80 <= (uint64_t)a1) {
                    v83 = v80;
                } else {
                    do {
                        v84 = v2->f0x114_32;
                        v83 = (void *)v80 - 312;
                        v85 = *(uint32_u *)((void *)v80 - 36);
                        if (v85 <= v84) {
                            if (v85 < v84) {
                                v83 = v80;
                                goto L_b52;
                            }
                            v86 = (void *)v2 - 312;
                            if (v80 == v2) {
                                v2 = v86;
                            } else {
                                sub_14301ee80(v86, v83);
                                v2 = v86;
                            }
                        }
                        v80 = v83;
                    } while ((uint64_t)v80 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v78 == a2 && (void *)v83 == a1) break;
                if ((void *)v83 == a1) {
                    if (v79 != v78) {
                        sub_14301ee80(v2, v79);
                    }
                    v79 = (void *)v79 + 312;
                    sub_14301ee80(v2, v78);
                    v78 = (void *)v78 + 312;
                    v2 = (void *)v2 + 312;
                    v80 = v83;
                } else {
                    v80 = (void *)v83 - 312;
                    if ((void *)v78 == a2) {
                        v87 = (void *)v2 - 312;
                        if (v83 != v2) {
                            sub_14301ee80(v80, v87);
                        }
                        v79 = (void *)v79 - 312;
                        sub_14301ee80(v87, v79);
                        v2 = v87;
                    } else {
                        sub_14301ee80(v78, v80);
                        v78 = (void *)v78 + 312;
                    }
                }
            }
            v88 = local_208;
            a3 = (v88 >> 2) + (v88 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(local_210 - (uint64_t)v79)) {
                sub_141c836f0(v79, a2, a3);
                a2 = v2;
                v79 = a1;
            } else {
                sub_141c836f0(a1, v2, a3);
                v2 = a2;
                a1 = v79;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 10295);
        a1 = v79;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x138_64 == a2) {
        return;
    }
    local_200 = (uint64_t)&a1->f0x114_32;
    local_1b8 = (uint64_t)a1 + 8;
    local_1f8 = (uint64_t)local_94;
    local_210 = (uint64_t)local_120;
    local_218 = (uint64_t)local_100;
    local_220 = (uint64_t)local_e0;
    local_1c0 = (uint64_t)a1 + 40;
    local_208 = (uint64_t)local_c0;
    local_1c8 = (uint64_t)a1 + 72;
    local_1d0 = (uint64_t)a1 + 104;
    local_1d8 = (uint64_t)a1 + 136;
    local_1e0 = (uint64_t)a1 + 168;
    local_1e8 = (uint64_t)a1 + 200;
    local_1f0 = (uint64_t)a1 + 232;
    v89 = (void *)a1 + 312;
    v90 = a1;
    v91 = 0;
    for (;;) {
        v92 = v89->f0x0_64;
        local_1a8 = v92;
        *(uint128_u *)local_1a0 = 0;
        *(uint32_u *)&local_1a0[16] = v90->f0x150_32;
        *(uint32_u *)&local_1a0[20] = v90->f0x154_32;
        *(uint64_u *)&local_1a0[24] = v90->f0x158_64;
        *(uint128_u *)local_180 = 0;
        *(uint32_u *)&local_180[16] = v90->f0x170_32;
        *(uint32_u *)&local_180[20] = v90->f0x174_32;
        *(uint64_u *)&local_180[24] = v90->f0x178_64;
        *(uint128_u *)local_160 = 0;
        *(uint32_u *)&local_160[16] = v90->f0x190_32;
        *(uint32_u *)&local_160[20] = v90->f0x194_32;
        *(uint64_u *)&local_160[24] = v90->f0x198_64;
        *(uint128_u *)local_140 = 0;
        *(uint32_u *)&local_140[16] = v90->f0x1b0_32;
        *(uint32_u *)&local_140[20] = v90->f0x1b4_32;
        *(uint64_u *)&local_140[24] = v90->f0x1b8_64;
        *(uint128_u *)local_210 = 0;
        *(uint32_u *)&local_120[16] = v90->f0x1d0_32;
        *(uint32_u *)&local_120[20] = v90->f0x1d4_32;
        *(uint64_u *)&local_120[24] = v90->f0x1d8_64;
        *(uint128_u *)local_218 = 0;
        *(uint32_u *)&local_100[16] = v90->f0x1f0_32;
        *(uint32_u *)&local_100[20] = v90->f0x1f4_32;
        *(uint64_u *)&local_100[24] = v90->f0x1f8_64;
        *(uint128_u *)local_220 = 0;
        *(uint32_u *)&local_e0[16] = v90->f0x210_32;
        *(uint32_u *)&local_e0[20] = v90->f0x214_32;
        *(uint64_u *)&local_e0[24] = v90->f0x218_64;
        *(uint128_u *)local_208 = 0;
        *(uint32_u *)&local_c0[16] = v90->f0x230_32;
        *(uint32_u *)&local_c0[20] = v90->f0x234_32;
        *(uint128_u *)&local_c0[24] = *(uint128_u *)((void *)v90 + 568);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v93 = v90->f0x248_32;
        v94 = (void *)local_200;
        local_1b0 = v91;
        *(uint32_u *)&local_c0[40] = v93;
        v95 = (void *)local_1f8;
        v96 = *(uint128_u *)((void *)v90 + 588);
        *(uint128_u *)(v95 + 9) = *(uint128_u *)((void *)v90 + 597);
        *(uint128_u *)v95 = v96;
        *(uint16_u *)&local_94[28] = v90->f0x268_16;
        v97 = *(uint32_u *)local_94;
        if (v97 <= *(int32_u *)v94) {
            if (v97 <= *(int32_u *)((void *)v89 - 36)) {
                v98 = v89;
            } else {
                v98 = v90;
                for (;;) {
                    v98->f0x138_64 = v98->f0x0_64;
                    sub_1453c60b0((void *)v98 + 320, (void *)v98 + 8);
                    v98->f0x158_64 = v98->f0x20_64;
                    sub_1453c60b0((void *)v98 + 352, (void *)v98 + 40);
                    v98->f0x178_64 = v98->f0x40_64;
                    sub_1453c60b0((void *)v98 + 384, (void *)v98 + 72);
                    v98->f0x198_64 = v98->f0x60_64;
                    sub_1453c60b0((void *)v98 + 416, (void *)v98 + 104);
                    v98->f0x1b8_64 = v98->f0x80_64;
                    sub_1453c60b0((void *)v98 + 448, (void *)v98 + 136);
                    v98->f0x1d8_64 = v98->f0xa0_64;
                    sub_1453c60b0((void *)v98 + 480, (void *)v98 + 168);
                    v98->f0x1f8_64 = v98->f0xc0_64;
                    sub_1453c60b0((void *)v98 + 512, (void *)v98 + 200);
                    v98->f0x218_64 = v98->f0xe0_64;
                    sub_1453c60b0((void *)v98 + 544, (void *)v98 + 232);
                    *(uint128_u *)((void *)v98 + 568) = *(uint128_u *)&v98->f0x100_64;
                    v98->f0x248_32 = v98->f0x110_32;
                    *(uint128_u *)((void *)v98 + 597) = *(uint128_u *)((void *)v98 + 285);
                    *(uint128_u *)((void *)v98 + 588) = *(uint128_u *)&v98->f0x114_32;
                    v98->f0x268_16 = v98->f0x130_16;
                    if (*(int32_u *)local_94 > *(int32_u *)((void *)v98 - 36)) {
                        v98 = (void *)v98 - 312;
                    } else {
                        break;
                    }
                }
                v92 = local_1a8;
            }
            v98->f0x0_64 = v92;
            sub_1453c60b0((void *)v98 + 8, local_1a0);
            v98->f0x20_64 = *(uint64_u *)&local_1a0[24];
            sub_1453c60b0((void *)v98 + 40, local_180);
            v98->f0x40_64 = *(uint64_u *)&local_180[24];
            sub_1453c60b0((void *)v98 + 72, local_160);
            v98->f0x60_64 = *(uint64_u *)&local_160[24];
            sub_1453c60b0((void *)v98 + 104, local_140);
            v99 = (struct s_1453c60b0_1 *)local_210;
            v98->f0x80_64 = *(uint64_u *)&local_140[24];
            sub_1453c60b0((void *)v98 + 136, v99);
            v100 = (struct s_1453c60b0_1 *)local_218;
            v98->f0xa0_64 = *(uint64_u *)&local_120[24];
            sub_1453c60b0((void *)v98 + 168, v100);
            v101 = (struct s_1453c60b0_1 *)local_220;
            v98->f0xc0_64 = *(uint64_u *)&local_100[24];
            sub_1453c60b0((void *)v98 + 200, v101);
            v102 = (struct s_1453c60b0_1 *)local_208;
            v98->f0xe0_64 = *(uint64_u *)&local_e0[24];
            sub_1453c60b0((void *)v98 + 232, v102);
            v98->f0x100_64 = *(uint64_u *)&local_c0[24];
            v98->f0x108_64 = *(uint64_u *)&local_c0[32];
            v98->f0x110_32 = *(uint32_u *)&local_c0[40];
            v103 = (void *)v98 + 276;
        } else {
            do {
                v104 = (void *)a1 + v91;
                *(uint64_u *)(v104 + 312) = *(uint64_u *)v104;
                sub_1453c60b0(v104 + 320, v104 + 8);
                *(uint64_u *)(v104 + 344) = *(uint64_u *)(v104 + 32);
                sub_1453c60b0(v104 + 352, v104 + 40);
                *(uint64_u *)(v104 + 376) = *(uint64_u *)(v104 + 64);
                sub_1453c60b0(v104 + 384, v104 + 72);
                *(uint64_u *)(v104 + 408) = *(uint64_u *)(v104 + 96);
                sub_1453c60b0(v104 + 416, v104 + 104);
                *(uint64_u *)(v104 + 440) = *(uint64_u *)(v104 + 128);
                sub_1453c60b0(v104 + 448, v104 + 136);
                *(uint64_u *)(v104 + 472) = *(uint64_u *)(v104 + 160);
                sub_1453c60b0(v104 + 480, v104 + 168);
                *(uint64_u *)(v104 + 504) = *(uint64_u *)(v104 + 192);
                sub_1453c60b0(v104 + 512, v104 + 200);
                *(uint64_u *)(v104 + 536) = *(uint64_u *)(v104 + 224);
                sub_1453c60b0(v104 + 544, v104 + 232);
                *(uint128_u *)(v104 + 568) = *(uint128_u *)(v104 + 256);
                *(uint32_u *)(v104 + 584) = *(uint32_u *)(v104 + 272);
                *(uint128_u *)(v104 + 588) = *(uint128_u *)(v104 + 276);
                *(uint128_u *)(v104 + 597) = *(uint128_u *)(v104 + 285);
                *(uint16_u *)(v104 + 616) = *(uint16_u *)(v104 + 304);
                v91 = v91 - 312;
            } while (v91 != -312);
            v105 = (struct s_1453c60b0_0 *)local_1b8;
            a1->f0x0_64 = local_1a8;
            sub_1453c60b0(v105, local_1a0);
            v106 = (struct s_1453c60b0_0 *)local_1c0;
            a1->f0x20_64 = *(uint64_u *)&local_1a0[24];
            sub_1453c60b0(v106, local_180);
            v107 = (struct s_1453c60b0_0 *)local_1c8;
            a1->f0x40_64 = *(uint64_u *)&local_180[24];
            sub_1453c60b0(v107, local_160);
            v108 = (struct s_1453c60b0_0 *)local_1d0;
            a1->f0x60_64 = *(uint64_u *)&local_160[24];
            sub_1453c60b0(v108, local_140);
            v109 = (struct s_1453c60b0_0 *)local_1d8;
            v110 = (struct s_1453c60b0_1 *)local_210;
            a1->f0x80_64 = *(uint64_u *)&local_140[24];
            sub_1453c60b0(v109, v110);
            v111 = (struct s_1453c60b0_0 *)local_1e0;
            v112 = (struct s_1453c60b0_1 *)local_218;
            a1->f0xa0_64 = *(uint64_u *)&local_120[24];
            sub_1453c60b0(v111, v112);
            v113 = (struct s_1453c60b0_0 *)local_1e8;
            v114 = (struct s_1453c60b0_1 *)local_220;
            a1->f0xc0_64 = *(uint64_u *)&local_100[24];
            sub_1453c60b0(v113, v114);
            v115 = (struct s_1453c60b0_0 *)local_1f0;
            v116 = (struct s_1453c60b0_1 *)local_208;
            a1->f0xe0_64 = *(uint64_u *)&local_e0[24];
            sub_1453c60b0(v115, v116);
            a1->f0x100_64 = *(uint64_u *)&local_c0[24];
            a1->f0x108_64 = *(uint64_u *)&local_c0[32];
            a1->f0x110_32 = *(uint32_u *)&local_c0[40];
            v103 = (void *)local_200;
            v98 = a1;
        }
        v117 = (void *)local_1f8;
        v118 = *(uint128_u *)v117;
        *(uint128_u *)(v103 + 9) = *(uint128_u *)(v117 + 9);
        *(uint128_u *)v103 = v118;
        v98->f0x130_16 = *(uint16_u *)&local_94[28];
        if ((void *)&v89->f0x138_64 != a2) {
            v89 = (void *)v89 + 312;
            v90 = (void *)v90 + 312;
            v91 = local_1b0 + 312;
        } else {
            break;
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454427b0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140610570.h"
#include "americas/src/sub_story/game/audio/audio_1406b7c10.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/task/ai_14258b150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1454427b0(struct s_1454427b0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1409dbb30_0 *v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v17, *v22, *v23, *v24, *v53, *v61, *v64,
        *v71;
    uint32_t v12, v15, v21, v25, v29, v30, v58, v63, v67, v70, v72;
    struct s_1454427b0_33 *v13;
    uint64_t v14, v19, v20, v26, v27, v31, v32, v33, v34, v35, v36, v38, v40, v42, v44, v46, v48, v50,
        v51, v52, v54, v55, v57, v60, v62, v65, v66, v68, v69, v73, v75, v76, v77, v78;
    struct s_1454427b0_34 *v16;
    uint16_t v18;
    struct s_1454427b0_35 *v28;
    struct s_1409dbb30_0 *v37;
    struct s_1409dbb30_0 *v39;
    struct s_1409dbb30_0 *v41;
    struct s_1409dbb30_0 *v43;
    struct s_1409dbb30_0 *v45;
    struct s_1409dbb30_0 *v47;
    struct s_1409dbb30_0 *v49;
    struct s_1409db960_0 *v56;
    struct s_1454427b0_36 *v59;
    struct s_144e4f4f0_0 *v74;
    uint8_t local_168[4];
    uint8_t local_164[260];
    uint8_t local_60[32];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint32_u *)&local_164[232] = 0;
    *(v256_u *)&local_164[200] = v256(0, 0, 0, 0);
    *(v256_u *)&local_164[168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_164[136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_164[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_164[72] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_60[24] = a1;
    v1 = (struct s_1409dbb30_0 *)a1->f0x169b0_64;
    v2 = (void *)v1 + 0x17430;
    v3 = (void *)v1 + 0x1d13c;
    v4 = (void *)v1 + 0x22e48;
    v5 = (void *)v1 + 0x5d0c;
    v6 = (void *)v1 + 0xba18;
    v7 = (void *)v1 + 0x11724;
    *(ptr_u *)&local_164[76] = v1;
    *(uint32_u *)&local_164[68] = 1985;
    *(ptr_u *)&local_164[92] = v5;
    *(uint32_u *)&local_164[84] = 1985;
    *(ptr_u *)&local_164[108] = v6;
    *(uint32_u *)&local_164[100] = 1985;
    *(ptr_u *)&local_164[124] = v7;
    *(uint32_u *)&local_164[116] = 1985;
    *(ptr_u *)&local_164[140] = v2;
    *(uint32_u *)&local_164[132] = 1985;
    *(ptr_u *)&local_164[156] = v3;
    *(ptr_u *)&local_164[52] = v3;
    *(uint32_u *)&local_164[148] = 1985;
    *(ptr_u *)&local_164[172] = v4;
    *(ptr_u *)&local_164[44] = v4;
    v8 = (void *)v1 + 0x28b54;
    v9 = (void *)v1 + 0x2e860;
    *(ptr_u *)&local_164[60] = v2;
    *(uint32_u *)&local_164[164] = 1985;
    *(ptr_u *)&local_164[188] = v8;
    *(ptr_u *)&local_164[36] = v8;
    *(uint32_u *)&local_164[180] = 1985;
    *(ptr_u *)&local_164[204] = v9;
    *(ptr_u *)&local_164[28] = v9;
    v10 = (void *)v1 + 0x3456c;
    v11 = (void *)v1 + 0x3a278;
    *(uint32_u *)&local_164[196] = 1985;
    *(ptr_u *)&local_164[252] = local_60;
    *(uint64_u *)&local_164[244] = 11;
    *(ptr_u *)&local_164[220] = v10;
    *(uint32_u *)&local_164[212] = 1985;
    *(ptr_u *)&local_164[236] = v11;
    *(uint32_u *)&local_164[228] = 1985;
    *(ptr_u *)&local_164[20] = v10;
    *(ptr_u *)&local_164[12] = v11;
    v12 = a1->f0x1670c_32;
    if (v12 != 0) {
        v13 = *(ptr_u *)(*(uint64_u *)&local_60[24] + 0x16710);
        v14 = (uint64_t)v12 * 0x2ca8 + (uint64_t)v13;
        do {
            v15 = v13->f0x14_32;
            if (v15 == 0) goto continue_b11;
            v16 = (struct s_1454427b0_34 *)v13->f0x18_64;
            v17 = (void *)v16 + (uint64_t)v15 * 12;
            do {
                v18 = *(uint16_u *)(g_1461fdec0 + ((uint64_t)v16->f0x8_16 << 1));
                v19 = (uint64_t)&local_164[124] + ((uint32_t)v18 << 4);
                v20 = v19 - 52;
                v21 = *(uint32_u *)v20;
                if (v21 == *(uint32_u *)(v19 - 56)) goto continue_145442910;
                v22 = *(ptr_u *)(v19 - 48);
                *(uint32_u *)v20 = v21 + 1;
                v23 = v22 + (uint64_t)v21 * 12;
                *(uint32_u *)(v23 + 8) = v16->f0x8_32;
                *(uint64_u *)v23 = v16->f0x0_64;
                v24 = *(ptr_u *)&local_164[252];
                v25 = *(uint32_u *)&local_164[248];
                if (v25 != 0) {
                    v26 = (uint64_t)v25 << 1;
                    v27 = 0;
                    do {
                        if (*(uint16_u *)(v24 + v27) == v18) goto continue_145442910;
                        v27 = v27 + 2;
                    } while (v26 != v27);
                }
                *(uint32_u *)&local_164[248] = v25 + 1;
                *(uint16_u *)(v24 + ((uint64_t)v25 << 1)) = v18;
            continue_145442910:
                v16 = (void *)v16 + 12;
            } while (v16 != v17);
        continue_b11:
            v13->f0x14_32 = 0;
            v13 = (void *)v13 + 0x2ca8;
        } while ((uint64_t)v13 != v14);
    }
    v28 = *(ptr_u *)&local_60[24];
    v29 = v28->f0x16528_32;
    if (v28->f0x0_32 == 1) {
        v30 = 1024;
    } else {
        v30 = ((uint32_t)(v28->f0x0_32 == 2) << 9) + 512;
    }
    v31 = v30 - v29;
    if (v30 > v29) {
        if (v28->f0x16880_64 != 0) {
            v32 = *(uint32_u *)&local_164[72];
            sub_1409dbb30(v1, (void *)v1 + v32 * 12, v32);
        }
        if (v28->f0x16888_64 != 0) {
            v33 = *(uint32_u *)&local_164[88];
            sub_1409dbb30(v5, v5 + v33 * 12, v33);
        }
        if (v28->f0x16890_64 != 0) {
            v34 = *(uint32_u *)&local_164[104];
            sub_1409dbb30(v6, v6 + v34 * 12, v34);
        }
        if (v28->f0x16898_64 != 0) {
            v35 = *(uint32_u *)&local_164[120];
            sub_1409dbb30(v7, v7 + v35 * 12, v35);
        }
        if (v28->f0x168a0_64 != 0) {
            v36 = *(uint32_u *)&local_164[136];
            v37 = *(ptr_u *)&local_164[60];
            sub_1409dbb30(v37, (void *)v37 + v36 * 12, v36);
        }
        if (v28->f0x168a8_64 != 0) {
            v38 = *(uint32_u *)&local_164[152];
            v39 = *(ptr_u *)&local_164[52];
            sub_1409dbb30(v39, (void *)v39 + v38 * 12, v38);
        }
        if (v28->f0x168b0_64 != 0) {
            v40 = *(uint32_u *)&local_164[168];
            v41 = *(ptr_u *)&local_164[44];
            sub_1409dbb30(v41, (void *)v41 + v40 * 12, v40);
        }
        if (v28->f0x168b8_64 != 0) {
            v42 = *(uint32_u *)&local_164[184];
            v43 = *(ptr_u *)&local_164[36];
            sub_1409dbb30(v43, (void *)v43 + v42 * 12, v42);
        }
        if (v28->f0x168c0_64 != 0) {
            v44 = *(uint32_u *)&local_164[200];
            v45 = *(ptr_u *)&local_164[28];
            sub_1409dbb30(v45, (void *)v45 + v44 * 12, v44);
        }
        if (v28->f0x168c8_64 != 0) {
            v46 = *(uint32_u *)&local_164[216];
            v47 = *(ptr_u *)&local_164[20];
            sub_1409dbb30(v47, (void *)v47 + v46 * 12, v46);
        }
        if (v28->f0x168d0_64 != 0) {
            v48 = *(uint32_u *)&local_164[232];
            v49 = *(ptr_u *)&local_164[12];
            sub_1409dbb30(v49, (void *)v49 + v48 * 12, v48);
        }
        v50 = ((v31 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v51 = (uint64_t)local_168 - v50;
        if (*(uint32_u *)&local_164[248] != 0) {
            v52 = v31 - 1;
            v53 = *(ptr_u *)&local_164[252];
            v54 = 0;
            for (;;) {
                v55 = (uint64_t)&local_164[124] + ((uint32_t)*(uint16_u *)v53 << 4);
                v56 = *(ptr_u *)&g_147bc5d90;
                v57 = *(uint64_u *)(v55 - 48) + (uint64_t)(*(uint32_u *)(v55 - 52) - 1) * 12;
                v58 = *(uint32_u *)v57;
                if (v56 == NULL) break;
                v59 = (struct s_1454427b0_36 *)sub_1409db960(v56, v58, 0);
                if (v59 == NULL) {
                    v60 = v54;
                } else {
                    v59->f0x90_32 = *(uint32_u *)(v57 + 4);
                    v59->f0x8c_16 = *(uint16_u *)(v57 + 8);
                    v59->f0xa0_8 = 12;
                    v61 = *(ptr_u *)&g_147bc5d90;
                    if (v61 == NULL) {
                        __trap("bp");
                    }
                    v62 = v59->f0x89_8 == 0 ? (uint64_t)v61 + 24 : (uint64_t)v61 + 176;
                    v63 = ((uint64_t)v59 - *(uint64_u *)v62) / *(uint32_u *)(v62 + 8);
                    v64 = (void *)(v62 + 144);
                    v65 = atomic_add64((uint64_t)v64, 1);
                    v59->f0x98_64 = v65;
                    v66 = *(uint64_u *)(v62 + 56) + ((uint64_t)(v63 >> 5) << 2);
                    v67 = atomic_or32(v66, (uint32_t)1 << ((uint8_t)v63 & 0x1f));
                    *(uint32_u *)(v51 + (v54 << 2)) = v58;
                    v68 = *(uint32_u *)&local_164[248];
                    v69 = (uint64_t)&local_164[124] + ((uint32_t)*(uint16_u *)v53 << 4) - 52;
                    v70 = *(uint32_u *)v69;
                    *(uint32_u *)v69 = v70 - 1;
                    if (v70 == 1) {
                        v71 = v53 + 2;
                        memmove(v53, v71, (v68 << 1) + *(uint64_u *)&local_164[252] - (uint64_t)v71);
                        v72 = *(uint32_u *)&local_164[248] - 1;
                        *(uint32_u *)&local_164[248] = v72;
                        v68 = v72;
                    } else {
                        v53 = v53 + 2;
                    }
                    v73 = *(uint64_u *)&local_164[252];
                    v53 = (void *)((uint64_t)v53 == v73 + ((uint64_t)(uint32_t)v68 << 1) ? v73 : (uint64_t)v53);
                    v60 = v54 + 1;
                    if (v52 != v54) goto continue_145442baf;
                }
            L_b50:
                v74 = *(ptr_u *)&local_60[24];
                v75 = v60 & 0xffffffff;
                if (v75 == 0) goto L_b54;
                sub_1400e8f70(local_164, 2);
                v76 = v75 << 2;
                v77 = 0;
                do {
                    sub_1409db920(sub_144e4f4a0(v74, *(uint32_u *)(v51 + v77)), 4);
                    v77 = v77 + 4;
                } while (v76 != v77);
                sub_1400e8c30(local_164);
                goto L_b54;
            continue_145442baf:
                if ((uint32_t)v68 == 0) goto L_b50;
                v54 = v60;
            }
            __trap("bp");
        }
    }
L_b54:
    *(uint32_u *)&local_164[248] = 0;
    v78 = *(uint64_u *)&local_164[252];
    if ((uint64_t)local_60 != v78 && v78 != 0) {
        sub_144d9c130(v78);
    }
    return;
}

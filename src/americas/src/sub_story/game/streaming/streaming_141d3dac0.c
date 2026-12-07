#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3dac0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141076050.h"
#include "americas/src/sub_story/game/vfx/vfx_141f81e00.h"
#include "americas/src/sub_story/game/weapons/weapons_142b07b50.h"
#include "americas/src/sub_story/game/animation/animation_142ba6010.h"
#include "americas/src/sub_story/game/animation/animation_142ba6060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_14556dc90.h"

void sub_141d3dac0(struct s_141d3dac0_0 *a1, int32_t a2)
{
    struct s_1410763b0_0 *v1, *v3;
    int32_t v2;
    uint64_t v4, v5, v14, v23, v32, v42, v97, v98;
    void *v6, *v7, *v8, *v9, *v11, *v13, *v15, *v16, *v17, *v18, *v20, *v22, *v24, *v25, *v26, *v27, *v29,
        *v31, *v33, *v34, *v35, *v36, *v37, *v39, *v41, *v43, *v44, *v45, *v46, *v48, *v51, *v52, *v53,
        *v55, *v58, *v59, *v60, *v62, *v65, *v66, *v67, *v69, *v72, *v73, *v74, *v76, *v79, *v80, *v81,
        *v83, *v86, *v87, *v88, *v90, *v93, *v96;
    uint32_t v10, v12, v19, v21, v28, v30, v38, v40, v47, v49, v50, v54, v56, v57, v61, v63, v64, v68,
        v70, v71, v75, v77, v78, v82, v84, v85, v89, v91, v92;
    v256_t v94, v95;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_1410763b0_0 *)sub_144d9c140(16, (int64_t)a2 * 464);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_1410763b0_0 *)a1->f0x8_64;
        v4 = (int64_t)v2 * 464;
        local_68 = (uint64_t)v1;
        v5 = 0;
        do {
            v6 = (void *)v1 + v5;
            if (v6 == NULL) goto continue_b39;
            v7 = (void *)v3 + v5;
            *(uint32_u *)(v6 + 32) = *(uint32_u *)(v7 + 32);
            *(v256_u *)v6 = *(v256_u *)v7;
            *(uint128_t *)(v6 + 48) = *(uint128_t *)(v7 + 48);
            *(uint128_t *)(v6 + 64) = *(uint128_t *)(v7 + 64);
            *(v256_u *)(v6 + 80) = *(v256_u *)(v7 + 80);
            v8 = v6 + 112;
            *(uint128_u *)v8 = 0;
            v9 = v7 + 112;
            v10 = *(uint32_u *)v9;
            v11 = v7 + 116;
            v12 = *(uint32_u *)v11;
            if (v12 == 0 || v10 != 0) {
                *(uint32_u *)v8 = v10;
                *(uint32_u *)(v6 + 116) = v12;
                *(uint32_u *)v11 = 0;
            } else {
                local_60 = (uint64_t)v7;
                sub_14556dc90(v8, v12);
                v13 = v6 + 120;
                memcpy(*(uint64_u *)v13, *(uint64_u *)(v7 + 120), (uint64_t)*(uint32_u *)v11 << 4);
                v14 = *(uint64_u *)v13;
                *(uint64_u *)v8 = *(uint64_u *)v9;
                *(uint64_u *)v9 = 0;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
            v15 = v6 + 120;
            *(uint64_u *)v15 = 0;
            v16 = v7 + 120;
            *(uint64_u *)v15 = *(uint64_u *)v16;
            *(uint64_u *)v16 = 0;
            *(uint32_u *)v9 = 0;
            *(uint32_u *)(v6 + 144) = *(uint32_u *)(v7 + 144);
            *(uint128_t *)(v6 + 128) = *(uint128_t *)(v7 + 128);
            v17 = v6 + 152;
            *(uint128_u *)v17 = 0;
            v18 = v7 + 152;
            v19 = *(uint32_u *)v18;
            v20 = v7 + 156;
            v21 = *(uint32_u *)v20;
            if (v21 == 0 || v19 != 0) {
                *(uint32_u *)v17 = v19;
                *(uint32_u *)(v6 + 156) = v21;
                *(uint32_u *)v20 = 0;
            } else {
                local_60 = (uint64_t)v6;
                sub_142ba6010(v17, v21);
                v22 = v6 + 160;
                memcpy(*(uint64_u *)v22, *(uint64_u *)(v7 + 160), *(uint32_u *)v20);
                v23 = *(uint64_u *)v22;
                *(uint64_u *)v17 = *(uint64_u *)v18;
                *(uint64_u *)v18 = 0;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
            }
            v24 = v6 + 160;
            *(uint64_u *)v24 = 0;
            v25 = v7 + 160;
            *(uint64_u *)v24 = *(uint64_u *)v25;
            *(uint64_u *)v25 = 0;
            *(uint32_u *)v18 = 0;
            v26 = v6 + 168;
            *(uint128_u *)v26 = 0;
            v27 = v7 + 168;
            v28 = *(uint32_u *)v27;
            v29 = v7 + 172;
            v30 = *(uint32_u *)v29;
            if (v30 == 0 || v28 != 0) {
                *(uint32_u *)v26 = v28;
                *(uint32_u *)(v6 + 172) = v30;
                *(uint32_u *)v29 = 0;
            } else {
                local_60 = (uint64_t)v6;
                sub_141f81e00(v26, v30);
                v31 = v6 + 176;
                memcpy(*(uint64_u *)v31, *(uint64_u *)(v7 + 176), *(uint32_u *)v29);
                v32 = *(uint64_u *)v31;
                *(uint64_u *)v26 = *(uint64_u *)v27;
                *(uint64_u *)v27 = 0;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            }
            v33 = v6 + 176;
            *(uint64_u *)v33 = 0;
            v34 = v7 + 176;
            *(uint64_u *)v33 = *(uint64_u *)v34;
            *(uint64_u *)v34 = 0;
            *(uint32_u *)v27 = 0;
            v35 = v6 + 184;
            *(uint128_u *)v35 = 0;
            sub_141d3e3f0(v35, v7 + 184);
            *(uint16_u *)(v6 + 204) = *(uint16_u *)(v7 + 204);
            *(uint32_u *)(v6 + 200) = *(uint32_u *)(v7 + 200);
            v36 = v6 + 208;
            *(uint128_t *)v36 = 0;
            v37 = v7 + 208;
            v38 = *(uint32_u *)v37;
            v39 = v7 + 212;
            v40 = *(uint32_u *)v39;
            if (v40 == 0 || v38 != 0) {
                *(uint32_u *)v36 = v38;
                *(uint32_u *)(v6 + 212) = v40;
                *(uint32_u *)v39 = 0;
            } else {
                sub_141f81e00(v36, v40);
                v41 = v6 + 216;
                memcpy(*(uint64_u *)v41, *(uint64_u *)(v7 + 216), *(uint32_u *)v39);
                v42 = *(uint64_u *)v41;
                *(uint64_u *)v36 = *(uint64_u *)v37;
                *(uint64_u *)v37 = 0;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
            }
            v43 = v6 + 216;
            *(uint64_u *)v43 = 0;
            v44 = v7 + 216;
            *(uint64_u *)v43 = *(uint64_u *)v44;
            *(uint64_u *)v44 = 0;
            *(uint32_u *)v37 = 0;
            v45 = v6 + 224;
            *(uint128_t *)v45 = 0;
            v46 = v7 + 224;
            v47 = *(uint32_u *)v46;
            v48 = v7 + 228;
            v49 = *(uint32_u *)v48;
            if (v49 == 0 || v47 != 0) {
                v50 = v47;
                v51 = *(ptr_u *)(v7 + 232);
            } else {
                *(uint32_u *)v45 = v49;
                v51 = *(ptr_u *)(v7 + 232);
                memcpy(0, v51, (uint64_t)v49 << 4);
                v50 = *(uint32_u *)v46;
            }
            *(uint32_u *)v45 = v50;
            *(uint32_u *)(v6 + 228) = v49;
            *(uint32_u *)v48 = 0;
            *(ptr_u *)(v6 + 232) = v51;
            *(uint32_u *)v46 = 0;
            v52 = v6 + 240;
            *(uint128_t *)v52 = 0;
            v53 = v7 + 240;
            v54 = *(uint32_u *)v53;
            v55 = v7 + 244;
            v56 = *(uint32_u *)v55;
            if (v56 == 0 || v54 != 0) {
                v57 = v54;
                v58 = *(ptr_u *)(v7 + 248);
            } else {
                *(uint32_u *)v52 = v56;
                v58 = *(ptr_u *)(v7 + 248);
                memcpy(0, v58, (uint64_t)v56 << 4);
                v57 = *(uint32_u *)v53;
            }
            *(uint32_u *)v52 = v57;
            *(uint32_u *)(v6 + 244) = v56;
            *(uint32_u *)v55 = 0;
            *(ptr_u *)(v6 + 248) = v58;
            *(uint32_u *)v53 = 0;
            v59 = v6 + 256;
            *(uint128_t *)v59 = 0;
            v60 = v7 + 256;
            v61 = *(uint32_u *)v60;
            v62 = v7 + 260;
            v63 = *(uint32_u *)v62;
            if (v63 == 0 || v61 != 0) {
                v64 = v61;
                v65 = *(ptr_u *)(v7 + 264);
            } else {
                *(uint32_u *)v59 = v63;
                v65 = *(ptr_u *)(v7 + 264);
                memcpy(0, v65, (uint64_t)v63 << 4);
                v64 = *(uint32_u *)v60;
            }
            *(uint32_u *)v59 = v64;
            *(uint32_u *)(v6 + 260) = v63;
            *(uint32_u *)v62 = 0;
            *(ptr_u *)(v6 + 264) = v65;
            *(uint32_u *)v60 = 0;
            v66 = v6 + 272;
            *(uint128_t *)v66 = 0;
            v67 = v7 + 272;
            v68 = *(uint32_u *)v67;
            v69 = v7 + 276;
            v70 = *(uint32_u *)v69;
            if (v70 == 0 || v68 != 0) {
                v71 = v68;
                v72 = *(ptr_u *)(v7 + 280);
            } else {
                *(uint32_u *)v66 = v70;
                v72 = *(ptr_u *)(v7 + 280);
                memcpy(0, v72, (uint64_t)v70 << 4);
                v71 = *(uint32_u *)v67;
            }
            *(uint32_u *)v66 = v71;
            *(uint32_u *)(v6 + 276) = v70;
            *(uint32_u *)v69 = 0;
            *(ptr_u *)(v6 + 280) = v72;
            *(uint32_u *)v67 = 0;
            v73 = v6 + 288;
            *(uint128_t *)v73 = 0;
            v74 = v7 + 288;
            v75 = *(uint32_u *)v74;
            v76 = v7 + 292;
            v77 = *(uint32_u *)v76;
            if (v77 == 0 || v75 != 0) {
                v78 = v75;
                v79 = *(ptr_u *)(v7 + 296);
            } else {
                *(uint32_u *)v73 = v77;
                v79 = *(ptr_u *)(v7 + 296);
                memcpy(0, v79, (uint64_t)v77 << 2);
                v78 = *(uint32_u *)v74;
            }
            *(uint32_u *)v73 = v78;
            *(uint32_u *)(v6 + 292) = v77;
            *(uint32_u *)v76 = 0;
            *(ptr_u *)(v6 + 296) = v79;
            *(uint32_u *)v74 = 0;
            v80 = v6 + 304;
            *(uint128_t *)v80 = 0;
            v81 = v7 + 304;
            v82 = *(uint32_u *)v81;
            v83 = v7 + 308;
            v84 = *(uint32_u *)v83;
            if (v84 == 0 || v82 != 0) {
                v85 = v82;
                v86 = *(ptr_u *)(v7 + 312);
            } else {
                *(uint32_u *)v80 = v84;
                v86 = *(ptr_u *)(v7 + 312);
                memcpy(0, v86, (uint64_t)v84 << 2);
                v85 = *(uint32_u *)v81;
            }
            *(uint32_u *)v80 = v85;
            *(uint32_u *)(v6 + 308) = v84;
            *(uint32_u *)v83 = 0;
            *(ptr_u *)(v6 + 312) = v86;
            *(uint32_u *)v81 = 0;
            v87 = v6 + 320;
            *(uint128_t *)v87 = 0;
            v88 = v7 + 320;
            v89 = *(uint32_u *)v88;
            v90 = v7 + 324;
            v91 = *(uint32_u *)v90;
            if (v91 == 0 || v89 != 0) {
                v92 = v89;
                v93 = *(ptr_u *)(v7 + 328);
            } else {
                *(uint32_u *)v87 = v91;
                v93 = *(ptr_u *)(v7 + 328);
                memcpy(0, v93, (uint64_t)v91 << 2);
                v92 = *(uint32_u *)v88;
            }
            *(uint32_u *)v87 = v92;
            *(uint32_u *)(v6 + 324) = v91;
            *(uint32_u *)v90 = 0;
            *(ptr_u *)(v6 + 328) = v93;
            *(uint32_u *)v88 = 0;
            v94 = *(v256_u *)(v7 + 336);
            v95 = *(v256_u *)(v7 + 368);
            *(v256_u *)(v6 + 386) = *(v256_u *)(v7 + 386);
            *(v256_u *)(v6 + 368) = v95;
            *(v256_u *)(v6 + 336) = v94;
            v96 = v7 + 432;
            v97 = *(uint64_u *)v96;
            *(uint64_u *)v96 = 0;
            *(uint64_u *)(v6 + 432) = v97;
            *(uint64_u *)(v6 + 440) = *(uint64_u *)(v7 + 440);
            *(uint32_u *)(v6 + 447) = *(uint32_u *)(v7 + 447);
        continue_b39:
            v5 = v5 + 464;
        } while (v4 != v5);
        do {
            sub_1410763b0(v3);
            v3 = (void *)v3 + 464;
            v4 = v4 - 464;
        } while (v4 != 0);
    }
    v98 = a1->f0x8_64;
    if (v98 != 0) {
        sub_144d9c130(v98);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_141d3e3f0(struct s_141d3e3f0_0 *a1, struct s_141d3e3f0_1 *a2)
{
    uint32_t v1, v2;
    struct s_142ba6060_1 *v3, *v6;
    uint64_t v4, v7, v9, v11, v12;
    struct s_141d3e3f0_32 *v5;
    void *v8, *v10;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        sub_142b07b50(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (struct s_142ba6060_1 *)a2->f0x8_64;
            v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
            v5 = (struct s_141d3e3f0_32 *)a1->f0x8_64;
            v6 = v3;
            v7 = v4;
            do {
                if (v5 != NULL) {
                    *(uint128_u *)v5 = 0;
                    v5->f0x10_64 = 0;
                    sub_142ba6060(v5, v6);
                }
                v5 = (void *)v5 + 40;
                v6 = (void *)v6 + 40;
                v7 = v7 - 40;
            } while (v7 != 0);
            v8 = (void *)v3 + 8;
            v9 = 0;
            do {
                v10 = v8 + v9;
                *(uint32_u *)(v10 - 4) = 0;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                v9 = v9 + 40;
                *(uint128_u *)(v10 - 8) = 0;
            } while (v4 != v9);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

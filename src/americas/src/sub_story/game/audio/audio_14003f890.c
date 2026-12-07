#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14003f890.h"
#include "americas/src/sub_story/game/audio/audio_14003f3f0.h"
#include "americas/src/sub_story/game/audio/audio_14003f470.h"

void sub_14003f890(struct s_14003f890_0 *a1, struct s_14003f890_1 *a2)
{
    uint64_t rbp;
    int32_t v1, v80;
    uint16_t v2;
    void *v3, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38,
        *v39, *v40, *v41, *v42, *v79, *v84;
    uint64_t v4, v43, v78, v81, v82;
    uint32_t v5, v6;
    uint128_t v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;
    int16_t v83;

    v1 = a1->f0x1864_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        a2->f0xf8_8 = 0;
        memset((void *)a1 + 5680, 0, 544);
        rbp = 0;
    } else {
        v2 = a2->f0xce_16;
        v3 = (void *)a1->f0x1868_64;
        v4 = 0;
        for (;;) {
            if (*(uint16_u *)(v3 + (v4 << 1)) != v2) goto continue_14003fa64;
            v5 = v1 - 1;
            if (__builtin_expect(!!(v5 != (uint32_t)v4), 0)) {
                *(uint16_u *)(v3 + ((uint64_t)(uint32_t)v4 << 1)) = *(uint16_u *)(v3 + ((uint64_t)v5 << 1));
                v4 = a1->f0x1864_32 - 1;
            }
            a1->f0x1864_32 = v4;
            v6 = v4;
            break;
        continue_14003fa64:
            v4 = v4 + 1;
            if (__builtin_expect(!!((uint32_t)v1 == v4), 1)) {
                v6 = v1;
                break;
            }
        }
        a2->f0xf8_8 = 0;
        if (__builtin_expect(!!((int32_t)v6 > 0), 0)) {
            v7 = (void *)a1->f0x1868_64;
            v8 = (void *)a1->f0x1aa0_64;
            v9 = (void *)a1 + 5680;
            memcpy(v9, v8 + (uint64_t)(uint32_t)*(int16_u *)v7 * 544, 544);
            if (__builtin_expect(!!(v6 != 1), 0)) {
                v10 = (void *)a1 + 5952;
                v11 = (void *)a1 + 5984;
                v12 = (void *)a1 + 6016;
                v13 = (void *)a1 + 6048;
                v14 = (void *)a1 + 6080;
                v15 = (void *)a1 + 6112;
                v16 = (void *)a1 + 6144;
                v17 = (void *)a1 + 6176;
                v18 = (void *)a1 + 6208;
                v19 = (void *)a1 + 5840;
                v20 = (void *)a1 + 5856;
                v21 = (void *)a1 + 5872;
                v22 = (void *)a1 + 5888;
                v23 = (void *)a1 + 5904;
                v24 = (void *)a1 + 5936;
                v25 = (void *)a1 + 5696;
                v26 = (void *)a1 + 5968;
                v27 = (void *)a1 + 6000;
                v28 = (void *)a1 + 6032;
                v29 = (void *)a1 + 6064;
                v30 = (void *)a1 + 6096;
                v31 = (void *)a1 + 6128;
                v32 = (void *)a1 + 6160;
                v33 = (void *)a1 + 6192;
                v34 = (void *)a1 + 5712;
                v35 = (void *)a1 + 5728;
                v36 = (void *)a1 + 5744;
                v37 = (void *)a1 + 5760;
                v38 = (void *)a1 + 5776;
                v39 = (void *)a1 + 5792;
                v40 = (void *)a1 + 5808;
                v41 = (void *)a1 + 5824;
                v42 = (void *)a1 + 5920;
                v43 = 1;
                v44 = *(uint128_t *)v26;
                v45 = *(uint128_t *)v27;
                v46 = *(uint128_t *)v28;
                v47 = *(uint128_t *)v29;
                v48 = *(uint128_t *)v30;
                v49 = *(uint128_t *)v31;
                v50 = *(uint128_t *)v32;
                v51 = *(uint128_t *)v33;
                v52 = *(uint128_t *)v24;
                v53 = *(uint128_t *)v42;
                v54 = *(uint128_t *)v23;
                v55 = *(uint128_t *)v22;
                v56 = *(uint128_t *)v21;
                v57 = *(uint128_t *)v19;
                v58 = *(uint128_t *)v20;
                v59 = *(uint128_t *)v41;
                v60 = *(uint128_t *)v18;
                v61 = *(uint128_t *)v40;
                v62 = *(uint128_t *)v17;
                v63 = *(uint128_t *)v39;
                v64 = *(uint128_t *)v16;
                v65 = *(uint128_t *)v38;
                v66 = *(uint128_t *)v15;
                v67 = *(uint128_t *)v37;
                v68 = *(uint128_t *)v14;
                v69 = *(uint128_t *)v36;
                v70 = *(uint128_t *)v13;
                v71 = *(uint128_t *)v35;
                v72 = *(uint128_t *)v12;
                v73 = *(uint128_t *)v34;
                v74 = *(uint128_t *)v11;
                v75 = *(uint128_t *)v25;
                v76 = *(uint128_t *)v10;
                v77 = *(uint128_t *)v9;
                do {
                    v78 = v43 + 1;
                    v79 = v8 + (uint64_t)(uint32_t)*(int16_u *)(v7 + (v43 << 1)) * 544;
                    v77 = v77 | *(uint128_u *)v79;
                    *(uint128_t *)v9 = v77;
                    v75 = v75 | *(uint128_u *)(v79 + 16);
                    *(uint128_t *)v25 = v75;
                    v73 = v73 | *(uint128_u *)(v79 + 32);
                    *(uint128_t *)v34 = v73;
                    v71 = v71 | *(uint128_u *)(v79 + 48);
                    *(uint128_t *)v35 = v71;
                    v69 = v69 | *(uint128_u *)(v79 + 64);
                    *(uint128_t *)v36 = v69;
                    v67 = v67 | *(uint128_u *)(v79 + 80);
                    *(uint128_t *)v37 = v67;
                    v65 = v65 | *(uint128_u *)(v79 + 96);
                    *(uint128_t *)v38 = v65;
                    v63 = v63 | *(uint128_u *)(v79 + 112);
                    *(uint128_t *)v39 = v63;
                    v61 = v61 | *(uint128_u *)(v79 + 128);
                    *(uint128_t *)v40 = v61;
                    v59 = v59 | *(uint128_u *)(v79 + 144);
                    *(uint128_t *)v41 = v59;
                    v57 = v57 | *(uint128_u *)(v79 + 160);
                    *(uint128_t *)v19 = v57;
                    v58 = v58 | *(uint128_u *)(v79 + 176);
                    *(uint128_t *)v20 = v58;
                    v56 = v56 | *(uint128_u *)(v79 + 192);
                    *(uint128_t *)v21 = v56;
                    v55 = v55 | *(uint128_u *)(v79 + 208);
                    *(uint128_t *)v22 = v55;
                    v54 = v54 | *(uint128_u *)(v79 + 224);
                    *(uint128_t *)v23 = v54;
                    v53 = v53 | *(uint128_u *)(v79 + 240);
                    *(uint128_t *)v42 = v53;
                    v52 = v52 | *(uint128_u *)(v79 + 256);
                    *(uint128_t *)v24 = v52;
                    v76 = v76 | *(uint128_u *)(v79 + 272);
                    *(uint128_t *)v10 = v76;
                    v44 = v44 | *(uint128_u *)(v79 + 288);
                    *(uint128_t *)v26 = v44;
                    v74 = v74 | *(uint128_u *)(v79 + 304);
                    *(uint128_t *)v11 = v74;
                    v45 = v45 | *(uint128_u *)(v79 + 320);
                    *(uint128_t *)v27 = v45;
                    v72 = v72 | *(uint128_u *)(v79 + 336);
                    *(uint128_t *)v12 = v72;
                    v46 = v46 | *(uint128_u *)(v79 + 352);
                    *(uint128_t *)v28 = v46;
                    v70 = v70 | *(uint128_u *)(v79 + 368);
                    *(uint128_t *)v13 = v70;
                    v47 = v47 | *(uint128_u *)(v79 + 384);
                    *(uint128_t *)v29 = v47;
                    v68 = v68 | *(uint128_u *)(v79 + 400);
                    *(uint128_t *)v14 = v68;
                    v48 = v48 | *(uint128_u *)(v79 + 416);
                    *(uint128_t *)v30 = v48;
                    v66 = v66 | *(uint128_u *)(v79 + 432);
                    *(uint128_t *)v15 = v66;
                    v49 = v49 | *(uint128_u *)(v79 + 448);
                    *(uint128_t *)v31 = v49;
                    v64 = v64 | *(uint128_u *)(v79 + 464);
                    *(uint128_t *)v16 = v64;
                    v50 = v50 | *(uint128_u *)(v79 + 480);
                    *(uint128_t *)v32 = v50;
                    v62 = v62 | *(uint128_u *)(v79 + 496);
                    *(uint128_t *)v17 = v62;
                    v51 = v51 | *(uint128_u *)(v79 + 512);
                    *(uint128_t *)v33 = v51;
                    v60 = v60 | *(uint128_u *)(v79 + 528);
                    *(uint128_t *)v18 = v60;
                    v43 = v78;
                } while (v6 != v43);
                v80 = a1->f0x1864_32;
                if (v80 < 1) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    goto L_b7;
                }
                v7 = (void *)a1->f0x1868_64;
                v81 = v80;
            } else {
                v81 = 1;
            }
            v82 = 0;
            for (;;) {
                v83 = *(uint16_u *)(v7 + (v82 << 1));
                v82 = v82 + 1;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                v84 = v9 + ((uint64_t)((uint32_t)v83 >> 6) << 3);
                *(uint64_u *)v84 = *(uint64_u *)v84 & rol64(0xfffffffffffffffe, ~(uint8_t)v83 & 0x3f);
                if (v81 == v82) break;
            }
        } else {
            memset((void *)a1 + 5680, 0, 544);
            rbp = 0;
        }
    }
L_b7:
    a1->f0x1851_8 = rbp;
    a1->f0x1850_8 = 1;
    return;
}

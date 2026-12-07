#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421a4895.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14027aab0.h"

int32_t sub_1421a4895(struct s_1421a4895_0 *a1, void *a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2, v3, v5, v6, v7, v8, v11, v12;
    void *v4, *v10;
    v256_t v9;

    if (a1 == NULL) {
        return 0xffffff53;
    }
    v1 = a2 == NULL;
    if ((v1 & (a3 != 0)) != 0) {
        return 0xffffff53;
    }
    v2 = a1->f0x0_32;
    if (v2 > 63) {
        return 0xffffff7c;
    }
    if ((v1 & (a3 == 0)) != 0) {
        return 0;
    }
    v3 = a1->f0x4_32;
    a1->f0x4_32 = v3 + a3;
    if (add_carry_u32(v3, a3)) {
        a1->f0x8_32 = a1->f0x8_32 + 1;
    }
    v4 = (void *)a1 + 12;
    if (v2 == 0) {
        v5 = a3;
    } else {
        v6 = 64 - v2;
        v7 = v6 >= a3 ? a3 : v6;
        memcpy(v4 + v2, a2, v7);
        v8 = v7 + a1->f0x0_32;
        v5 = a3 - v7;
        a2 = a2 + v7;
        a1->f0x0_32 = v8;
        if (v8 == 64) {
            sub_1421a499e(a1, v4);
            a1->f0x0_32 = 0;
        }
    }
    if (v5 >= 64) {
        for (;;) {
            v9 = *(v256_u *)a2;
            v10 = a2 + 64;
            v11 = v5 - 64;
            *(v256_u *)((void *)a1 + 44) = *(v256_u *)(a2 + 32);
            *(v256_u *)v4 = v9;
            sub_1421a499e(a1, v4);
            if (v11 > 63) {
                a2 = v10;
                v5 = v11;
            } else {
                v5 = v11;
                a2 = v10;
                break;
            }
        }
    }
    if (v5 == 0) {
        v12 = 0;
    } else {
        memcpy(v4, a2, v5);
        a1->f0x0_32 = v5;
        v12 = 0;
    }
    return v12;
}

void sub_1421a499e(struct s_1421a499e_0 *a1, struct s_1421a499e_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86;

    v1 = a1->f0x54_32;
    v2 = a1->f0x50_32;
    v3 = a1->f0x58_32;
    v4 = a1->f0x4c_32;
    v5 = a2->f0x4_32;
    v6 = a2->f0x8_32;
    v7 = a2->f0x18_32;
    v8 = a2->f0x28_32;
    v9 = a2->f0x0_32;
    v10 = ror32((uint32_t)(v9 + v4 + (uint64_t)((v1 & v2) | (~v2 & v3)) + 0xffffffffd76aa478), 25) + v2;
    v11 = ror32((uint32_t)(v3 + v5 + (uint64_t)((v2 & v10) | (~v10 & v1)) + 0xffffffffe8c7b756), 20) + v10;
    v12 = a2->f0x10_32;
    v13 = ror32((uint32_t)(v1 + v6 + (uint64_t)((v10 & v11) | (~v11 & v2)) + 0x242070db), 15) + v11;
    v14 = a2->f0x30_32;
    v15 = a2->f0xc_32;
    v16 = ror32((uint32_t)(v15 + v2 + (uint64_t)((v11 & v13) | (~v13 & v10)) + 0xffffffffc1bdceee), 10) + v13;
    v17 = a2->f0x2c_32;
    v18 = ror32((uint32_t)(v10 + v12 + (uint64_t)((v13 & v16) | (~v16 & v11)) + 0xfffffffff57c0faf), 25) + v16;
    v19 = a2->f0x14_32;
    v20 = ror32((uint32_t)(v11 + v19 + (uint64_t)((v16 & v18) | (~v18 & v13)) + 0x4787c62a), 20) + v18;
    v21 = ror32((uint32_t)(v13 + v7 + (uint64_t)((v18 & v20) | (~v20 & v16)) + 0xffffffffa8304613), 15) + v20;
    v22 = a2->f0x1c_32;
    v23 = ror32((uint32_t)(v16 + v22 + (uint64_t)((v20 & v21) | (~v21 & v18)) + 0xfffffffffd469501), 10) + v21;
    v24 = a2->f0x20_32;
    v25 = a2->f0x24_32;
    v26 = ror32((uint32_t)(v18 + v24 + (uint64_t)((v21 & v23) | (~v23 & v20)) + 0x698098d8), 25) + v23;
    v27 = ror32((uint32_t)(v20 + v25 + (uint64_t)((v23 & v26) | (~v26 & v21)) + 0xffffffff8b44f7af), 20) + v26;
    v28 = ror32((uint32_t)(v21 + v8 + (uint64_t)((v26 & v27) | (~v27 & v23)) - 0xa44f), 15) + v27;
    v29 = ror32((uint32_t)(v23 + v17 + (uint64_t)((v27 & v28) | (~v28 & v26)) + 0xffffffff895cd7be), 10) + v28;
    v30 = a2->f0x3c_32;
    v31 = a2->f0x34_32;
    v32 = ror32((uint32_t)(v26 + v14 + (uint64_t)((v28 & v29) | (~v29 & v27)) + 0x6b901122), 25) + v29;
    v33 = a2->f0x38_32;
    v34 = ror32((uint32_t)(v27 + v31 + (uint64_t)((v29 & v32) | (~v32 & v28)) + 0xfffffffffd987193), 20) + v32;
    v35 = ~v34;
    v36 = ror32((uint32_t)(v28 + v33 + (uint64_t)((v32 & v34) | (v35 & v29)) + 0xffffffffa679438e), 15) + v34;
    v37 = ~v36;
    v38 = ror32((uint32_t)(v29 + v30 + (uint64_t)((v34 & v36) | (v37 & v32)) + 0x49b40821), 10) + v36;
    v39 = ror32((uint32_t)(v32 + v5 + (uint64_t)((v35 & v36) | (v38 & v34)) + 0xfffffffff61e2562), 27) + v38;
    v40 = ror32((uint32_t)(v34 + v7 + (uint64_t)((v37 & v38) | (v39 & v36)) + 0xffffffffc040b340), 23) + v39;
    v41 = ror32((uint32_t)(v36 + v17 + (uint64_t)((~v38 & v39) | (v40 & v38)) + 0x265e5a51), 18) + v40;
    v42 = ror32((uint32_t)(v38 + v9 + (uint64_t)((~v39 & v40) | (v41 & v39)) + 0xffffffffe9b6c7aa), 12) + v41;
    v43 = ror32((uint32_t)(v39 + v19 + (uint64_t)((~v40 & v41) | (v42 & v40)) + 0xffffffffd62f105d), 27) + v42;
    v44 = ror32((uint32_t)(v40 + v8 + (uint64_t)((~v41 & v42) | (v43 & v41)) + 0x2441453), 23) + v43;
    v45 = ror32((uint32_t)(v41 + v30 + (uint64_t)((~v42 & v43) | (v44 & v42)) + 0xffffffffd8a1e681), 18) + v44;
    v46 = ror32((uint32_t)(v42 + v12 + (uint64_t)((~v43 & v44) | (v45 & v43)) + 0xffffffffe7d3fbc8), 12) + v45;
    v47 = ror32((uint32_t)(v43 + v25 + (uint64_t)((~v44 & v45) | (v46 & v44)) + 0x21e1cde6), 27) + v46;
    v48 = ror32((uint32_t)(v44 + v33 + (uint64_t)((~v45 & v46) | (v47 & v45)) + 0xffffffffc33707d6), 23) + v47;
    v49 = ror32((uint32_t)(v45 + v15 + (uint64_t)((~v46 & v47) | (v48 & v46)) + 0xfffffffff4d50d87), 18) + v48;
    v50 = ror32((uint32_t)(v46 + v24 + (uint64_t)((~v47 & v48) | (v49 & v47)) + 0x455a14ed), 12) + v49;
    v51 = ror32((uint32_t)(v47 + v31 + (uint64_t)((~v48 & v49) | (v50 & v48)) + 0xffffffffa9e3e905), 27) + v50;
    v52 = ror32((uint32_t)(v48 + v6 + (uint64_t)((~v49 & v50) | (v51 & v49)) + 0xfffffffffcefa3f8), 23) + v51;
    v53 = ror32((uint32_t)(v49 + v22 + (uint64_t)((~v50 & v51) | (v52 & v50)) + 0x676f02d9), 18) + v52;
    v54 = v53 ^ v52;
    v55 = ror32((uint32_t)(((v54 & v51) ^ v52) + (uint64_t)(v50 + v14) + 0xffffffff8d2a4c8a), 12) + v53;
    v56 = ror32((uint32_t)((v54 ^ v55) + (uint64_t)(v51 + v19) + 0xfffffffffffa3942), 28) + v55;
    v57 = ror32((uint32_t)((v55 ^ v53 ^ v56) + (uint64_t)(v52 + v24) + 0xffffffff8771f681), 21) + v56;
    v58 = ror32((uint32_t)((v56 ^ v55 ^ v57) + (uint64_t)(v53 + v17) + 0x6d9d6122), 16) + v57;
    v59 = ror32((uint32_t)((v57 ^ v56 ^ v58) + (uint64_t)(v55 + v33) + 0xfffffffffde5380c), 9) + v58;
    v60 = ror32((uint32_t)((v58 ^ v57 ^ v59) + (uint64_t)(v56 + v5) + 0xffffffffa4beea44), 28) + v59;
    v61 = ror32((uint32_t)((v59 ^ v58 ^ v60) + (uint64_t)(v57 + v12) + 0x4bdecfa9), 21) + v60;
    v62 = ror32((uint32_t)((v60 ^ v59 ^ v61) + (uint64_t)(v58 + v22) + 0xfffffffff6bb4b60), 16) + v61;
    v63 = ror32((uint32_t)((v61 ^ v60 ^ v62) + (uint64_t)(v59 + v8) + 0xffffffffbebfbc70), 9) + v62;
    v64 = ror32((uint32_t)((v62 ^ v61 ^ v63) + (uint64_t)(v60 + v31) + 0x289b7ec6), 28) + v63;
    v65 = ror32((uint32_t)((v63 ^ v62 ^ v64) + (uint64_t)(v61 + v9) + 0xffffffffeaa127fa), 21) + v64;
    v66 = ror32((uint32_t)((v64 ^ v63 ^ v65) + (uint64_t)(v62 + v15) + 0xffffffffd4ef3085), 16) + v65;
    v67 = ror32((uint32_t)((v65 ^ v64 ^ v66) + (uint64_t)(v63 + v7) + 0x4881d05), 9) + v66;
    v68 = ror32((uint32_t)((v66 ^ v65 ^ v67) + (uint64_t)(v64 + v25) + 0xffffffffd9d4d039), 28) + v67;
    v69 = ror32((uint32_t)((v67 ^ v66 ^ v68) + (uint64_t)(v65 + v14) + 0xffffffffe6db99e5), 21) + v68;
    v70 = ror32((uint32_t)((v68 ^ v67 ^ v69) + (uint64_t)(v66 + v30) + 0x1fa27cf8), 16) + v69;
    v71 = ror32((uint32_t)((v69 ^ v68 ^ v70) + (uint64_t)(v67 + v6) + 0xffffffffc4ac5665), 9) + v70;
    v72 = ror32((uint32_t)(((~v69 | v71) ^ v70) + (uint64_t)(v68 + v9) + 0xfffffffff4292244), 26) + v71;
    v73 = ror32((uint32_t)(((~v70 | v72) ^ v71) + (uint64_t)(v69 + v22) + 0x432aff97), 22) + v72;
    v74 = ror32((uint32_t)(((~v71 | v73) ^ v72) + (uint64_t)(v70 + v33) + 0xffffffffab9423a7), 17) + v73;
    v75 = ror32((uint32_t)(((~v72 | v74) ^ v73) + (uint64_t)(v71 + v19) + 0xfffffffffc93a039), 11) + v74;
    v76 = ror32((uint32_t)(((~v73 | v75) ^ v74) + (uint64_t)(v72 + v14) + 0x655b59c3), 26) + v75;
    v77 = ror32((uint32_t)(((~v74 | v76) ^ v75) + (uint64_t)(v73 + v15) + 0xffffffff8f0ccc92), 22) + v76;
    v78 = ror32((uint32_t)(((~v75 | v77) ^ v76) + (uint64_t)(v74 + v8) + 0xffffffffffeff47d), 17) + v77;
    v79 = ror32((uint32_t)(((~v76 | v78) ^ v77) + (uint64_t)(v75 + v5) + 0xffffffff85845dd1), 11) + v78;
    v80 = ror32((uint32_t)(((~v77 | v79) ^ v78) + (uint64_t)(v76 + v24) + 0x6fa87e4f), 26) + v79;
    v81 = ror32((uint32_t)(((~v78 | v80) ^ v79) + (uint64_t)(v77 + v30) + 0xfffffffffe2ce6e0), 22) + v80;
    v82 = ror32((uint32_t)(((~v79 | v81) ^ v80) + (uint64_t)(v78 + v7) + 0xffffffffa3014314), 17) + v81;
    v83 = ror32((uint32_t)(((~v80 | v82) ^ v81) + (uint64_t)(v79 + v31) + 0x4e0811a1), 11) + v82;
    v84 = ror32((uint32_t)(((~v81 | v83) ^ v82) + (uint64_t)(v80 + v12) + 0xfffffffff7537e82), 26) + v83;
    v85 = ror32((uint32_t)(((~v82 | v84) ^ v83) + (uint64_t)(v81 + v17) + 0xffffffffbd3af235), 22) + v84;
    v86 = ror32((uint32_t)(((~v83 | v85) ^ v84) + (uint64_t)(v82 + v6) + 0x2ad7d2bb), 17) + v85;
    a1->f0x4c_32 = v84 + v4;
    a1->f0x50_32 = v2 + v86 + ror32((uint32_t)(((~v84 | v86) ^ v85) + (uint64_t)(v83 + v25) + 0xffffffffeb86d391), 11);
    a1->f0x54_32 = v86 + v1;
    a1->f0x58_32 = v85 + v3;
    return;
}

int32_t sub_1421a5271(struct s_1421a5271_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    void *v3, *v7;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0xffffff53;
    }
    v1 = a1->f0x0_32;
    if (v1 > 63) {
        return 0xffffff7c;
    }
    v2 = (uint64_t)v1 + 1;
    v3 = (void *)a1 + 12;
    a1->f0x0_32 = v2;
    *(uint8_t *)((void *)a1 + v1 + 12) = 128;
    if (v1 >= 56) {
        if (v1 != 63) {
            memset(v3 + v2, 0, 63 - v1);
        }
        a1->f0x0_32 = 64;
        sub_1421a499e(a1, v3);
        a1->f0x0_32 = 0;
        v2 = 0;
    }
    memset(v3 + (uint32_t)v2, 0, 56 - (uint32_t)v2);
    v4 = a1->f0x4_32;
    v5 = (uint32_t)((((uint64_t)a1->f0x8_32 << 32) | v4) >> 29);
    v6 = v4 << 3;
    a1->f0x8_32 = v5;
    a1->f0x4_32 = v6;
    a1->f0x44_32 = v6;
    a1->f0x48_32 = v5;
    sub_1421a499e(a1, v3);
    v7 = (void *)a1 + 76;
    *(uint128_u *)a2 = *(uint128_u *)v7;
    *(uint64_u *)v7 = 0xefcdab8967452301;
    *(uint64_u *)(v7 + 8) = 0x1032547698badcfe;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return 0;
}

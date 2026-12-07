#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1403050b0.h"
#include "americas/src/sub_story/game/peds/peds_140304320.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"

void class_146681ab0::vf2()
{
    struct class_146681ab0 *self = this;
    uint32_t v1, v2, v3, v4, v8, v9, v10, v11, v12, v13, v14, v114, v115;
    void *v5, *v6, *v7, *v19, *v31, *v32, *v33, *v34, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43,
        *v44, *v45, *v46, *v47, *v48, *v50, *v51, *v53, *v56, *v58, *v61, *v63, *v66, *v69, *v71, *v72,
        *v80, *v81, *v82, *v83, *v84, *v87, *v89, *v90, *v91, *v92, *v94, *v98, *v100, *v101, *v102, *v103,
        *v104, *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v113;
    uint64_t v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    float v20, v35, v49, v52, v54, v55, v57, v59, v60, v62, v64, v65;
    uint128_t v67, v68, v74, v76, v77, v96, v97, v99, v105;
    v256_t v70, v73, v75, v78, v79, v85, v86, v88, v93, v95;

    if (self->f0x12864_32 == 0) {
        return;
    }
    v1 = self->f0x12820_32;
    v2 = self->f0x12824_32;
    v3 = self->f0x12844_32;
    v4 = self->f0x12848_32;
    v5 = ((char *)((void *)self)) + 0x1219c;
    v6 = ((char *)((void *)self)) + 0x123b8;
    v7 = ((char *)((void *)self)) + 0x12584;
    v8 = self->f0x12828_32;
    v9 = self->f0x1282c_32;
    v10 = self->f0x12830_32;
    v11 = self->f0x12834_32;
    v12 = self->f0x12838_32;
    v13 = self->f0x1283c_32;
    v14 = self->f0x12840_32;
    v15 = 0x4a04;
    v16 = 0x121c4;
    v17 = 0x123f4;
    v18 = 0x1259c;
    do {
        v19 = ((char *)((void *)self)) + (v15 << 2);
        v20 = *(float_u *)v19;
        if (v1 != 1) {
            v21 = (uint64_t)self + v16 - 40;
            *(float_u *)v21 = *(float_u *)v21 / v20;
        }
        if (v2 != 1) {
            v22 = (uint64_t)self + v16 - 36;
            *(float_u *)v22 = *(float_u *)v22 / v20;
            v20 = *(float_u *)v19;
        }
        if (v8 != 1) {
            v23 = (uint64_t)self + v16 - 32;
            *(float_u *)v23 = *(float_u *)v23 / v20;
        }
        if (v9 != 1) {
            v24 = (uint64_t)self + v16 - 28;
            *(float_u *)v24 = *(float_u *)v24 / v20;
            v20 = *(float_u *)v19;
        }
        if (v10 != 1) {
            v25 = (uint64_t)self + v16 - 24;
            *(float_u *)v25 = *(float_u *)v25 / v20;
        }
        if (v11 != 1) {
            v26 = (uint64_t)self + v16 - 20;
            *(float_u *)v26 = *(float_u *)v26 / v20;
            v20 = *(float_u *)v19;
        }
        if (v12 != 1) {
            v27 = (uint64_t)self + v16 - 16;
            *(float_u *)v27 = *(float_u *)v27 / v20;
        }
        if (v13 != 1) {
            v28 = (uint64_t)self + v16 - 12;
            *(float_u *)v28 = *(float_u *)v28 / v20;
            v20 = *(float_u *)v19;
        }
        if (v14 != 1) {
            v29 = (uint64_t)self + v16 - 8;
            *(float_u *)v29 = *(float_u *)v29 / v20;
        }
        if (v3 != 1) {
            v30 = (uint64_t)self + v16 - 4;
            *(float_u *)v30 = *(float_u *)v30 / v20;
            v20 = *(float_u *)v19;
        }
        if (v4 != 1) {
            v31 = ((char *)((void *)self)) + v16;
            *(float_u *)v31 = *(float_u *)v31 / v20;
        }
        v32 = ((char *)((void *)self)) + v17;
        v33 = ((char *)(v32)) - 60;
        v34 = ((char *)(v32)) - 56;
        v35 = *(float_u *)v34;
        *(float_u *)v33 = *(float_u *)v33 / v20;
        *(float_u *)v34 = v35 / *(float_u *)v19;
        v36 = ((char *)(v32)) - 52;
        *(float_u *)v36 = *(float_u *)v36 / *(float_u *)v19;
        v37 = ((char *)(v32)) - 48;
        *(float_u *)v37 = *(float_u *)v37 / *(float_u *)v19;
        v38 = ((char *)(v32)) - 44;
        *(float_u *)v38 = *(float_u *)v38 / *(float_u *)v19;
        v39 = ((char *)(v32)) - 40;
        *(float_u *)v39 = *(float_u *)v39 / *(float_u *)v19;
        v40 = ((char *)(v32)) - 36;
        *(float_u *)v40 = *(float_u *)v40 / *(float_u *)v19;
        v41 = ((char *)(v32)) - 32;
        *(float_u *)v41 = *(float_u *)v41 / *(float_u *)v19;
        v42 = ((char *)(v32)) - 28;
        *(float_u *)v42 = *(float_u *)v42 / *(float_u *)v19;
        v43 = ((char *)(v32)) - 24;
        *(float_u *)v43 = *(float_u *)v43 / *(float_u *)v19;
        v44 = ((char *)(v32)) - 20;
        *(float_u *)v44 = *(float_u *)v44 / *(float_u *)v19;
        v45 = ((char *)(v32)) - 16;
        *(float_u *)v45 = *(float_u *)v45 / *(float_u *)v19;
        v46 = ((char *)(v32)) - 12;
        *(float_u *)v46 = *(float_u *)v46 / *(float_u *)v19;
        v47 = ((char *)(v32)) - 8;
        *(float_u *)v47 = *(float_u *)v47 / *(float_u *)v19;
        v48 = ((char *)(v32)) - 4;
        *(float_u *)v48 = *(float_u *)v48 / *(float_u *)v19;
        *(float_u *)v32 = *(float_u *)v32 / *(float_u *)v19;
        v49 = 1.0f / *(float_u *)v19;
        v50 = ((char *)((void *)self)) + v18;
        v51 = ((char *)(v50)) - 24;
        v52 = v49 * *(float_u *)v51;
        *(float_u *)v51 = v52;
        *(uint32_u *)v51 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e53008)), insert128(0x3f800000, as_u32(v52), 0, 32));
        v53 = ((char *)(v50)) - 20;
        v54 = v49 * *(float_u *)v53;
        *(float_u *)v53 = v54;
        *(uint32_u *)v53 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e53008)), insert128(0x3f800000, as_u32(v54), 0, 32));
        v55 = 1.0f / *(float_u *)v19;
        v56 = ((char *)(v50)) - 16;
        v57 = v55 * *(float_u *)v56;
        *(float_u *)v56 = v57;
        *(uint32_u *)v56 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e53008)), insert128(0x3f800000, as_u32(v57), 0, 32));
        v58 = ((char *)(v50)) - 12;
        v59 = v55 * *(float_u *)v58;
        *(float_u *)v58 = v59;
        *(uint32_u *)v58 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e53008)), insert128(0x3f800000, as_u32(v59), 0, 32));
        v60 = 1.0f / *(float_u *)v19;
        v61 = ((char *)(v50)) - 8;
        v62 = v60 * *(float_u *)v61;
        *(float_u *)v61 = v62;
        *(uint32_u *)v61 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e53008)), insert128(0x3f800000, as_u32(v62), 0, 32));
        v63 = ((char *)(v50)) - 4;
        v64 = v60 * *(float_u *)v63;
        *(float_u *)v63 = v64;
        *(uint32_u *)v63 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e53008)), insert128(0x3f800000, as_u32(v64), 0, 32));
        v65 = *(float_u *)v50 / *(float_u *)v19;
        *(float_u *)v50 = v65;
        *(uint32_u *)v50 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e53008)), v65);
        v15 = v15 + 1;
        v16 = v16 + 44;
        v17 = v17 + 64;
        v18 = v18 + 28;
    } while (v15 != 0x4a08);
    v66 = ((char *)((void *)self)) + 0x120c0;
    *(v256_u *)v66 = *(v256_u *)v5;
    v67 = *(uint128_t *)(((char *)((void *)self)) + 0x121c0);
    v68 = v_shuffle64x2(v67, *(uint128_u *)(((char *)((void *)self)) + 0x121bc), 0, 2);
    *(v256_u *)(((char *)((void *)self)) + 0x121a8) = v256(0, 0, 0, 0);
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    v69 = ((char *)((void *)self)) + 0x123d8;
    v70 = *(v256_u *)v69;
    v71 = ((char *)((void *)self)) + 0x12278;
    *(v256_u *)v71 = *(v256_u *)v6;
    v72 = ((char *)((void *)self)) + 0x12298;
    *(v256_u *)v72 = v70;
    *(v256_u *)v69 = v256(0, 0, 0, 0);
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    v73 = *(v256_t *)&g_146163840;
    v74 = *(uint128_u *)(((char *)((void *)self)) + 0x12598);
    v75 = v_shuffle32x8(concat256_128(v_shuffle32x4(v74, v74, 0, 0, 1, 2), 0), *(v256_u *)v7, 8, 9, 10, 11, 12, 5, 6, 7);
    *(uint128_u *)v7 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x12590) = 0;
    __unknown("unlifted vpermps mem=read",   self,   trunc128_256(v73),   extract128_256(v73, 128),   &v76,   &v77);
    *(v256_u *)&self->f0x120e0_64 = v_shuffle32x8(concat256_128(v76, v77), zext256_128(v_shuffle32x4(v68, v67, 2, 0, 5, 7)), 8, 9, 10, 3, 4, 5, 6, 7);
    v78 = *(v256_u *)(((char *)((void *)self)) + 0x121dc);
    *(v256_u *)(((char *)((void *)self)) + 0x121c8) = v256(0, 0, 0, 0);
    v79 = v_shuffle128x2(v78, *(v256_u *)(((char *)((void *)self)) + 0x121ec), 0, 2);
    *(v256_u *)(((char *)((void *)self)) + 0x121d4) = v256(0, 0, 0, 0);
    v80 = ((char *)((void *)self)) + 0x123f8;
    v81 = ((char *)((void *)self)) + 0x122b8;
    *(v256_u *)v81 = *(v256_u *)v80;
    v82 = ((char *)((void *)self)) + 0x12418;
    v83 = ((char *)((void *)self)) + 0x122d8;
    *(v256_u *)v83 = *(v256_u *)v82;
    *(v256_u *)v80 = v256(0, 0, 0, 0);
    *(v256_u *)v82 = v256(0, 0, 0, 0);
    v84 = ((char *)((void *)self)) + 0x124f8;
    *(v256_u *)v84 = v75;
    v85 = *(v256_u *)(((char *)((void *)self)) + 0x125a4);
    *(uint128_t *)(((char *)((void *)self)) + 0x125a0) = 0;
    v86 = v_shuffle128x2(v85, *(v256_u *)(((char *)((void *)self)) + 0x125b4), 0, 2);
    *(uint128_u *)(((char *)((void *)self)) + 0x125ac) = 0;
    self->f0x12810_64 = 0x3f8000003f800000;
    v87 = ((char *)((void *)self)) + 0x121f4;
    *(v256_u *)(((char *)((void *)self)) + 0x12100) = v_shuffle64x4(v79, concat256_128(*(uint128_u *)v87, trunc128_256(v78)), 0, 5, 2, 6);
    *(v256_u *)(((char *)((void *)self)) + 0x12120) = *(v256_u *)(((char *)((void *)self)) + 0x121fc);
    v88 = *(v256_u *)(((char *)((void *)self)) + 0x1221c);
    *(v256_u *)v87 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 0x12200) = v256(0, 0, 0, 0);
    v89 = ((char *)((void *)self)) + 0x12438;
    v90 = ((char *)((void *)self)) + 0x122f8;
    *(v256_u *)v90 = *(v256_u *)v89;
    v91 = ((char *)((void *)self)) + 0x12458;
    v92 = ((char *)((void *)self)) + 0x12318;
    *(v256_u *)v92 = *(v256_u *)v91;
    *(v256_u *)v89 = v256(0, 0, 0, 0);
    *(v256_u *)v91 = v256(0, 0, 0, 0);
    v93 = *(v256_t *)&g_1461649e0;
    v94 = ((char *)((void *)self)) + 0x125bc;
    *(v256_u *)(((char *)((void *)self)) + 0x12518) = v_shuffle64x4(v86, concat256_128(*(uint128_u *)v94, trunc128_256(v85)), 0, 5, 2, 6);
    v95 = *(v256_u *)(((char *)((void *)self)) + 0x125c4);
    *(uint128_u *)(((char *)((void *)self)) + 0x125c8) = 0;
    *(uint128_u *)v94 = 0;
    __unknown("unlifted vpermps mem=read",   self,   trunc128_256(v93),   extract128_256(v93, 128),   &v96,   &v97);
    v98 = ((char *)((void *)self)) + 0x12234;
    v99 = v_shuffle8x16(*(uint128_u *)(((char *)((void *)self)) + 0x12244), *(uint128_u *)v98, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
    *(v256_u *)&self->f0x12140_32 = v_shuffle64x4(v_shuffle32x8(concat256_128(v96, v97), v88, 8, 1, 2, 3, 4, 5, 6, 7), concat256_128(*(uint128_u *)v98, v97), 0, 5, 2, 6);
    *(uint128_t *)(((char *)((void *)self)) + 0x12160) = v99;
    *(v256_u *)(((char *)((void *)self)) + 0x1222c) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 0x12220) = v256(0, 0, 0, 0);
    v100 = ((char *)((void *)self)) + 0x12478;
    v101 = ((char *)((void *)self)) + 0x12338;
    *(v256_u *)v101 = *(v256_u *)v100;
    v102 = ((char *)((void *)self)) + 0x12498;
    v103 = ((char *)((void *)self)) + 0x12358;
    *(v256_u *)v103 = *(v256_u *)v102;
    *(v256_u *)v100 = v256(0, 0, 0, 0);
    *(v256_u *)v102 = v256(0, 0, 0, 0);
    v104 = ((char *)((void *)self)) + 0x125dc;
    v105 = v_shuffle8x16(*(uint128_u *)(((char *)((void *)self)) + 0x125ec), *(uint128_u *)v104, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
    *(v256_u *)(((char *)((void *)self)) + 0x12538) = v_shuffle64x4(v95, v_shuffle128x2(v95, *(v256_u *)v104, 0, 2), 0, 5, 2, 6);
    *(uint128_u *)(((char *)((void *)self)) + 0x12558) = v105;
    *(uint128_u *)(((char *)((void *)self)) + 0x125d8) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x125e4) = 0;
    self->f0x12818_64 = 0x3f8000003f800000;
    v106 = ((char *)((void *)self)) + 0x12690;
    *(v256_u *)(((char *)((void *)self)) + 0x12610) = *(v256_u *)v106;
    self->f0x126a8_8 = 0;
    self->f0x126a0_32 = 0;
    *(uint128_t *)v106 = 0;
    self->f0x126a4_32 = 0x4cbebc20;
    v107 = ((char *)((void *)self)) + 0x126b0;
    *(v256_u *)(((char *)((void *)self)) + 0x12630) = *(v256_u *)v107;
    self->f0x126c8_8 = 0;
    self->f0x126c0_32 = 0;
    *(uint128_t *)v107 = 0;
    self->f0x126c4_32 = 0x4cbebc20;
    v108 = ((char *)((void *)self)) + 0x126d0;
    *(v256_u *)(((char *)((void *)self)) + 0x12650) = *(v256_u *)v108;
    self->f0x126e8_8 = 0;
    self->f0x126e0_32 = 0;
    *(uint128_t *)v108 = 0;
    self->f0x126e4_32 = 0x4cbebc20;
    v109 = ((char *)((void *)self)) + 0x126f0;
    *(v256_u *)(((char *)((void *)self)) + 0x12670) = *(v256_u *)v109;
    self->f0x12708_8 = 0;
    self->f0x12700_32 = 0;
    *(uint128_t *)v109 = 0;
    self->f0x12704_32 = 0x4cbebc20;
    v110 = ((char *)((void *)self)) + 0x12790;
    *(v256_u *)(((char *)((void *)self)) + 0x12710) = *(v256_u *)v110;
    self->f0x127a8_8 = 0;
    self->f0x127a0_32 = 0;
    *(uint128_t *)v110 = 0;
    self->f0x127a4_32 = 0x4cbebc20;
    v111 = ((char *)((void *)self)) + 0x127b0;
    *(v256_u *)(((char *)((void *)self)) + 0x12730) = *(v256_u *)v111;
    self->f0x127c8_8 = 0;
    self->f0x127c0_32 = 0;
    *(uint128_t *)v111 = 0;
    self->f0x127c4_32 = 0x4cbebc20;
    v112 = ((char *)((void *)self)) + 0x127d0;
    *(v256_u *)(((char *)((void *)self)) + 0x12750) = *(v256_u *)v112;
    self->f0x127e8_8 = 0;
    self->f0x127e0_32 = 0;
    *(uint128_t *)v112 = 0;
    self->f0x127e4_32 = 0x4cbebc20;
    v113 = ((char *)((void *)self)) + 0x127f0;
    *(v256_u *)(((char *)((void *)self)) + 0x12770) = *(v256_u *)v113;
    self->f0x12808_8 = 0;
    self->f0x12800_32 = 0;
    *(uint128_t *)v113 = 0;
    self->f0x12804_32 = 0x4cbebc20;
    *(v256_u *)(((char *)((void *)self)) + 0x12170) = v_fmul32x8(v_fadd32x8(v_fadd32x8(v_fadd32x8(*(v256_u *)(((char *)((void *)self)) + 0x120ec), *(v256_u *)v66), *(v256_u *)(((char *)((void *)self)) + 0x12118)), *(v256_u *)(((char *)((void *)self)) + 0x12144)), v256(0x3e8000003e800000, 0x3e8000003e800000, 0x3e8000003e800000, 0x3e8000003e800000));
    self->f0x12190_64 = v_fmul32x4(v_fadd32x4(v_fadd32x4((uint128_t)self->f0x1210c_64, (uint128_t)self->f0x120e0_64), v_fadd32x4((uint128_t)self->f0x12138_64, (uint128_t)self->f0x12164_64)), u128(0x3e8000003e800000, 0x3e8000003e800000));
    self->f0x12198_f32 = (self->f0x12114_f32 + self->f0x120e8_f32 + self->f0x12140_f32 + self->f0x1216c_f32) * 0.25f;
    *(v256_u *)(((char *)((void *)self)) + 0x12378) = v_fmul32x8(v_fadd32x8(v_fadd32x8(v_fadd32x8(*(v256_u *)v81, *(v256_u *)v71), *(v256_u *)v90), *(v256_u *)v101), v256(0x3e8000003e800000, 0x3e8000003e800000, 0x3e8000003e800000, 0x3e8000003e800000));
    *(v256_u *)(((char *)((void *)self)) + 0x12398) = v_fmul32x8(v_fadd32x8(v_fadd32x8(v_fadd32x8(*(v256_u *)v83, *(v256_u *)v72), *(v256_u *)v92), *(v256_u *)v103), v256(0x3e8000003e800000, 0x3e8000003e800000, 0x3e8000003e800000, 0x3e8000003e800000));
    *(uint128_u *)(((char *)((void *)self)) + 0x12568) = v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_u *)(((char *)((void *)self)) + 0x12514), *(uint128_u *)v84), *(uint128_u *)(((char *)((void *)self)) + 0x12530)), *(uint128_u *)(((char *)((void *)self)) + 0x1254c)), u128(0x3e8000003e800000, 0x3e8000003e800000));
    self->f0x12578_64 = v_fmul32x4(v_fadd32x4(v_fadd32x4((uint128_t)self->f0x12524_64, (uint128_t)self->f0x12508_64), v_fadd32x4((uint128_t)self->f0x12540_64, (uint128_t)self->f0x1255c_64)), u128(0x3e8000003e800000, 0x3e8000003e800000));
    self->f0x12580_f32 = (self->f0x1252c_f32 + self->f0x12510_f32 + self->f0x12548_f32 + self->f0x12564_f32) * 0.25f;
    self->f0x12864_32 = 0;
    v114 = self->f0x8_32;
    v115 = f32_to_i64_trunc(*(float_u *)&g_146d8108c * 9.0f);
    self->f0x1c_32 = v115 < v114 ? v115 : v114;
    return;
}

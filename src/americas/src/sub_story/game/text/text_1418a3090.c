#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a3090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/text/text_14042a110.h"
#include "americas/src/sub_story/game/text/text_1407bb7f0.h"
#include "americas/src/sub_story/game/text/text_1407bb8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/system/system_140af54f0.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/text/text_140dcd300.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/text/text_1418a39a0.h"
#include "americas/src/sub_story/game/text/text_1418a3a00.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455351a0.h"

int32_t sub_1418a3090(struct s_1418a3090_0 *a1, struct s_1418a3090_1 *a2, uint8_t a3)
{
    void *rdi;
    uint64_t v1, v2, v4, v5, v9, v17, v28, v36, v40, v45, v47, v52, v61, v64, v68, v73, v77, v94, v98,
        v105, v109, v115, v121;
    uint32_t v3, v8, v14, v30, v33, v57, v60, v69, v103, v108, v114, v120;
    struct s_1418a3090_32 *v6;
    void *v7, *v10, *v11, *v15, *v16, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v26, *v27, *v31, *v34,
        *v37, *v38, *v42, *v43, *v46, *v50, *v53, *v54, *v55, *v58, *v62, *v65, *v66, *v70, *v71, *v74,
        *v75, *v79, *v80, *v92, *v95, *v96, *v100, *v101, *v106, *v107, *v110, *v112, *v113, *v116, *v118,
        *v119, *v122;
    struct s_1418a3090_33 *v12;
    uint8_t v13, v25, v32, v41, v48, v78;
    struct s_1418a3090_34 *v29;
    uint16_t v35, v39, v44, v51, v56, v59, v63, v67, v72, v76, v93, v97, v102;
    float v49, v82, v84, v88;
    uint128_t v81, v85, v86, v87, v89, v90, v91, v99, v104, v111, v117;
    struct s_1418a3090_35 *v83;
    uint8_t local_162;

    v1 = sub_1455351a0(a1);
    if ((uint32_t)v1 != -1) {
        return v1;
    }
    v2 = sub_140af79a0();
    if ((uint16_t)v2 == 0xffff) {
        v1 = (v2 & 0xffffffffffff0000) | 0xffff;
    } else {
        v3 = a2->f0x4_32;
        v4 = (uint32_t)(int16_t)v2;
        v5 = v4 << 3;
        v6 = *(ptr_u *)(*(uint64_u *)&g_148982148 + v5);
        if (v6->f0x0_32 < v3) {
            v7 = (void *)sub_144d9c140(1, (uint64_t)v3 << 1);
            v8 = v6->f0x4_32;
            if (v8 != 0) {
                memcpy(v7, v6->f0x8_64, (uint64_t)v8 << 1);
                rdi = v7;
            }
            v9 = v6->f0x8_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
                rdi = v7;
            }
            v6->f0x8_64 = (uint64_t)v7;
            v6->f0x0_32 = v3;
        }
        v10 = (void *)(v4 * 312 + *(uint64_u *)&g_148982168);
        v11 = (void *)(v4 * 160 + *(uint64_u *)&g_148982158);
        v12 = (struct s_1418a3090_33 *)sub_145162130(a1->f0x9c_32);
        if (v12 == NULL) {
            v13 = 2;
        } else {
            v13 = (~v12->f0x59_8 << 1) & 2;
        }
        v14 = a2->f0x4_32;
        if (v14 != 0) {
            v15 = (void *)a2->f0x8_64;
            v16 = v11 + 16;
            v17 = (uint64_t)v14 << 3;
            v18 = v11 + 64;
            v19 = v11 + 144;
            v20 = v10 + 80;
            v21 = v11 + 48;
            v22 = v10 + 32;
            v23 = v11 + 80;
            v24 = v10 + 64;
            v25 = ((a1->f0x34_8 << 2) & 4) | v13;
            v26 = v10 + 144;
            v27 = v10 + 16;
            v28 = 0;
            for (;;) {
                v29 = *(ptr_u *)(v15 + v28);
                if ((v29->f0x11d_8 & a3) != 0) {
                    v30 = v6->f0x4_32;
                    v31 = (void *)v6->f0x8_64;
                    v32 = ((uint8_t)(uint64_t)rdi & 0xf0) | v25;
                    v6->f0x4_32 = v30 + 1;
                    *(uint16_u *)(v31 + ((uint64_t)v30 << 1)) = ((uint32_t)v32 << 8) | 0xff;
                    v33 = v29->f0xc_32;
                    v34 = v11 + 24;
                    v35 = *(uint16_u *)v34;
                    if (v35 == *(uint16_u *)(v11 + 26)) {
                        sub_14042a110(v16, (uint64_t)v35 + 16, v35);
                        v36 = *(uint16_u *)v34;
                    } else {
                        v36 = v35;
                    }
                    v37 = *(ptr_u *)v16;
                    *(uint16_u *)v34 = v36 + 1;
                    *(uint32_u *)(v37 + ((uint64_t)(uint16_t)v36 << 2)) = v33;
                    v38 = v11 + 56;
                    v39 = *(uint16_u *)v38;
                    if (v39 == *(uint16_u *)(v11 + 58)) {
                        sub_140eee710(v21, (uint64_t)v39 + 16, v39);
                        v40 = *(uint16_u *)v38;
                    } else {
                        v40 = v39;
                    }
                    v41 = *(uint8_t *)&g_148d339d0;
                    v42 = *(ptr_u *)v21;
                    local_162 = v32;
                    *(uint16_u *)v38 = v40 + 1;
                    *(uint8_t *)(v42 + (uint16_t)v40) = v41;
                    if (v29->f0x11d_8 != 2) {
                        v43 = v11 + 72;
                        v44 = *(uint16_u *)v43;
                        if (v44 != *(uint16_u *)(v11 + 74)) {
                            v45 = v44;
                        } else {
                            sub_140eee710(v18, (uint64_t)v44 + 16, v44);
                            v45 = *(uint16_u *)v43;
                        }
                        v46 = *(ptr_u *)v18;
                        *(uint16_u *)v43 = v45 + 1;
                        *(uint8_t *)(v46 + (uint16_t)v45) = 0;
                        v47 = *(uint16_u *)(v11 + 88);
                        v48 = 0;
                    } else {
                        v49 = 1.4166666f * *(float_u *)(v29->f0x50_64 + 4);
                        v50 = v11 + 72;
                        v51 = *(uint16_u *)v50;
                        if (v51 == *(uint16_u *)(v11 + 74)) {
                            sub_140eee710(v18, (uint64_t)v51 + 16, v51);
                            v52 = *(uint16_u *)v50;
                        } else {
                            v52 = v51;
                        }
                        v53 = *(ptr_u *)v18;
                        *(uint16_u *)v50 = v52 + 1;
                        *(uint8_t *)(v53 + (uint16_t)v52) = f32_to_i32_trunc(v49);
                        v47 = *(uint16_u *)(v11 + 88);
                        v48 = f32_to_i32_trunc(1.4166666f * *(float_u *)v29->f0x50_64);
                    }
                    if ((uint16_t)v47 == *(uint16_u *)(v11 + 90)) {
                        sub_140eee710(v23, (uint64_t)(uint16_t)v47 + 16, (uint16_t)v47);
                        v47 = *(uint16_u *)(v11 + 88);
                    }
                    v54 = *(ptr_u *)v23;
                    *(uint16_u *)(v11 + 88) = v47 + 1;
                    *(uint8_t *)(v54 + (uint16_t)v47) = v48;
                    v55 = v11 + 8;
                    v56 = *(uint16_u *)v55;
                    if (v56 == *(uint16_u *)(v11 + 10)) {
                        sub_1418a3a00(v11, (uint64_t)v56 + 16, v56);
                        v57 = *(uint16_u *)v55;
                    } else {
                        v57 = v56;
                    }
                    *(uint16_u *)v55 = v57 + 1;
                    v58 = v11 + 104;
                    v59 = *(uint16_u *)v58;
                    if (v59 == *(uint16_u *)(v11 + 106)) {
                        sub_140dcd300(v11 + 96, (uint64_t)v59 + 16, v59);
                        v60 = *(uint16_u *)v58;
                    } else {
                        v60 = v59;
                    }
                    *(uint16_u *)v58 = v60 + 1;
                    v61 = sub_1407bb8b0(v29->f0x58_64, v29->f0x11d_8);
                    v62 = v11 + 152;
                    v63 = *(uint16_u *)v62;
                    if (v63 == *(uint16_u *)(v11 + 154)) {
                        sub_140eee710(v19, (uint64_t)v63 + 16, v63);
                        v64 = *(uint16_u *)v62;
                    } else {
                        v64 = v63;
                    }
                    v65 = *(ptr_u *)v19;
                    *(uint16_u *)v62 = v64 + 1;
                    *(uint8_t *)(v65 + (uint16_t)v64) = v61;
                    v66 = v10 + 72;
                    v67 = *(uint16_u *)v66;
                    if (v67 == *(uint16_u *)(v10 + 74)) {
                        sub_140dcd300(v24, (uint64_t)v67 + 16, v67);
                        v68 = *(uint16_u *)v66;
                    } else {
                        v68 = v67;
                    }
                    v69 = v29->f0xa0_32;
                    v70 = *(ptr_u *)v24;
                    *(uint16_u *)v66 = v68 + 1;
                    *(uint32_u *)(v70 + ((uint64_t)(uint16_t)v68 << 2)) = v69;
                    v71 = v10 + 88;
                    v72 = *(uint16_u *)v71;
                    if (v72 == *(uint16_u *)(v10 + 90)) {
                        sub_141d3f6f0(v20, (uint64_t)v72 + 16, v72);
                        v73 = *(uint16_u *)v71;
                    } else {
                        v73 = v72;
                    }
                    v74 = *(ptr_u *)v20;
                    *(uint16_u *)v71 = v73 + 1;
                    *(uint16_u *)(v74 + ((uint64_t)(uint16_t)v73 << 1)) = 0;
                    v75 = v10 + 152;
                    v76 = *(uint16_u *)v75;
                    if (v76 == *(uint16_u *)(v10 + 154)) {
                        sub_140eee710(v26, (uint64_t)v76 + 16, v76);
                        v77 = *(uint16_u *)v75;
                    } else {
                        v77 = v76;
                    }
                    v78 = v29->f0x11d_8;
                    v79 = *(ptr_u *)v26;
                    *(uint16_u *)v75 = v77 + 1;
                    *(uint8_t *)(v79 + (uint16_t)v77) = v78;
                    v80 = (void *)v29 + 48;
                    v81 = *(uint128_t *)v80;
                    if (v78 != 2) {
                        v82 = 1.0f;
                    } else {
                        v83 = (struct s_1418a3090_35 *)v29->f0x50_64;
                        v84 = v83->f0x8_f32;
                        v85 = ~(uint128_t)(uint32_t)-(int32_t)(v84 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v84)), 0, 32);
                        v86 = cosf(0.017453292f * v83->f0x0_f32);
                        v82 = as_f32((uint32_t)sub_144e506a0(cosf(0.017453292f * v83->f0x4_f32), v86, v85));
                    }
                    v87 = v_fmul32x4(v_sitof32x4(pshufb(v81, u128(0x8080800f8080800e, 0x8080800d8080800c))), u128(0x3b8080813b808081, 0x3b8080813b808081));
                    v88 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v87), as_f32((uint32_t)v_shuffle32x4(v87, v87, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v87, v87, 1, 2)));
                    v89 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v88), insert128(0x3f800000, as_u32(1.0f / v88), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v90 = sub_1407bb7f0(v29->f0x58_64);
                    if ((v29->f0x9b_8 & 8) != 0) {
                        v91 = sub_1418a3990();
                    } else {
                        v91 = insert128(v89, as_u32(as_f32((uint32_t)v89) * (v82 * as_f32((uint32_t)v90)) * v29->f0x2c_f32), 0, 32);
                    }
                    v92 = v10 + 40;
                    v93 = *(uint16_u *)v92;
                    if (v93 == *(uint16_u *)(v10 + 42)) {
                        sub_14042a110(v22, (uint64_t)v93 + 16, v93);
                        v94 = *(uint16_u *)v92;
                    } else {
                        v94 = v93;
                    }
                    v95 = *(ptr_u *)v22;
                    *(uint16_u *)v92 = v94 + 1;
                    *(uint32_u *)(v95 + ((uint64_t)(uint16_t)v94 << 2)) = v91;
                    v96 = v10 + 24;
                    v97 = *(uint16_u *)v96;
                    if (v97 == *(uint16_u *)(v10 + 26)) {
                        sub_140dcd300(v27, (uint64_t)v97 + 16, v97);
                        v98 = *(uint16_u *)v96;
                    } else {
                        v98 = v97;
                    }
                    v99 = (uint32_t)v89;
                    v100 = *(ptr_u *)v27;
                    *(uint16_u *)v96 = v98 + 1;
                    *(uint32_u *)(v100 + ((uint64_t)(uint16_t)v98 << 2)) = (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v87), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80400) | 0xff000000;
                    v101 = v10 + 8;
                    v102 = *(uint16_u *)v101;
                    if (v102 == *(uint16_u *)(v10 + 10)) {
                        sub_1418a3a00(v10, (uint64_t)v102 + 16, v102);
                        v103 = *(uint16_u *)v101;
                    } else {
                        v103 = v102;
                    }
                    *(uint16_u *)v101 = v103 + 1;
                    v104 = *(uint128_t *)((void *)v29 + 32);
                    v105 = v4 << 4;
                    v106 = (void *)(*(uint64_u *)&g_148982198 + v105);
                    v107 = v106 + 4;
                    v108 = *(uint32_u *)v107;
                    if (v108 == *(uint32_u *)v106) {
                        sub_1418a39a0(v106, (v108 > 1 ? v108 >> 1 : 1) + v108);
                        v109 = *(uint32_u *)v107;
                    } else {
                        v109 = v108;
                    }
                    v110 = *(ptr_u *)(v106 + 8);
                    *(uint32_u *)v107 = v109 + 1;
                    *(uint128_t *)(v110 + ((uint64_t)(uint32_t)v109 << 4)) = v104;
                    v111 = *(uint128_t *)v80;
                    v112 = (void *)(*(uint64_u *)&g_1489821a8 + v105);
                    v113 = v112 + 4;
                    v114 = *(uint32_u *)v113;
                    if (v114 == *(uint32_u *)v112) {
                        sub_1418a39a0(v112, (v114 > 1 ? v114 >> 1 : 1) + v114);
                        v115 = *(uint32_u *)v113;
                    } else {
                        v115 = v114;
                    }
                    v116 = *(ptr_u *)(v112 + 8);
                    *(uint32_u *)v113 = v115 + 1;
                    *(uint128_t *)(v116 + ((uint64_t)(uint32_t)v115 << 4)) = v111;
                    v117 = *(uint128_t *)((void *)v29 + 16);
                    v118 = (void *)(*(uint64_u *)&g_1489821b8 + v105);
                    v119 = v118 + 4;
                    v120 = *(uint32_u *)v119;
                    if (v120 == *(uint32_u *)v118) {
                        sub_1418a39a0(v118, (v120 > 1 ? v120 >> 1 : 1) + v120);
                        v121 = *(uint32_u *)v119;
                    } else {
                        v121 = v120;
                    }
                    v122 = *(ptr_u *)(v118 + 8);
                    *(uint32_u *)v119 = v121 + 1;
                    *(uint128_t *)(v122 + ((uint64_t)(uint32_t)v121 << 4)) = v117;
                    rdi = (void *)((v105 & 0xffffffffffffff00) | v32);
                }
                v28 = v28 + 8;
                if (v17 == v28) break;
            }
        }
        *(ptr_u *)(*(uint64_u *)&g_148982178 + v5) = a1;
        *(uint8_t *)(*(uint64_u *)&g_148982188 + v4) = 2;
        v1 = (uint32_t)v2;
    }
    return v1;
}

float sub_1418a3990(void)
{
    return *(float_u *)&g_148968208;
}

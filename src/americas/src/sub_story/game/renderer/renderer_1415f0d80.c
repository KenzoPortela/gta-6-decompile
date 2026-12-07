#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/system/system_140070d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140111800.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14014ba70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2500.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141d655d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38960.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5f00.h"
#include "americas/src/sub_story/game/renderer/renderer_145523f60.h"
#include "americas/src/sub_story/game/renderer/renderer_145523f70.h"
#include "americas/src/sub_story/game/renderer/renderer_145523fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f480.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f490.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f520.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f530.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f590.h"
#include "americas/src/sub_story/game/renderer/renderer_145963400.h"

void sub_1415f0d80(void)
{
    struct s_1415f0d80_32 *v1;
    struct s_1415f0d80_33 *v2;
    uint64_t v3, v5, v11, v18, v19, v20, v25, v30, v33, v40, v42, v46, v48, v51, v52, v54, v56, v59, v67,
        v69, v70, v76, v78, v80, v83, v85, v87, v89, v91, v93, v97, v98, v99, v101, v102, v103, v104,
        v108, v110, v112, v115, v117, v118, v122, v124, v126, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150;
    v256_t v4;
    uint128_t v6;
    struct s_1415f0d80_34 *v7;
    struct s_1415f0d80_35 *v8;
    struct s_1415f0d80_36 *v9;
    struct s_1415f0d80_37 *v10;
    void *v12, *v34, *v38, *v41, *v47, *v50, *v55, *v58, *v62, *v63, *v66, *v75;
    uint32_t v13, v24, v26, v27, v35, v37, v39, v43, v44, v49, v53, v57, v60, v61, v65, v71, v72, v73,
        v74, v79, v81, v82, v84, v86, v88, v92, v100, v105, v106, v107, v109, v111, v113, v114, v116,
        v121, v123, v125, v127;
    struct s_1415f0d80_38 *v14;
    struct s_1415f0d80_39 *v15;
    struct s_1415f0d80_40 *v16;
    struct s_1415f0d80_41 *v17;
    struct s_1415f0d80_42 *v21;
    struct s_1415f0d80_43 *v22;
    struct s_1415f0d80_44 *v23;
    struct s_1415f0d80_45 *v28;
    uint16_t v29, v45, v77;
    struct s_1415f0d80_47 *v31;
    struct s_1415f0d80_49 *v32;
    struct s_1415f0d80_50 *v36;
    uint8_t v64, v94, v96;
    struct s_1415f0d80_53 *v68;
    struct s_1415f0d80_56 *v90;
    struct s_140cc94e0_1 *v95;
    struct s_1415f0d80_51 *v119;
    struct s_1415f2080_0 *v120;
    uint8_t local_308[56];
    uint8_t local_2d0[12];
    uint8_t local_2c0[24];
    uint8_t local_2a8[32];
    uint8_t local_288[32];
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint8_t local_238[60];
    uint32_t local_1fc;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[48];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[96];
    uint8_t local_a8[48];
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_60;

    *(uint128_t *)local_1b8 = 0;
    *(uint128_t *)local_238 = 0;
    *(uint128_t *)local_1c8 = 0;
    *(uint128_t *)local_108 = 0;
    *(uint128_t *)local_78 = 0;
    *(uint128_t *)local_1d8 = 0;
    *(uint128_t *)local_118 = 0;
    *(uint128_t *)local_128 = 0;
    *(uint64_u *)local_248 = sub_144e6b070();
    *(uint64_u *)local_2a8 = sub_1452b8c10();
    sub_14578f4b0(local_1b8, local_2a8, local_248);
    *(uint64_u *)local_248 = sub_144e6b070();
    *(uint64_u *)local_2a8 = sub_14131e9c0();
    sub_14578f4b0(local_1c8, local_2a8, local_248);
    *(uint64_u *)local_248 = sub_144e6b070();
    *(uint64_u *)local_2a8 = sub_1452b8c10();
    sub_14578f4b0(local_78, local_2a8, local_248);
    v1 = (struct s_1415f0d80_32 *)sub_144d9c140(1, 10);
    v1->f0x0_16 = 0x3841;
    v1->f0x2_64 = 0x37000000000000;
    v2 = (struct s_1415f0d80_33 *)sub_144d9c140(1, 20);
    v2->f0x0_64 = v1->f0x0_64;
    v2->f0x8_16 = v1->f0x8_16;
    sub_144d9c130(v1);
    v2->f0xa_16 = 0x3856;
    v2->f0xc_64 = 0x37000000000000;
    *(ptr_u *)&local_1b8[40] = v2;
    local_60 = 0;
    *(uint64_u *)local_248 = sub_14578f490();
    sub_14578f4b0(local_238, &local_60, local_248);
    v3 = *(uint64_u *)&g_1487598d0;
    *(uint64_u *)local_2a8 = *(uint64_u *)&g_149188c38;
    *(uint64_u *)local_248 = v3;
    sub_14578f4b0(local_108, local_2a8, local_248);
    *(uint64_u *)&local_2c0[16] = sub_1452159a0();
    v4 = *(v256_t *)&g_149188b40;
    v5 = *(uint64_u *)&g_149188b60;
    *(uint128_t *)local_248 = 0;
    v6 = *(uint128_t *)&g_149188b60;
    v7 = *(ptr_u *)&g_149188b48;
    v8 = *(ptr_u *)&g_149188b40;
    v9 = *(ptr_u *)&g_149188b50;
    v10 = *(ptr_u *)&g_149188b58;
    *(uint64_u *)&local_238[24] = v5;
    v11 = *(uint64_u *)&g_149188b68;
    *(v256_u *)&local_a8[16] = v4;
    *(uint64_u *)&local_2a8[24] = v11;
    sub_140cc13b0(local_248, 6);
    v12 = *(ptr_u *)&local_248[8];
    *(v256_u *)v12 = *(v256_u *)&local_a8[16];
    *(uint128_u *)(v12 + 32) = v6;
    *(uint64_u *)local_2a8 = 0;
    *(uint32_u *)&local_248[4] = 6;
    *(uint16_u *)&local_2a8[8] = 0;
    if (!(v8 == NULL)) {
        *(uint8_t *)local_2a8 = v8->f0x13_8;
        v13 = 1;
    } else {
        v13 = 0;
    }
    if (v7 != NULL) {
        *(uint8_t *)(local_308 + v13 + 96) = v7->f0x13_8;
        v13 = v13 + 1;
    }
    if (v9 != NULL) {
        *(uint8_t *)(local_308 + v13 + 96) = v9->f0x13_8;
        v13 = v13 + 1;
    }
    if (v10 != NULL) {
        *(uint8_t *)(local_308 + v13 + 96) = v10->f0x13_8;
        v13 = v13 + 1;
    }
    v14 = *(ptr_u *)&local_238[24];
    if (v14 != NULL) {
        *(uint8_t *)(local_308 + v13 + 96) = v14->f0x13_8;
        v13 = v13 + 1;
    }
    v15 = *(ptr_u *)&local_2a8[24];
    if (v15 != NULL) {
        *(uint8_t *)(local_308 + v13 + 96) = v15->f0x13_8;
    }
    v16 = *(ptr_u *)&local_2c0[16];
    if (v16 != NULL) {
        *(uint8_t *)&local_2a8[8] = v16->f0x13_8;
    }
    v17 = (struct s_1415f0d80_41 *)sub_144d9c140(1, 10);
    *(ptr_u *)&local_1b8[24] = v17;
    v17->f0x0_64 = *(uint64_u *)local_2a8;
    v17->f0x8_16 = *(uint16_u *)&local_2a8[8];
    sub_144d9c130(v12);
    v18 = sub_1415f22f0();
    v19 = sub_1415f2300();
    v20 = *(uint64_u *)&g_149188c40;
    *(uint128_t *)local_248 = 0;
    sub_140cc13b0(local_248, 3);
    v21 = *(ptr_u *)&local_248[8];
    v21->f0x0_64 = v18;
    v21->f0x8_64 = v19;
    v21->f0x10_64 = v20;
    *(uint32_u *)&local_248[4] = 3;
    *(uint64_u *)local_2a8 = *(uint64_u *)&g_149188b78;
    sub_14578f590(local_1d8, local_248, local_2a8);
    *(uint64_u *)local_2a8 = sub_14578f4a0();
    *(uint64_u *)local_258 = sub_1452b8c10();
    sub_14578f4b0(local_118, local_258, local_2a8);
    *(uint64_u *)local_2a8 = *(uint64_u *)&g_149188b78;
    *(uint64_u *)local_258 = sub_1415f2310();
    sub_14578f4b0(local_128, local_258, local_2a8);
    v22 = (struct s_1415f0d80_43 *)sub_144d9c140(1, 10);
    v22->f0x0_8 = 61;
    v22->f0x1_64 = 0;
    *(ptr_u *)&local_1b8[32] = v22;
    v22->f0x9_8 = 0;
    sub_1415f2530();
    if ((uint8_t)sub_14578f480() == 0) {
        sub_1459634c0(36);
    }
    *(uint128_t *)local_258 = 0;
    *(uint128_t *)local_2a8 = 0;
    *(uint128_t *)local_138 = 0;
    *(uint128_t *)local_148 = 0;
    *(uint128_t *)local_268 = 0;
    *(uint128_t *)local_168 = 0;
    *(uint128_t *)local_158 = 0;
    *(uint128_t *)local_178 = 0;
    *(uint128_t *)local_188 = 0;
    *(uint128_t *)local_1e8 = 0;
    *(uint128_t *)local_1f8 = 0;
    local_68 = (uint64_t)&g_147bba998;
    sub_145350ed0(&local_68, local_a8);
    v23 = *(ptr_u *)local_a8;
    v24 = *(uint32_u *)&local_a8[8];
    if (__builtin_expect(!!(((v24 != -1) | (v23 != NULL)) == 0), 0)) {
        sub_14578f520();
    } else {
        *(uint64_u *)&local_2c0[16] = 0;
        *(uint64_u *)&local_2a8[24] = 0;
        v25 = v24;
        do {
            sub_144eaa740(v23->f0xc_32, v25, &local_1fc);
            v26 = local_1fc;
            sub_144d9edb0(*(uint32_u *)&g_147bba9a0, local_2d0, v26);
            v27 = *(uint32_u *)local_2d0 & 0xfffffff;
            sub_144da2320(((uint64_t)(v27 == 0xfffffff ? 0xffffffff : v27) << 2) + *(uint64_u *)&g_14abcc598, local_288);
            if ((uint8_t)sub_144da2360(local_288) == 0) goto continue_b54;
            v28 = *(ptr_u *)sub_144da24a0(&g_147bba998, v26);
            *(ptr_u *)&local_a8[16] = v28;
            v29 = *(uint16_u *)(v28->f0x38_64 + 40);
            *(uint64_u *)&local_108[88] = v29;
            if (v29 == 0) goto continue_b54;
            v30 = 0;
            do {
                v31 = *(ptr_u *)&local_a8[16];
                *(uint64_u *)&local_238[24] = v30;
                v32 = *(ptr_u *)(*(uint64_u *)(v31->f0x38_64 + 48) + (v30 << 3));
                if (v32 == NULL) goto continue_b40;
                sub_1415f2010(local_2a8, 0, v32);
                sub_1415f2010(local_258, 6, v32);
                sub_1415f2010(local_138, 1, v32);
                sub_1415f2010(local_148, 2, v32);
                sub_1415f2010(local_268, 5, v32);
                sub_1415f2010(local_158, 10, v32);
                sub_1415f2010(local_168, 8, v32);
                sub_1415f2010(local_178, 9, v32);
                sub_1415f2010(local_188, 12, v32);
                sub_1415f2010(local_1e8, 13, v32);
                *(uint32_u *)&local_1f8[4] = 0;
                sub_1415f2250(local_1f8);
                if (__builtin_expect(!!(*(uint32_u *)&local_1f8[4] == 0), 1)) {
                    v34 = *(ptr_u *)&local_2c0[16];
                    v33 = *(uint64_u *)&local_2a8[24];
                } else {
                    v35 = *(uint32_u *)&local_268[4];
                    v33 = *(uint64_u *)&local_2a8[24];
                    v34 = *(ptr_u *)&local_2c0[16];
                    if (__builtin_expect(!!(v35 != 0), 0)) {
                        v36 = *(ptr_u *)&local_268[8];
                        v37 = 0;
                        v38 = (void *)v36 + (uint64_t)v35 * 6;
                        do {
                            v39 = *(uint32_u *)&local_1f8[4];
                            if (v39 == 0) goto continue_b30;
                            v40 = (uint64_t)v39 << 1;
                            v41 = *(ptr_u *)&local_1f8[8];
                            v42 = 0;
                            v43 = v33;
                            v44 = v36->f0x2_32;
                            for (;;) {
                                v45 = *(uint16_u *)(v41 + v42);
                                if (v37 == v43) {
                                    *(ptr_u *)&local_2c0[16] = v38;
                                    *(ptr_u *)&local_288[16] = v41;
                                    *(uint32_u *)&local_288[24] = v44;
                                    v46 = (v43 < 2 ? 1 : v43 >> 1) + v43;
                                    *(uint64_u *)&local_2a8[24] = v46;
                                    v47 = (void *)sub_144d9c140(2, (v46 << 1) + (v46 << 2));
                                    if (v43 != 0) {
                                        v48 = v43;
                                        memcpy(v47, v34, (v48 << 1) + (v48 << 2));
                                    }
                                    if (v34 != NULL) {
                                        sub_144d9c130(v34);
                                    }
                                    v33 = *(uint64_u *)&local_2a8[24];
                                    v34 = v47;
                                    v44 = *(uint32_u *)&local_288[24];
                                    v41 = *(ptr_u *)&local_288[16];
                                    v38 = *(ptr_u *)&local_2c0[16];
                                } else {
                                    v33 = v43;
                                }
                                v49 = v37 + 1;
                                v42 = v42 + 2;
                                v50 = v34 + (uint64_t)v37 * 6;
                                *(uint16_u *)v50 = v45;
                                *(uint32_u *)(v50 + 2) = v44;
                                if (v40 != v42) {
                                    v37 = v49;
                                    v43 = v33;
                                } else {
                                    v37 = v49;
                                    break;
                                }
                            }
                        continue_b30:
                            v36 = (void *)v36 + 6;
                        } while (v36 != v38);
                        if (v37 != 0) {
                            v51 = v37;
                            v52 = (v51 << 1) + (v51 << 2);
                            v53 = *(uint32_u *)&local_268[4];
                            v54 = *(uint32_u *)local_268;
                            v55 = *(ptr_u *)&local_268[8];
                            v56 = 0;
                            do {
                                if (__builtin_expect(!!(v53 == (uint32_t)v54), 1)) {
                                    *(ptr_u *)&local_2c0[16] = v34;
                                    v57 = ((uint32_t)v54 < 2 ? 1 : (uint32_t)v54 >> 1) + (uint32_t)v54;
                                    v58 = (void *)sub_144d9c140(2, ((uint64_t)v57 << 1) + ((uint64_t)v57 << 2));
                                    if ((uint32_t)v54 != 0) {
                                        v59 = (uint32_t)v54;
                                        memcpy(v58, v55, (v59 << 1) + (v59 << 2));
                                    }
                                    if (v55 != NULL) {
                                        sub_144d9c130(v55);
                                    }
                                    v34 = *(ptr_u *)&local_2c0[16];
                                    *(ptr_u *)&local_268[8] = v58;
                                    *(uint32_u *)local_268 = v57;
                                    v60 = v57;
                                    v55 = v58;
                                } else {
                                    v60 = v54;
                                    v58 = v55;
                                    v54 = v53;
                                }
                                v61 = v54 + 1;
                                v62 = v34 + v56;
                                v56 = v56 + 6;
                                *(uint32_u *)&local_268[4] = v61;
                                v63 = v58 + (uint64_t)(uint32_t)v54 * 6;
                                *(uint16_u *)(v63 + 4) = *(uint16_u *)(v62 + 4);
                                *(uint32_u *)v63 = *(uint32_u *)v62;
                                v53 = v61;
                                v54 = v60;
                            } while (v52 != v56);
                        }
                    }
                }
                v64 = v32->f0x411_8;
                *(uint64_u *)&local_2a8[24] = v33;
                *(ptr_u *)&local_2c0[16] = v34;
                if (__builtin_expect(!!(v64 == 1), 0)) {
                    sub_144f38960(v32, local_288);
                    v65 = *(uint32_u *)&local_288[8];
                    if (v65 == 0) goto continue_b40;
                    v66 = *(ptr_u *)local_288;
                    *(ptr_u *)&local_108[16] = v66 + ((uint64_t)v65 << 3);
                    do {
                        v67 = *(uint64_u *)v66;
                        *(uint64_u *)&local_288[24] = v67;
                        if (v67 == 0) goto continue_b51;
                        v68 = *(ptr_u *)(*(uint64_u *)&local_288[24] + 16);
                        if (v68 == NULL) {
                            v70 = *(uint64_u *)&local_258[8];
                            v69 = *(uint64_u *)&local_238[8];
                            v71 = *(uint32_u *)&local_258[4];
                            v72 = *(uint32_u *)&local_238[4];
                        } else {
                            v70 = *(uint64_u *)&local_258[8];
                            v73 = *(uint32_u *)&local_258[4];
                            v69 = *(uint64_u *)&local_238[8];
                            v74 = *(uint32_u *)&local_238[4];
                            if (__builtin_expect(!!((v68->f0x30_8 & 1) != 0), 1)) {
                                *(uint64_u *)local_2d0 = v70;
                                *(uint64_u *)local_2c0 = v69;
                                *(uint32_u *)&local_288[16] = v73;
                                *(uint32_u *)&local_2d0[8] = v73;
                                *(uint32_u *)&local_2c0[8] = v74;
                                v75 = (void *)"wdcascade_draw";
                                goto L_b48;
                            }
                            v71 = v73;
                            v72 = v74;
                        }
                        *(uint64_u *)local_2c0 = v69;
                        *(uint64_u *)local_2d0 = v70;
                        *(uint32_u *)&local_288[16] = v71;
                        *(uint32_u *)&local_2d0[8] = v71;
                        *(uint32_u *)&local_2c0[8] = v72;
                        v75 = (void *)"unlit_draw";
                    L_b48:
                        v76 = sub_1415f2230(v75);
                        sub_1415f21c0(*(uint64_u *)sub_1415f21b0(), (uint8_t)v76, 0xfffff, local_2c0, local_2d0);
                        v77 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_288[24] + 16) + 24);
                        *(uint64_u *)&local_108[72] = v77;
                        if (v77 == 0) goto continue_b51;
                        v78 = *(uint64_u *)&local_1e8[8];
                        v79 = *(uint32_u *)&local_1e8[4];
                        v80 = *(uint64_u *)&local_1d8[8];
                        v81 = *(uint32_u *)&local_1d8[4];
                        v82 = *(uint32_u *)&local_148[4];
                        *(ptr_u *)&local_108[64] = v66;
                        *(uint64_u *)&local_108[56] = v78;
                        *(uint32_u *)&local_238[52] = v79;
                        v83 = *(uint64_u *)&local_2a8[8];
                        v84 = *(uint32_u *)&local_2a8[4];
                        *(uint64_u *)&local_108[48] = v80;
                        *(uint32_u *)&local_238[48] = v81;
                        v85 = *(uint64_u *)&local_1b8[8];
                        v86 = *(uint32_u *)&local_1b8[4];
                        *(uint32_u *)&local_238[56] = v82;
                        *(uint64_u *)&local_108[40] = v83;
                        *(uint32_u *)&local_238[44] = v84;
                        v87 = *(uint64_u *)&local_1c8[8];
                        v88 = *(uint32_u *)&local_1c8[4];
                        *(uint64_u *)&local_108[32] = v85;
                        *(uint32_u *)&local_238[40] = v86;
                        *(uint64_u *)&local_108[24] = v87;
                        *(uint32_u *)&local_238[36] = v88;
                        v89 = 0;
                        do {
                            v90 = *(ptr_u *)&local_288[24];
                            *(uint64_u *)&local_108[80] = v70;
                            v91 = *(uint64_u *)&local_138[8];
                            v92 = *(uint32_u *)&local_138[4];
                            v93 = *(uint64_u *)&local_1b8[24];
                            v94 = *(uint8_t *)&g_148769ba0;
                            v95 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(v90->f0x10_64 + 16) + (v89 << 3));
                            *(uint64_u *)local_2d0 = v91;
                            *(uint64_u *)local_2c0 = v93;
                            *(uint32_u *)&local_2d0[8] = v92;
                            *(uint32_u *)&local_2c0[8] = 1;
                            sub_1415f21c0(v95, v94, 0xfffff, local_2c0, local_2d0);
                            v96 = *(uint8_t *)&g_148769ba0;
                            *(uint64_u *)local_2d0 = v91;
                            *(uint64_u *)local_2c0 = v93;
                            *(uint32_u *)&local_2d0[8] = v92;
                            *(uint32_u *)&local_2c0[8] = 1;
                            sub_1415f21c0(v95, v96, 0xfffff, local_2c0, local_2d0);
                            v97 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&g_148769ba0;
                            *(uint64_u *)local_2d0 = v91;
                            *(uint64_u *)local_2c0 = v93;
                            *(uint32_u *)&local_2d0[8] = v92;
                            *(uint32_u *)&local_2c0[8] = 1;
                            v98 = sub_145523f70(v97);
                            sub_1415f21c0(v95, (uint8_t)v98, 0xfffff, local_2c0, local_2d0);
                            v99 = *(uint64_u *)&local_148[8];
                            v100 = *(uint32_u *)&local_238[56];
                            *(uint64_u *)local_2c0 = v93;
                            *(uint32_u *)&local_2c0[8] = 1;
                            *(uint64_u *)local_2d0 = v99;
                            *(uint32_u *)&local_2d0[8] = v100;
                            v101 = sub_145523f60();
                            sub_1415f21c0(v95, (uint8_t)v101, 0xfffff, local_2c0, local_2d0);
                            *(uint64_u *)local_2d0 = v99;
                            *(uint64_u *)local_2c0 = v93;
                            *(uint32_u *)&local_2d0[8] = v100;
                            *(uint32_u *)&local_2c0[8] = 1;
                            v102 = sub_145523f60();
                            v103 = sub_145523f70((uint32_t)v102);
                            sub_1415f21c0(v95, (uint8_t)v103, 0xfffff, local_2c0, local_2d0);
                            v104 = *(uint64_u *)&local_108[56];
                            v105 = *(uint32_u *)&local_238[52];
                            v106 = *(uint32_u *)&local_238[48];
                            *(uint64_u *)local_2c0 = *(uint64_u *)&local_108[48];
                            *(uint64_u *)local_2d0 = v104;
                            *(uint32_u *)&local_2d0[8] = v105;
                            *(uint32_u *)&local_2c0[8] = v106;
                            sub_1415f21c0(v95, 2, 1, local_2c0, local_2d0);
                            v107 = *(uint32_u *)&local_238[40];
                            v108 = *(uint64_u *)&local_108[40];
                            v109 = *(uint32_u *)&local_238[44];
                            *(uint64_u *)local_2c0 = *(uint64_u *)&local_108[32];
                            *(uint32_u *)&local_2c0[8] = v107;
                            *(uint64_u *)local_2d0 = v108;
                            *(uint32_u *)&local_2d0[8] = v109;
                            sub_1415f21c0(v95, 2, 1, local_2c0, local_2d0);
                            v110 = *(uint64_u *)&local_108[24];
                            v111 = *(uint32_u *)&local_238[36];
                            *(uint64_u *)local_2d0 = v108;
                            *(uint32_u *)&local_2d0[8] = v109;
                            *(uint64_u *)local_2c0 = v110;
                            *(uint32_u *)&local_2c0[8] = v111;
                            sub_1415f21c0(v95, 2, 1, local_2c0, local_2d0);
                            v112 = *(uint64_u *)&local_238[8];
                            v113 = *(uint32_u *)&local_238[4];
                            *(uint64_u *)local_2d0 = *(uint64_u *)&local_108[80];
                            v114 = *(uint32_u *)&local_288[16];
                            *(uint64_u *)local_2c0 = v112;
                            *(uint32_u *)&local_2c0[8] = v113;
                            *(uint32_u *)&local_2d0[8] = v114;
                            v115 = sub_1415f2180();
                            sub_1415f21c0(v95, (uint8_t)v115, 0xfffff, local_2c0, local_2d0);
                            v70 = *(uint64_u *)&local_258[8];
                            v116 = *(uint32_u *)&local_258[4];
                            *(uint64_u *)local_2c0 = v112;
                            *(uint32_u *)&local_2c0[8] = v113;
                            *(uint64_u *)local_2d0 = v70;
                            *(uint32_u *)&local_2d0[8] = v116;
                            v117 = sub_1415f21a0();
                            sub_1415f21c0(v95, (uint8_t)v117, 0xfffff, local_2c0, local_2d0);
                            *(uint64_u *)local_2d0 = v70;
                            *(uint64_u *)local_2c0 = v112;
                            *(uint32_u *)&local_288[16] = v116;
                            *(uint32_u *)&local_2d0[8] = v116;
                            *(uint32_u *)&local_2c0[8] = v113;
                            v118 = sub_1415f2190();
                            v66 = *(ptr_u *)&local_108[64];
                            sub_1415f21c0(v95, (uint8_t)v118, 0xfffff, local_2c0, local_2d0);
                            v89 = v89 + 1;
                        } while (*(uint64_u *)&local_108[72] != v89);
                    continue_b51:
                        v66 = v66 + 8;
                    } while ((uint64_t)v66 != *(uint64_u *)&local_108[16]);
                } else {
                    v119 = (struct s_1415f0d80_51 *)v32->f0x380_64;
                    if (v119 == NULL) goto continue_b40;
                    v120 = (struct s_1415f2080_0 *)v119->f0x10_64;
                    if (v120 != NULL) {
                        VCALL(v119, 1)(v119, local_288, 0, v33);
                        v121 = *(uint32_u *)&local_1b8[4];
                        v122 = *(uint64_u *)&local_1b8[8];
                        v123 = *(uint32_u *)&local_2a8[4];
                        v124 = *(uint64_u *)&local_2a8[8];
                        sub_1415f2080(v120, *(uint32_u *)local_288, v121, v122, v123, v124);
                        VCALL(v119, 1)(v119, local_288, 4);
                        sub_1415f2080(v120, *(uint32_u *)local_288, v121, v122, v123, v124);
                        VCALL(v119, 1)(v119, local_288, 0);
                        v125 = *(uint32_u *)&local_1c8[4];
                        v126 = *(uint64_u *)&local_1c8[8];
                        sub_1415f2080(v120, *(uint32_u *)local_288, v125, v126, v123, v124);
                        VCALL(v119, 1)(v119, local_288, 4);
                        sub_1415f2080(v120, *(uint32_u *)local_288, v125, v126, v123, v124);
                        VCALL(v119, 1)(v119, local_288, 1);
                        sub_1415f2080(v120, *(uint32_u *)local_288, 2, *(uint64_u *)&local_1b8[40], *(uint32_u *)&local_268[4], *(uint64_u *)&local_268[8]);
                        VCALL(v119, 1)(v119, local_288, 2);
                        sub_1415f2080(v120, *(uint32_u *)local_288, *(uint32_u *)&local_108[4], *(uint64_u *)&local_108[8], *(uint32_u *)&local_158[4], *(uint64_u *)&local_158[8]);
                        VCALL(v119, 1)(v119, local_288, 8);
                        sub_1415f2080(v120, *(uint32_u *)local_288, *(uint32_u *)&local_118[4], *(uint64_u *)&local_118[8], *(uint32_u *)&local_188[4], *(uint64_u *)&local_188[8]);
                        VCALL(v119, 1)(v119, local_288, 16);
                        sub_1415f2080(v120, *(uint32_u *)local_288, *(uint32_u *)&local_1d8[4], *(uint64_u *)&local_1d8[8], *(uint32_u *)&local_1e8[4], *(uint64_u *)&local_1e8[8]);
                        VCALL(v119, 1)(v119, local_288, 32);
                        sub_1415f2080(v120, *(uint32_u *)local_288, *(uint32_u *)&local_128[4], *(uint64_u *)&local_128[8], *(uint32_u *)&local_168[4], *(uint64_u *)&local_168[8]);
                        VCALL(v119, 1)(v119, local_288, 64);
                        sub_1415f2080(v120, *(uint32_u *)local_288, 1, *(uint64_u *)&local_1b8[32], *(uint32_u *)&local_178[4], *(uint64_u *)&local_178[8]);
                    }
                }
            continue_b40:
                v30 = *(uint64_u *)&local_238[24] + 1;
            } while (v30 != *(uint64_u *)&local_108[88]);
        continue_b54:
            sub_144eaa760(local_a8);
            v23 = *(ptr_u *)local_a8;
            v127 = *(uint32_u *)&local_a8[8];
            v25 = v127;
        } while (((v127 != -1) | (v23 != NULL)) != 0);
        sub_14578f520();
        v128 = *(uint64_u *)&local_2c0[16];
        if (v128 != 0) {
            sub_144d9c130(v128);
        }
    }
    v129 = *(uint64_u *)&local_1f8[8];
    if (v129 != 0) {
        sub_144d9c130(v129);
    }
    v130 = *(uint64_u *)&local_1e8[8];
    if (v130 != 0) {
        sub_144d9c130(v130);
    }
    v131 = *(uint64_u *)&local_188[8];
    if (v131 != 0) {
        sub_144d9c130(v131);
    }
    v132 = *(uint64_u *)&local_178[8];
    if (v132 != 0) {
        sub_144d9c130(v132);
    }
    v133 = *(uint64_u *)&local_168[8];
    if (v133 != 0) {
        sub_144d9c130(v133);
    }
    v134 = *(uint64_u *)&local_158[8];
    if (v134 != 0) {
        sub_144d9c130(v134);
    }
    v135 = *(uint64_u *)&local_268[8];
    if (v135 != 0) {
        sub_144d9c130(v135);
    }
    v136 = *(uint64_u *)&local_148[8];
    if (v136 != 0) {
        sub_144d9c130(v136);
    }
    v137 = *(uint64_u *)&local_138[8];
    if (v137 != 0) {
        sub_144d9c130(v137);
    }
    v138 = *(uint64_u *)&local_258[8];
    if (v138 != 0) {
        sub_144d9c130(v138);
    }
    v139 = *(uint64_u *)&local_2a8[8];
    if (v139 != 0) {
        sub_144d9c130(v139);
    }
    v140 = *(uint64_u *)&local_248[8];
    if (v140 != 0) {
        sub_144d9c130(v140);
    }
    sub_144d9c130(*(uint64_u *)&local_1b8[32]);
    v141 = *(uint64_u *)&local_128[8];
    if (v141 != 0) {
        sub_144d9c130(v141);
    }
    v142 = *(uint64_u *)&local_118[8];
    if (v142 != 0) {
        sub_144d9c130(v142);
    }
    v143 = *(uint64_u *)&local_1d8[8];
    if (v143 != 0) {
        sub_144d9c130(v143);
    }
    v144 = *(uint64_u *)&local_78[8];
    if (v144 != 0) {
        sub_144d9c130(v144);
    }
    v145 = *(uint64_u *)&local_108[8];
    if (v145 != 0) {
        sub_144d9c130(v145);
    }
    v146 = *(uint64_u *)&local_1b8[40];
    if (v146 != 0) {
        sub_144d9c130(v146);
    }
    v147 = *(uint64_u *)&local_238[8];
    if (v147 != 0) {
        sub_144d9c130(v147);
    }
    v148 = *(uint64_u *)&local_1b8[24];
    if (v148 != 0) {
        sub_144d9c130(v148);
    }
    v149 = *(uint64_u *)&local_1c8[8];
    if (v149 != 0) {
        sub_144d9c130(v149);
    }
    v150 = *(uint64_u *)&local_1b8[8];
    if (v150 != 0) {
        sub_144d9c130(v150);
    }
    return;
}

void sub_1415f2010(struct s_1415f2010_0 *a1, uint32_t a2, struct s_1415f2010_2 *a3)
{
    uint64_t v1;
    void *v2, *v3;
    uint8_t local_14[6];

    a1->f0x4_32 = 0;
    sub_140113370(local_14, a3->f0x370_64, a3->f0x378_16, a2);
    if (__builtin_expect(!!(a1->f0x0_32 == 0), 0)) {
        sub_1415f2320(a1, 1);
        v1 = a1->f0x4_32;
    } else {
        v1 = 0;
    }
    v2 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v1 + 1;
    v3 = v2 + (uint64_t)(uint32_t)v1 * 6;
    *(uint16_u *)(v3 + 4) = *(uint16_u *)&local_14[4];
    *(uint32_u *)v3 = *(uint32_u *)local_14;
    return;
}

void sub_1415f2080(struct s_1415f2080_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = a5;
    v2 = a6;
    v3 = sub_144f28cd0(a1->f0xc80_64, a1->f0xcf8_16, a2);
    *(uint64_u *)local_38 = v2;
    *(uint32_u *)&local_38[8] = v1;
    *(uint64_u *)local_48 = a4;
    *(uint32_u *)&local_48[8] = a3;
    sub_1415f2100(a1, (uint8_t)v3, 4, local_48, local_38, 0);
    return;
}

void sub_1415f2100(struct s_140cc94e0_1 *a1, uint8_t a2, uint8_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_141d655d0_3 *v2;
    struct s_141d655d0_0 *v3;
    uint8_t local_38[16];

    v1 = a6;
    v2 = (struct s_141d655d0_3 *)a5;
    *(uint128_t *)local_38 = 0;
    sub_140cc94e0(local_38, a1, a2, a3, v1, 0);
    v3 = *(ptr_u *)&local_38[8];
    sub_141d655d0(v3, *(uint32_u *)&local_38[4], a4, v2);
    if (v3 == NULL) {
        return;
    }
    sub_144d9c130(v3); return;
}

int32_t sub_1415f2180(void)
{
    return *(uint32_u *)&g_1484dce18;
}

int32_t sub_1415f2190(void)
{
    return *(uint32_u *)&g_1484dce20;
}

int32_t sub_1415f21a0(void)
{
    return *(uint32_u *)&g_1484dce1c;
}

void *sub_1415f21b0(void)
{
    return *(ptr_u *)&g_1484dca20;
}

void sub_1415f21c0(struct s_140cc94e0_1 *a1, uint8_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_141d655d0_3 *v1;
    struct s_141d655d0_0 *v2;
    uint8_t local_38[16];

    v1 = (struct s_141d655d0_3 *)a5;
    *(uint128_t *)local_38 = 0;
    sub_1454b5f00(local_38, a1, a2, a3, 0);
    v2 = *(ptr_u *)&local_38[8];
    sub_141d655d0(v2, *(uint32_u *)&local_38[4], a4, v1);
    if (v2 == NULL) {
        return;
    }
    sub_144d9c130(v2); return;
}

int32_t sub_1415f2230(void *a1)
{
    uint64_t v1;

    v1 = sub_140115aa0(a1, 0);
    return sub_145523fd0((uint32_t)v1);
}

void sub_1415f2250(struct s_1415f2250_0 *a1)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3, v7;
    void *v4, *v8;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        v2 = v1 >> 1;
        sub_14578f530(a1, (v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    *(uint16_u *)(v4 + ((uint64_t)(uint32_t)v3 << 1)) = *(uint16_u *)&g_1484dce16;
    v5 = a1->f0x4_32;
    if (__builtin_expect(!!(v5 == a1->f0x0_32), 0)) {
        v6 = v5 >> 1;
        sub_14578f530(a1, (v5 > 1 ? v6 : 1) + v5, (uint8_t)v6);
        v7 = a1->f0x4_32;
    } else {
        v7 = v5;
    }
    v8 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v7 + 1;
    *(uint16_u *)(v8 + ((uint64_t)(uint32_t)v7 << 1)) = *(uint16_u *)&g_1484dce14;
    return;
}

void *sub_1415f22f0(void)
{
    return *(ptr_u *)&g_1476503d8;
}

void *sub_1415f2300(void)
{
    return *(ptr_u *)&g_147650408;
}

void *sub_1415f2310(void)
{
    return *(ptr_u *)&g_1476af3b0;
}

void sub_1415f2320(struct s_1415f2320_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a2;
    v2 = (void *)sub_144d9c140(2, (v1 << 1) + (v1 << 2));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        memcpy(v2, a1->f0x8_64, ((uint64_t)v3 << 1) + ((uint64_t)v3 << 2));
    }
    v4 = a1->f0x8_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_1415f2380(struct s_1415f2380_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a2;
    v2 = (void *)sub_144d9c140(1, (v1 << 1) + (v1 << 3));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        memcpy(v2, a1->f0x8_64, ((uint64_t)v3 << 1) + ((uint64_t)v3 << 3));
    }
    v4 = a1->f0x8_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

struct s_1415f23f0_0 *sub_1415f23f0(struct s_1415f23f0_0 *a1, struct s_1415f23f0_1 *a2, struct s_1415f23f0_2 *a3)
{
    void *v1;

    v1 = (void *)sub_144d9c140(8, 8);
    if (v1 == NULL) {
        __trap("bp");
    }
    *(ptr_u *)v1 = a2;
    a1->f0x0_64 = 0;
    a1->f0x8_16 = 0;
    if (a2 != NULL) {
        a1->f0x0_8 = a2->f0x13_8;
    }
    if (a3 != NULL) {
        a1->f0x8_8 = a3->f0x13_8;
    }
    sub_144d9c130(v1);
    return a1;
}

void sub_1415f2450(struct s_1415f2450_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v5;
    uint32_t v4;

    if (a1->f0x4_32 == 0) {
        a1->f0x0_64 = 256;
        return;
    }
    v1 = (void *)a1 + 8;
    v2 = v1;
    v3 = 0;
    do {
        sub_144fefc30(v2);
        v4 = a1->f0x4_32;
        v3 = v3 + 1;
        v2 = v2 + 4;
    } while (v3 < v4);
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 2;
        do {
            sub_144fefc30(v1);
            v1 = v1 + 4;
            v5 = v5 - 4;
        } while (v5 != 0);
    }
    a1->f0x0_64 = 256;
    return;
}

int32_t sub_1415f24c0(void)
{
    uint64_t rbx;
    void *v1;
    uint64_t v2, v3;
    uint32_t local_24;

    if (*(uint32_u *)&g_147bbb5c8 != 0) {
        v1 = (void *)&g_147bbb5cc;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        v3 = 0;
        for (;;) {
            sub_144f16940(v1, &local_24);
            if ((~local_24 & 0xfffffff) != 0) {
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_144e7ac10(v1));
            }
            v3 = v3 + 1;
            if (v3 >= *(uint32_u *)&g_147bbb5c8) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v1 = v1 + 4;
        }
    }
    v2 = (rbx & 0xffffffffffffff00) | 1;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1415f2530(void)
{
    struct s_1415f2530_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3;
    void *v7;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint64_t local_30;

    if (*(uint32_u *)&g_147bbb5c8 != 0) {
        return;
    }
    local_30 = (uint64_t)&g_147bba998;
    sub_145350ed0(&local_30, local_40);
    v1 = *(ptr_u *)local_40;
    v2 = *(uint32_u *)&local_40[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, &local_48);
        v4 = *(uint32_u *)&g_147bbb5c8;
        if (v4 != *(uint32_u *)&g_147bbb5c4) {
            v5 = local_48;
            v6 = *(uint32_u *)&g_147bba9a4;
            *(uint32_u *)&g_147bbb5c8 = v4 + 1;
            v7 = (void *)g_147bbb5cc + ((uint64_t)v4 << 2);
            *(uint32_u *)v7 = 0xfffffff;
            sub_1451d0a60(&local_44, v5, v6);
            sub_144fefc40(v7, local_44, (__clobbered_r8 & 0xffffffffffff0000) | 36);
        }
        sub_144eaa760(local_40);
        v1 = *(ptr_u *)local_40;
        v8 = *(uint32_u *)&local_40[8];
        v3 = v8;
    } while (((v8 != -1) | (v1 != NULL)) != 0);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142925190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/audio/audio_1407ee900.h"
#include "americas/src/sub_story/game/camera/camera_142628ac0.h"
#include "americas/src/sub_story/game/peds/peds_1427c0400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/audio/audio_1453ce250.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142925190(void)
{
    void *v1, *v3, *v5;
    uint64_t v2;
    struct s_144faf600_0 *v4;
    struct s_144faf600_0 *v6;
    struct s_144faf600_0 *v7;

    if (*(uint32_u *)&g_1476b84f0 == 0) {
        return;
    }
    v1 = (void *)&g_1476b54c0;
    v2 = 0;
    do {
        v3 = v1 - 16;
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            sub_144faf600(v4);
            *(uint64_u *)v3 = 0;
        }
        v5 = v1 - 8;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            sub_144faf600(v6);
            *(uint64_u *)v5 = 0;
        }
        v7 = *(ptr_u *)v1;
        if (v7 != NULL) {
            sub_144faf600(v7);
            *(uint64_u *)v1 = 0;
        }
        v2 = v2 + 1;
        v1 = v1 + 3392;
    } while (v2 < *(uint32_u *)&g_1476b84f0);
    return;
}

uint64_t sub_142925210(void *a1, uint32_t a2)
{
    int32_t v1, v4;
    uint8_t v2;
    struct s_142925210_32 *v3;
    uint64_t v5, v6, v10, v15;
    struct s_142925210_33 *v7;
    uint16_t v8, v12;
    void *v9, *v13, *v14;
    struct s_142925210_34 *v11;
    struct s_142925210_35 *v16;

    if (a1 == NULL) {
        return 0;
    }
    v1 = movemask64x4(v_eq64x4(*(v256_u *)(a1 + 80), v256(0, 0, 0, 0)));
    v2 = v1 ^ 0xf;
    if (v1 == 15) {
        return 0;
    }
    v3 = *(ptr_u *)(a1 + 16);
    v4 = popcnt32((uint32_t)v2);
    v5 = v4 + ((uint8_t)v4 == 0);
    v6 = 0;
    do {
        v7 = *(ptr_u *)(a1 + (v6 << 3) + 80);
        v8 = v7->f0x8_16;
        if (v8 == 0) goto continue_1429252c4;
        v9 = (void *)v7->f0x0_64;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v9 + (v10 << 3));
            if (v11 == NULL) goto continue_1429252bc;
            v12 = v11->f0x36_16;
            if (v12 == 0) goto continue_1429252bc;
            v13 = (void *)v11->f0x20_64;
            v14 = (void *)v3->f0x10_64;
            v15 = 0;
            do {
                v16 = *(ptr_u *)(v14 + ((uint64_t)*(uint16_u *)(v13 + (v15 << 1)) << 3));
                if (((uint32_t)v16->f0x39_8 & 0x7f) == a2 && *(uint32_u *)(v16->f0x0_64 + 3344) == 0xfc34f08b) {
                    return *(uint64_u *)(v11->f0x8_64 + (v15 << 3));
                }
                v15 = v15 + 1;
            } while (v12 != v15);
        continue_1429252bc:
            v10 = v10 + 1;
        } while (v10 != v8);
    continue_1429252c4:
        v6 = v6 + 1;
    } while (v6 != v5);
    return 0;
}

void *sub_1429252f0(struct s_1453ce250_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    void *v1, *v3;
    uint32_t v2;
    int64_t v4, v5, v6;
    uint8_t local_1548[16];
    uint8_t local_1538[5376];

    __chkstk();
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return NULL;
    }
    *(ptr_u *)&local_1548[8] = local_1538;
    *(uint64_u *)local_1548 = 48;
    sub_1453ce250(a1, local_1548);
    v1 = *(ptr_u *)&local_1548[8];
    v2 = *(uint32_u *)&local_1548[4];
    if (v2 == 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        v3 = (void *)local_1548;
    } else {
        v4 = (uint64_t)v2 * 112;
        v5 = 0;
        for (;;) {
            v3 = (void *)sub_142925210(*(uint64_u *)(v1 + v5 + 8), a2);
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v3 == NULL);
            if (v3 != NULL) break;
            v5 = v5 + 112;
            if (v4 == v5) {
                v3 = NULL;
                break;
            }
        }
        v6 = 0;
        do {
            *(uint64_u *)(v1 + v6 + 24) = 16;
            v6 = v6 + 112;
        } while (v4 != v6);
    }
    *(uint32_u *)&local_1548[4] = 0;
    if (__builtin_expect(!!((void *)local_1538 != v1 && v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    if ((uint8_t)rbp == 0) {
        return v3;
    }
    return NULL;
}

int8_t sub_1429253c0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v6;
    float v5;

    v1 = *(uint128_t *)a2;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1), *(uint128_u *)a1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = *(float_u *)&g_1476b8720;
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
}

void sub_142925410(void *a1, uint128_t a2)
{
    int32_t v1, v129;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128;
    uint64_t v29, v54, v64, v65, v93, v118;

    if (__builtin_expect(!!(as_f32((uint32_t)a2) > *(float_u *)&g_1476b4a50), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_1476b4b58;
    if (v1 == 32) {
        if (!(*(float_u *)&g_1476b4a54 > as_f32((uint32_t)a2))) {
            return;
        }
        v3 = *(float_u *)&g_1476b4b64;
        v2 = *(float_u *)g_1476b4b60;
        v5 = *(float_u *)&g_1476b4b6c;
        v4 = *(float_u *)&g_1476b4b68;
        v6 = f32_max_x86(v3, v2);
        v7 = f32_max_x86(v4, v6);
        v8 = *(float_u *)&g_1476b4b70;
        v9 = f32_max_x86(v5, v7);
        v10 = *(float_u *)&g_1476b4b74;
        v11 = f32_max_x86(v8, v9);
        v12 = *(float_u *)&g_1476b4b78;
        v13 = f32_max_x86(v10, v11);
        v14 = *(float_u *)&g_1476b4b7c;
        v15 = f32_max_x86(v12, v13);
        v16 = *(float_u *)&g_1476b4b80;
        v17 = f32_max_x86(v14, v15);
        v18 = *(float_u *)&g_1476b4b84;
        v19 = f32_max_x86(v16, v17);
        v20 = *(float_u *)&g_1476b4b88;
        v21 = f32_max_x86(v18, v19);
        v22 = *(float_u *)&g_1476b4b8c;
        v23 = f32_max_x86(v20, v21);
        v24 = *(float_u *)&g_1476b4b90;
        v25 = f32_max_x86(v22, v23);
        v26 = *(float_u *)&g_1476b4b94;
        v27 = f32_max_x86(v24, v25);
        v28 = *(float_u *)&g_1476b4b98;
        v29 = v24 > v25 ? 12 : (v22 > v23 ? 11 : (v20 > v21 ? 10 : (v18 > v19 ? 9 : (v16 > v17 ? 8 : (v14 > v15 ? 7 : (v12 > v13 ? 6 : (v10 > v11 ? 5 : (v8 > v9 ? 4 : (v5 > v7 ? 3 : (v4 > v6 ? 2 : (uint64_t)(v3 > v2)))))))))));
        v30 = f32_max_x86(v26, v27);
        v31 = *(float_u *)&g_1476b4b9c;
        v32 = f32_max_x86(v28, v30);
        v33 = *(float_u *)&g_1476b4ba0;
        v34 = f32_max_x86(v31, v32);
        v35 = *(float_u *)&g_1476b4ba4;
        v36 = f32_max_x86(v33, v34);
        v37 = *(float_u *)&g_1476b4ba8;
        v38 = f32_max_x86(v35, v36);
        v39 = *(float_u *)&g_1476b4bac;
        v40 = f32_max_x86(v37, v38);
        v41 = *(float_u *)&g_1476b4bb0;
        v42 = f32_max_x86(v39, v40);
        v43 = *(float_u *)&g_1476b4bb4;
        v44 = f32_max_x86(v41, v42);
        v45 = *(float_u *)&g_1476b4bb8;
        v46 = f32_max_x86(v43, v44);
        v47 = *(float_u *)&g_1476b4bbc;
        v48 = f32_max_x86(v45, v46);
        v49 = *(float_u *)&g_1476b4bc0;
        v50 = f32_max_x86(v47, v48);
        v51 = *(float_u *)&g_1476b4bc4;
        v52 = f32_max_x86(v49, v50);
        v53 = *(float_u *)&g_1476b4bc8;
        v54 = v49 > v50 ? 24 : (v47 > v48 ? 23 : (v45 > v46 ? 22 : (v43 > v44 ? 21 : (v41 > v42 ? 20 : (v39 > v40 ? 19 : (v37 > v38 ? 18 : (v35 > v36 ? 17 : (v33 > v34 ? 16 : (v31 > v32 ? 15 : (v28 > v30 ? 14 : (v26 > v27 ? 13 : v29)))))))))));
        v55 = f32_max_x86(v51, v52);
        v56 = *(float_u *)&g_1476b4bcc;
        v57 = f32_max_x86(v53, v55);
        v58 = *(float_u *)&g_1476b4bd0;
        v59 = f32_max_x86(v56, v57);
        v60 = *(float_u *)&g_1476b4bd4;
        v61 = f32_max_x86(v58, v59);
        v62 = *(float_u *)&g_1476b4bd8;
        v63 = f32_max_x86(v60, v61);
        v64 = *(float_u *)&g_1476b4bdc > f32_max_x86(v62, v63) ? 31 : (v62 > v63 ? 30 : (v60 > v61 ? 29 : (v58 > v59 ? 28 : (v56 > v57 ? 27 : (v53 > v55 ? 26 : (v51 > v52 ? 25 : v54))))));
        v65 = (v64 << 2) + (uint64_t)g_1476b4b60;
        if (!(*(float_u *)v65 > as_f32((uint32_t)a2))) {
            return;
        }
        *(ptr_u *)(g_1476b4a58 + (v64 << 3)) = a1;
        v66 = *(float_u *)g_1476b4b60;
        v67 = *(float_u *)&g_1476b4b64;
        *(uint32_u *)v65 = a2;
        v68 = *(float_u *)&g_1476b4b68;
        v69 = *(float_u *)&g_1476b4b6c;
        v70 = f32_max_x86(v67, v66);
        v71 = f32_max_x86(v68, v70);
        v72 = *(float_u *)&g_1476b4b70;
        v73 = f32_max_x86(v69, v71);
        v74 = *(float_u *)&g_1476b4b74;
        v75 = f32_max_x86(v72, v73);
        v76 = *(float_u *)&g_1476b4b78;
        v77 = f32_max_x86(v74, v75);
        v78 = *(float_u *)&g_1476b4b7c;
        v79 = f32_max_x86(v76, v77);
        v80 = *(float_u *)&g_1476b4b80;
        v81 = f32_max_x86(v78, v79);
        v82 = *(float_u *)&g_1476b4b84;
        v83 = f32_max_x86(v80, v81);
        v84 = *(float_u *)&g_1476b4b88;
        v85 = f32_max_x86(v82, v83);
        v86 = *(float_u *)&g_1476b4b8c;
        v87 = f32_max_x86(v84, v85);
        v88 = *(float_u *)&g_1476b4b90;
        v89 = f32_max_x86(v86, v87);
        v90 = *(float_u *)&g_1476b4b94;
        v91 = f32_max_x86(v88, v89);
        v92 = *(float_u *)&g_1476b4b98;
        v93 = v88 > v89 ? 12 : (v86 > v87 ? 11 : (v84 > v85 ? 10 : (v82 > v83 ? 9 : (v80 > v81 ? 8 : (v78 > v79 ? 7 : (v76 > v77 ? 6 : (v74 > v75 ? 5 : (v72 > v73 ? 4 : (v69 > v71 ? 3 : (v68 > v70 ? 2 : (uint64_t)(v67 > v66)))))))))));
        v94 = f32_max_x86(v90, v91);
        v95 = *(float_u *)&g_1476b4b9c;
        v96 = f32_max_x86(v92, v94);
        v97 = *(float_u *)&g_1476b4ba0;
        v98 = f32_max_x86(v95, v96);
        v99 = *(float_u *)&g_1476b4ba4;
        v100 = f32_max_x86(v97, v98);
        v101 = *(float_u *)&g_1476b4ba8;
        v102 = f32_max_x86(v99, v100);
        v103 = *(float_u *)&g_1476b4bac;
        v104 = f32_max_x86(v101, v102);
        v105 = *(float_u *)&g_1476b4bb0;
        v106 = f32_max_x86(v103, v104);
        v107 = *(float_u *)&g_1476b4bb4;
        v108 = f32_max_x86(v105, v106);
        v109 = *(float_u *)&g_1476b4bb8;
        v110 = f32_max_x86(v107, v108);
        v111 = *(float_u *)&g_1476b4bbc;
        v112 = f32_max_x86(v109, v110);
        v113 = *(float_u *)&g_1476b4bc0;
        v114 = f32_max_x86(v111, v112);
        v115 = *(float_u *)&g_1476b4bc4;
        v116 = f32_max_x86(v113, v114);
        v117 = *(float_u *)&g_1476b4bc8;
        v118 = v113 > v114 ? 24 : (v111 > v112 ? 23 : (v109 > v110 ? 22 : (v107 > v108 ? 21 : (v105 > v106 ? 20 : (v103 > v104 ? 19 : (v101 > v102 ? 18 : (v99 > v100 ? 17 : (v97 > v98 ? 16 : (v95 > v96 ? 15 : (v92 > v94 ? 14 : (v90 > v91 ? 13 : v93)))))))))));
        v119 = f32_max_x86(v115, v116);
        v120 = *(float_u *)&g_1476b4bcc;
        v121 = f32_max_x86(v117, v119);
        v122 = *(float_u *)&g_1476b4bd0;
        v123 = f32_max_x86(v120, v121);
        v124 = *(float_u *)&g_1476b4bd4;
        v125 = f32_max_x86(v122, v123);
        v126 = *(float_u *)&g_1476b4bd8;
        v127 = f32_max_x86(v124, v125);
        v128 = *(float_u *)(g_1476b4b60 + ((*(float_u *)&g_1476b4bdc > f32_max_x86(v126, v127) ? 31 : (v126 > v127 ? 30 : (v124 > v125 ? 29 : (v122 > v123 ? 28 : (v120 > v121 ? 27 : (v117 > v119 ? 26 : (v115 > v116 ? 25 : v118))))))) << 2));
    } else {
        *(uint32_u *)&g_1476b4b58 = v1 + 1;
        *(ptr_u *)(g_1476b4a58 + ((int64_t)v1 << 3)) = a1;
        v129 = *(uint32_u *)&g_1476b4be0;
        *(uint32_u *)&g_1476b4be0 = v129 + 1;
        *(uint32_u *)(g_1476b4b60 + ((int64_t)v129 << 2)) = a2;
        v128 = f32_max_x86(as_f32((uint32_t)a2), *(float_u *)&g_1476b4a54);
    }
    *(float_u *)&g_1476b4a54 = v128;
    return;
}

void sub_142925ac0(void)
{
    sub_142925190();
    sub_142628ac0(); return;
}

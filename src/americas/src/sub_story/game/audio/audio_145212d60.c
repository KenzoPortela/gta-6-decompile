#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a3b0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072d620.h"
#include "americas/src/sub_story/game/camera/camera_1407ecc90.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/renderer/renderer_141da2c60.h"
#include "americas/src/sub_story/game/audio/audio_141e78860.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"
#include "americas/src/sub_story/game/audio/audio_145213c60.h"

void sub_145212d60(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint16_t v1;
    struct s_145212d60_33 *v2;
    int64_t v3;
    struct s_145212d60_34 *v4;
    float v5, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v54, v56, v59,
        v62, v65, v68, v69, v126, v130;
    uint128_t v6, v8, v9, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24, v26, v27, v29, v30, v32, v33,
        v35, v36, v38, v39, v41, v42, v44, v45, v47, v48, v50, v52, v55, v57, v58, v60, v61, v63, v64,
        v66, v110, v136;
    struct s_145212d60_36 *v51;
    struct s_145212d60_37 *v53;
    uint8_t v67, v107, v113, v121, v128, v134;
    uint64_t v70, v71, v72, v73, v75, v92, v97, v98, v101, v102, v103, v105, v111, v114, v120, v122, v124,
        v125, v132;
    struct s_145212d60_39 *v74;
    struct s_145212d60_38 *v76;
    uint32_t v77, v78, v80, v85, v91, v94, v95, v96, v99, v100, v104, v119, v123, v131;
    void *v79, *v81, *v82, *v83, *v86, *v89, *v115, *v118;
    struct s_145212d60_48 *v84;
    struct s_145213ab0_0 *v87;
    struct s_145213af0_0 *v88;
    struct s_145213af0_0 *v90;
    struct s_145212d60_50 *v93;
    struct s_145212d60_41 *v106;
    bool v108;
    struct s_145212d60_42 *v109;
    struct s_145212d60_46 *v112;
    struct s_145212d60_47 *v116;
    struct s_145212d60_40 *v117;
    struct s_145212d60_43 *v127;
    struct s_14072d840_0 *v129;
    struct s_145212d60_44 *v133;
    struct s_145212d60_45 *v135;
    uint8_t local_978[32];
    uint32_t local_958;
    uint32_t local_954;
    uint8_t local_950[16];
    uint8_t local_940[2080];

    v1 = *(uint16_u *)(*(uint64_u *)&g_149e50650 + 0x4c32);
    v2 = (struct s_145212d60_33 *)sub_14043bb40(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_145212d60_34 *)v2->f0x7b0_64;
        if (v4 == NULL) {
            v3 = v1;
        } else {
            v5 = v4->f0xa3a4_f32;
            if ((int32_t)(as_u32(v5) & 0x7fffffff) > 2139095039) {
                v3 = v1;
            } else {
                v6 = sub_144d9ff70(&g_14aa26cd0, v5);
                v7 = *(float_u *)(g_147bd06c8 + ((uint64_t)*(uint8_t *)&g_147bd06d4 << 2));
                ((void (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26db0, f32_fma(as_f32((uint32_t)v6), *(float_u *)(g_147bd0708 + ((uint64_t)*(uint8_t *)&g_147bd0714 << 2)) - v7, v7), a1,   &v8);
                *(uint32_u *)&g_14aa26e40 = v8;
                v9 = sub_144d9ff70(&g_14aa26d08, v5);
                v10 = *(float_u *)(g_147bd06d8 + ((uint64_t)*(uint8_t *)&g_147bd06e4 << 2));
                ((void (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26dd4, f32_fma(as_f32((uint32_t)v9), *(float_u *)(g_147bd0718 + ((uint64_t)*(uint8_t *)&g_147bd0724 << 2)) - v10, v10), a1,   &v11);
                *(uint32_u *)&g_14aa26e44 = v11;
                v12 = sub_144d9ff70(&g_14aa26d40, v5);
                v13 = *(float_u *)(g_147bd06e8 + ((uint64_t)*(uint8_t *)&g_147bd06f4 << 2));
                ((void (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26df8, f32_fma(as_f32((uint32_t)v12), *(float_u *)(g_147bd0728 + ((uint64_t)*(uint8_t *)&g_147bd0734 << 2)) - v13, v13), a1,   &v14);
                *(uint32_u *)&g_14aa26e48 = v14;
                v15 = sub_144d9ff70(&g_14aa26d78, v5);
                v16 = *(float_u *)(g_147bd06f8 + ((uint64_t)*(uint8_t *)&g_147bd0704 << 2));
                ((void (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26e1c, f32_fma(as_f32((uint32_t)v15), *(float_u *)(g_147bd0738 + ((uint64_t)*(uint8_t *)&g_147bd0744 << 2)) - v16, v16), a1,   &v17);
                *(uint32_u *)&g_14aa26e4c = v17;
                v18 = sub_144d9ff70(&g_14aa269d0, v5);
                v19 = *(float_u *)(g_147bd0748 + ((uint64_t)*(uint8_t *)&g_147bd0754 << 2));
                ((void (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26b90, f32_fma(as_f32((uint32_t)v18), *(float_u *)(g_147bd07c8 + ((uint64_t)*(uint8_t *)&g_147bd07d4 << 2)) - v19, v19), a1,   &v20);
                *(uint32_u *)&g_14aa26cb0 = v20;
                v21 = sub_144d9ff70(&g_14aa26a08, v5);
                v22 = *(float_u *)(g_147bd0758 + ((uint64_t)*(uint8_t *)&g_147bd0764 << 2));
                ((void (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26bb4, f32_fma(as_f32((uint32_t)v21), *(float_u *)(g_147bd07d8 + ((uint64_t)*(uint8_t *)&g_147bd07e4 << 2)) - v22, v22), a1,   &v23);
                *(uint32_u *)&g_14aa26cb4 = v23;
                v24 = sub_144d9ff70(&g_14aa26a40, v5);
                v25 = *(float_u *)(g_147bd0768 + ((uint64_t)*(uint8_t *)&g_147bd0774 << 2));
                ((void (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26bd8, f32_fma(as_f32((uint32_t)v24), *(float_u *)(g_147bd07e8 + ((uint64_t)*(uint8_t *)&g_147bd07f4 << 2)) - v25, v25), a1,   &v26);
                *(uint32_u *)&g_14aa26cb8 = v26;
                v27 = sub_144d9ff70(&g_14aa26a78, v5);
                v28 = *(float_u *)(g_147bd0778 + ((uint64_t)*(uint8_t *)&g_147bd0784 << 2));
                ((void (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26bfc, f32_fma(as_f32((uint32_t)v27), *(float_u *)(g_147bd07f8 + ((uint64_t)*(uint8_t *)&g_147bd0804 << 2)) - v28, v28), a1,   &v29);
                *(uint32_u *)&g_14aa26cbc = v29;
                v30 = sub_144d9ff70(&g_14aa26ab0, v5);
                v31 = *(float_u *)(g_147bd0788 + ((uint64_t)*(uint8_t *)&g_147bd0794 << 2));
                ((void (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26c20, f32_fma(as_f32((uint32_t)v30), *(float_u *)(g_147bd0808 + ((uint64_t)*(uint8_t *)&g_147bd0814 << 2)) - v31, v31), a1,   &v32);
                *(uint32_u *)&g_14aa26cc0 = v32;
                v33 = sub_144d9ff70(&g_14aa26ae8, v5);
                v34 = *(float_u *)(g_147bd0798 + ((uint64_t)*(uint8_t *)&g_147bd07a4 << 2));
                ((void (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26c44, f32_fma(as_f32((uint32_t)v33), *(float_u *)(g_147bd0818 + ((uint64_t)*(uint8_t *)&g_147bd0824 << 2)) - v34, v34), a1,   &v35);
                *(uint32_u *)&g_14aa26cc4 = v35;
                v36 = sub_144d9ff70(&g_14aa26b20, v5);
                v37 = *(float_u *)(g_147bd07a8 + ((uint64_t)*(uint8_t *)&g_147bd07b4 << 2));
                ((void (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26c68, f32_fma(as_f32((uint32_t)v36), *(float_u *)(g_147bd0828 + ((uint64_t)*(uint8_t *)&g_147bd0834 << 2)) - v37, v37), a1,   &v38);
                *(uint32_u *)&g_14aa26cc8 = v38;
                v39 = sub_144d9ff70(&g_14aa26e50, v5);
                v40 = *(float_u *)(g_147bd0848 + ((uint64_t)*(uint8_t *)&g_147bd0854 << 2));
                ((void (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26f68, f32_fma(as_f32((uint32_t)v39), *(float_u *)(g_147bd0898 + ((uint64_t)*(uint8_t *)&g_147bd08a4 << 2)) - v40, v40), a1,   &v41);
                *(uint32_u *)&g_14aa2701c = v41;
                v42 = sub_144d9ff70(&g_14aa26e88, v5);
                v43 = *(float_u *)(g_147bd0858 + ((uint64_t)*(uint8_t *)&g_147bd0864 << 2));
                ((void (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26f8c, f32_fma(as_f32((uint32_t)v42), *(float_u *)(g_147bd08a8 + ((uint64_t)*(uint8_t *)&g_147bd08b4 << 2)) - v43, v43), a1,   &v44);
                *(uint32_u *)&g_14aa27020 = v44;
                v45 = sub_144d9ff70(&g_14aa26ec0, v5);
                v46 = *(float_u *)(g_147bd0868 + ((uint64_t)*(uint8_t *)&g_147bd0874 << 2));
                ((void (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26fb0, f32_fma(as_f32((uint32_t)v45), *(float_u *)(g_147bd08b8 + ((uint64_t)*(uint8_t *)&g_147bd08c4 << 2)) - v46, v46), a1,   &v47);
                *(uint32_u *)&g_14aa27024 = v47;
                v48 = sub_144d9ff70(&g_14aa26ef8, v5);
                v49 = *(float_u *)(g_147bd0878 + ((uint64_t)*(uint8_t *)&g_147bd0884 << 2));
                ((void (*)(FD_ANYARGS))sub_145213b30)(&g_14aa26fd4, f32_fma(as_f32((uint32_t)v48), *(float_u *)(g_147bd08c8 + ((uint64_t)*(uint8_t *)&g_147bd08d4 << 2)) - v49, v49), a1,   &v50);
                *(uint32_u *)&g_14aa27028 = v50;
                v51 = (struct s_145212d60_36 *)sub_14043bb40(*(uint16_u *)(*(uint64_u *)&g_149e50650 + 0x4c2a));
                if (v51 == NULL) {
                    v52 = (uint128_t)as_u32(v5);
                } else {
                    v53 = (struct s_145212d60_37 *)v51->f0x7b0_64;
                    if (v53 == NULL) {
                        v52 = (uint128_t)as_u32(v5);
                    } else {
                        v54 = v53->f0xa3a4_f32;
                        if ((int32_t)(as_u32(v54) & 0x7fffffff) > 2139095039) {
                            v52 = (uint128_t)as_u32(v5);
                        } else {
                            v52 = (uint128_t)as_u32(f32_max_x86(v5, v54));
                        }
                    }
                }
                v55 = sub_144d9ff70(&g_14aa27030, v52);
                v56 = *(float_u *)(g_147bd08e8 + ((uint64_t)*(uint8_t *)&g_147bd08f4 << 2));
                ((void (*)(FD_ANYARGS))sub_145213b30)(&g_14aa27148, f32_fma(as_f32((uint32_t)v55), *(float_u *)(g_147bd0938 + ((uint64_t)*(uint8_t *)&g_147bd0944 << 2)) - v56, v56), a1,   &v57);
                *(uint32_u *)&g_14aa271fc = v57;
                v58 = sub_144d9ff70(&g_14aa27068, v52);
                v59 = *(float_u *)(g_147bd08f8 + ((uint64_t)*(uint8_t *)&g_147bd0904 << 2));
                ((void (*)(FD_ANYARGS))sub_145213b30)(&g_14aa2716c, f32_fma(as_f32((uint32_t)v58), *(float_u *)(g_147bd0948 + ((uint64_t)*(uint8_t *)&g_147bd0954 << 2)) - v59, v59), a1,   &v60);
                *(uint32_u *)&g_14aa27200 = v60;
                v61 = sub_144d9ff70(&g_14aa270a0, v52);
                v62 = *(float_u *)(g_147bd0908 + ((uint64_t)*(uint8_t *)&g_147bd0914 << 2));
                ((void (*)(FD_ANYARGS))sub_145213b30)(&g_14aa27190, f32_fma(as_f32((uint32_t)v61), *(float_u *)(g_147bd0958 + ((uint64_t)*(uint8_t *)&g_147bd0964 << 2)) - v62, v62), a1,   &v63);
                *(uint32_u *)&g_14aa27204 = v63;
                v64 = sub_144d9ff70(&g_14aa270d8, v52);
                v65 = *(float_u *)(g_147bd0918 + ((uint64_t)*(uint8_t *)&g_147bd0924 << 2));
                ((void (*)(FD_ANYARGS))sub_145213b30)(&g_14aa271b4, f32_fma(as_f32((uint32_t)v64), *(float_u *)(g_147bd0968 + ((uint64_t)*(uint8_t *)&g_147bd0974 << 2)) - v65, v65), a1,   &v66);
                *(uint32_u *)&g_14aa27208 = v66;
                v3 = (uint64_t)&g_14aa271b4;
                a3 = a1;
                a4 = __clobbered_r9;
            }
        }
    }
    v67 = (uint8_t)sub_140361870(v3, __noarg, a3, a4);
    if (__builtin_expect(!!(v67 != 0 && *(uint8_t *)&g_14aa27b75 == 0), 0)) {
        *(uint32_u *)&g_14aa27b78 = a1;
    }
    *(uint8_t *)&g_14aa27b75 = v67;
    sub_140004b40(&g_14aa27b40);
    if (*(uint16_u *)&g_14aa27b68 != 0) {
        v68 = *(float_u *)(g_147bd0998 + ((uint64_t)*(uint8_t *)&g_147bd09a4 << 2));
        v69 = *(float_u *)(g_147bd0988 + ((uint64_t)*(uint8_t *)&g_147bd0994 << 2));
        v70 = *(uint64_u *)&g_14ab7ef38;
        v71 = (uint64_t)(uint32_t)v70 * 0x5cdcfaa7 + (v70 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v71;
        *(uint32_u *)&g_14aa27b70 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v71 & 0x7fffff), (v68 - v69) * 1.1920929e-7f, v69)) + a1;
        v72 = 0;
        for (;;) {
            v73 = v72 << 3;
            if ((uint8_t)sub_1451dc740(*(uint64_u *)(*(uint64_u *)&g_14aa27b60 + v73), 1) != 0) {
                v74 = *(ptr_u *)(*(uint64_u *)&g_14aa27b60 + v73);
                if (v74->f0x1f8_32 == 4) {
                    v75 = sub_145213ab0(v74->f0x1a8_64);
                    if (v75 == *(uint64_u *)&g_14ab56e38) {
                        *(uint8_t *)&g_14aa27b74 = 1;
                        break;
                    }
                }
            }
            v72 = v72 + 1;
            if (v72 >= *(uint16_u *)&g_14aa27b68) break;
        }
    }
    sub_144d9dab0(&g_14aa27b40);
    *(uint64_u *)&local_950[8] = 200;
    *(uint64_u *)&local_940[200] = 200;
    *(uint64_u *)&local_940[408] = 200;
    *(uint64_u *)&local_940[616] = 200;
    *(uint64_u *)&local_940[824] = 200;
    *(uint64_u *)&local_940[1032] = 200;
    *(uint64_u *)&local_940[1240] = 200;
    *(uint64_u *)&local_940[1448] = 200;
    *(uint64_u *)&local_940[1656] = 200;
    *(uint64_u *)&local_940[1864] = 200;
    *(uint64_u *)&local_940[2072] = 200;
    sub_140347fd0(local_950, &g_147bc8550);
    v76 = *(ptr_u *)&g_147bc85c8;
    if (__builtin_expect(!!(v76->f0xc_32 == 0), 1)) {
        v77 = 0;
    } else {
        v78 = 0;
        v77 = 0;
        do {
            v79 = (void *)v76->f0x0_64;
            v80 = v78 & 0x1ffff;
            if (((v79 == NULL) | ((~*(uint32_u *)(v76->f0x28_64 + ((uint64_t)v80 << 2)) & v76->f0x30_32) != 0)) != 0) goto continue_b60;
            v81 = v79 + v80 * v76->f0x8_32;
            v82 = v81 + 689;
            if ((*(uint8_t *)v82 & 4) != 0) goto continue_b60;
            if ((uint8_t)sub_1451dc740(v81, 0) == 0) goto continue_b60;
            v83 = v81 + 456;
            v84 = *(ptr_u *)v83;
            if ((v84 != NULL && v84->f0x1e8_32 == 3) || *(uint32_u *)(v81 + 504) != 4) goto continue_b60;
            local_954 = 0;
            local_958 = 0;
            if (__builtin_expect(!!((uint8_t)sub_14036a3b0(v81, &local_954, &local_958) != 0), 0)) {
                if ((int32_t)local_958 >= (int32_t)(local_954 - f32_to_i32_trunc(1000.0f * *(float_u *)(g_147bd09c8 + ((uint64_t)*(uint8_t *)&g_147bd09d4 << 2))))) goto continue_b60;
            }
            if ((*(uint8_t *)v82 & 2) != 0) {
                v85 = 10;
            } else {
                v86 = v81 + 424;
                if ((uint8_t)sub_1403617d0(*(uint64_u *)v86) != 0) {
                    v85 = 9;
                } else {
                    if (sub_145213c60(v81) != 0) {
                        if ((*(uint8_t *)(sub_145213c60(v81) + 3034) & 2) != 0) {
                            v85 = 8;
                            goto L_b59;
                        }
                    }
                    v87 = *(ptr_u *)v86;
                    v88 = (struct s_145213af0_0 *)sub_145213ab0(v87);
                    if ((uint8_t)sub_145213af0(v88, 0) != 0) {
                        v85 = 7;
                    } else if ((uint8_t)sub_145213af0(v88, 4) != 0) {
                        v85 = 6;
                    } else if ((uint8_t)sub_145213af0(v88, 5) != 0) {
                        v85 = 5;
                    } else if ((uint8_t)sub_145213af0(v88, 3) != 0) {
                        v85 = 5;
                    } else if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140361800)(v88, 3)   != 0) {
                        v85 = 4;
                    } else {
                        v89 = *(ptr_u *)v83;
                        if (__builtin_expect(!!(v89 != NULL), 1)) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v89, 23))(v89, 3)   != 0) {
                                v85 = 3;
                                goto L_b59;
                            }
                            v87 = *(ptr_u *)v86;
                        }
                        v90 = (struct s_145213af0_0 *)sub_145213ab0(v87);
                        if ((uint8_t)sub_145213af0(v90, 2) != 0) {
                            v85 = 2;
                        } else if ((uint8_t)sub_145213af0(v90, 1) != 0) {
                            v85 = 2;
                        } else {
                            v91 = *(uint32_u *)(v81 + 412);
                            v92 = (uint64_t)v91 & 0x1ffff;
                            if (v92 == 0x1ffff) {
                                v85 = 0;
                            } else {
                                v93 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v91 >> 17) & 0x1f) << 3));
                                if (v93 == NULL) {
                                    v85 = 0;
                                } else {
                                    v94 = *(uint32_u *)(v93->f0x28_64 + (v92 << 2));
                                    if (((v94 >> 17) & 0x3ff) != v91 >> 22) {
                                        v85 = 0;
                                    } else {
                                        v95 = v93->f0x30_32;
                                        if ((v94 & v95) != v95) {
                                            v85 = 0;
                                        } else if (v93->f0x0_64 == 0) {
                                            v85 = 0;
                                        } else if (*(uint8_t *)(sub_1450fb340(v91) + 48) != 3) {
                                            v85 = 0;
                                        } else {
                                            v96 = *(uint32_u *)(sub_1450fb340(v91) + 156);
                                            if ((uint8_t)sub_144e52850(v96) == 0) {
                                                v85 = 0;
                                            } else {
                                                v85 = 1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b59:
            *(uint32_u *)(v81 + 640) = v85;
            v97 = (uint64_t)local_978 + (uint64_t)v85 * 208;
            v98 = v97 + 52;
            v99 = *(uint32_u *)v98;
            *(uint32_u *)v98 = v99 + 1;
            *(uint8_t *)(v99 + (v97 + 48) + 8) = v78;
            v77 = (int32_t)v85 > (int32_t)v77 ? v85 : v77;
        continue_b60:
            v76 = *(ptr_u *)&g_147bc85c8;
            v100 = v78 + 1;
            v78 = v100;
        } while (v78 < v76->f0xc_32);
        rbp = 0;
    }
    v101 = v77;
    v102 = 0;
    v103 = (uint64_t)local_940;
    do {
        v104 = *(uint32_u *)(local_978 + v102 * 208 + 52);
        if (v104 == 0) goto continue_b23;
        if (__builtin_expect(!!(v102 < v101), 0)) {
            v105 = 0;
            for (;;) {
                v106 = *(ptr_u *)&g_147bc85c8;
                v107 = *(uint8_t *)(v103 + v105);
                v108 = v102 > 3;
                if ((~*(uint32_u *)(v106->f0x28_64 + ((uint64_t)v107 << 2)) & v106->f0x30_32) == 0) {
                    v109 = (struct s_145212d60_42 *)(v107 * v106->f0x8_32 + v106->f0x0_64);
                } else {
                    v109 = NULL;
                }
                v110 = sub_140361920(v109, v108);
                v105 = v105 + 1;
                v109->f0x27c_32 = v110;
                if (v104 == v105) break;
            }
        } else if (v102 > 6) {
            v111 = 0;
            v112 = *(ptr_u *)&g_147bc85c8;
            for (;;) {
                v113 = *(uint8_t *)(v103 + v111);
                v114 = (~*(uint32_u *)(v112->f0x28_64 + ((uint64_t)v113 << 2)) & v112->f0x30_32) != 0 ? 0 : v113 * v112->f0x8_32 + v112->f0x0_64;
                *(uint32_u *)(v114 + 636) = 0;
                v115 = (void *)sub_145213ab0(*(uint64_u *)(v114 + 424));
                if (v115 != NULL) {
                    v116 = (struct s_145212d60_47 *)sub_1404cdb00(v115, 0);
                    v112 = *(ptr_u *)&g_147bc85c8;
                    if (v116 != NULL) {
                        v116->f0xb98_f32 = f32_min_x86(v116->f0xb98_f32, 0.0f);
                    }
                }
                v111 = v111 + 1;
                if (v104 == v111) break;
            }
        } else {
            v117 = *(ptr_u *)&g_147bc85c8;
            v118 = (void *)v117->f0x28_64;
            v119 = v117->f0x30_32;
            v120 = 0;
            for (;;) {
                v121 = *(uint8_t *)(v103 + v120);
                v120 = v120 + 1;
                *(uint32_u *)(((~*(uint32_u *)(v118 + ((uint64_t)v121 << 2)) & v119) != 0 ? 0 : v121 * v117->f0x8_32 + v117->f0x0_64) + 636) = 0;
                if (v104 == v120) break;
            }
        }
    continue_b23:
        v102 = v102 + 1;
        v103 = v103 + 208;
    } while (v102 != 11);
    v122 = (uint64_t)local_978 + v101 * 208;
    v123 = *(uint32_u *)(v122 + 52);
    if (v123 <= 1) {
        sub_1402c59f0(*(uint64_u *)local_950);
        return;
    }
    v124 = v122 + 48;
    v125 = 0;
    v126 = -100.0f;
    do {
        v127 = *(ptr_u *)&g_147bc85c8;
        v128 = *(uint8_t *)(v124 + v125 + 8);
        if ((~*(uint32_u *)(v127->f0x28_64 + ((uint64_t)v128 << 2)) & v127->f0x30_32) == 0) {
            v129 = (struct s_14072d840_0 *)(v127->f0x8_32 * v128 + v127->f0x0_64);
        } else {
            v129 = NULL;
        }
        v130 = as_f32((uint32_t)sub_14072d840(v129));
        v131 = v130 > v126 ? (uint32_t)v128 : (uint32_t)(uint8_t)rbp;
        v125 = v125 + 1;
        v126 = f32_max_x86(v130, v126);
        rbp = v131;
    } while (v123 != v125);
    v132 = 0;
    v133 = *(ptr_u *)&g_147bc85c8;
    do {
        v134 = *(uint8_t *)(v124 + v132 + 8);
        if ((~*(uint32_u *)(v133->f0x28_64 + ((uint64_t)v134 << 2)) & v133->f0x30_32) == 0) {
            v135 = (struct s_145212d60_45 *)(v133->f0x8_32 * v134 + v133->f0x0_64);
        } else {
            v135 = NULL;
        }
        if (__builtin_expect(!!(v134 == (uint8_t)v131), 1)) {
            v136 = 0;
        } else {
            v136 = sub_140361920(v135, (int32_t)v77 > 3);
            v133 = *(ptr_u *)&g_147bc85c8;
        }
        v132 = v132 + 1;
        v135->f0x27c_32 = v136;
    } while (v123 != v132);
    sub_1402c59f0(*(uint64_u *)local_950);
    return;
}

uint64_t sub_145213ab0(struct s_145213ab0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_145213ad0(a1->f0x40_64);
}

struct s_145213ad0_0 *sub_145213ad0(struct s_145213ad0_0 *a1)
{
    if (__builtin_expect(!!(a1 == NULL || a1->f0x30_8 != 3), 0)) {
        return NULL;
    }
    return a1;
}

int8_t sub_145213af0(struct s_145213af0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_145213af0_32 *v2;
    bool v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_145213af0_32 *)sub_144fdf3e0(a1->f0x9c_32);
        if (__builtin_expect(!!(v2 == NULL || (v2->f0x2c_8 & 0x10) == 0), 1)) {
            v3 = a2 == 1;
        } else {
            v3 = v2->f0x28_32 == a2;
        }
        v1 = v3;
    }
    return v1;
}

void sub_145213b30(struct s_145213b30_0 *a1, uint128_t a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5;
    float v6, v7, v9, v10;
    uint128_t v8;

    v1 = a1->f0x20_8;
    if ((v1 & 1) == 0) {
        return;
    }
    if (__builtin_expect(!!((v1 & 2) != 0), 0)) {
        a1->f0x10_32 = a2;
        a1->f0x14_32 = a3;
        a1->f0x1c_32 = 0;
        a1->f0x20_8 = v1 & 0xfd;
        return;
    }
    v2 = a1->f0x14_32;
    if (v2 > a3) {
        v3 = a3;
    } else {
        v3 = v2;
    }
    v4 = a1->f0x1c_32;
    if (v4 > a3) {
        a1->f0x1c_32 = a3;
        v5 = a3;
    } else {
        v5 = v4;
    }
    if (a3 - v5 <= a1->f0x18_32) {
        v6 = a1->f0x10_f32;
        if ((uint8_t)((v1 & 8) == 0 ? (uint32_t)(as_f32((uint32_t)a2) > v6) : (uint32_t)(v6 > as_f32((uint32_t)a2))) != 0) {
            a1->f0x14_32 = a3;
            return;
        }
    } else {
        v6 = a1->f0x10_f32;
    }
    v7 = (float)(int64_t)(uint64_t)(a3 - v3);
    v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) - v6), insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), f32_fma(a1->f0x0_f32, v7, v6))), 0, 32), insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), f32_fma(-v7, a1->f0x4_f32, v6))), 0, 32));
    if ((v1 & 4) != 0) {
        v9 = a1->f0xc_f32;
        v8 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < v9), 0, 32), (uint128_t)as_u32(v9), (uint128_t)as_u32(f32_min_x86(a1->f0x8_f32, as_f32((uint32_t)v8))));
    }
    if ((v1 & 8) == 0) {
        v10 = as_f32((uint32_t)v8);
    } else {
        v10 = v6;
        v6 = as_f32((uint32_t)v8);
    }
    if (v6 >= v10) {
        a1->f0x1c_32 = a3;
    }
    a1->f0x10_32 = v8;
    a1->f0x14_32 = a3;
    return;
}

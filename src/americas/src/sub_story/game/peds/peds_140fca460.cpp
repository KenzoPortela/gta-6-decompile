#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fca460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a2310.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/network/network_1406d2d80.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/system/system_1408b9320.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/text/text_140b5f990.h"
#include "americas/src/sub_story/game/frontend/frontend_140b86340.h"
#include "americas/src/sub_story/game/streaming/streaming_140c67960.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9ff0.h"
#include "americas/src/sub_story/game/peds/peds_140fca020.h"
#include "americas/src/sub_story/game/renderer/renderer_14101e4d0.h"
#include "americas/src/sub_story/game/network/network_141234b60.h"
#include "americas/src/sub_story/game/scene/scene_1418575c0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/weapons/weapons_141d88b40.h"
#include "americas/src/sub_story/game/task/ai_141e249a0.h"
#include "americas/src/sub_story/game/network/network_142557530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f930.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/scene/scene_1437a0200.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a02d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8b6d0.h"
#include "americas/src/sub_story/game/task/ai_14439d160.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/system/system_1450976b0.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f80b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145722720.h"
#include "americas/src/sub_story/game/stats/stats_145727950.h"
#include "americas/src/sub_story/game/streaming/streaming_145727e40.h"
#include "americas/src/sub_story/game/audio/audio_145744940.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/stats/stats_1457d2110.h"
#include "americas/src/sub_story/game/system/system_1458d14b0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a9cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6e460.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb53e0.h"
#include "americas/src/sub_story/game/peds/peds_145ef3d30.h"
#include "americas/src/sub_story/game/peds/peds_145ef3f00.h"

int32_t class_146509520::vf18(struct s_1406d2d80_0 *a2, uint32_t a3)
{
    uint64_t rbx;
    void *v1;
    uint16_t v2, v5;
    struct s_140fca460_32 *v3;
    struct s_140fca460_33 *v4;
    uint64_t v6, v7, v8, v9;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (a3 != 1) {
            return 0;
        }
        if ((uint8_t)sub_140fca0d0(((struct class_146505a00 *)(this)), a2, 1) != 0) {
            if (__builtin_expect(!!((a2->f0x110_8 & 0x20) == 0), 1)) {
                v1 = (void *)this->f0x30_64;
                if (((int32_t (*)(FD_ANYARGS))VCALL(v1, 8))(v1, a2)   < 0) {
                    return 0;
                }
            }
            return (rbx & 0xffffffffffffff00) | 1;
        }
    } else {
        if ((uint8_t)((struct class_1465065a0 *)(this))->sub_140fca6f0(a2) == 0) {
            return 0;
        }
        if ((uint8_t)sub_140fca0d0(((struct class_146505a00 *)(this)), a2, 0) == 0) {
            return 0;
        }
        v2 = this->f0x70_16;
        v3 = (struct s_140fca460_32 *)a2->f0x0_64;
        if (v2 != 0) {
            v4 = (struct s_140fca460_33 *)v3->f0x8a0_64;
            if (v4 != NULL) {
                if ((uint8_t)sub_140fca570(((void *)(v4->f0x68_64)), v4->f0x70_16, ((void *)(this->f0x68_64)), v2) == 0) {
                    return 0;
                }
            }
        }
        if ((uint8_t)sub_14189b4e0(v3->f0x8c4_32, this->f0x64_32) == 0) {
            return 0;
        }
        v5 = this->f0x58_16;
        if (v5 != 0) {
            v6 = (uint64_t)v5 - 1;
            v7 = 0;
            for (;;) {
                v8 = sub_145727950(((struct s_140005030_32 *)(*(uint64_u *)(this->f0x50_64 + (v7 << 3)))), a2);
                v9 = v7 + 1;
                if (((v6 == v7) | (uint8_t)v8) != 0) {
                    return v8;
                }
                v7 = v9;
            }
        }
    }
    return 0;
}

int8_t sub_140fca570(void *a1, uint16_t a2, void *a3, uint16_t a4)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3;

    if (__builtin_expect(!!(a4 == 0), 1)) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v1 = ((char *)(a3)) + ((uint64_t)a4 << 2);
    v2 = (uint32_t)a2 << 2;
    do {
        v3 = *(uint32_u *)a3;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(a1)) + v4) == v3) {
                return 1;
            }
            v4 = v4 + 4;
        } while (v2 != v4);
        a3 = ((char *)(a3)) + 4;
    } while (a3 != v1);
    return 0;
}

int32_t class_146509800::vf8(struct s_140fca5c0_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v5;
    struct s_140fca5c0_35 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_38;
    uint128_t local_28;

    v1 = this->vt->vf7(this);
    if (__builtin_expect(!!((int32_t)v1 > (int32_t)a2->f0x118_32), 1)) {
        return 1;
    }
    v2 = this->vt->vf7(this);
    if (__builtin_expect(!!((uint32_t)v2 != a2->f0x118_32), 1)) {
        v3 = 0xffffffff;
    } else {
        v4 = this->f0xc_32;
        if (v4 == 0) {
            return 1;
        }
        v5 = a2->f0x11c_32;
        if (v5 == 0) {
            return 1;
        }
        if (v4 == v5) {
            return 0;
        }
        local_28 = 0;
        local_38 = 0;
        if ((uint8_t)sub_140aaa700(*(uint64_u *)(((char *)(sub_144fa1050(*(uint32_u *)(*(uint64_u *)(a2->f0x0_64 + 2192) + 156)))) + 8), v4, &local_28) == 0) {
            return 0xffffffff;
        }
        v6 = (struct s_140fca5c0_35 *)sub_144fa1050(*(uint32_u *)(*(uint64_u *)(a2->f0x0_64 + 2192) + 156));
        if ((uint8_t)sub_140aaa700(v6->f0x8_64, a2->f0x11c_32, &local_38) == 0) {
            return 0xffffffff;
        }
        v7 = *(uint128_t *)(a2->f0x0_64 + 2176);
        v8 = v_fsub32x4(local_28, v7);
        v9 = v_fsub32x4(local_38, v7);
        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (__builtin_expect(!!(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) == 0), 1)) {
            return 0xffffffff;
        }
        v3 = 1;
    }
    return v3;
}

int32_t class_1465065a0::sub_140fca6f0(struct s_1406d2d80_0 *a2)
{
    uint64_t rsi;
    struct s_140fca6f0_32 *v1;
    uint32_t v2, v7, v9, v10, v11, v14;
    struct s_140fca6f0_34 *v3;
    struct s_140fca6f0_35 *v4;
    uint64_t v5;
    struct s_140fca6f0_36 *v6;
    struct s_140fca6f0_37 *v8;
    void *v12;
    struct s_140fca6f0_38 *v13;
    uint8_t local_40[8];
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_140fca6f0_32 *)this->f0x40_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v2;
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a2->f0x0_64 + 2192)));
    if (v1->f0x4_32 == 0 && v1->f0x0_32 == 0) {
        return v2;
    }
    v4 = (struct s_140fca6f0_35 *)sub_1401a2310(v3->f0x9c_32);
    this->vt->vf26__purecall(this, &local_38);
    sub_145727e40(local_40, a2, v1, ((uint64_t)(&local_38)));
    if (v4 == NULL || *(uint32_u *)local_40 == 0 || *(uint32_u *)&local_40[4] == 0) {
        return 0;
    }
    v5 = *(uint64_u *)local_40;
    v6 = (struct s_140fca6f0_36 *)sub_145b6e460(v4, v5);
    if (v6 == NULL) {
        return 0;
    }
    a2->f0x180_8 = a2->f0x180_8 | 1;
    a2->f0x100_64 = v5;
    a2->f0xf8_64 = (uint64_t)v1;
    if (v6->f0x8_32 != 3) {
        return v2;
    }
    v7 = v6->f0xa8_32;
    if (v7 == 0x1ffff) {
        return v2;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((v7 ^ v10) > 0x1ffff) {
        return v2;
    }
    v11 = v8->f0x30_32;
    if ((v10 & v11) != v11) {
        return v2;
    }
    v12 = (void *)v8->f0x0_64;
    if (v12 == NULL) {
        return v2;
    }
    v13 = (struct s_140fca6f0_38 *)sub_144f1b9b0(*(uint16_u *)(((char *)(v12)) + v9 * v8->f0x8_32 + 76));
    if (v13 == NULL) {
        return v2;
    }
    if (v13->f0x90_32 == 0) {
        return v2;
    }
    sub_14378adc0(((struct class_14650a270 *)(v4->f0x28_64)), &local_38, v6);
    v14 = local_38;
    local_34 = v14;
    if ((uint8_t)sub_14439d160(v13->f0x90_32, v13->f0xe9_8, &local_34) != 0) {
        a2->f0x114_32 = v14;
        return v2;
    }
    return 0;
}

int32_t class_14650a610::vf17(struct s_140fca880_1 *a2)
{
    uint64_t r13;
    uint64_t v1, v3, v7, v8, v9, v10, v13, v18, v21, v27, v28, v29, v30, v33, v37, v39, v40, v41, v42,
        v45, v48, v50, v51, v52, v53, v56, v63, v65, v74, v77, v79, v84, v86, v87, v88, v89, v92, v100,
        v102, v104, v105, v106, v109, v119, v122, v129, v149, v150, v156, v158, v160, v161, v164, v169,
        v177, v178, v186;
    uint32_t v2, v5, v12, v15, v17, v20, v23, v24, v32, v44, v55, v60, v61, v72, v73, v75, v76, v78, v83,
        v91, v96, v98, v108, v116, v118, v120, v121, v124, v125, v126, v127, v130, v131, v132, v133, v135,
        v140, v141, v142, v144, v145, v146, v148, v153, v154, v157, v159, v163, v165, v168, v172, v173,
        v176, v182, v183, v184;
    uint8_t v4, v68, v70, v82, v134, v137, v138, v180, v185;
    struct s_140fca880_33 *v6;
    bool v11, v31, v43, v54, v80, v90, v95, v107, v111, v128, v147;
    void *v14, *v34, *v46, *v57, *v59, *v64, *v66, *v67, *v69, *v93, *v97, *v99, *v110, *v113, *v114,
        *v115, *v117, *v123, *v136, *v139, *v143, *v152, *v162, *v179;
    struct s_140c67ab0_0 *v16;
    struct s_140fca880_32 *v19, *v167, *v181;
    struct s_140fca880_35 *v22;
    struct s_145302dc0_1 *v25;
    struct s_140fca880_36 *v26;
    struct s_14256f930_0 *v35;
    struct s_145560970_0 *v36;
    struct s_140fca880_37 *v38;
    struct s_145560970_0 *v47;
    struct s_140fca880_38 *v49;
    struct s_145560970_0 *v58;
    struct s_1437a02e0_1 *v62;
    struct s_140fca880_39 *v71;
    int32_t v81;
    struct s_140fca880_42 *v85;
    struct s_140fca880_40 *v94;
    struct s_140fca880_41 *v101;
    struct s_1418575c0_0 *v103;
    struct s_140fca880_43 *v112;
    struct s_140fca880_44 *v151;
    struct s_145744940_1 *v155;
    struct s_140c67ab0_0 *v166;
    struct s_140fca880_34 *v170;
    struct s_145302dc0_1 *v171, *v174, *v175;
    uint8_t local_e28[48];
    uint8_t local_df8[12];
    uint8_t local_dec[4];
    uint8_t local_de8[16];
    uint8_t local_dd8[40];
    uint8_t local_db0[32];
    uint8_t local_d90[32];
    uint8_t local_d70[8];
    uint8_t local_d68[1024];
    uint8_t local_968[16];
    uint8_t local_958[2328];

    *(uint64_u *)local_d70 = 128;
    this->vt->vf7(this, local_d70);
    ((void (*)(FD_ANYARGS))sub_141d88b40)((uint8_t)this->f0x30_32, a2, local_d70,   &v1);
    v2 = this->f0x30_32;
    v3 = (r13 & 0xffffffffffffff00) | 2;
    *(uint32_u *)&local_e28[32] = v2;
    if (__builtin_expect(!!(((uint8_t)v2 & 0x40) == 0 || (int8_t)a2->f0x110_8 < 0), 1)) {
        v4 = v2;
    } else {
        v5 = (v2 & 0xc) | (*(uint32_u *)(a2->f0x0_64 + 2228) & 0x20000);
        if (v5 == 0) {
            v6 = ((struct s_140fca880_33 *)(*(ptr_u *)&g_148fe2ff8));
            v7 = v6->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v7 == 0x1fffe), 0)) {
                    v1 = v7;
                    v4 = *(uint32_u *)&local_e28[32];
                    goto L_b9;
                }
                v8 = (uint64_t)(uint32_t)v7 << 2;
                v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
                v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
                v11 = v7 == v10;
                if (__builtin_expect(!!(v7 != v10), 0)) {
                    v7 = v11 ? v7 : v10;
                } else {
                    break;
                }
            }
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v1 = v6->f0x0_64;
            v14 = (void *)(v6->f0x8_32 * (uint32_t)v7 + v1);
            if (v1 == 0 || v6->f0x18_64 == 0) {
                if (v1 == 0) {
                    v4 = *(uint32_u *)&local_e28[32];
                    goto L_b9;
                }
            } else {
                sub_14004c030(((struct class_146628a10 *)(v6)), v14);
            }
            sub_145ef3d30(((struct s_145ef3d30_0 *)(v14)));
            v15 = *(uint32_u *)&local_d70[4];
            if (*(uint32_u *)v14 < v15) {
                sub_145791040(((struct s_140a7ac70_2 *)(v14)), v15);
            }
            *(uint64_u *)local_df8 = 0;
            *(ptr_u *)&local_968[8] = local_958;
            *(uint64_u *)local_968 = 3;
            sub_1456f80b0(((struct s_1437a05c0_0 *)(local_968)));
            v16 = ((struct s_140c67ab0_0 *)(*(ptr_u *)&local_968[8]));
            v17 = *(uint32_u *)&local_968[4];
            if (v17 != 0) {
                v18 = (uint64_t)v17 * 776;
                do {
                    v19 = (struct s_140fca880_32 *)a2->f0x0_64;
                    v20 = v19->f0x6e0_32;
                    v21 = (uint64_t)v20 & 0x1ffff;
                    if (__builtin_expect(!!(v21 != 0x1ffff), 0)) {
                        v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                        if (v22 != NULL) {
                            v23 = v22->f0x30_32;
                            v24 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                            if ((((v20 >> 22) ^ ((v24 >> 17) & 0x3ff)) | ((v24 & v23) ^ v23)) == 0) {
                                v25 = (struct s_145302dc0_1 *)((uint32_t)v21 * v22->f0x8_32 + v22->f0x0_64);
                                goto continue_b55;
                            }
                        }
                    }
                    v25 = NULL;
                continue_b55:
                    sub_140c67ab0(v16, ((struct s_1400016d0_33 *)(v19->f0x890_64)), v25);
                    sub_145744940(((struct s_140a22620_33 *)(v16)), ((struct s_140c67ab0_0 *)(a2->f0xf0_64)));
                    v16 = ((struct s_140c67ab0_0 *)(((char *)((void *)v16)) + 776));
                    v18 = v18 - 776;
                } while (v18 != 0);
                v16 = ((struct s_140c67ab0_0 *)(*(ptr_u *)&local_968[8]));
            }
            v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14e8));
            *(ptr_u *)local_de8 = v14;
            *(ptr_u *)&local_de8[8] = v16;
            v27 = v26->f0x20_64;
            for (;;) {
                if ((uint32_t)v27 == 0x1fffe) break;
                v28 = (uint64_t)(uint32_t)v27 << 2;
                v29 = (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000);
                v30 = atomic_cas64((uint64_t)&v26->f0x20_64, v27, v29);
                v31 = v27 == v30;
                if (__builtin_expect(!!(v27 == v30), 0)) {
                    v32 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
                    v33 = v26->f0x28_64 + v28;
                    *(uint32_u *)v33 = *(uint32_u *)v33 | v26->f0x30_32;
                    v34 = (void *)v26->f0x0_64;
                    if (v34 == NULL) break;
                    v35 = ((struct s_14256f930_0 *)(((char *)(v34)) + v26->f0x8_32 * (uint32_t)v27));
                    if (v26->f0x18_64 != 0) {
                        sub_14004c030(v26, v35);
                    }
                    sub_14256f930(v35, 2, 1);
                    v36 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
                    *(ptr_u *)local_df8 = v35;
                    *(uint64_u *)&local_dd8[8] = 12;
                    *(uint32_u *)&local_dd8[24] = 4;
                    *(uint64_u *)&local_dd8[32] = 0;
                    *(uint64_u *)&local_dd8[16] = 0x500000010;
                    *(ptr_u *)local_db0 = local_de8;
                    *(ptr_u *)&local_db0[8] = (void *)sub_1437a0200;
                    *(ptr_u *)&local_db0[16] = (void *)sub_1459aa0d0;
                    *(ptr_u *)local_dd8 = v35;
                    *(ptr_u *)&local_db0[24] = (void *)sub_145955790;
                    sub_1400548c0(v36, local_dec, ((struct s_1400548c0_2 *)(local_db0)), ((struct s_1400548c0_3 *)(local_dd8)));
                    v37 = *(uint64_u *)&local_968[8] + 776;
                    *(ptr_u *)local_de8 = v14;
                    *(uint64_u *)&local_de8[8] = v37;
                    if (v35 == NULL) {
                        v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14e8));
                        v39 = v38->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v39 == 0x1fffe) break;
                            v40 = (uint64_t)(uint32_t)v39 << 2;
                            v41 = (*(uint32_u *)(v38->f0x28_64 + v40) & 0x1ffff) | (v39 & 0xffffffff00000000);
                            v42 = atomic_cas64((uint64_t)&v38->f0x20_64, v39, v41);
                            v43 = v39 == v42;
                            if (v39 == v42) {
                                v44 = atomic_add32((uint64_t)&v38->f0x10_32, 1);
                                v45 = v38->f0x28_64 + v40;
                                *(uint32_u *)v45 = *(uint32_u *)v45 | v38->f0x30_32;
                                v46 = (void *)v38->f0x0_64;
                                if (v46 == NULL) break;
                                v35 = ((struct s_14256f930_0 *)(((char *)(v46)) + v38->f0x8_32 * (uint32_t)v39));
                                if (v38->f0x18_64 != 0) {
                                    sub_14004c030(v38, v35);
                                }
                                sub_14256f930(v35, 2, 1);
                                *(ptr_u *)local_df8 = v35;
                                goto L_b76;
                            }
                            v39 = v43 ? v39 : v42;
                        }
                        __trap("bp");
                    }
                L_b76:
                    v47 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
                    *(uint64_u *)&local_dd8[8] = 12;
                    *(uint32_u *)&local_dd8[24] = 4;
                    *(uint64_u *)&local_dd8[32] = 0;
                    *(uint64_u *)&local_dd8[16] = 0x500000010;
                    *(ptr_u *)local_db0 = local_de8;
                    *(ptr_u *)&local_db0[8] = (void *)sub_1437a0200;
                    *(ptr_u *)&local_db0[16] = (void *)sub_1459aa0d0;
                    *(ptr_u *)&local_db0[24] = (void *)sub_145955790;
                    *(ptr_u *)local_dd8 = v35;
                    sub_1400548c0(v47, local_dec, ((struct s_1400548c0_2 *)(local_db0)), ((struct s_1400548c0_3 *)(local_dd8)));
                    v48 = *(uint64_u *)&local_968[8] + 1552;
                    *(ptr_u *)local_de8 = v14;
                    *(uint64_u *)&local_de8[8] = v48;
                    if (v35 == NULL) {
                        v49 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14e8));
                        v50 = v49->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v50 == 0x1fffe) break;
                            v51 = (uint64_t)(uint32_t)v50 << 2;
                            v52 = (*(uint32_u *)(v49->f0x28_64 + v51) & 0x1ffff) | (v50 & 0xffffffff00000000);
                            v53 = atomic_cas64((uint64_t)&v49->f0x20_64, v50, v52);
                            v54 = v50 == v53;
                            if (v50 == v53) {
                                v55 = atomic_add32((uint64_t)&v49->f0x10_32, 1);
                                v56 = v49->f0x28_64 + v51;
                                *(uint32_u *)v56 = *(uint32_u *)v56 | v49->f0x30_32;
                                v57 = (void *)v49->f0x0_64;
                                if (v57 == NULL) break;
                                v35 = ((struct s_14256f930_0 *)(((char *)(v57)) + v49->f0x8_32 * (uint32_t)v50));
                                if (v49->f0x18_64 != 0) {
                                    sub_14004c030(v49, v35);
                                }
                                sub_14256f930(v35, 2, 1);
                                *(ptr_u *)local_df8 = v35;
                                goto L_b85;
                            }
                            v50 = v54 ? v50 : v53;
                        }
                        __trap("bp");
                    }
                L_b85:
                    v58 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
                    *(uint64_u *)&local_dd8[8] = 12;
                    *(uint32_u *)&local_dd8[24] = 4;
                    *(uint64_u *)&local_dd8[32] = 0;
                    *(uint64_u *)&local_dd8[16] = 0x500000010;
                    *(ptr_u *)local_db0 = local_de8;
                    *(ptr_u *)&local_db0[8] = (void *)sub_1437a0200;
                    *(ptr_u *)&local_db0[16] = (void *)sub_1459aa0d0;
                    *(ptr_u *)local_dd8 = v35;
                    *(ptr_u *)&local_db0[24] = (void *)sub_145955790;
                    sub_1400548c0(v58, local_dec, ((struct s_1400548c0_2 *)(local_db0)), ((struct s_1400548c0_3 *)(local_dd8)));
                    v59 = ((char *)(v14)) + 4;
                    v60 = *(uint32_u *)v59;
                    *(ptr_u *)&local_e28[40] = ((char *)((void *)a2)) + 16;
                    v3 = 0x1459aa002;
                    v61 = 0;
                    do {
                        if (__builtin_expect(!!(v60 == 0), 0)) {
                            *(uint32_u *)&local_e28[36] = 0;
                            v62 = NULL;
                        } else {
                            *(uint32_u *)&local_e28[36] = 0;
                            v63 = 0;
                            v62 = NULL;
                            do {
                                v64 = ((char *)(v14)) + 8;
                                v65 = v63 << 3;
                                v66 = *(ptr_u *)(*(uint64_u *)v64 + v65);
                                if (v66 == NULL) goto continue_b97;
                                v67 = ((char *)(v66)) + 416;
                                v68 = *(uint8_t *)v67;
                                if (__builtin_expect(!!((uint32_t)((uint64_t)v68 - 1) > 1), 1)) {
                                    if (v68 != 3) goto continue_b97;
                                    v69 = ((char *)(v66)) + 32;
                                    sub_141234b60(((struct s_141234b60_0 *)(*(uint64_u *)&local_e28[40])), ((struct s_141234b60_1 *)(v69)));
                                    v70 = *(uint8_t *)(((char *)(v66)) + 417);
                                    *(uint8_t *)v67 = 4;
                                    sub_14101e4d0(((struct s_14005d3e0_42 *)(v69)));
                                    v71 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe3000));
                                    v72 = ((uint64_t)v66 - v71->f0x0_64) / v71->f0x8_32;
                                    v73 = (*(uint32_u *)(v71->f0x28_64 + ((uint64_t)v72 << 2)) & 0xfffe0000) | v72;
                                    v74 = v71->f0x20_64;
                                    v75 = v73 < 0xfffe0000 ? v73 + 0x20000 : (v72 & 0x1ffff) | 0x20000;
                                    v76 = atomic_add32((uint64_t)&v71->f0x10_32, 0xffffffff);
                                    v77 = v75 & 0x1ffff;
                                    v78 = v75 & 0xfffe0000;
                                    for (;;) {
                                        *(uint32_u *)(v71->f0x28_64 + (v77 << 2)) = ((uint32_t)v74 & 0x1ffff) | v78;
                                        v79 = atomic_cas64((uint64_t)&v71->f0x20_64, v74, (v74 & 0xffffffff00000000) + v77 + 0x100000000);
                                        v80 = v74 == v79;
                                        if (v74 != v79) {
                                            v74 = v80 ? v74 : v79;
                                        } else {
                                            break;
                                        }
                                    }
                                    v3 = v70 == 1 ? 1 : (uint32_t)(uint8_t)v3;
                                    if (v71->f0x18_64 != 0) {
                                        sub_140189080(v71, v66);
                                        v77 = __clobbered_rdx;
                                    }
                                    *(uint64_u *)(*(uint64_u *)v64 + v65) = 0;
                                    v60 = *(uint32_u *)v59;
                                    v62 = (struct s_1437a02e0_1 *)((v77 & 0xffffffffffffff00) | 1);
                                } else {
                                    *(uint32_u *)&local_e28[36] = 1;
                                }
                            continue_b97:
                                v63 = v63 + 1;
                            } while (v63 < v60);
                        }
                        v81 = *(uint32_u *)v14;
                        *(uint32_u *)&local_df8[8] = (uint32_t)(uint64_t)v62;
                        if (v81 >= 1 && v61 < *(uint32_u *)&local_d70[4]) {
                            v82 = 0;
                            v83 = 0;
                            for (;;) {
                                v84 = v82;
                                if (*(uint32_u *)v59 <= v83) {
                                    v85 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe3000));
                                    v86 = v85->f0x20_64;
                                    for (;;) {
                                        if ((uint32_t)v86 == 0x1fffe) goto break_b140;
                                        v62 = (struct s_1437a02e0_1 *)(uint64_t)(uint32_t)v86;
                                        v87 = (uint64_t)v62 << 2;
                                        v88 = (*(uint32_u *)(v85->f0x28_64 + v87) & 0x1ffff) | (v86 & 0xffffffff00000000);
                                        v89 = atomic_cas64((uint64_t)&v85->f0x20_64, v86, v88);
                                        v90 = v86 == v89;
                                        if (__builtin_expect(!!(v86 == v89), 0)) {
                                            v91 = atomic_add32((uint64_t)&v85->f0x10_32, 1);
                                            v92 = v85->f0x28_64 + v87;
                                            *(uint32_u *)v92 = *(uint32_u *)v92 | v85->f0x30_32;
                                            v93 = (void *)v85->f0x0_64;
                                            v94 = ((struct s_1402f0ce0_32 *)(((char *)(v93)) + v85->f0x8_32 * (uint32_t)v86));
                                            v95 = v93 == NULL;
                                            if (v95 || v85->f0x18_64 == 0) {
                                                if (v95) break;
                                            } else {
                                                sub_14004c030(v85, v94);
                                            }
                                            sub_1418575c0(((struct s_1418575c0_0 *)(v94)));
                                            v96 = *(uint32_u *)v59;
                                            v97 = *(ptr_u *)(((char *)(v14)) + 8);
                                            v98 = v96 + 1;
                                            *(uint32_u *)v59 = v98;
                                            *(ptr_u *)(((char *)(v97)) + ((uint64_t)v96 << 3)) = v94;
                                            v62 = (struct s_1437a02e0_1 *)(uint64_t)v98;
                                            break;
                                        }
                                        v86 = v90 ? v86 : v89;
                                    }
                                } else {
                                    v99 = ((char *)(v14)) + 8;
                                    v100 = v84 << 3;
                                    v94 = ((struct s_1402f0ce0_32 *)(*(ptr_u *)(*(uint64_u *)v99 + v100)));
                                    if (v94 != NULL) goto L_b123;
                                    v101 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe3000));
                                    v102 = v101->f0x20_64;
                                    for (;;) {
                                        if (__builtin_expect(!!((uint32_t)v102 == 0x1fffe), 1)) {
                                            v103 = NULL;
                                            break;
                                        }
                                        v62 = (struct s_1437a02e0_1 *)(uint64_t)(uint32_t)v102;
                                        v104 = (uint64_t)v62 << 2;
                                        v105 = (*(uint32_u *)(v101->f0x28_64 + v104) & 0x1ffff) | (v102 & 0xffffffff00000000);
                                        v106 = atomic_cas64((uint64_t)&v101->f0x20_64, v102, v105);
                                        v107 = v102 == v106;
                                        if (v102 == v106) {
                                            v108 = atomic_add32((uint64_t)&v101->f0x10_32, 1);
                                            v109 = v101->f0x28_64 + v104;
                                            *(uint32_u *)v109 = *(uint32_u *)v109 | v101->f0x30_32;
                                            v110 = (void *)v101->f0x0_64;
                                            v103 = ((struct s_1418575c0_0 *)(((char *)(v110)) + v101->f0x8_32 * (uint32_t)v102));
                                            v111 = v110 == NULL;
                                            if (v111 || v101->f0x18_64 == 0) {
                                                if (v111) break;
                                            } else {
                                                sub_14004c030(v101, v103);
                                            }
                                            sub_1418575c0(v103);
                                            v62 = (struct s_1437a02e0_1 *)__clobbered_rdx;
                                            break;
                                        }
                                        v102 = v107 ? v102 : v106;
                                    }
                                    *(ptr_u *)(*(uint64_u *)v99 + v100) = v103;
                                    v94 = ((struct s_1402f0ce0_32 *)(*(ptr_u *)(*(uint64_u *)v99 + v100)));
                                }
                                if (v94 == NULL) break;
                            L_b123:
                                if ((v94->f0x1a0_8 & 0xfb) == 0) {
                                    v112 = ((struct s_140fca880_43 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v14)) + 8) + (v84 << 3))));
                                    v113 = ((char *)((void *)v112)) + 16;
                                    v112->f0x0_64 = *(uint64_u *)(local_e28 + ((uint64_t)v61 << 3) + 192);
                                    sub_1400f2130(v113, ((void *)(a2->f0x0_64)));
                                    if (v112->f0x1a0_8 != 0) {
                                        sub_1437a02d0(v113);
                                        v112->f0x1a1_8 = 2;
                                    }
                                    v62 = ((struct s_140b866c0_0 *)(*(ptr_u *)&local_e28[40]));
                                    sub_1437a02e0(((struct s_14136cf30_0 *)(v113)), v62);
                                    v112->f0x1a0_8 = 1;
                                    v114 = ((char *)(v14)) + 24;
                                    v115 = ((char *)(v14)) + 20;
                                    v116 = *(uint32_u *)v114 - *(uint32_u *)v115;
                                    v117 = ((char *)(v14)) + 16;
                                    v118 = *(uint32_u *)v117;
                                    if (v116 >= v118) {
                                        v119 = v116;
                                    } else {
                                        v120 = v118;
                                        do {
                                            v121 = v120 - 1;
                                            v122 = *(uint32_u *)v114;
                                            for (;;) {
                                                v123 = ((char *)(v14)) + 32;
                                                v124 = *(uint32_u *)(*(uint64_u *)v123 + ((uint64_t)((uint32_t)v122 & v121) << 2));
                                                if (v124 != (uint32_t)v122) {
                                                    v125 = *(uint32_u *)v114;
                                                    if (v124 < (uint32_t)v122) break;
                                                    v122 = v125;
                                                } else {
                                                    v126 = v122 + 1;
                                                    v127 = atomic_cas32((uint64_t)v114, (uint32_t)v122, v126);
                                                    v128 = (uint32_t)v122 == v127;
                                                    v122 = v128 ? v122 : (uint64_t)v127;
                                                    if (__builtin_expect(!!(v128), 1)) {
                                                        v119 = (uint32_t)v122 & v121;
                                                        *(uint8_t *)(*(uint64_u *)(((char *)(v14)) + 40) + v119) = v82;
                                                        v129 = *(uint64_u *)v123 + (v119 << 2);
                                                        v130 = atomic_xchg32(v129, v126);
                                                        v62 = (struct s_1437a02e0_1 *)(uint64_t)v130;
                                                        goto L_b135;
                                                    }
                                                }
                                            }
                                            v131 = v125 - *(uint32_u *)v115;
                                            v132 = *(uint32_u *)v117;
                                            v120 = v132;
                                        } while (v131 < v120);
                                        v119 = v131;
                                        v62 = (struct s_1437a02e0_1 *)(uint64_t)v124;
                                    }
                                L_b135:
                                    v133 = (v119 & 0xffffffffffffff00) | 1;
                                    *(uint32_u *)&local_df8[8] = v133;
                                    *(uint32_u *)&local_e28[36] = v133;
                                    v61 = v61 + 1;
                                }
                                v134 = v82 + 1;
                                v82 = v134;
                                if (v81 <= v134) break;
                                if (v61 >= *(uint32_u *)&local_d70[4]) break;
                                v83 = v134;
                            }
                        }
                    break_b140:
                        v135 = *(uint32_u *)&local_d70[4];
                        v136 = ((char *)(v14)) + 368;
                        v137 = (v61 < v135) | *(uint8_t *)&local_e28[36];
                        v138 = *(uint8_t *)&local_df8[8] & 1;
                        *(uint8_t *)v136 = (*(uint8_t *)v136 & 0xfe) | (v61 >= v135);
                        if (v138 == 0) {
                            for (;;) {
                                v139 = ((char *)(v14)) + 20;
                                if (*(uint32_u *)v139 == *(uint32_u *)(((char *)(v14)) + 24)) break;
                                v140 = *(uint32_u *)(((char *)(v14)) + 16);
                                v141 = v140 - 1;
                                do {
                                    v142 = *(uint32_u *)v139;
                                    v143 = ((char *)(v14)) + 32;
                                    v144 = v142 + 1;
                                    v145 = *(uint32_u *)(*(uint64_u *)v143 + ((uint64_t)(v142 & v141) << 2));
                                    if (v145 != v144) continue;
                                    v146 = atomic_cas32((uint64_t)v139, v142, v144);
                                    v147 = v142 == v146;
                                    v148 = v147 ? (uint64_t)v142 : (uint64_t)v146;
                                    if (v147) {
                                        v149 = v148 & v141;
                                        v150 = *(uint8_t *)(*(uint64_u *)(((char *)(v14)) + 40) + v149);
                                        *(uint32_u *)(*(uint64_u *)v143 + (v149 << 2)) = v142 + v140;
                                        v151 = ((struct s_140fca880_44 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v14)) + 8) + (v150 << 3))));
                                        v151->f0x1a0_8 = 2;
                                        v151->f0x100_64 = a2->f0xf0_64;
                                        v152 = (void *)v151->f0x0_64;
                                        v151->f0x1a1_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v152, 13))(v152, ((char *)((void *)v151)) + 16, v140, v150);
                                        v151->f0x100_64 = 0;
                                        v151->f0x1a0_8 = 3;
                                        v137 = 1;
                                        goto break_b141;
                                    }
                                } while (v144 <= v145);
                            }
                        }
                    break_b141:
                        v153 = *(uint32_u *)v59;
                        if (v153 == 0) {
                            *(uint8_t *)v136 = *(uint8_t *)v136 | 1;
                            break;
                        }
                        v60 = v153;
                    } while ((v137 & 1) != 0);
                    *(ptr_u *)local_dd8 = v14;
                    *(ptr_u *)local_d90 = local_dd8;
                    *(ptr_u *)&local_d90[8] = (void *)sub_145bb53e0;
                    *(ptr_u *)&local_d90[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_d90[24] = (void *)sub_140004380;
                    sub_1408b9320(local_df8, local_d90, 176);
                    if (a2->f0xf0_64 != 0) {
                        v154 = *(uint32_u *)&local_968[4];
                        if (v154 != 0) {
                            v155 = ((struct s_140c67ab0_0 *)(*(ptr_u *)&local_968[8]));
                            v156 = (uint64_t)v154 * 776;
                            do {
                                sub_145744940(((struct s_140a22620_33 *)(a2->f0xf0_64)), v155);
                                v155 = ((struct s_140c67ab0_0 *)(((char *)((void *)v155)) + 776));
                                v156 = v156 - 776;
                            } while (v156 != 0);
                        }
                    }
                    sub_145722720(((struct s_145722720_0 *)(local_968)));
                    ((void (*)(FD_ANYARGS))sub_140c69130)(local_df8,   &v1);
                    v4 = *(uint32_u *)&local_e28[32];
                    if (v153 != 0) goto L_b42;
                    goto L_b9;
                }
                v27 = v31 ? v27 : v30;
            }
            __trap("bp");
        }
        v4 = v2;
        v1 = v5;
    }
L_b9:
    if (__builtin_expect(!!((v4 & 8) != 0), 0)) {
        v157 = (v1 & 0xffffffffffffff00) | 255;
        *(uint32_u *)&local_e28[36] = 0;
        a2->f0x14_32 = 0;
        if ((v4 & 4) != 0) {
            v158 = (uint64_t)local_d68;
            a2->f0x18_8 = 0;
            v157 = 0;
        } else {
            v158 = (uint64_t)local_d68;
        }
    } else {
        if (__builtin_expect(!!((v4 & 4) == 0), 0)) {
            v159 = *(uint32_u *)&local_d70[4];
            if (v159 != 0) {
                v160 = (uint64_t)v159 << 3;
                v161 = 0;
                do {
                    v162 = *(ptr_u *)(local_e28 + v161 + 192);
                    v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v162, 13))(v162, a2)   == 1 ? 1 : (uint32_t)(uint8_t)v3;
                    v161 = v161 + 8;
                } while (v160 != v161);
            }
            v4 = *(uint32_u *)&local_e28[32];
            if ((uint8_t)v3 == 1) {
                v3 = (v3 & 0xffffffffffffff00) | 1;
                goto L_b42;
            }
            v163 = v3;
            goto L_b44;
        }
        *(uint32_u *)&local_e28[36] = 0xffffffff;
        v158 = (uint64_t)local_d68;
        a2->f0x18_8 = 0;
        v157 = 0;
    }
    v164 = v158 - 8;
    *(uint32_u *)&local_e28[40] = v157;
    do {
        v165 = *(uint32_u *)&local_e28[36];
        for (;;) {
            v166 = (struct s_140c67ab0_0 *)a2->f0xf0_64;
            if (v166 != NULL) {
                v167 = (struct s_140fca880_32 *)a2->f0x0_64;
                v168 = v167->f0x6e0_32;
                v169 = (uint64_t)v168 & 0x1ffff;
                if (__builtin_expect(!!(v169 != 0x1ffff), 1)) {
                    v170 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v168 >> 17) & 0x1f) << 3))));
                    if (v170 == NULL) {
                        v171 = NULL;
                        sub_140c67ab0(v166, ((struct s_1400016d0_33 *)(v167->f0x890_64)), v171);
                    } else {
                        v172 = *(uint32_u *)(v170->f0x28_64 + (v169 << 2));
                        v173 = v170->f0x30_32;
                        v174 = (struct s_145302dc0_1 *)((((v168 >> 22) ^ ((v172 >> 17) & 0x3ff)) | ((v172 & v173) ^ v173)) != 0 ? 0 : v170->f0x8_32 * (uint32_t)v169 + v170->f0x0_64);
                        sub_140c67ab0(v166, ((struct s_1400016d0_33 *)(v167->f0x890_64)), v174);
                    }
                } else {
                    v175 = NULL;
                    sub_140c67ab0(v166, ((struct s_1400016d0_33 *)(v167->f0x890_64)), v175);
                }
            }
            v176 = *(uint32_u *)&local_d70[4];
            if (v176 != 0) {
                v177 = (uint64_t)local_e28 + ((uint64_t)v176 << 3) + 184;
                v178 = v164;
                do {
                    v178 = v178 + 8;
                    v179 = *(ptr_u *)v178;
                    v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v179, 13))(v179, a2)   == 1 ? 1 : (uint32_t)(uint8_t)v3;
                } while (v178 != v177);
            }
            if ((uint8_t)v3 == 1) {
                v3 = (v3 & 0xffffffffffffff00) | 1;
                v4 = *(uint32_u *)&local_e28[32];
                goto L_b42;
            }
            v180 = *(uint32_u *)&local_e28[32];
            if ((v180 & 8) == 0) {
                if ((v180 & 4) == 0) {
                    return v3;
                }
                v181 = (struct s_140fca880_32 *)a2->f0x0_64;
                break;
            }
            v182 = v165 + 1;
            a2->f0x14_32 = v182;
            v181 = (struct s_140fca880_32 *)a2->f0x0_64;
            sub_140fc9ff0(((struct s_1406d3150_0 *)(v181)), local_968, v182);
            v183 = *(uint32_u *)&local_e28[32];
            if (((uint8_t)v183 & 4) != 0) {
                *(uint32_u *)&local_e28[36] = v182;
                break;
            }
            if (__builtin_expect(!!(*(uint32_u *)local_968 == 0), 1)) {
                v4 = v183;
                a2->f0x14_32 = 0xffffffff;
                v163 = v3;
                goto L_b44;
            }
            v165 = v182;
        }
        v184 = *(uint32_u *)&local_e28[40];
        v185 = (uint8_t)v184 + 1;
        *(uint32_u *)&local_e28[40] = ((uint64_t)v184 & 0xffffffffffffff00) | v185;
        a2->f0x18_8 = v185;
        v186 = ((uint64_t)(sub_1457d2110(((struct s_140036d30_32 *)(((char *)((void *)v181)) + 1600)), v185)));
        v4 = *(uint32_u *)&local_e28[32];
    } while (v186 != 0);
L_b42:
    if ((v4 & 8) == 0) {
        v163 = v3;
    } else {
        a2->f0x14_32 = 0xffffffff;
        v163 = v3;
    }
L_b44:
    if ((v4 & 4) == 0) {
        return v163;
    }
    a2->f0x18_8 = 255;
    return v163;
}

int32_t class_146505a00::vf18(struct s_1406d2d80_0 *a2, uint32_t a3)
{
    struct s_140fcb500_36 *v1;
    int16_t v2, v37;
    void *v3, *v7, *v38, *v46, *v50;
    uint64_t v4, v13, v18, v39, v40, v41, v45, v47, v58, v107, v110;
    struct s_140fcb500_37 *v5;
    struct s_14189ace0_0 *v6;
    uint32_t v8, v12, v17, v22, v25, v27, v28, v30, v42, v44, v54, v55, v59, v61, v106;
    struct s_140fcb500_32 *v9, *v14, *v43, *v57;
    struct s_140fcb500_33 *v10;
    struct s_140fcb500_34 *v11;
    uint8_t v15;
    struct s_140fcb500_35 *v16;
    uint128_t v19, v20, v31, v32, v33, v34, v35, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v108;
    bool v21, v105, v109;
    struct s_140fcb500_38 *v23, *v82;
    struct s_140fcb500_43 *v24;
    struct s_140fcb500_44 *v26;
    struct s_140fcb500_45 *v29;
    struct s_140fcb500_39 *v36;
    struct s_140fcb500_41 *v48;
    struct s_140fcb500_42 *v49;
    struct s_1401d89d0_1 *v51;
    struct s_142557530_0 *v52;
    struct s_140fcb500_46 *v53;
    struct s_140fcb500_47 *v56;
    struct s_140fcb500_49 *v60;
    float v83;
    struct s_140fcb500_52 *v111;
    uint64_t local_160;
    uint8_t local_158[64];
    uint8_t local_118[48];
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if (!(a3 == 1)) {
        if (a3 != 0) {
            return 0;
        }
        v9 = (struct s_140fcb500_32 *)a2->f0x0_64;
        v10 = (struct s_140fcb500_33 *)v9->f0x890_64;
        v11 = (struct s_140fcb500_34 *)v9->f0x898_64;
        if ((uint8_t)((struct class_1465065a0 *)(this))->sub_140fca6f0(a2) == 0) {
            return 0;
        }
        if ((uint8_t)sub_140fca0d0(this, a2, 0) == 0) {
            return 0;
        }
        v12 = v10->f0x9c_32;
        v13 = ((uint64_t)(sub_144f3a1d0(v12)));
        v14 = (struct s_140fcb500_32 *)a2->f0x0_64;
        v15 = v14->f0x8b4_32;
        if ((v15 & 0x10) != 0 && (int8_t)this->f0x6d_8 < 0) {
            return 0;
        }
        v16 = (struct s_140fcb500_35 *)sub_144de7c70(v14->f0x6e0_32);
        if ((v15 & 8) != 0) {
            if (v16 == NULL) {
                return 0;
            }
        } else if (v16 == NULL && (this->f0x6c_32 & 4) != 0) {
            return 0;
        }
        if ((v15 & 4) != 0) {
            if (v16 == NULL) goto L_140fcb707;
        } else if (v16 == NULL || (this->f0x6c_32 & 8) == 0) goto L_140fcb707;
        if (v16->f0x30_8 != 4) {
            return 0;
        }
    L_140fcb707:
        v17 = this->f0x6c_32;
        local_160 = (uint64_t)v16;
        if (((uint8_t)v17 & 0x10) != 0) {
            v18 = ((uint64_t)(sub_140e692b0(v12)));
            if (v18 != 0) {
                local_c8 = *(uint128_t *)(v18 + 112);
                sub_144dc3790(&local_c8, local_158);
                local_d8 = *(uint128_t *)(((char *)((void *)v10)) + 112);
                sub_144dc3790(&local_d8, &local_b8);
                v19 = v_fsub32x4(*(uint128_t *)local_158, local_b8);
                v20 = v_fmul32x4(v19, v19);
                if (16.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
                    return 0;
                }
            }
        }
        v21 = v11 == NULL;
        if (__builtin_expect(!!(v21), 0)) {
            v4 = v12;
        } else {
            v22 = this->f0x48_32;
            if (v22 == 0) {
                v4 = v12;
            } else {
                if ((v17 >> 20) & 1) {
                    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v12) == 0), 1)) {
                        v4 = v12;
                    } else {
                        v23 = (struct s_140fcb500_38 *)this->f0x40_64;
                        if (v23 == NULL || (v23->f0x4_32 == 0 && v23->f0x0_32 == 0)) {
                            v4 = v12;
                        } else {
                            v4 = ((uint64_t)(sub_1401a2310(v12)));
                            this->vt->vf26__purecall(this, local_118);
                            sub_145727e40(local_158, a2, ((struct s_140fca6f0_32 *)(this->f0x40_64)), ((uint64_t)(local_118)));
            if (__builtin_expect(!!(v18 != 0), 0)) {
                                v24 = (struct s_140fcb500_43 *)sub_145b6e460(((void *)(v4)), *(uint64_u *)local_158);
                                if (v24 != NULL) {
                                    v25 = v24->f0xa8_32;
                                    if (v25 != 0x1ffff) {
                                        v26 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                                        v27 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)(v25 & 0x1ffff) << 2));
                                        if ((v25 ^ v27) <= 0x1ffff) {
                                            v28 = v26->f0x30_32;
                                            if ((v27 & v28) == v28 && v26->f0x0_64 != 0) {
                                                v29 = (struct s_140fcb500_45 *)sub_1450718b0(v10, 1);
                                                if (v29 != NULL) {
                                                    sub_14501bda0(v29->f0x308_64, v29->f0x2a45_8, local_118, v29->f0x2b58_16, v29->f0x2b5a_8);
                                                    v30 = *(uint32_u *)&g_14a9b3f50;
                                                    v31 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_118))))), v30) ^ u128(0x8000000080000000, 0x8000000080000000);
                                                    sub_14501bda0(v29->f0x308_64, v29->f0x2a45_8, &local_e0, v29->f0x2b54_16, v29->f0x2b56_8);
                                                    v32 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_e0))))), v30);
                                                    v33 = v_shuffle32x4(v_shuffle32x4(v32, v31, 0, 4, 1, 5), v32, 0, 1, -1, 4);
                                                    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                                                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                if (__builtin_expect(!!((v17 >> 20) & 1), 0)) {
                                                        v4 = (uint64_t)&local_e0;
                                                        goto L_b36;
                                                    }
                                                    v4 = (uint64_t)&local_e0;
                                                    goto L_b37;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v4 = v12;
                }
            L_b36:
                if ((uint8_t)sub_143c8b6d0(v11->f0x10cb8_32, ((void *)(v11->f0x10cc0_64)), v22) != 0) {
                    return 0;
                }
            }
        }
    L_b37:
        v36 = (struct s_140fcb500_39 *)this->vt->vf21__purecall(this, a2);
        if (v36 == NULL) {
            return 0;
        }
        v37 = v36->f0x8_16;
        v38 = (void *)v36->f0x0_64;
        if (__builtin_expect(!!(*(uint8_t *)(a2->f0x0_64 + 2274) != 0), 0)) {
            v39 = v37;
        } else if (v37 == 0) {
            v39 = 0;
        } else {
            v40 = (uint32_t)v37 << 3;
            v41 = 0;
            do {
                if (*(uint32_u *)(*(uint64_u *)(((char *)(v38)) + v41) + 140) != 0) {
                    return 0;
                }
                v41 = v41 + 8;
            } while (v40 != v41);
            v39 = v37;
        }
        if ((uint8_t)sub_145727c00(v38, v39, a2) == 0) {
            return 0;
        }
        v42 = this->f0x6c_32;
                if (__builtin_expect(!!((uint8_t)sub_143c8b6d0(v11->f0x10cb8_32, ((void *)(v11->f0x10cc0_64)), v22) != 0), 1)) {
            return 0;
        }
        v43 = (struct s_140fcb500_32 *)a2->f0x0_64;
        v44 = v43->f0x8bc_32;
        if ((uint8_t)sub_145ef3f00(this->f0x60_32, this->f0x64_32, v43->f0x8b8_32, v44) != 0) {
            return 0;
        }
        if (v21) {
            if ((v42 >> 14) & 1) {
                return 0;
            }
        } else if ((uint8_t)((v42 >> 14) & 1) != (v11->f0x10_8 & 0x10) >> 4) {
            return 0;
        }
        if ((!((v42 >> 8) & 1) | (v13 == 0)) != 0) {
            v45 = v44;
        } else {
            v46 = (void *)(v13 + 5136);
            v47 = ((uint64_t)(sub_145097680(((struct s_140407090_0 *)(v46)), 0)));
                if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)(((char *)(v38)) + v41) + 140) != 0), 1)) {
                v45 = v44;
            } else {
                v48 = (struct s_140fcb500_41 *)sub_1450976f0(((struct s_1401ee830_0 *)(*(uint64_u *)(v47 + 32))), ((struct s_1401ee830_0 *)(*(uint64_u *)(v47 + 112))));
                if (v48 != NULL) {
                    if (v48->f0x118_16 != 0) {
                        v49 = ((struct s_14002eb40_36 *)(*(ptr_u *)v48->f0x110_64));
                        if (v49 != NULL && v49->f0x28_64 != 0) {
                            v50 = (void *)v48->f0x10_64;
                            goto L_b64;
                        }
                    }
                    v50 = (void *)v48->f0x10_64;
                    if ((*(uint8_t *)(((char *)(v50)) + 868) & 2) == 0) {
                        v45 = v44;
                        v4 = v47;
                        goto L_b81;
                    }
                L_b64:
        if (__builtin_expect(!!(v21), 0)) {
                        v51 = ((struct s_1400016d0_33 *)(*(ptr_u *)v47));
                        if (v51 == NULL) {
                            v52 = NULL;
                        } else {
                            v47 = v47 + 128;
                            v52 = (struct s_142557530_0 *)sub_1401d89d0(((struct s_1401eb240_34 *)(v47)), v51);
                        }
                        if (sub_142557530(v52) != 0) {
                            v45 = __clobbered_r9;
                            v4 = v47;
                            goto L_b81;
                        }
                    }
                }
                v53 = (struct s_140fcb500_46 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v46)), 0);
                if (v53 == NULL) {
                    return 0;
                }
                if ((v53->f0x11cb_8 & 2) == 0) {
                    return 0;
                }
                v54 = v53->f0x338_32;
                if (*(int32_u *)((v54 >= v53->f0x330_16 ? 0 : (uint64_t)v54 * 20 + v53->f0x328_64) + 12) < 1) {
                    return 0;
                }
                if (v53->f0x1058_8 != 0) {
                    return 0;
                }
                v45 = __clobbered_r9;
                v4 = 0;
            }
        }
    L_b81:
        v55 = this->f0x6c_32;
        if ((v55 >> 11) & 1) {
            v56 = (struct s_140fcb500_47 *)sub_1450dbe50(v10->f0x9c_32);
            if (v56 == NULL || v56->f0x78_8 != 1) {
                return 0;
            }
        }
        if (((uint8_t)v55 & 0x20) == 0) {
            if ((uint8_t)sub_144f874e0(v10->f0x9c_32) != 0) {
                return 0;
            }
        }
        v57 = (struct s_140fcb500_32 *)a2->f0x0_64;
        if (((uint8_t)v55 & 0x40) != 0 && v57->f0x8e1_8 != 0) {
            return 0;
        }
        if (local_160 != 0 && *(uint8_t *)(local_160 + 48) == 3) {
            v58 = sub_1450976b0(((struct s_1400016d0_33 *)(local_160)), 0, 0);
            if ((int8_t)v55 <= -1 && (uint8_t)v58 != 0) {
                return 0;
            }
            v45 = __clobbered_r9;
            v4 = 0;
        }
        if ((uint8_t)sub_144da28f0(v10->f0x9c_32) == 0) {
            v59 = v55;
        } else if ((v55 & 0x1000) == 0 || (a2->f0x110_8 & 0x10) != 0 || (v57->f0x8b4_8 & 1) != 0) {
            v59 = v55;
        } else {
            v60 = (struct s_140fcb500_49 *)sub_1450718b0(v10, 1);
            if (v60 == NULL) {
                return 0;
            }
            sub_14501bda0(v60->f0x308_64, v60->f0x2a45_8, local_158, v60->f0x2b58_16, v60->f0x2b5a_8);
            v61 = *(uint32_u *)&g_14a9b3f50;
            v62 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_158))))), v61) ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_14501bda0(v60->f0x308_64, v60->f0x2a45_8, local_118, v60->f0x2b54_16, v60->f0x2b56_8);
            v63 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_118))))), v61);
            v64 = v_shuffle32x4(v_shuffle32x4(v63, v62, 0, 4, 1, 5), v63, 0, 1, -1, 4);
            v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)))) {
                return 0;
            }
            v59 = this->f0x6c_32;
            v45 = __clobbered_r9;
            v4 = (uint64_t)local_158;
        }
        if (!((v59 >> 26) & 1)) {
            if ((a2->f0x180_8 & 2) != 0) {
                sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a2)) + 304)), local_118, 0);
                v67 = *(uint128_t *)local_118;
                v68 = *(uint32_u *)&local_118[12];
                v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                v70 = *(uint128_t *)&local_118[32];
                v71 = *(uint128_t *)&local_118[16];
                v72 = v_fadd32x4(v67, v67);
                v73 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
                v74 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
                v75 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
                v76 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
                v77 = v_fmuladd32x4(v74, v72, v_fmul32x4(v75, v69));
                v78 = v_fmuladd32x4(v_fneg32x4(v69), v76, v_fmul32x4(v73, v72));
                v79 = v_fmuladd32x4(v_fneg32x4(v76), v74, v_fneg32x4(v_fmuladd32x4(v73, v75, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)local_158 = v_fmul32x4(v_shuffle32x4(v78, v_shuffle32x4(v79, v77, 0, 5, 2, 3), 4, 5, 2, 3), v70);
                v80 = v_fmul32x4(v_shuffle32x4(v77, v_shuffle32x4(v78, v79, 0, 5, 2, 3), 4, 5, 2, 3), v70);
                *(uint128_t *)&local_158[16] = v80;
                *(uint128_t *)&local_158[32] = v_fmul32x4(v_shuffle32x4(v79, v_shuffle32x4(v77, v78, 0, 5, 2, 3), 4, 5, 2, 3), v70);
                v81 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_158[48] = v_fmuladd32x4(v_shuffle64x2(v81, v81, 1, 3), 0x4200000042000000, v71);
                v82 = (struct s_140fcb500_38 *)this->f0x40_64;
                if (v82 != NULL) {
                    v83 = v82->f0xc_f32;
                    v84 = (uint128_t)as_u32(v83 * -0.017453292f);
                    v85 = (uint128_t)as_u32(v83 * -0.01111111f);
                    v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
                    v87 = (v86 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v88 = v_ftosi_rtz32x4(v_fadd32x4(v86, v87));
                    v89 = v_sitof32x4(v88);
                    v90 = v_fmuladd32x4(v89, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v89, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v84, v84, 0, 0, 0, 0)));
                    v91 = v_fmul32x4(v90, v90);
                    v92 = v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v93 = v88 & u128(0x100000001, 0x100000001);
                    v94 = v_fmuladd32x4(v_fmul32x4(v91, v90), v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v90);
                    v95 = v_select32x4(v_eq32x4(v93, 0), v94, v92);
                    v96 = v_select32x4(v_sub32x4(0, v93), v94, v92);
                    v97 = v_fmul32x4(v_select32x4(v_eq32x4(v88 & u128(0x200000002, 0x200000002), 0), v95, v95 ^ u128(0x8000000080000000, 0x8000000080000000)), v80);
                    v98 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v88, v_eq32x4(v87, v87)) & u128(0x200000002, 0x200000002), 0), v96, v96 ^ u128(0x8000000080000000, 0x8000000080000000)), v80);
                    v99 = v_shuffle32x4(v98, v98, 1, 0, 7, 7);
                    v100 = v_fsub32x4(v99, v97);
                    v101 = v_fadd32x4(v97, v99);
                    v102 = v_shuffle32x4(v_shuffle32x4(v100, v101, 0, 4, 1, 5), v_shuffle32x4(v80, v101, 2, 1, 5, 7), 2, 1, 4, 6);
                    v103 = v_shuffle32x4(v_shuffle32x4(0, v101, 4, 1, 2, 3), v_shuffle32x4(v100, v100, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
                    *(uint128_t *)local_158 = v103;
                    *(uint128_t *)&local_158[16] = v102;
                    if (__builtin_expect(!!((v82->f0x30_8 & 0x10) != 0), 0)) {
                        *(uint128_t *)&local_158[16] = v102 ^ u128(0x8000000080000000, 0x8000000080000000);
                        *(uint128_t *)local_158 = v103 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                }
                v104 = sub_14378b9e0(((struct s_1432309c0_1 *)(local_158)));
                v105 = (*(uint8_t *)(a2->f0x0_64 + 2228) & 2) == 0;
                this->vt->vf26__purecall(this, local_118);
                if ((uint8_t)sub_1458d14b0(v10, v104, *(uint32_u *)local_118, v105) == 0) {
                    return 0;
                }
                v106 = this->f0x6c_32;
                if (!((v106 >> 27) & 1)) {
                    if (local_160 != 0) goto L_b115;
                    return (v4 & 0xffffffffffffff00) | 1;
                }
                v59 = v106;
                v45 = __clobbered_r9;
            }
        }
        if ((int16_t)v59 < 0) {
            v107 = (v45 & 0xffffffffffffff00) | (*(uint8_t *)(a2->f0x0_64 + 2228) >> 7);
        } else {
            v107 = 0;
        }
        v108 = sub_141e249a0(a2, 0, (uint8_t)((v59 >> 10) & 1), v107, 0, 0x3f000000);
        v109 = (*(uint8_t *)(a2->f0x0_64 + 2228) & 2) == 0;
        this->vt->vf26__purecall(this, local_158);
        v110 = sub_1458d14b0(v10, v108, *(uint32_u *)local_158, v109);
        v4 = (uint32_t)v110;
        if (local_160 == 0 || (uint8_t)v110 == 0) {
            return v4;
        }
    L_b115:
        v4 = (v4 & 0xffffffffffffff00) | 1;
        if (*(uint8_t *)(local_160 + 48) != 3) {
            return v4;
        }
        if ((uint8_t)sub_140329f40(((struct s_1400016d0_33 *)(local_160)), 0x10b07abf) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140329f40(((struct s_1400016d0_33 *)(local_160)), 0xe4401c70) == 0 || (this->f0x6e_8 & 4) != 0) {
            v111 = (struct s_140fcb500_52 *)sub_144eda700(*(uint32_u *)(local_160 + 156));
            if (v111 == NULL) {
                return v4;
            }
            if ((uint8_t)sub_145ef3f00(this->f0x60_32, this->f0x64_32, v111->f0x620_32, v111->f0x624_32) == 0) {
                return v4;
            }
        }
    } else {
        v1 = (struct s_140fcb500_36 *)this->vt->vf21__purecall(this, a2);
        v2 = v1->f0x8_16;
        if (v2 == 0) {
            return 0;
        }
        v3 = ((char *)((void *)a2)) + 256;
        v4 = 0;
        do {
            v5 = (struct s_140fcb500_37 *)sub_140300cf0(((void *)(v1->f0x0_64)), v1->f0x8_16, (uint32_t)v4);
            v6 = (struct s_14189ace0_0 *)sub_14189aa80(((struct s_140003730_35 *)(v5->f0x48_64)), ((void *)(*(uint64_u *)(a2->f0x0_64 + 2192))));
            if (v6 != NULL) {
                if ((uint8_t)sub_14189ace0(v6, a2) != 0) goto continue_b14;
            }
            if ((uint8_t)sub_14189ae60(a2, ((struct s_14189ae60_1 *)(v5)), local_158, ((struct s_140196350_32 *)(v3)), (uint8_t)((*(uint32_u *)(a2->f0x0_64 + 2228) & 0x40) >> 6)) == 0) goto continue_b14;
            a2->f0x120_64 = (uint64_t)v5;
            if ((uint8_t)sub_140fca0d0(this, a2, 1) == 0) {
                return 0;
            }
            if ((a2->f0x110_8 & 0x20) != 0) {
                return (v4 & 0xffffffffffffff00) | 1;
            }
            v7 = (void *)this->f0x30_64;
            if (((int32_t (*)(FD_ANYARGS))VCALL(v7, 8))(v7, a2)   < 0) {
                return 0;
            }
            return (v4 & 0xffffffffffffff00) | 1;
        continue_b14:
            v8 = (uint32_t)v4 + 1;
            v4 = v8;
        } while (v2 != v8);
    }
    return 0;
}

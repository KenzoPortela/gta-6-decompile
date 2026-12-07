#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/physics/physics_140056ba0.h"
#include "americas/src/sub_story/game/physics/physics_140056c20.h"
#include "americas/src/sub_story/game/physics/physics_140056c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/physics/physics_140056cd0.h"
#include "americas/src/sub_story/game/physics/physics_140056e60.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_14005a8f0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404174f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140612660.h"
#include "americas/src/sub_story/game/peds/peds_1406ce2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_1407dd670.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cf630.h"
#include "americas/src/sub_story/game/physics/physics_1409f00c0.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/frontend/frontend_141054c00.h"
#include "americas/src/sub_story/game/stats/stats_141d79350.h"
#include "americas/src/sub_story/game/network/network_1420a1c50.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/script/script_142945600.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/network/network_143eceb10.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/peds/peds_145161c50.h"
#include "americas/src/sub_story/game/peds/peds_145161cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145378ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_145385010.h"
#include "americas/src/sub_story/game/system/system_145425f50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd1910.h"

void sub_144e7f410(uint8_t a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1, v17, v20;
    uint64_t v2, v4, v6, v7, v10, v11, v14, v15, v16, v18, v19, v22;
    struct s_144e7f410_35 *v3;
    uint32_t v5, v12;
    struct s_144e7f410_36 *v8;
    struct s_145378ae0_1 *v9;
    void *v13;
    bool v21;
    struct s_144e7f410_40 *v23;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_48;
    uint32_t local_44;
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
    *(uint8_t *)&g_149930500 = a1;
    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (a1 != 0) {
        if (v1 == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    } else {
        if (v1 == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    }
    v3 = (struct s_144e7f410_35 *)sub_144e6b090(*(uint64_u *)v2);
    v4 = (uint64_t)*(uint32_u *)&g_14993032c ^ 1;
    *(uint32_u *)&g_149930330 = v4;
    v5 = *(uint32_u *)(g_149930320 + (v4 << 2));
    *(uint32_u *)&g_149930334 = v5;
    v6 = (((uint64_t)v5 << 3) + 15) & 0xfffffffffffffff0;
    ((void (*)(FD_ANYARGS))__chkstk)(32);
    v7 = (uint64_t)local_68 - v6;
    local_60 = (uint64_t)g_1498fc320;
    v8 = *(ptr_u *)&g_1499304f8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (__builtin_expect(!!((uint8_t)(*(uint8_t *)(v3->f0x8_64 + 0x12295) - 3) < 254), 0)) {
        sub_145378ae0(v8->f0x10_64, v9, &local_60, sub_143efc9f0);
        v10 = v8->f0x10_64;
        *(ptr_u *)(v7 - 16) = (void *)sub_143efc9f0;
        sub_140056e60(v10, v3, 0, &local_60, __unset(stack_28));
    } else {
        sub_1408cf630(v9, &local_60, sub_143efc9f0);
    }
    local_48 = 0;
    local_44 = 0;
    if (*(uint32_u *)&g_149930334 != 0) {
        v11 = 0;
        v12 = 0;
        for (;;) {
            v13 = (void *)g_1498fc320 + v11 * 104 + (uint64_t)*(uint32_u *)&g_149930330 * 0x1a000;
            if ((uint8_t)sub_144e89820(v3, v13, &local_48, &local_44) != 0) {
                *(ptr_u *)(v7 + ((uint64_t)v12 << 3)) = v13;
                v12 = v12 + 1;
            }
            v11 = v11 + 1;
            if (v11 < *(uint32_u *)&g_149930334) continue;
            if (v12 == 0) break;
            sub_144e89630(v3, 255);
            v14 = v12;
            v15 = 0;
            for (;;) {
                if (__builtin_expect(!!((uint8_t)sub_144e7f7e0(*(uint8_t *)*(uint64_u *)(*(uint64_u *)*(uint64_u *)(v7 + (v15 << 3)) + 168)) == 0), 1)) {
                    v15 = v15 + 1;
                    if (v15 == v14) break;
                } else {
                    sub_144e88f40(&local_60, &g_149930380);
                    sub_144e7f8b0(v3, local_60);
                    sub_144e88f40(&local_60, &g_149930360);
                    sub_144e7f8b0(v3, local_60);
                    v16 = 0;
                    v17 = 0;
                    do {
                        v18 = sub_144e80070(v3, *(uint64_u *)(v7 + (v16 << 3)));
                        v19 = v16 + 1;
                        v21 = v19 != v14;
                        v20 = (uint8_t)v18 | v17;
                        v17 = v21 & v20;
                        v16 = v19 == v14 ? 0 : v19;
                    } while (v21 || (v20 & 1) != 0);
                    v22 = 0;
                    do {
                        sub_144e7f7f0(*(uint64_u *)*(uint64_u *)(v7 + (v22 << 3)));
                        v22 = v22 + 1;
                    } while (v14 != v22);
                    v15 = 0;
                }
            }
            sub_144e89630(v3, 255);
            local_48 = 0;
            local_44 = 0;
            if (*(uint32_u *)&g_149930334 == 0) break;
            v11 = 0;
            v12 = 0;
        }
    }
    v23 = *(ptr_u *)&g_1499304f8;
    local_60 = (uint64_t)g_1498fc320;
    if (__builtin_expect(!!((uint8_t)(*(uint8_t *)(v3->f0x8_64 + 0x12295) - 3) < 254), 0)) {
        sub_1406ce2b0(v23->f0x18_64, v3, &local_60, sub_143efc9f0);
    }
    return;
}

int8_t sub_144e7f7e0(uint8_t a1)
{
    return a1 != 0;
}

void sub_144e7f7f0(struct s_144e7f7f0_0 *a1)
{
    uint8_t v1;
    void *v2, *v3, *v5;
    struct s_144e7f7f0_32 *v4;

    v1 = a1->f0xca_8 + 1;
    a1->f0xca_8 = v1;
    if (a1->f0xb8_32 > v1) {
        v2 = (void *)a1->f0xa8_64;
        a1->f0xb0_64 = (uint64_t)v2;
        a1->f0xc9_8 = *(uint8_t *)(v2 + 1);
        return;
    }
    v3 = (void *)a1->f0xb0_64;
    a1->f0xa8_64 = (uint64_t)v3;
    a1->f0xca_8 = 0;
    if (*(uint8_t *)v3 != 0) {
        a1->f0xc9_8 = *(uint8_t *)(v3 + 1);
        a1->f0xb8_32 = 0;
        return;
    }
    v4 = *(ptr_u *)(a1->f0xa0_64 + 32);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        a1->f0xa0_64 = (uint64_t)v4;
        v5 = *(ptr_u *)(v4->f0x0_64 + 24);
        a1->f0xa8_64 = (uint64_t)v5;
        a1->f0xb0_64 = (uint64_t)v5;
        a1->f0xb8_32 = 0;
        a1->f0xc8_8 = a1->f0xc8_8 + 1;
        a1->f0xc9_8 = *(uint8_t *)(v5 + 1);
        a1->f0xca_8 = 0;
        a1->f0xcb_8 = (v4->f0x20_64 == 0) << 1;
    }
    return;
}

void sub_144e7f8b0(struct s_144e7f8b0_0 *a1, struct s_144e7f8b0_1 *a2)
{
    uint64_t v1, v10, v25, v95, v96, v104, v105;
    struct s_144e7f8b0_32 *v2;
    uint16_t v3, v8, v9, v12, v15, v16, v51, v52, v55, v75, v79, v99, v103, v110;
    struct s_144e7f8b0_33 *v4;
    uint8_t v5, v28, v30, v36, v46;
    uint32_t v6, v11, v14, v17, v18, v19, v20, v21, v22, v23, v24, v27, v29, v31, v32, v33, v34, v35,
        v38, v39, v40, v42, v43, v45, v47, v48, v49, v50, v54, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v67, v68, v69, v71, v72, v74, v76, v77, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v91, v92, v94, v98, v100, v102, v106, v107, v108, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v121, v122, v124;
    bool v7, v37, v70, v73, v93, v101, v123;
    struct s_144e7f8b0_34 *v13;
    struct s_144e7f8b0_37 *v26;
    struct s_144e7f8b0_39 *v41;
    struct s_144e7f8b0_38 *v44;
    struct s_144e7f8b0_44 *v53;
    struct s_144e7f8b0_45 *v56;
    struct s_144e7f8b0_46 *v66;
    struct s_144e7f8b0_40 *v78;
    struct s_144e7f8b0_41 *v90;
    struct s_144e7f8b0_43 *v97;
    struct s_144e7f8b0_35 *v109;
    struct s_144e7f8b0_36 *v120;
    uint16_t local_d8;
    uint8_t local_d0;
    uint8_t local_c8[22];
    uint8_t local_b2[34];
    uint8_t local_90[28];
    uint8_t local_74[6];
    uint8_t local_6e[46];

    if (a2 == NULL) {
        return;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 496);
    if (v1 != (uint64_t)sub_145425f50) {
        ((fn_t)v1)(a1, a2, 0x145420005); return;
    }
    v2 = (struct s_144e7f8b0_32 *)a2->f0x8_64;
    v3 = v2->f0x12_16;
    if ((uint16_t)(v3 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v4 = (struct s_144e7f8b0_33 *)a1->f0x8_64;
    v5 = v4->f0x12295_8;
    *(uint16_u *)&local_c8[20] = a2->f0x16_16;
    v6 = a2->f0x12_32;
    *(uint32_u *)&local_c8[16] = v6;
    v4->f0x121a4_8 = 1;
    v7 = v5 == 0;
    if (v7) {
        v8 = 64;
    } else {
        v8 = 256;
    }
    v9 = *(uint16_u *)&local_c8[20];
    *(uint32_u *)local_74 = *(uint32_u *)&local_c8[16];
    *(uint16_u *)&local_74[4] = v9;
    if (v4->f0x1220c_8 != 1) {
        return;
    }
    v10 = *(uint64_u *)&g_14a943ac0;
    v11 = v4->f0x12190_32;
    v12 = (uint32_t)v8 | 5;
    v13 = *(ptr_u *)(v10 + ((uint64_t)v3 << 3) - 8);
    v14 = v4->f0x12194_32;
    v15 = v13->f0x80_16;
    if (__builtin_expect(!!(v15 != 1), 0)) {
        *(uint32_u *)&local_c8[12] = v14;
        *(ptr_u *)&local_90[8] = v2;
        sub_144dbe210(local_74, local_6e, v2);
        v16 = *(uint16_u *)&local_6e[2];
        if (v16 < 32) {
            return;
        }
        v18 = *(uint16_u *)&local_6e[4];
        v17 = *(uint16_u *)local_6e;
        *(ptr_u *)&local_6e[30] = (void *)v13 + 132;
        *(uint64_u *)&local_6e[38] = v11;
        *(ptr_u *)&local_6e[14] = v13;
        v19 = (uint32_t)v16 & 0xf;
        *(uint32_u *)&local_b2[22] = v18;
        v20 = v18 >> 12;
        *(uint32_u *)&local_b2[14] = v17;
        v21 = v17 & 0xf;
        v22 = v17 >> 5;
        v23 = v19 + v21;
        v24 = v20 - v19;
        v25 = v20 * v22 + v21;
        v26 = (void *)v13 + ((uint64_t)(v15 * v11) << 3) + 132 + (v25 << 3);
        *(uint64_u *)&local_6e[22] = v25;
        *(uint32_u *)&local_b2[18] = v16;
        *(uint32_u *)&local_b2[6] = v22;
        *(ptr_u *)&local_90[16] = v26;
        v27 = *(uint32_u *)&local_c8[12];
        *(uint32_u *)&local_b2[30] = v23;
        *(uint32_u *)&local_b2[26] = ((uint32_t)v16 >> 5) + v22;
        v28 = 0;
        v29 = v21;
        v30 = 0;
        v31 = v23;
        v32 = v22;
        do {
            v33 = v26->f0x4_32;
            v34 = v33 == v27 ? 1 : (uint32_t)v28;
            v35 = v29 + 1;
            v36 = v30 | (v33 != v27);
            v37 = v35 == v31;
            v38 = v32 + v37;
            v39 = *(uint32_u *)&local_b2[26];
            v26 = (void *)v26 + ((uint64_t)(v37 ? v24 : 0) << 3) + 8;
            v28 = v34;
            v29 = v37 ? v21 : v35;
            v30 = v36;
            v31 = *(uint32_u *)&local_b2[30];
            v32 = v38;
        } while (v32 != v39);
        *(uint32_u *)&local_b2[10] = v24;
        *(uint32_u *)&local_c8[8] = v21;
        if ((v36 & 1) != 0) {
            if (__builtin_expect(!!(((uint8_t)v8 & 0x40) != 0), 0)) {
                v40 = *(uint32_u *)&local_c8[8];
                v41 = *(ptr_u *)&local_90[8];
                v42 = ((uint32_t)(v5 != 0) << 29) | 5;
                v43 = *(uint32_u *)&local_b2[6];
                v44 = *(ptr_u *)&local_90[16];
                v45 = *(uint32_u *)&local_b2[10];
            } else {
                v43 = *(uint32_u *)&local_b2[6];
                v40 = *(uint32_u *)&local_c8[8];
                v45 = *(uint32_u *)&local_b2[10];
                v44 = *(ptr_u *)&local_90[16];
                v41 = *(ptr_u *)&local_90[8];
                if (v7) {
                    v42 = 5;
                } else {
                    v42 = 0x10000005;
                }
            }
            v46 = (uint8_t)v34 & 1;
            if (v46 != 0) {
                v47 = *(uint32_u *)&local_b2[14] & 0x10;
                *(uint32_u *)&local_b2[18] = (*(uint32_u *)&local_b2[18] & 0x10) | 0x21;
                *(uint32_u *)&local_90[24] = v47;
                v48 = v40;
                v49 = v43;
                v50 = v39;
                do {
                    if (v44->f0x4_32 == *(uint32_u *)&local_c8[12]) goto continue_b44;
                    *(ptr_u *)&local_90[16] = v44;
                    *(uint32_u *)&local_b2[14] = v49;
                    v51 = *(uint32_u *)&local_b2[18];
                    *(uint16_u *)local_90 = (v49 << 5) | (v48 & 0xf) | *(uint32_u *)&local_90[24];
                    v52 = *(uint32_u *)&local_b2[22];
                    *(uint16_u *)&local_90[2] = v51;
                    *(uint16_u *)&local_90[4] = v52;
                    *(uint16_u *)&local_c8[4] = v52;
                    *(uint32_u *)local_c8 = *(uint32_u *)local_90;
                    v53 = *(ptr_u *)&local_90[8];
                    sub_144dbd700(v4, 1, v53, local_c8, v12);
                    v54 = v4->f0x12190_32;
                    *(uint64_u *)&local_6e[6] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v53->f0x12_16 << 3) - 8);
                    sub_144dbe170(local_90, local_b2, v53);
                    v55 = *(uint16_u *)&local_b2[2];
                    if (__builtin_expect(!!(v55 >= 32), 0)) {
                        v56 = *(ptr_u *)&local_6e[6];
                        v57 = *(uint16_u *)local_b2;
                        v58 = (uint32_t)v55 & 0xf;
                        v59 = (uint32_t)*(uint16_u *)&local_b2[4] >> 12;
                        v60 = v57 & 0xf;
                        v61 = v57 >> 5;
                        v62 = v58 + v60;
                        v63 = ((uint32_t)v55 >> 5) + v61;
                        v64 = v59 - v58;
                        v65 = v60;
                        v66 = (void *)v56 + ((uint64_t)(v54 * v56->f0x80_16) << 3) + ((uint64_t)(v61 * v59 + v60) << 3) + 132;
                        v67 = (uint16_t)(v57 >> 5);
                        do {
                            v68 = *(uint32_u *)&local_c8[12];
                            v69 = v65 + 1;
                            v70 = v69 == v62;
                            v66->f0x0_32 = v42;
                            v66->f0x4_32 = v68;
                            v71 = v67 + v70;
                            v65 = v70 ? v60 : v69;
                            v66 = (void *)v66 + ((uint64_t)(v70 ? v64 : 0) << 3) + 8;
                            v67 = v71;
                        } while (v67 != v63);
                    }
                    v45 = *(uint32_u *)&local_b2[10];
                    v40 = *(uint32_u *)&local_c8[8];
                    v49 = *(uint32_u *)&local_b2[14];
                    v44 = *(ptr_u *)&local_90[16];
                    v50 = *(uint32_u *)&local_b2[26];
                    v43 = *(uint32_u *)&local_b2[6];
                continue_b44:
                    v72 = v48 + 1;
                    v73 = v72 == *(uint32_u *)&local_b2[30];
                    v74 = v49 + v73;
                    v44 = (void *)v44 + ((uint64_t)(v73 ? v45 : 0) << 3) + 8;
                    v48 = v73 ? v40 : v72;
                    v49 = v74;
                } while (v49 != v50);
            } else {
                v75 = *(uint16_u *)&local_c8[20];
                v76 = *(uint32_u *)&local_c8[16];
                *(uint32_u *)local_90 = v76;
                *(uint32_u *)local_c8 = v76;
                *(uint16_u *)&local_90[4] = v75;
                *(uint16_u *)&local_c8[4] = v75;
                sub_144dbd700(v4, 1, v41, local_c8, v12);
                v77 = v4->f0x12190_32;
                v78 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v41->f0x12_16 << 3) - 8);
                sub_144dbe170(local_90, local_b2, v41);
                v79 = *(uint16_u *)&local_b2[2];
                v80 = *(uint32_u *)&local_c8[12];
                if (v79 >= 32) {
                    v81 = *(uint16_u *)local_b2;
                    v82 = (uint32_t)v79 & 0xf;
                    v83 = (uint32_t)*(uint16_u *)&local_b2[4] >> 12;
                    v85 = v81 >> 5;
                    v84 = v81 & 0xf;
                    v86 = v82 + v84;
                    v87 = ((uint32_t)v79 >> 5) + v85;
                    v88 = v83 - v82;
                    v89 = v84;
                    v90 = (void *)v78 + ((uint64_t)(v77 * v78->f0x80_16) << 3) + ((uint64_t)(v85 * v83 + v84) << 3) + 132;
                    v91 = (uint16_t)(v81 >> 5);
                    do {
                        v92 = v89 + 1;
                        v90->f0x0_32 = v42;
                        v90->f0x4_32 = v80;
                        v93 = v92 == v86;
                        v94 = v91 + v93;
                        v89 = v93 ? v84 : v92;
                        v90 = (void *)v90 + ((uint64_t)(v93 ? v88 : 0) << 3) + 8;
                        v80 = v80;
                        v91 = v94;
                    } while (v91 != v87);
                }
                v40 = *(uint32_u *)&local_c8[8];
                v43 = *(uint32_u *)&local_b2[6];
            }
            if (v46 == 0) {
                return;
            }
            v95 = *(uint64_u *)&local_6e[30] + ((uint64_t)(*(uint16_u *)(*(uint64_u *)&local_6e[14] + 128) * *(uint32_u *)&local_6e[38]) << 3);
            v96 = *(uint64_u *)&local_6e[22];
            *(uint32_u *)&local_b2[22] = *(uint32_u *)&local_b2[22] & 0xf000;
            v97 = (struct s_144e7f8b0_43 *)(v95 + (v96 << 3));
            v98 = v40;
            do {
                if (v97->f0x4_32 == *(uint32_u *)&local_c8[12]) {
                    *(uint16_u *)local_c8 = (v43 << 5) | (v98 & 0xf);
                    v99 = *(uint32_u *)&local_b2[22];
                    *(uint16_u *)&local_c8[2] = 33;
                    *(uint16_u *)&local_c8[4] = v99;
                    sub_144dbd6c0(v4, 1, *(uint64_u *)&local_90[8], local_c8, v12, 0);
                }
                v100 = v98 + 1;
                v101 = v100 == *(uint32_u *)&local_b2[30];
                v102 = v43 + v101;
                v97 = (void *)v97 + ((uint64_t)(v101 ? *(uint32_u *)&local_b2[10] : 0) << 3) + 8;
                v98 = v101 ? *(uint32_u *)&local_c8[8] : v100;
                v43 = v102;
            } while (v43 != *(uint32_u *)&local_b2[26]);
            return;
        }
        if (((uint8_t)v34 & 1) == 0) {
            return;
        }
        v103 = *(uint16_u *)&local_c8[20];
        *(uint32_u *)local_c8 = *(uint32_u *)&local_c8[16];
        *(uint16_u *)&local_c8[4] = v103;
        local_d8 = v12;
        local_d0 = 0;
        v104 = ((uint64_t)v27 & 0xffffffffffffff00) | 1;
        v2 = *(ptr_u *)&local_90[8];
        v105 = (uint64_t)local_c8;
    } else {
        if (*(uint32_u *)((void *)v13 + ((uint64_t)v11 << 3) + 136) != v14) {
            if (__builtin_expect(!!(((uint8_t)v8 & 0x40) != 0), 0)) {
                v106 = v14;
                v107 = ((uint32_t)(v5 != 0) << 29) | 5;
            } else if (v7) {
                v106 = v14;
                v107 = 5;
            } else {
                v106 = v14;
                v107 = 0x10000005;
            }
            *(uint32_u *)local_b2 = 0xffffffff;
            *(uint16_u *)&local_b2[4] = 0xffff;
            sub_144dbd700(v4, 1, v2, local_b2, v12);
            v108 = v4->f0x12190_32;
            v109 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v2->f0x12_16 << 3) - 8);
            sub_144dbe170(local_b2, local_c8, v2);
            v110 = *(uint16_u *)&local_c8[2];
            if (v110 < 32) {
                return;
            }
            v111 = *(uint16_u *)local_c8;
            v112 = (uint32_t)v110 & 0xf;
            v113 = (uint32_t)*(uint16_u *)&local_c8[4] >> 12;
            v114 = v111 & 0xf;
            v115 = v111 >> 5;
            v116 = v112 + v114;
            v117 = ((uint32_t)v110 >> 5) + v115;
            v118 = v113 - v112;
            v119 = v114;
            v120 = (void *)v109 + ((uint64_t)(v108 * v109->f0x80_16) << 3) + ((uint64_t)(v115 * v113 + v114) << 3) + 132;
            v121 = (uint16_t)(v111 >> 5);
            for (;;) {
                v122 = v119 + 1;
                v120->f0x0_32 = v107;
                v120->f0x4_32 = v106;
                v123 = v122 == v116;
                v119 = v123 ? v114 : v122;
                v124 = v121 + v123;
                v120 = (void *)v120 + ((uint64_t)(v123 ? v118 : 0) << 3) + 8;
                if (v124 == v117) {
                    return;
                }
                v121 = v124;
            }
        }
        *(uint32_u *)local_c8 = 0xffffffff;
        *(uint16_u *)&local_c8[4] = 0xffff;
        local_d8 = v12;
        local_d0 = 0;
        v104 = (v10 & 0xffffffffffffff00) | 1;
        v105 = (uint64_t)local_c8;
    }
    sub_144dbd6c0(v4, v104, v2, v105, local_d8, local_d0);
    return;
}

int32_t sub_144e80070(struct s_144e80070_0 *a1, struct s_144e80070_1 *a2)
{
    struct s_144e80070_32 *v1, *v7, *v14, *v792;
    uint64_t v2, v6, v13, v15, v18, v19, v20, v22, v23, v29, v31, v32, v33, v34, v35, v39, v40, v41, v42,
        v44, v46, v47, v49, v55, v61, v62, v63, v64, v65, v66, v68, v70, v71, v72, v73, v75, v77, v78,
        v80, v86, v91, v92, v94, v95, v96, v97, v133, v135, v136, v139, v141, v169, v170, v174, v175,
        v185, v186, v187, v191, v193, v195, v196, v199, v201, v202, v205, v207, v237, v245, v247, v249,
        v250, v251, v252, v253, v264, v266, v268, v269, v272, v274, v275, v278, v280, v310, v318, v319,
        v320, v324, v326, v328, v329, v332, v334, v335, v338, v340, v370, v378, v379, v380, v382, v383,
        v395, v396, v400, v401, v405, v406, v409, v413, v414, v416, v419, v420, v428, v462, v464, v466,
        v468, v473, v475, v476, v477, v478, v481, v483, v486, v491, v492, v494, v497, v498, v501, v503,
        v504, v507, v514, v519, v521, v527, v528, v532, v533, v539, v544, v555, v556, v557, v558, v559,
        v560, v564, v565, v567, v571, v575, v576, v581, v584, v585, v586, v587, v588, v592, v593, v595,
        v596, v602, v606, v608, v609, v610, v613, v614, v617, v618, v619, v624, v625, v655, v658, v659,
        v661, v665, v670, v672, v678, v680, v681, v684, v685, v688, v689, v693, v694, v695, v697, v698,
        v700, v701, v712, v717, v718, v720, v728, v729, v732, v735, v736, v737, v738, v772, v773, v775,
        v777, v779, v781, v784, v785, v786, v790, v791, v795, v796, v797, v799, v800, v806, v808, v811,
        v812, v813, v814, v816, v818, v819, v821, v827, v833, v834, v835, v836, v837, v838, v840, v842,
        v843, v844, v845, v847, v849, v850, v852, v858, v863, v864, v866, v867, v868, v869, v903, v905,
        v906, v909, v911, v941, v944, v946, v947, v957, v958, v959, v963, v965, v967, v968, v971, v973,
        v974, v977, v979, v1009, v1017, v1019, v1021, v1022, v1029, v1031, v1033, v1034, v1037, v1039,
        v1040, v1043, v1045, v1075, v1083, v1084, v1085, v1089, v1091, v1093, v1094, v1097, v1099, v1100,
        v1103, v1105, v1135, v1143, v1144, v1145, v1147, v1148, v1160, v1161, v1165, v1166, v1170, v1171,
        v1174, v1178, v1179, v1181, v1183, v1185, v1191, v1225, v1226, v1228, v1233, v1235, v1239, v1240,
        v1243, v1247, v1248, v1250, v1253, v1254, v1257, v1259, v1260, v1262, v1268, v1273, v1275, v1281,
        v1282, v1286, v1293, v1298, v1307, v1309, v1310, v1311, v1312, v1313, v1314, v1317, v1318, v1320,
        v1324, v1328, v1330, v1334, v1338, v1339, v1340, v1344, v1345, v1348, v1349, v1356, v1358, v1360,
        v1361, v1366, v1367, v1369, v1370, v1372, v1373, v1377, v1410, v1439, v1442, v1443, v1445, v1449,
        v1453, v1455, v1461, v1463, v1464, v1467, v1468, v1470, v1471, v1474, v1475, v1476, v1478, v1479,
        v1480, v1481, v1491, v1494, v1495, v1497, v1505, v1507, v1508, v1511, v1512, v1513, v1514, v1548,
        v1549, v1550, v1552, v1554, v1556, v1559, v1560, v1561, v1565, v1567, v1568, v1569, v1570, v1571,
        v1572, v1574, v1576, v1578, v1581, v1582, v1584, v1585, v1587, v1590, v1591, v1592, v1596, v1597,
        v1598, v1601, v1603, v1605, v1606, v1609, v1610, v1616, v1622, v1623, v1628, v1631, v1632, v1634,
        v1642, v1644, v1645, v1646, v1648, v1649, v1656, v1658, v1659, v1660, v1662, v1663, v1670, v1671,
        v1672, v1674, v1675, v1681, v1685, v1686, v1687, v1690, v1692, v1695, v1696, v1697, v1698, v1700,
        v1702, v1704, v1705, v1707, v1708, v1709, v1713, v1715, v1716, v1717, v1718, v1720, v1722, v1726,
        v1727, v1729, v1732, v1734, v1735, v1740, v1741, v1743, v1744, v1745, v1746, v1747, v1749, v1751,
        v1752, v1755, v1756, v1758, v1765, v1766, v1768, v1770, v1771, v1772, v1773, v1775, v1777, v1778,
        v1780, v1785, v1786, v1788, v1795, v1796, v1798, v1799, v1803, v1810, v1812, v1813, v1814, v1816,
        v1817, v1825, v1826, v1829, v1831;
    uint8_t v3, v5, v98, v102, v107, v160, v188, v228, v261, v301, v321, v361, v390, v391, v404, v432,
        v437, v480, v714, v742, v747, v870, v873, v879, v930, v960, v1000, v1026, v1066, v1086, v1126,
        v1155, v1156, v1169, v1194, v1200, v1238, v1517, v1523, v1595, v1617, v1618, v1701, v1793;
    bool v4, v8, v134, v162, v163, v200, v231, v232, v273, v304, v305, v333, v364, v365, v534, v904, v932,
        v933, v972, v1003, v1004, v1038, v1069, v1070, v1098, v1129, v1130, v1287, v1619, v1620, v1789,
        v1790, v1797;
    uint32_t v9, v10, v11, v12, v16, v24, v25, v26, v27, v48, v50, v51, v52, v53, v54, v56, v57, v79,
        v81, v82, v83, v84, v85, v87, v88, v99, v100, v101, v103, v104, v105, v108, v109, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v128, v129, v130,
        v140, v143, v144, v145, v146, v150, v153, v155, v156, v157, v158, v159, v161, v164, v165, v166,
        v167, v173, v178, v182, v183, v190, v206, v209, v211, v212, v215, v216, v219, v220, v221, v224,
        v225, v226, v227, v229, v230, v233, v234, v235, v241, v242, v243, v248, v255, v256, v257, v258,
        v259, v260, v263, v279, v282, v284, v285, v288, v289, v292, v293, v294, v297, v298, v299, v300,
        v302, v303, v306, v307, v308, v314, v315, v316, v323, v339, v342, v344, v345, v348, v349, v352,
        v353, v354, v357, v358, v359, v360, v362, v363, v366, v367, v368, v374, v375, v376, v384, v387,
        v388, v389, v392, v393, v394, v397, v398, v399, v402, v407, v408, v410, v418, v421, v422, v423,
        v425, v426, v427, v429, v430, v431, v433, v434, v435, v438, v439, v442, v443, v444, v445, v446,
        v447, v448, v449, v450, v451, v452, v453, v454, v455, v456, v458, v459, v460, v461, v463, v465,
        v467, v469, v470, v471, v484, v485, v487, v496, v499, v500, v506, v508, v509, v510, v512, v515,
        v516, v517, v524, v529, v530, v531, v535, v537, v538, v540, v541, v542, v543, v545, v547, v548,
        v549, v551, v552, v553, v554, v566, v570, v572, v573, v578, v582, v583, v590, v597, v599, v603,
        v604, v615, v616, v620, v621, v623, v626, v627, v628, v630, v631, v634, v635, v636, v637, v638,
        v639, v640, v641, v642, v643, v644, v645, v646, v647, v648, v650, v651, v652, v653, v654, v660,
        v664, v666, v667, v668, v675, v676, v677, v679, v682, v691, v692, v702, v704, v705, v706, v708,
        v709, v710, v719, v722, v723, v724, v725, v726, v731, v739, v740, v741, v743, v744, v745, v748,
        v749, v752, v753, v754, v755, v756, v757, v758, v759, v760, v761, v762, v763, v764, v765, v766,
        v768, v769, v770, v776, v783, v787, v788, v789, v793, v801, v802, v803, v804, v820, v822, v823,
        v824, v825, v826, v828, v829, v851, v853, v854, v855, v856, v857, v859, v860, v871, v872, v874,
        v875, v876, v877, v880, v881, v884, v885, v886, v887, v888, v889, v890, v891, v892, v893, v894,
        v895, v896, v897, v898, v900, v901, v902, v910, v913, v914, v915, v916, v919, v921, v923, v925,
        v926, v927, v928, v929, v931, v934, v935, v936, v938, v945, v953, v954, v955, v962, v978, v981,
        v983, v984, v987, v988, v991, v992, v993, v996, v997, v998, v999, v1001, v1002, v1005, v1006,
        v1007, v1013, v1014, v1015, v1020, v1024, v1025, v1028, v1044, v1047, v1049, v1050, v1053, v1054,
        v1057, v1058, v1059, v1062, v1063, v1064, v1065, v1067, v1068, v1071, v1072, v1073, v1079, v1080,
        v1081, v1088, v1104, v1107, v1109, v1110, v1113, v1114, v1117, v1118, v1119, v1122, v1123, v1124,
        v1125, v1127, v1128, v1131, v1132, v1133, v1139, v1140, v1141, v1149, v1152, v1153, v1154, v1157,
        v1158, v1159, v1162, v1163, v1164, v1167, v1172, v1173, v1175, v1184, v1186, v1187, v1188, v1190,
        v1192, v1193, v1195, v1196, v1197, v1198, v1201, v1202, v1205, v1206, v1207, v1208, v1209, v1210,
        v1211, v1212, v1213, v1214, v1215, v1216, v1217, v1218, v1219, v1221, v1222, v1223, v1224, v1227,
        v1229, v1230, v1231, v1241, v1242, v1244, v1252, v1255, v1256, v1261, v1263, v1264, v1265, v1267,
        v1269, v1270, v1271, v1278, v1283, v1284, v1285, v1288, v1290, v1291, v1292, v1294, v1295, v1296,
        v1297, v1299, v1301, v1302, v1304, v1305, v1306, v1308, v1319, v1323, v1325, v1326, v1331, v1335,
        v1336, v1337, v1342, v1351, v1353, v1354, v1364, v1365, v1368, v1371, v1374, v1375, v1376, v1378,
        v1379, v1380, v1382, v1383, v1386, v1387, v1388, v1389, v1390, v1391, v1392, v1393, v1394, v1395,
        v1396, v1397, v1398, v1399, v1400, v1402, v1403, v1404, v1405, v1406, v1407, v1411, v1412, v1413,
        v1415, v1416, v1419, v1420, v1421, v1422, v1423, v1424, v1425, v1426, v1427, v1428, v1429, v1430,
        v1431, v1432, v1433, v1434, v1435, v1436, v1437, v1438, v1444, v1448, v1450, v1451, v1458, v1459,
        v1460, v1462, v1465, v1472, v1473, v1477, v1483, v1484, v1485, v1487, v1488, v1489, v1496, v1499,
        v1500, v1501, v1502, v1503, v1515, v1516, v1518, v1519, v1520, v1521, v1524, v1525, v1528, v1529,
        v1530, v1531, v1532, v1533, v1534, v1535, v1536, v1537, v1538, v1539, v1540, v1541, v1542, v1544,
        v1545, v1546, v1551, v1558, v1562, v1563, v1564, v1579, v1580, v1583, v1588, v1600, v1602, v1607,
        v1612, v1613, v1614, v1615, v1625, v1626, v1627, v1633, v1636, v1637, v1638, v1639, v1640, v1641,
        v1650, v1653, v1654, v1655, v1664, v1665, v1666, v1667, v1676, v1677, v1678, v1679, v1683, v1684,
        v1688, v1689, v1699, v1710, v1711, v1712, v1719, v1728, v1731, v1733, v1736, v1737, v1738, v1754,
        v1757, v1759, v1760, v1761, v1762, v1763, v1764, v1779, v1781, v1782, v1783, v1784, v1791, v1792,
        v1794, v1802, v1805, v1806, v1807, v1808, v1809, v1819, v1820, v1821, v1822, v1830;
    struct s_144e80070_64 *v17;
    uint128_t v21, v43, v45, v67, v74, v76, v111, v137, v138, v203, v204, v276, v277, v336, v337, v381,
        v415, v417, v441, v493, v495, v562, v563, v594, v598, v600, v633, v656, v657, v687, v715, v716,
        v751, v771, v798, v815, v817, v839, v846, v848, v883, v907, v908, v975, v976, v1041, v1042, v1101,
        v1102, v1146, v1180, v1182, v1204, v1249, v1251, v1315, v1316, v1347, v1352, v1355, v1385, v1418,
        v1440, v1441, v1469, v1492, v1493, v1527, v1547, v1573, v1575, v1577, v1586, v1589, v1608, v1621,
        v1629, v1630, v1647, v1651, v1652, v1661, v1668, v1669, v1673, v1680, v1694, v1706, v1724, v1725,
        v1748, v1750, v1753, v1774, v1776, v1800, v1801, v1815, v1818, v1823, v1824;
    uint16_t v28, v142, v147, v149, v152, v154, v168, v179, v180, v181, v208, v213, v217, v222, v223,
        v238, v239, v240, v281, v286, v290, v295, v296, v311, v312, v313, v341, v346, v350, v355, v356,
        v371, v372, v373, v472, v518, v574, v605, v669, v727, v778, v805, v912, v917, v920, v922, v924,
        v940, v950, v951, v952, v980, v985, v989, v994, v995, v1010, v1011, v1012, v1046, v1051, v1055,
        v1060, v1061, v1076, v1077, v1078, v1106, v1111, v1115, v1120, v1121, v1136, v1137, v1138, v1232,
        v1272, v1327, v1357, v1452, v1504, v1553;
    struct s_144e80070_34 *v30, *v36, *v58, *v89, *v411, *v474, *v488, *v520, *v607, *v671, *v780, *v807,
        *v830, *v861, *v1176, *v1234, *v1245, *v1274, *v1329, *v1359, *v1454, *v1506, *v1555;
    void *v37, *v59, *v90, *v106, *v110, *v127, *v177, *v189, *v236, *v262, *v309, *v322, *v369, *v412,
        *v424, *v436, *v440, *v457, *v479, *v489, *v502, *v522, *v523, *v525, *v526, *v536, *v546, *v550,
        *v579, *v589, *v611, *v629, *v632, *v649, *v673, *v683, *v696, *v733, *v746, *v750, *v767, *v782,
        *v809, *v831, *v862, *v878, *v882, *v899, *v937, *v939, *v949, *v961, *v1008, *v1027, *v1074,
        *v1087, *v1134, *v1177, *v1189, *v1199, *v1203, *v1220, *v1236, *v1246, *v1258, *v1266, *v1276,
        *v1277, *v1279, *v1280, *v1289, *v1300, *v1303, *v1332, *v1341, *v1362, *v1381, *v1384, *v1401,
        *v1414, *v1417, *v1456, *v1466, *v1509, *v1522, *v1526, *v1543, *v1557, *v1593, *v1657, *v1691,
        *v1693, *v1721, *v1723, *v1739, *v1767, *v1787, *v1827;
    struct s_144e80070_100 *v38;
    struct s_144e80070_213 *v60;
    struct s_144e80070_97 *v69;
    struct s_144e80070_66 *v93;
    struct s_144e89510_0 *v131;
    struct s_144e80070_68 *v132;
    struct s_144e80070_70 *v148;
    struct s_144e80070_71 *v151;
    struct s_140006b10_0 *v171;
    struct s_144e80070_74 *v172;
    struct s_144e80070_77 *v176;
    struct s_144e80070_180 *v184, *v192, *v194;
    struct s_144e89510_0 *v197;
    struct s_144e80070_181 *v198;
    struct s_144e80070_183 *v210;
    struct s_144e80070_184 *v214;
    struct s_144e80070_185 *v218;
    struct s_144e80070_188 *v244;
    struct s_144e80070_189 *v246, *v265, *v267;
    struct s_144e80070_190 *v254;
    struct s_144e89510_0 *v270;
    struct s_144e80070_193 *v271;
    struct s_144e80070_195 *v283;
    struct s_144e80070_196 *v287;
    struct s_144e80070_197 *v291;
    struct s_144e80070_200 *v317, *v325, *v327;
    struct s_144e89510_0 *v330;
    struct s_144e80070_201 *v331;
    struct s_144e80070_203 *v343;
    struct s_144e80070_204 *v347;
    struct s_144e80070_205 *v351;
    struct s_144e80070_208 *v377;
    struct s_144e80070_209 *v385;
    struct s_144e80070_210 *v386;
    struct s_144e80070_55 *v403;
    struct s_144e80070_96 *v482;
    struct s_144e80070_102 *v490;
    struct s_144e80070_226 *v505;
    struct s_144e80070_103 *v511;
    struct s_144e80070_104 *v513;
    struct s_144e80070_105 *v561;
    struct s_144e89510_2 *v568;
    struct s_144e80070_106 *v569;
    struct s_140006b10_0 *v577;
    struct s_144e80070_92 *v580, *v591;
    struct s_144e80070_94 *v601;
    struct s_144e80070_59 *v612;
    struct s_144e80070_61 *v622;
    struct s_144e89510_2 *v662;
    struct s_144e80070_63 *v663;
    struct s_144e80070_79 *v674;
    struct s_144e89510_0 *v686;
    struct s_144e80070_111 *v690;
    struct s_144e80070_81 *v699;
    struct s_144e80070_222 *v703, *v711;
    struct s_144e80070_82 *v707;
    struct s_144e80070_83 *v713;
    struct s_144e80070_84 *v721;
    struct s_140006b10_0 *v730;
    struct s_144e80070_89 *v734;
    struct s_144e80070_90 *v774;
    struct s_144e80070_38 *v794;
    struct s_144e80070_53 *v810;
    struct s_144e80070_141 *v832;
    struct s_144e80070_52 *v841;
    struct s_144e80070_39 *v865;
    struct s_144e80070_41 *v918;
    struct s_144e80070_43 *v942;
    struct s_144e80070_44 *v943, *v948;
    struct s_144e80070_115 *v956, *v964, *v966;
    struct s_144e89510_0 *v969;
    struct s_144e80070_116 *v970;
    struct s_144e80070_118 *v982;
    struct s_144e80070_119 *v986;
    struct s_144e80070_120 *v990;
    struct s_144e80070_123 *v1016;
    struct s_144e80070_124 *v1018, *v1030, *v1032;
    struct s_144e80070_125 *v1023;
    struct s_144e89510_0 *v1035;
    struct s_144e80070_155 *v1036;
    struct s_144e80070_157 *v1048;
    struct s_144e80070_158 *v1052;
    struct s_144e80070_159 *v1056;
    struct s_144e80070_128 *v1082, *v1090, *v1092;
    struct s_144e89510_0 *v1095;
    struct s_144e80070_129 *v1096;
    struct s_144e80070_131 *v1108;
    struct s_144e80070_132 *v1112;
    struct s_144e80070_133 *v1116;
    struct s_144e80070_136 *v1142;
    struct s_144e80070_137 *v1150;
    struct s_144e80070_138 *v1151;
    struct s_144e80070_33 *v1168;
    struct s_144e80070_51 *v1237;
    struct s_144e89510_2 *v1321;
    struct s_144e80070_54 *v1322;
    struct s_144e80070_49 *v1333, *v1343;
    struct s_144e89510_0 *v1346;
    struct s_144e80070_50 *v1350;
    struct s_144e80070_35 *v1363, *v1408;
    struct s_144e80070_36 *v1409;
    struct s_144e89510_2 *v1446;
    struct s_144e80070_37 *v1447;
    struct s_144e80070_45 *v1457;
    struct s_144e80070_174 *v1482, *v1490;
    struct s_144e80070_46 *v1486;
    struct s_144e80070_47 *v1498;
    struct s_144e80070_48 *v1510;
    struct s_144e80070_58 *v1566;
    struct s_144e80070_144 *v1594;
    struct s_144e80070_166 *v1599;
    struct s_144e80070_145 *v1604;
    struct s_144e80070_146 *v1611;
    struct s_144e80070_168 *v1624;
    struct s_144e80070_171 *v1635;
    struct s_144e80070_56 *v1643;
    struct s_144e80070_148 *v1682;
    struct s_144e80070_167 *v1703;
    struct s_144e80070_152 *v1714;
    struct s_144e80070_153 *v1730;
    struct s_144e80070_142 *v1742;
    struct s_144e80070_143 *v1769;
    struct s_144e80070_127 *v1804;
    struct s_144e80070_147 *v1811;
    struct s_144e80070_57 *v1828;
    uint8_t local_968[112];
    uint8_t local_8f8[72];
    uint8_t local_8a9[41];
    uint8_t local_879;
    uint8_t local_878[48];
    uint8_t local_848[24];
    uint8_t local_830[24];
    uint8_t local_818[24];
    uint8_t local_800[24];
    uint8_t local_7e8[24];
    uint8_t local_7d0[24];
    uint8_t local_7b8[24];
    uint8_t local_798[24];
    uint32_t local_780;
    uint32_t local_77c;
    uint8_t local_778[24];
    uint8_t local_758[24];
    uint8_t local_738[24];
    uint8_t local_718[24];
    uint8_t local_6f8[24];
    uint8_t local_6d8[24];
    uint8_t local_6b8[24];
    uint8_t local_698[24];
    uint8_t local_678[24];
    uint8_t local_658[24];
    uint8_t local_638[24];
    uint8_t local_618[24];
    uint8_t local_5f8[24];
    uint8_t local_5d8[24];
    uint8_t local_5b8[24];
    uint8_t local_598[24];
    uint8_t local_578[24];
    uint8_t local_558[24];
    uint8_t local_538[24];
    uint8_t local_518[24];
    uint8_t local_4f8[24];
    uint8_t local_4d8[24];
    uint8_t local_4b8[24];
    uint8_t local_498[24];
    uint8_t local_478[24];
    uint8_t local_458[24];
    uint8_t local_438[24];
    uint8_t local_418[24];
    uint8_t local_3f8[24];
    uint8_t local_3d8[24];
    uint8_t local_3b8[24];
    uint8_t local_398[24];
    uint8_t local_378[24];
    uint8_t local_358[24];
    uint8_t local_338[24];
    uint8_t local_318[24];
    uint8_t local_2f8[32];
    uint8_t local_2d8[32];
    uint8_t local_2b8[24];
    uint8_t local_298[24];
    uint8_t local_278[32];
    uint8_t local_258[32];
    uint8_t local_238[24];
    uint8_t local_218[24];
    uint8_t local_1f8[24];
    uint8_t local_1d8[24];
    uint8_t local_1b8[24];
    uint8_t local_198[24];
    uint8_t local_178[24];
    uint8_t local_158[24];
    uint8_t local_138[24];
    uint8_t local_118[24];
    uint8_t local_f8[24];
    uint8_t local_d8[24];
    uint8_t local_b8[24];
    uint8_t local_a0[24];
    uint8_t local_88[24];
    uint8_t local_70[24];

    v1 = (struct s_144e80070_32 *)a2->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(v1->f0x10_64 == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a2->f0x10_64 == 0), 0)) {
        return 0;
    }
    if (a2->f0x28_64 == 0) {
        return 0;
    }
    v2 = sub_144e89160(v1, local_798, &local_77c, &local_780, &local_879);
    if (v2 == 0) {
        return (uint32_t)local_879;
    }
    v3 = *(uint8_t *)&local_798[11];
    v4 = (v3 & 1) == 0;
    if (v4) {
        sub_144e88f40(local_878, &g_149930380);
    } else {
        *(uint64_u *)&local_878[16] = a2->f0x20_64;
        *(uint128_t *)local_878 = *(uint128_u *)&a2->f0x10_64;
    }
    *(uint64_u *)&local_878[40] = a2->f0x20_64;
    v5 = *(uint8_t *)&local_798[8];
    v6 = (uint64_t)v5 << 2;
    *(uint128_u *)&local_878[24] = *(uint128_u *)&a2->f0x10_64;
    v7 = (struct s_144e80070_32 *)a2->f0x0_64;
    sub_144e88fc0(local_848, *(uint32_u *)(v7->f0x98_64 + v6));
    sub_144e88f40(local_830, (void *)&g_149930360 + (uint64_t)a2->f0x5c_32 * 24);
    sub_144e88ff0(local_818, *(uint32_u *)(v7->f0x80_64 + v6));
    v8 = (v3 & 2) == 0;
    if (v8) {
        sub_144e88f40(local_800, &g_149930380);
    } else {
        *(uint64_u *)&local_800[16] = a2->f0x38_64;
        *(uint128_u *)local_800 = *(uint128_u *)&a2->f0x28_64;
    }
    v9 = a2->f0x20_32;
    v10 = a2->f0x58_32;
    v11 = local_77c;
    v12 = local_780;
    *(uint64_u *)&local_968[96] = v2;
    *(uint32_u *)&local_8a9[1] = (v4 ? v10 : v9) + v11;
    *(uint32_u *)&local_8a9[5] = v9 + v11;
    *(uint32_u *)&local_8a9[9] = 0;
    *(uint32_u *)&local_8a9[13] = a2->f0x60_32;
    *(uint32_u *)&local_8a9[17] = 0;
    if (__builtin_expect(!!(v8), 0)) {
        *(uint32_u *)&local_8a9[21] = v10 + v12;
        sub_144e88f40(local_7e8, (void *)&g_149930360 + (uint64_t)a2->f0x5c_32 * 24);
        v13 = (uint32_t)v5 << 2;
        sub_144e88ff0(local_7d0, *(uint32_u *)(*(uint64_u *)(a2->f0x0_64 + 128) + v13));
        sub_144e88f40(local_7b8, &g_149930380);
        *(uint32_u *)&local_8f8[44] = a2->f0x60_32;
        *(uint32_u *)&local_8f8[48] = 0;
        *(uint32_u *)&local_8f8[52] = v12 + a2->f0x58_32;
        sub_144e88f40(local_70, &g_149930380);
        sub_144e88f40(local_88, (void *)&g_149930360 + (uint64_t)a2->f0x5c_32 * 24);
        v14 = (struct s_144e80070_32 *)a2->f0x0_64;
        sub_144e88fc0(local_a0, *(uint32_u *)(v14->f0x98_64 + v13));
        sub_144e88ff0(local_b8, *(uint32_u *)(v14->f0x80_64 + v13));
        sub_144e890f0(local_a0, local_88, local_70);
        v15 = *(uint8_t *)v2;
        v16 = v15 - 1;
        if (__builtin_expect(!!(v16 > 95), 0)) {
            return (uint32_t)local_879;
        }
        switch ((uint64_t)v16) {
        case 0:
            goto L_b256;
        case 1: case 2: case 3: case 4: case 5: case 7: case 9: case 78: case 79: case 80: case 81: case 82: case 83: case 85:
            v17 = *(ptr_u *)&local_968[96];
            v18 = v17->f0x8_32 & 7;
            v19 = (uint64_t)local_968 + (uint64_t)(v17->f0x4_32 & 7) * 24 + 312;
            sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
            v20 = (uint64_t)local_968 + v18 * 24;
            v21 = *(uint128_u *)(v20 + 240);
            v22 = *(uint32_u *)&g_149930340;
            v23 = *(uint32_u *)&g_149930350;
            *(uint64_u *)&local_d8[16] = *(uint64_u *)(v20 + 256);
            *(uint128_t *)local_d8 = v21;
            sub_144e894e0(a1, v23, v19, v22, local_d8);
            v24 = v17->f0x8_32;
            v25 = v17->f0xc_32;
            v26 = v17->f0x4_32;
            v27 = ((v24 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v24 & 7) << 2) + 192)) >> 4;
            *(uint32_u *)local_8f8 = ((v26 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v26 & 7) << 2) + 144)) >> 4;
            *(uint32_u *)&local_8f8[4] = (v25 + 7) >> 3;
            *(uint32_u *)&local_8f8[8] = v27;
            *(uint128_u *)&local_8f8[12] = 0;
            *(uint32_u *)&local_8f8[28] = v25 & 7;
            v28 = *(uint16_u *)(g_149930422 + ((uint64_t)v17->f0x0_8 << 1));
            v29 = *(uint64_u *)(a1->f0x0_64 + 184);
            if (v29 != (uint64_t)sub_144e897d0) {
                ((fn_t)v29)(a1, v28, local_8f8, 32);
            } else if (v28 != 0) {
                v30 = (struct s_144e80070_34 *)a1->f0x8_64;
                v31 = (uint32_t)v28 >> 2;
                sub_144da8e20(v30, v28, sub_144e3d460(v30, v28, local_8f8, 32));
                *(uint16_u *)((void *)v30 + (v31 << 1) + 0x70c0) = 0;
            }
            v32 = sub_144e89090(*(uint32_u *)(*(uint64_u *)&local_968[96] + 12));
            v33 = *(uint64_u *)(a1->f0x0_64 + 352);
            if (v33 != (uint64_t)sub_140056ba0) {
                v34 = (uint32_t)v32;
                v35 = 1;
                ((fn_t)v33)(a1, v34, v35, 1);
                return (uint32_t)local_879;
            }
            v36 = (struct s_144e80070_34 *)a1->f0x8_64;
            v36->f0x121a4_8 = 1;
            sub_140056a20(v36, (uint32_t)v32, 1, 1);
            if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v36) == 0) {
                return (uint32_t)local_879;
            }
            v37 = (void *)v36->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v37 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v36, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v37, 0, 1);
            }
            break;
        case 6: case 14: case 15: case 20: case 21: case 22: case 23: case 28: case 29: case 30: case 43: case 44: case 48: case 49: case 50: case 51: case 54: case 55: case 57: case 58: case 61: case 62: case 63: case 64: case 65: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 89: case 90: case 91:
            return (uint32_t)local_879;
        case 8: case 84:
            goto L_b557;
        case 10: case 86:
            goto L_b253;
        case 11: case 87:
            goto L_b565;
        case 12: case 88:
            goto L_b564;
        case 13:
            goto L_b561;
        case 16: case 92:
            v38 = *(ptr_u *)&local_968[96];
            v39 = v38->f0x8_32 & 7;
            v40 = (uint64_t)local_968 + (uint64_t)(v38->f0x4_32 & 7) * 24 + 312;
            v41 = v38->f0xc_32 & 7;
            sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
            v42 = (uint64_t)local_968 + v41 * 24;
            v43 = *(uint128_u *)(v42 + 240);
            v44 = (uint64_t)local_968 + v39 * 24;
            v45 = *(uint128_u *)(v44 + 240);
            v46 = *(uint64_u *)(v44 + 256);
            v47 = *(uint32_u *)&g_149930340;
            *(uint64_u *)&local_218[16] = *(uint64_u *)(v42 + 256);
            v48 = *(uint32_u *)&g_149930344;
            *(uint64_u *)&local_238[16] = v46;
            v49 = *(uint32_u *)&g_149930350;
            *(uint128_t *)local_218 = v43;
            *(uint128_t *)local_238 = v45;
            sub_144e89470(a1, v49, v40, v47, local_238, v48, local_218);
            v50 = v38->f0xc_32;
            v51 = v38->f0x8_32;
            v52 = (v38->f0x10_32 + 3) >> 2;
            v53 = v38->f0x4_32;
            v54 = ((v50 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v50 & 7) << 2) + 192)) >> 4;
            v55 = *(uint64_u *)(a1->f0x0_64 + 112);
            v56 = ((v51 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v51 & 7) << 2) + 192)) >> 4;
            v57 = ((v53 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v53 & 7) << 2) + 144)) >> 4;
            if (__builtin_expect(!!(v55 != (uint64_t)sub_14005a8f0), 0)) {
                ((fn_t)v55)(a1, v57, v56, v54, v52);
            } else {
                v58 = (struct s_144e80070_34 *)a1->f0x8_64;
                *(uint32_u *)local_8f8 = v57;
                *(uint32_u *)&local_8f8[4] = v56;
                *(uint32_u *)&local_8f8[8] = v54;
                *(uint32_u *)&local_8f8[12] = v52;
                sub_144e89080(v58, local_8f8, 4, 0);
            }
            v32 = sub_144e89090(*(uint32_u *)(*(uint64_u *)&local_968[96] + 16));
            v33 = *(uint64_u *)(a1->f0x0_64 + 352);
            if (v33 != (uint64_t)sub_140056ba0) {
                v34 = (uint32_t)v32;
                v35 = 1;
                ((fn_t)v33)(a1, v34, v35, 1);
                return (uint32_t)local_879;
            }
            v36 = (struct s_144e80070_34 *)a1->f0x8_64;
            v36->f0x121a4_8 = 1;
            sub_140056a20(v36, (uint32_t)v32, 1, 1);
            if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v36) == 0) {
                return (uint32_t)local_879;
            }
            v59 = (void *)v36->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v59 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v36, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v59, 0, 1);
            }
            break;
        case 17: case 93:
            v60 = *(ptr_u *)&local_968[96];
            v61 = (uint64_t)(v60->f0x8_32 & 7) * 3;
            v62 = (uint64_t)local_968 + (uint64_t)(v60->f0x4_32 & 7) * 24 + 312;
            v63 = v60->f0xc_32 & 7;
            sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
            v64 = (uint64_t)local_968 + v63 * 24;
            v65 = *(uint64_u *)(v64 + 256);
            v66 = (uint64_t)local_258;
            v67 = *(uint128_u *)(v64 + 240);
            v68 = (uint64_t)local_278;
            break;
        case 18: case 94:
            v69 = *(ptr_u *)&local_968[96];
            v70 = v69->f0x8_32 & 7;
            v71 = (uint64_t)local_968 + (uint64_t)(v69->f0x4_32 & 7) * 24 + 312;
            v72 = v69->f0xc_32 & 7;
            sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
            v73 = (uint64_t)local_968 + v72 * 24;
            v74 = *(uint128_u *)(v73 + 240);
            v75 = (uint64_t)local_968 + v70 * 24;
            v76 = *(uint128_u *)(v75 + 240);
            v77 = *(uint64_u *)(v75 + 256);
            v78 = *(uint32_u *)&g_149930340;
            *(uint64_u *)&local_298[16] = *(uint64_u *)(v73 + 256);
            v79 = *(uint32_u *)&g_149930344;
            *(uint64_u *)&local_2b8[16] = v77;
            v80 = *(uint32_u *)&g_149930350;
            *(uint128_t *)local_298 = v74;
            *(uint128_t *)local_2b8 = v76;
            sub_144e89470(a1, v80, v71, v78, local_2b8, v79, local_298);
            v81 = v69->f0xc_32;
            v82 = v69->f0x8_32;
            v83 = (v69->f0x10_32 + 3) >> 2;
            v84 = v69->f0x4_32;
            v85 = ((v81 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v81 & 7) << 2) + 192)) >> 4;
            v86 = *(uint64_u *)(a1->f0x0_64 + 112);
            v87 = ((v82 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v82 & 7) << 2) + 192)) >> 4;
            v88 = ((v84 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v84 & 7) << 2) + 144)) >> 4;
            if (__builtin_expect(!!(v86 != (uint64_t)sub_14005a8f0), 0)) {
                ((fn_t)v86)(a1, v88, v87, v85, v83);
            } else {
                v89 = (struct s_144e80070_34 *)a1->f0x8_64;
                *(uint32_u *)local_8f8 = v88;
                *(uint32_u *)&local_8f8[4] = v87;
                *(uint32_u *)&local_8f8[8] = v85;
                *(uint32_u *)&local_8f8[12] = v83;
                sub_144e89080(v89, local_8f8, 4, 0);
            }
            v32 = sub_144e89090(*(uint32_u *)(*(uint64_u *)&local_968[96] + 16));
            v33 = *(uint64_u *)(a1->f0x0_64 + 352);
            if (v33 != (uint64_t)sub_140056ba0) {
                v34 = (uint32_t)v32;
                v35 = 1;
                ((fn_t)v33)(a1, v34, v35, 1);
                return (uint32_t)local_879;
            }
            v36 = (struct s_144e80070_34 *)a1->f0x8_64;
            v36->f0x121a4_8 = 1;
            sub_140056a20(v36, (uint32_t)v32, 1, 1);
            if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v36) == 0) {
                return (uint32_t)local_879;
            }
            v90 = (void *)v36->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v90 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v36, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v90, 0, 1);
            }
            break;
        case 19: case 95:
            v60 = *(ptr_u *)&local_968[96];
            v61 = (uint64_t)(v60->f0x8_32 & 7) * 3;
            v62 = (uint64_t)local_968 + (uint64_t)(v60->f0x4_32 & 7) * 24 + 312;
            v91 = v60->f0xc_32 & 7;
            sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
            v92 = (uint64_t)local_968 + v91 * 24;
            v65 = *(uint64_u *)(v92 + 256);
            v66 = (uint64_t)local_2d8;
            v67 = *(uint128_u *)(v92 + 240);
            v68 = (uint64_t)local_2f8;
            break;
        case 24:
            v93 = *(ptr_u *)&local_968[96];
            *(ptr_u *)&local_8f8[56] = a1;
            v94 = (uint64_t)local_968 + (uint64_t)(v93->f0x8_32 & 7) * 24 + 240;
            v95 = (uint64_t)local_968 + (uint64_t)(v93->f0x4_32 & 7) * 24 + 312;
            v96 = (uint64_t)local_968 + (uint64_t)(v93->f0xc_32 & 7) * 24 + 240;
            if (__builtin_expect(!!((v93->f0x38_8 & 3) != 0), 1)) {
                v97 = (uint64_t)&g_1499303b1;
            } else {
                v98 = *(uint8_t *)(*(uint64_u *)&local_968[96] + 58);
                if (v98 == 1) {
                    if ((*(uint8_t *)(*(uint64_u *)&local_968[96] + 44) & 3) != 0) {
                        v97 = (uint64_t)&g_1499303b1;
                        goto L_b325;
                    }
                } else if (v98 == 2) {
                    if ((*(uint8_t *)(*(uint64_u *)&local_968[96] + 28) & 3) != 0) {
                        v97 = (uint64_t)&g_1499303b1;
                        goto L_b325;
                    }
                }
                for (;;) {
                    v99 = *(uint32_u *)&g_149930410;
                    if (v99 == 0) {
                        v100 = 0;
                    } else {
                        v101 = v99 - 1;
                        v102 = *(uint8_t *)*(uint64_u *)&local_968[96];
                        v103 = (uint32_t)v102 * 0x85ebca6b;
                        v104 = ((v103 >> 13) ^ v103) * 0xc2b2ae35;
                        v105 = (v104 >> 16) ^ v104;
                        v106 = *(ptr_u *)&g_149930418;
                        v107 = (uint8_t)v105 & 0x7f;
                        v108 = v105 >> 7;
                        for (;;) {
                            v109 = v108 & v101;
                            v110 = v106 + (uint64_t)v109 * 48;
                            v111 = *(uint128_t *)v110;
                            v112 = movemask8x16(v_eq8x16(v111, v_shuffle8x16((uint128_t)v107, (uint128_t)v107, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v112 != 0) {
                                v113 = (uint16_t)v112;
                                do {
                                    v114 = ctz32(v113);
                                    if (*(uint8_t *)(v110 + ((uint64_t)v114 << 1) + 16) != v102) goto continue_144e88931;
                                    v115 = v99 << 4;
                                    v116 = v114 | (v109 << 4);
                                    if (v116 == v115) {
                                        v117 = v115;
                                        v97 = (uint64_t)(v117 >> 4) * 48 + (uint64_t)v106 + ((uint64_t)(v117 & 0xf) << 1) + 17;
                                        goto L_b325;
                                    }
                                    v118 = v116;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(v106 + (uint64_t)(v118 >> 4) * 48 + (v118 & 0xf)))) goto continue_144e889e4;
                                        v119 = v118;
                                        v97 = (uint64_t)(v119 >> 4) * 48 + (uint64_t)v106 + ((uint64_t)(v119 & 0xf) << 1) + 17;
                                        goto L_b325;
                                    continue_144e889e4:
                                        v120 = v118 + 1;
                                        v118 = v120;
                                    } while (v115 != v118);
                                    v121 = v115;
                                    v97 = (uint64_t)(v121 >> 4) * 48 + (uint64_t)v106 + ((uint64_t)(v121 & 0xf) << 1) + 17;
                                    goto L_b325;
                                continue_144e88931:
                                    v122 = (v113 - 1) & v113;
                                    v113 = v122;
                                } while (v113 != 0);
                            }
                            v123 = movemask8x16(v_select8x16(v111, v_neg8x16(v111), v111) & v_ne8x16(v111, 0));
                            if (v123 != 0) break;
                            v108 = v109 + 1;
                        }
                        v124 = *(uint32_u *)&g_149930414;
                        if (v124 != v99 * 1392 / 100) break;
                        v100 = v124;
                    }
                    sub_145dd1910(v100 << 1);
                }
                v125 = ctz32(v123);
                *(uint8_t *)(v110 + v125) = v107;
                *(uint32_u *)&g_149930414 = *(uint32_u *)&g_149930414 + 1;
                v126 = (v109 << 4) | v125;
                v127 = *(ptr_u *)&g_149930418;
                v128 = *(uint32_u *)&g_149930410 << 4;
                if (v126 == v128) {
                    v129 = v126;
                } else {
                    v129 = v126;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v127 + (uint64_t)(v129 >> 4) * 48 + (v129 & 0xf)))) break;
                        v130 = v129 + 1;
                        if (v128 == v130) {
                            v129 = v128;
                            break;
                        }
                        v129 = v130;
                    }
                }
                *(uint8_t *)(v127 + (uint64_t)(v129 >> 4) * 48 + ((uint64_t)(v129 & 0xf) << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                v97 = (uint64_t)(v129 >> 4) * 48 + (uint64_t)v127 + ((uint64_t)(v129 & 0xf) << 1) + 17;
            }
        L_b325:
            v131 = *(ptr_u *)&local_8f8[56];
            sub_144e89630(v131, *(uint8_t *)v97);
            v132 = *(ptr_u *)&local_968[96];
            v133 = *(uint32_u *)&g_149930340;
            v134 = v132->f0x3a_8 == 2;
            v135 = v134 ? v94 : v96;
            v136 = v134 ? v96 : v94;
            v137 = *(uint128_u *)v135;
            v138 = *(uint128_u *)v136;
            v139 = *(uint64_u *)(v136 + 16);
            v140 = *(uint32_u *)&g_149930344;
            *(uint64_u *)&local_318[16] = *(uint64_u *)(v135 + 16);
            *(uint64_u *)&local_338[16] = v139;
            v141 = *(uint32_u *)&g_149930350;
            *(uint128_t *)local_318 = v137;
            *(uint128_t *)local_338 = v138;
            sub_144e89470(v131, v141, v95, v133, local_338, v140, local_318);
            v142 = v132->f0x30_16;
            if (v142 == 0) {
                return (uint32_t)local_879;
            }
            v143 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
            v144 = 0;
            v145 = 0;
            v146 = v143;
            v147 = v142;
            for (;;) {
                if (__builtin_expect(!!((uint16_t)v143 == 0), 1)) {
                    v143 = 0;
                } else {
                    v148 = *(ptr_u *)&local_968[96];
                    *(uint32_u *)&local_8a9[33] = v148->f0x10_32 * v144;
                    *(uint32_u *)&local_8a9[25] = v148->f0x20_32 * v144;
                    v149 = v148->f0x34_16;
                    v150 = 0;
                    do {
                        if (v149 != 0) {
                            v151 = *(ptr_u *)&local_968[96];
                            v152 = v151->f0x38_16;
                            v153 = v151->f0x24_32 * v150 + *(uint32_u *)&local_8a9[25];
                            *(uint32_u *)&local_8f8[64] = v151->f0x14_32 * v150 + *(uint32_u *)&local_8a9[33];
                            v154 = v151->f0x36_16;
                            v155 = 0;
                            do {
                                v156 = v151->f0x8_32;
                                v157 = v152;
                                v158 = v151->f0xc_32;
                                v159 = (v156 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v156 & 7) << 2) + 192) + ((uint64_t)(v151->f0x18_32 * v155 + *(uint32_u *)&local_8f8[64]) << 1);
                                v160 = v151->f0x3a_8;
                                v161 = ((v151->f0x28_32 * v155 + v153) << 1) + *(uint32_u *)(local_968 + ((uint64_t)(v158 & 7) << 2) + 192) + (v158 >> 3);
                                v162 = v160 == 2;
                                v163 = v160 != 2;
                                v164 = v151->f0x4_32;
                                v165 = *(uint32_u *)((void *)v151 + ((uint32_t)v162 << 4) + 28);
                                v166 = (v164 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v164 & 7) << 2) + 144);
                                v167 = *(uint32_u *)((void *)v151 + ((uint32_t)v163 << 4) + 28);
                                *(uint32_u *)&local_968[104] = v145;
                                *(uint32_u *)local_8f8 = ((v166 >> 1) + v145) & 0x7fffffff;
                                *(uint32_u *)&local_8f8[4] = (v163 ? v159 : v161) >> 1;
                                *(uint32_u *)&local_8f8[8] = (v162 ? v159 : v161) >> 1;
                                *(uint32_u *)&local_8f8[12] = v157;
                                *(uint32_u *)&local_8f8[16] = v154;
                                *(uint32_u *)&local_8f8[20] = v165 == v157 ? 2 : v165;
                                *(uint32_u *)&local_8f8[24] = v167 == v157 ? 2 : v167;
                                *(uint32_u *)&local_8f8[28] = v160 != 0;
                                v168 = *(uint16_u *)(g_149930422 + ((uint64_t)v151->f0x0_8 << 1));
                                v169 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_8f8[56] + 184);
                                if (__builtin_expect(!!(v169 != (uint64_t)sub_144e897d0), 0)) {
                                    ((fn_t)v169)(*(uint64_u *)&local_8f8[56], v168, local_8f8, 32);
                                } else if (v168 != 0) {
                                    v170 = (uint32_t)v168 >> 2;
                                    v171 = *(ptr_u *)(*(uint64_u *)&local_8f8[56] + 8);
                                    sub_144da8e20(v171, v168, sub_144e3d460(v171, v168, local_8f8, 32));
                                    *(uint16_u *)((void *)v171 + (v170 << 1) + 0x70c0) = 0;
                                }
                                v172 = *(ptr_u *)&local_968[96];
                                v173 = ((uint32_t)sub_144e890c0(v172->f0x38_16) + 31) >> 5;
                                v174 = ((uint32_t)v172->f0x36_16 + 31) >> 5;
                                v175 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_8f8[56] + 352);
                                if (v175 != (uint64_t)sub_140056ba0) {
                                    ((fn_t)v175)(*(uint64_u *)&local_8f8[56], v173, v174, 1);
                                } else {
                                    v176 = *(ptr_u *)(*(uint64_u *)&local_8f8[56] + 8);
                                    v176->f0x121a4_8 = 1;
                                    sub_140056a20(v176, v173, v174, 1);
                                    if ((*(uint32_u *)v176->f0x12198_64 & 0xc000000) != 0) goto continue_b337;
                                    if ((uint8_t)sub_144e88f60(v176) == 0) goto continue_b337;
                                    v177 = (void *)v176->f0x12198_64;
                                    while ((*(uint32_u *)v177 & 0xe000000) != 0x2000000) {
                                        sub_140037a50(v177, 0, 1);
                                    }
                                    sub_140056cb0(v176, __noarg, __noarg);
                                }
                            continue_b337:
                                v151 = *(ptr_u *)&local_968[96];
                                v178 = v155 + 1;
                                v179 = v151->f0x38_16;
                                v180 = v151->f0x36_16;
                                v181 = v151->f0x34_16;
                                v145 = v179 * (uint32_t)v180 + *(uint32_u *)&local_968[104];
                                v152 = v179;
                                v154 = v180;
                                v155 = v178;
                            } while (v155 < v181);
                            v146 = v151->f0x32_16;
                            v149 = v181;
                        }
                        v182 = v150 + 1;
                        v150 = v182;
                    } while (v150 < (uint16_t)v146);
                    v147 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 48);
                    v143 = v146;
                }
                v183 = v144 + 1;
                if (v183 >= v147) {
                    return (uint32_t)local_879;
                }
                v144 = v183;
            }
            break;
        case 25:
            v184 = *(ptr_u *)&local_968[96];
            *(ptr_u *)&local_8f8[56] = a1;
            v185 = (uint64_t)local_968 + (uint64_t)(v184->f0x8_32 & 7) * 24 + 240;
            v186 = (uint64_t)local_968 + (uint64_t)(v184->f0x4_32 & 7) * 24 + 312;
            v187 = (uint64_t)local_968 + (uint64_t)(v184->f0xc_32 & 7) * 24 + 240;
            if ((v184->f0x38_8 & 3) == 0) {
                v188 = *(uint8_t *)(*(uint64_u *)&local_968[96] + 58);
                if (__builtin_expect(!!(v188 == 1), 0)) {
                    if ((*(uint8_t *)(*(uint64_u *)&local_968[96] + 44) & 3) != 0) {
                        v189 = (void *)&g_1499303b2;
                        goto L_b741;
                    }
                } else if (v188 == 2 && (*(uint8_t *)(*(uint64_u *)&local_968[96] + 28) & 3) != 0) {
                    v189 = (void *)&g_1499303b2;
                    goto L_b741;
                }
                sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
                v190 = *(uint32_u *)&local_8f8[12];
                if (*(uint8_t *)&local_8f8[16] == 0) {
                    v191 = v190 >> 4;
                    v192 = *(ptr_u *)local_8f8;
                    v193 = v190 & 0xf;
                    v189 = (void *)v192 + v191 * 48 + (v193 << 1) + 17;
                } else {
                    v194 = *(ptr_u *)local_8f8;
                    v195 = v190 & 0xf;
                    v196 = v190 >> 4;
                    *(uint8_t *)((void *)v194 + v196 * 48 + (v195 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                    v189 = (void *)v194 + v196 * 48 + (v195 << 1) + 17;
                }
            } else {
                v189 = (void *)&g_1499303b2;
            }
        L_b741:
            v197 = *(ptr_u *)&local_8f8[56];
            sub_144e89630(v197, *(uint8_t *)v189);
            v198 = *(ptr_u *)&local_968[96];
            v199 = *(uint32_u *)&g_149930340;
            v200 = v198->f0x3a_8 == 2;
            v201 = v200 ? v185 : v187;
            v202 = v200 ? v187 : v185;
            v203 = *(uint128_u *)v201;
            v204 = *(uint128_u *)v202;
            v205 = *(uint64_u *)(v202 + 16);
            v206 = *(uint32_u *)&g_149930344;
            *(uint64_u *)&local_358[16] = *(uint64_u *)(v201 + 16);
            *(uint64_u *)&local_378[16] = v205;
            v207 = *(uint32_u *)&g_149930350;
            *(uint128_t *)local_358 = v203;
            *(uint128_t *)local_378 = v204;
            sub_144e89470(v197, v207, v186, v199, local_378, v206, local_358);
            v208 = v198->f0x30_16;
            if (v208 == 0) {
                return (uint32_t)local_879;
            }
            v209 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
            v210 = *(ptr_u *)&local_968[96];
            *(uint32_u *)&local_8a9[25] = 0;
            v211 = 0;
            v212 = v209;
            v213 = v208;
            do {
                *(uint32_u *)&local_968[104] = 0;
                if ((uint16_t)v209 == 0) {
                    v209 = 0;
                } else {
                    v214 = *(ptr_u *)&local_968[96];
                    v215 = *(uint32_u *)&local_8a9[25];
                    v216 = v214->f0x20_32 * v215;
                    v217 = v214->f0x34_16;
                    *(uint32_u *)&local_8f8[64] = v214->f0x10_32 * v215;
                    *(uint32_u *)&local_8a9[33] = v216;
                    do {
                        if (v217 != 0) {
                            v218 = *(ptr_u *)&local_968[96];
                            v219 = *(uint32_u *)&local_968[104];
                            v220 = v218->f0x14_32 * v219 + *(uint32_u *)&local_8f8[64];
                            v221 = v218->f0x24_32 * v219 + *(uint32_u *)&local_8a9[33];
                            v222 = v218->f0x38_16;
                            v223 = v218->f0x36_16;
                            v224 = 0;
                            do {
                                v225 = v210->f0x8_32;
                                v226 = v210->f0xc_32;
                                v227 = v222;
                                v228 = v210->f0x3a_8;
                                v229 = (v225 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v225 & 7) << 2) + 192) + ((uint64_t)(v210->f0x18_32 * v224 + v220) << 1);
                                v230 = ((v210->f0x28_32 * v224 + v221) << 1) + *(uint32_u *)(local_968 + ((uint64_t)(v226 & 7) << 2) + 192) + (v226 >> 3);
                                v231 = v228 == 2;
                                v232 = v228 != 2;
                                v233 = v210->f0x4_32;
                                v234 = *(uint32_u *)((void *)v210 + ((uint32_t)v231 << 4) + 28);
                                v235 = *(uint32_u *)((void *)v210 + ((uint32_t)v232 << 4) + 28);
                                v236 = *(ptr_u *)&local_8f8[56];
                                *(uint32_u *)local_8f8 = ((((v233 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v233 & 7) << 2) + 144)) >> 1) + v211) & 0x7fffffff;
                                *(uint32_u *)&local_8f8[4] = (v232 ? v229 : v230) >> 1;
                                *(uint32_u *)&local_8f8[8] = (v231 ? v229 : v230) >> 1;
                                *(uint32_u *)&local_8f8[12] = v227;
                                *(uint32_u *)&local_8f8[16] = v223;
                                *(uint32_u *)&local_8f8[20] = v234 == v227 ? 2 : v234;
                                *(uint32_u *)&local_8f8[24] = v235 == v227 ? 2 : v235;
                                *(uint32_u *)&local_8f8[28] = v228 != 0;
                                VCALL(v236, 23)(v236, *(uint16_u *)(g_149930422 + ((uint64_t)v210->f0x0_8 << 1)), local_8f8, 32);
                                v237 = sub_144e890c0(v210->f0x38_16);
                                VCALL(v236, 44)(v236, (uint32_t)(v237 + 31) >> 5, ((uint32_t)v210->f0x36_16 + 31) >> 5, 1);
                                v238 = v210->f0x38_16;
                                v239 = v210->f0x36_16;
                                v240 = v210->f0x34_16;
                                v241 = v224 + 1;
                                v211 = v238 * (uint32_t)v239 + v211;
                                v222 = v238;
                                v223 = v239;
                                v224 = v241;
                            } while (v224 < v240);
                            v212 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
                            v217 = v240;
                        }
                        v242 = *(uint32_u *)&local_968[104] + 1;
                        *(uint32_u *)&local_968[104] = v242;
                    } while (v242 < (uint16_t)v212);
                    v213 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 48);
                    v209 = v212;
                }
                v243 = *(uint32_u *)&local_8a9[25] + 1;
                *(uint32_u *)&local_8a9[25] = v243;
            } while (v243 < v213);
            return (uint32_t)local_879;
        case 26:
            v244 = *(ptr_u *)&local_968[96];
            *(ptr_u *)&local_8f8[56] = a1;
            v245 = v244->f0x8_32 & 7;
            v246 = (struct s_144e80070_189 *)(uint64_t)(v244->f0xc_32 & 7);
            v247 = (uint64_t)(v244->f0x4_32 & 7) - 3;
            v248 = 3;
            for (;;) {
                v249 = v248;
                v250 = v249 << 2;
                if (*(uint32_u *)(*(uint64_u *)&local_968[96] + v250 + 16) != 0 || *(uint32_u *)(*(uint64_u *)&local_968[96] + v250 + 32) != 0) goto continue_144e87a73;
                if (*(uint16_u *)(*(uint64_u *)&local_968[96] + (v249 << 1) + 48) == 1) break;
            continue_144e87a73:
                v248 = v248 - 1;
            }
            v251 = (uint64_t)local_968 + v245 * 24 + 240;
            v252 = (uint64_t)local_968 + v247 * 24 + 384;
            v253 = (uint64_t)local_968 + (uint64_t)v246 * 24 + 240;
            if (__builtin_expect(!!(v248 == 2), 0)) {
                v254 = *(ptr_u *)&local_968[96];
                v255 = v254->f0x36_16;
                v256 = v254->f0x1c_32;
                v257 = v254->f0x2c_32;
                if (v256 != 0) {
                    v258 = v256;
                    v259 = v255;
                } else {
                    v258 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 56);
                    v259 = 1;
                }
                if (v257 != 0) {
                    v260 = v257;
                } else {
                    v260 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 56);
                    v255 = 1;
                }
                if (((v260 < 5) & (v258 < 5)) == 1) goto L_b530;
            }
            if ((*(uint8_t *)(*(uint64_u *)&local_968[96] + 56) & 3) == 0) {
                v261 = *(uint8_t *)(*(uint64_u *)&local_968[96] + 58);
                if (__builtin_expect(!!(v261 == 1), 0)) {
                    if ((*(uint8_t *)(*(uint64_u *)&local_968[96] + 44) & 3) != 0) {
                        v262 = (void *)&g_1499303b3;
                        goto L_b767;
                    }
                } else if (v261 == 2 && (*(uint8_t *)(*(uint64_u *)&local_968[96] + 28) & 3) != 0) {
                    v262 = (void *)&g_1499303b3;
                    goto L_b767;
                }
                sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
                v263 = *(uint32_u *)&local_8f8[12];
                if (*(uint8_t *)&local_8f8[16] == 0) {
                    v264 = v263 >> 4;
                    v265 = *(ptr_u *)local_8f8;
                    v266 = v263 & 0xf;
                    v262 = (void *)v265 + v264 * 48 + (v266 << 1) + 17;
                } else {
                    v267 = *(ptr_u *)local_8f8;
                    v268 = v263 & 0xf;
                    v269 = v263 >> 4;
                    *(uint8_t *)((void *)v267 + v269 * 48 + (v268 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                    v262 = (void *)v267 + v269 * 48 + (v268 << 1) + 17;
                }
            } else {
                v262 = (void *)&g_1499303b3;
            }
        L_b767:
            v270 = *(ptr_u *)&local_8f8[56];
            sub_144e89630(v270, *(uint8_t *)v262);
            v271 = *(ptr_u *)&local_968[96];
            v272 = *(uint32_u *)&g_149930340;
            v273 = v271->f0x3a_8 == 2;
            v274 = v273 ? v251 : v253;
            v275 = v273 ? v253 : v251;
            v276 = *(uint128_u *)v274;
            v277 = *(uint128_u *)v275;
            v278 = *(uint64_u *)(v275 + 16);
            v279 = *(uint32_u *)&g_149930344;
            *(uint64_u *)&local_3d8[16] = *(uint64_u *)(v274 + 16);
            *(uint64_u *)&local_3f8[16] = v278;
            v280 = *(uint32_u *)&g_149930350;
            *(uint128_t *)local_3d8 = v276;
            *(uint128_t *)local_3f8 = v277;
            sub_144e89470(v270, v280, v252, v272, local_3f8, v279, local_3d8);
            v281 = v271->f0x30_16;
            if (v281 == 0) {
                return (uint32_t)local_879;
            }
            v282 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
            v283 = *(ptr_u *)&local_968[96];
            *(uint32_u *)&local_8a9[25] = 0;
            v284 = 0;
            v285 = v282;
            v286 = v281;
            do {
                *(uint32_u *)&local_968[104] = 0;
                if ((uint16_t)v282 == 0) {
                    v282 = 0;
                } else {
                    v287 = *(ptr_u *)&local_968[96];
                    v288 = *(uint32_u *)&local_8a9[25];
                    v289 = v287->f0x20_32 * v288;
                    v290 = v287->f0x34_16;
                    *(uint32_u *)&local_8f8[64] = v287->f0x10_32 * v288;
                    *(uint32_u *)&local_8a9[33] = v289;
                    do {
                        if (v290 != 0) {
                            v291 = *(ptr_u *)&local_968[96];
                            v292 = *(uint32_u *)&local_968[104];
                            v293 = v291->f0x14_32 * v292 + *(uint32_u *)&local_8f8[64];
                            v294 = v291->f0x24_32 * v292 + *(uint32_u *)&local_8a9[33];
                            v295 = v291->f0x38_16;
                            v296 = v291->f0x36_16;
                            v297 = 0;
                            do {
                                v298 = v283->f0x8_32;
                                v299 = v283->f0xc_32;
                                v300 = v295;
                                v301 = v283->f0x3a_8;
                                v302 = (v298 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v298 & 7) << 2) + 192) + ((uint64_t)(v283->f0x18_32 * v297 + v293) << 1);
                                v303 = ((v283->f0x28_32 * v297 + v294) << 1) + *(uint32_u *)(local_968 + ((uint64_t)(v299 & 7) << 2) + 192) + (v299 >> 3);
                                v304 = v301 == 2;
                                v305 = v301 != 2;
                                v306 = v283->f0x4_32;
                                v307 = *(uint32_u *)((void *)v283 + ((uint32_t)v304 << 4) + 28);
                                v308 = *(uint32_u *)((void *)v283 + ((uint32_t)v305 << 4) + 28);
                                v309 = *(ptr_u *)&local_8f8[56];
                                *(uint32_u *)local_8f8 = ((((v306 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v306 & 7) << 2) + 144)) >> 1) + v284) & 0x7fffffff;
                                *(uint32_u *)&local_8f8[4] = (v305 ? v302 : v303) >> 1;
                                *(uint32_u *)&local_8f8[8] = (v304 ? v302 : v303) >> 1;
                                *(uint32_u *)&local_8f8[12] = v300;
                                *(uint32_u *)&local_8f8[16] = v296;
                                *(uint32_u *)&local_8f8[20] = v307 == v300 ? 2 : v307;
                                *(uint32_u *)&local_8f8[24] = v308 == v300 ? 2 : v308;
                                *(uint32_u *)&local_8f8[28] = v301 != 0;
                                VCALL(v309, 23)(v309, *(uint16_u *)(g_149930422 + ((uint64_t)v283->f0x0_8 << 1)), local_8f8, 32);
                                v310 = sub_144e890c0(v283->f0x38_16);
                                VCALL(v309, 44)(v309, (uint32_t)(v310 + 31) >> 5, ((uint32_t)v283->f0x36_16 + 31) >> 5, 1);
                                v311 = v283->f0x38_16;
                                v312 = v283->f0x36_16;
                                v313 = v283->f0x34_16;
                                v314 = v297 + 1;
                                v284 = v311 * (uint32_t)v312 + v284;
                                v295 = v311;
                                v296 = v312;
                                v297 = v314;
                            } while (v297 < v313);
                            v285 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
                            v290 = v313;
                        }
                        v315 = *(uint32_u *)&local_968[104] + 1;
                        *(uint32_u *)&local_968[104] = v315;
                    } while (v315 < (uint16_t)v285);
                    v286 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 48);
                    v282 = v285;
                }
                v316 = *(uint32_u *)&local_8a9[25] + 1;
                *(uint32_u *)&local_8a9[25] = v316;
            } while (v316 < v286);
            return (uint32_t)local_879;
        case 27:
            v317 = *(ptr_u *)&local_968[96];
            *(ptr_u *)&local_8f8[56] = a1;
            v318 = (uint64_t)local_968 + (uint64_t)(v317->f0x8_32 & 7) * 24 + 240;
            v319 = (uint64_t)local_968 + (uint64_t)(v317->f0x4_32 & 7) * 24 + 312;
            v320 = (uint64_t)local_968 + (uint64_t)(v317->f0xc_32 & 7) * 24 + 240;
            if (__builtin_expect(!!((v317->f0x38_8 & 3) == 0), 1)) {
                v321 = *(uint8_t *)(*(uint64_u *)&local_968[96] + 58);
                if (__builtin_expect(!!(v321 == 1), 0)) {
                    if ((*(uint8_t *)(*(uint64_u *)&local_968[96] + 44) & 3) != 0) {
                        v322 = (void *)&g_1499303b4;
                        goto L_b782;
                    }
                } else if (v321 == 2 && (*(uint8_t *)(*(uint64_u *)&local_968[96] + 28) & 3) != 0) {
                    v322 = (void *)&g_1499303b4;
                    goto L_b782;
                }
                sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
                v323 = *(uint32_u *)&local_8f8[12];
                if (__builtin_expect(!!(*(uint8_t *)&local_8f8[16] == 0), 0)) {
                    v324 = v323 >> 4;
                    v325 = *(ptr_u *)local_8f8;
                    v326 = v323 & 0xf;
                    v322 = (void *)v325 + v324 * 48 + (v326 << 1) + 17;
                } else {
                    v327 = *(ptr_u *)local_8f8;
                    v328 = v323 & 0xf;
                    v329 = v323 >> 4;
                    *(uint8_t *)((void *)v327 + v329 * 48 + (v328 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                    v322 = (void *)v327 + v329 * 48 + (v328 << 1) + 17;
                }
            } else {
                v322 = (void *)&g_1499303b4;
            }
        L_b782:
            v330 = *(ptr_u *)&local_8f8[56];
            sub_144e89630(v330, *(uint8_t *)v322);
            v331 = *(ptr_u *)&local_968[96];
            v332 = *(uint32_u *)&g_149930340;
            v333 = v331->f0x3a_8 == 2;
            v334 = v333 ? v318 : v320;
            v335 = v333 ? v320 : v318;
            v336 = *(uint128_u *)v334;
            v337 = *(uint128_u *)v335;
            v338 = *(uint64_u *)(v335 + 16);
            v339 = *(uint32_u *)&g_149930344;
            *(uint64_u *)&local_418[16] = *(uint64_u *)(v334 + 16);
            *(uint64_u *)&local_438[16] = v338;
            v340 = *(uint32_u *)&g_149930350;
            *(uint128_t *)local_418 = v336;
            *(uint128_t *)local_438 = v337;
            sub_144e89470(v330, v340, v319, v332, local_438, v339, local_418);
            v341 = v331->f0x30_16;
            if (v341 == 0) {
                return (uint32_t)local_879;
            }
            v342 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
            v343 = *(ptr_u *)&local_968[96];
            *(uint32_u *)&local_8a9[25] = 0;
            v344 = 0;
            v345 = v342;
            v346 = v341;
            do {
                *(uint32_u *)&local_968[104] = 0;
                if ((uint16_t)v342 == 0) {
                    v342 = 0;
                } else {
                    v347 = *(ptr_u *)&local_968[96];
                    v348 = *(uint32_u *)&local_8a9[25];
                    v349 = v347->f0x20_32 * v348;
                    v350 = v347->f0x34_16;
                    *(uint32_u *)&local_8f8[64] = v347->f0x10_32 * v348;
                    *(uint32_u *)&local_8a9[33] = v349;
                    do {
                        if (v350 != 0) {
                            v351 = *(ptr_u *)&local_968[96];
                            v352 = *(uint32_u *)&local_968[104];
                            v353 = v351->f0x14_32 * v352 + *(uint32_u *)&local_8f8[64];
                            v354 = v351->f0x24_32 * v352 + *(uint32_u *)&local_8a9[33];
                            v355 = v351->f0x38_16;
                            v356 = v351->f0x36_16;
                            v357 = 0;
                            do {
                                v358 = v343->f0x8_32;
                                v359 = v343->f0xc_32;
                                v360 = v355;
                                v361 = v343->f0x3a_8;
                                v362 = (v358 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v358 & 7) << 2) + 192) + ((uint64_t)(v343->f0x18_32 * v357 + v353) << 1);
                                v363 = ((v343->f0x28_32 * v357 + v354) << 1) + *(uint32_u *)(local_968 + ((uint64_t)(v359 & 7) << 2) + 192) + (v359 >> 3);
                                v364 = v361 == 2;
                                v365 = v361 != 2;
                                v366 = v343->f0x4_32;
                                v367 = *(uint32_u *)((void *)v343 + ((uint32_t)v364 << 4) + 28);
                                v368 = *(uint32_u *)((void *)v343 + ((uint32_t)v365 << 4) + 28);
                                v369 = *(ptr_u *)&local_8f8[56];
                                *(uint32_u *)local_8f8 = ((((v366 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v366 & 7) << 2) + 144)) >> 1) + v344) & 0x7fffffff;
                                *(uint32_u *)&local_8f8[4] = (v365 ? v362 : v363) >> 1;
                                *(uint32_u *)&local_8f8[8] = (v364 ? v362 : v363) >> 1;
                                *(uint32_u *)&local_8f8[12] = v360;
                                *(uint32_u *)&local_8f8[16] = v356;
                                *(uint32_u *)&local_8f8[20] = v367 == v360 ? 2 : v367;
                                *(uint32_u *)&local_8f8[24] = v368 == v360 ? 2 : v368;
                                *(uint32_u *)&local_8f8[28] = v361 != 0;
                                VCALL(v369, 23)(v369, *(uint16_u *)(g_149930422 + ((uint64_t)v343->f0x0_8 << 1)), local_8f8, 32);
                                v370 = sub_144e890c0(v343->f0x38_16);
                                VCALL(v369, 44)(v369, (uint32_t)(v370 + 31) >> 5, ((uint32_t)v343->f0x36_16 + 31) >> 5, 1);
                                v371 = v343->f0x38_16;
                                v372 = v343->f0x36_16;
                                v373 = v343->f0x34_16;
                                v374 = v357 + 1;
                                v344 = v371 * (uint32_t)v372 + v344;
                                v355 = v371;
                                v356 = v372;
                                v357 = v374;
                            } while (v357 < v373);
                            v345 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
                            v350 = v373;
                        }
                        v375 = *(uint32_u *)&local_968[104] + 1;
                        *(uint32_u *)&local_968[104] = v375;
                    } while (v375 < (uint16_t)v345);
                    v346 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 48);
                    v342 = v345;
                }
                v376 = *(uint32_u *)&local_8a9[25] + 1;
                *(uint32_u *)&local_8a9[25] = v376;
            } while (v376 < v346);
            return (uint32_t)local_879;
        case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40:
            v377 = *(ptr_u *)&local_968[96];
            v378 = v377->f0x8_32 & 7;
            v379 = (uint64_t)local_968 + (uint64_t)(v377->f0x4_32 & 7) * 24 + 312;
            sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
            v380 = (uint64_t)local_968 + v378 * 24;
            v381 = *(uint128_u *)(v380 + 240);
            v382 = *(uint32_u *)&g_149930340;
            v383 = *(uint32_u *)&g_149930350;
            *(uint64_u *)&local_1f8[16] = *(uint64_u *)(v380 + 256);
            *(uint128_t *)local_1f8 = v381;
            sub_144e894e0(a1, v383, v379, v382, local_1f8);
            v384 = v377->f0x10_32;
            if (v384 == 0) {
                return (uint32_t)local_879;
            }
            v385 = *(ptr_u *)&local_968[96];
            v386 = *(ptr_u *)&local_968[96];
            *(uint32_u *)&local_8f8[64] = 0;
            v387 = v385->f0x8_32;
            v388 = v385->f0x4_32;
            v389 = (v388 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v388 & 7) << 2) + 144);
            v390 = v385->f0x0_8;
            *(uint64_u *)&local_968[104] = (v387 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v387 & 7) << 2) + 192);
            v391 = (uint32_t)((v390 & 0xfe) == 40) + 1;
            v392 = v385->f0x18_32;
            v393 = v384;
            do {
                if (v392 == 0) {
                    v394 = 0;
                    goto continue_b802;
                }
                v395 = (uint32_t)*(uint64_u *)&local_968[104] >> 1;
                v396 = 0;
                do {
                    v397 = v386->f0xc_32;
                    *(uint32_u *)local_8f8 = (shl32((uint32_t)v396, v391) + v389) >> 1;
                    *(uint32_u *)&local_8f8[4] = (uint32_t)(v395 + v396) & 0x7fffffff;
                    *(uint32_u *)&local_8f8[8] = v397;
                    *(uint32_u *)&local_8f8[12] = v392;
                    *(uint32_u *)&local_8f8[16] = v396;
                    *(uint32_u *)&local_8f8[20] = 0;
                    VCALL(a1, 23)(a1, *(uint16_u *)(g_149930422 + ((uint64_t)v386->f0x0_8 << 1)), local_8f8, 24);
                    VCALL(a1, 44)(a1, 1, 1, 1);
                    v398 = v386->f0x18_32;
                    v399 = (uint32_t)v396 + 4;
                    v396 = v399;
                    v392 = v398;
                } while (v399 < v392);
                v394 = v398;
                v393 = *(uint32_u *)(*(uint64_u *)&local_968[96] + 16);
            continue_b802:
                v400 = *(uint32_u *)(*(uint64_u *)&local_968[96] + 20);
                v401 = *(uint64_u *)&local_968[104];
                v402 = *(uint32_u *)&local_8f8[64] + 1;
                *(uint32_u *)&local_8f8[64] = v402;
                *(uint64_u *)&local_968[104] = (uint32_t)(v401 + (v400 << 1));
                v392 = v394;
                v389 = v389 + shl32(v394, v391);
            } while (v402 < v393);
            return (uint32_t)local_879;
        case 41:
            goto L_b559;
        case 42:
            goto L_b558;
        case 45:
            v403 = *(ptr_u *)&local_968[96];
            v404 = *(uint8_t *)&local_798[10];
            v405 = (uint64_t)local_968 + (uint64_t)(v403->f0x4_32 & 7) * 24 + 312;
            if (v404 == 0) {
                sub_144e89630(a1, *(uint8_t *)&g_149930399);
                sub_144e89510(a1, *(uint32_u *)&g_149930350, v405);
                v406 = sub_144e89070(v403->f0x18_32 * v403->f0x10_32);
                v407 = v403->f0x4_32;
                v408 = ((uint32_t)v406 + 3) >> 2;
                v409 = *(uint64_u *)(a1->f0x0_64 + 128);
                v410 = ((v407 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v407 & 7) << 2) + 144)) >> 4;
                if (v409 != (uint64_t)sub_140056c20) {
                    ((fn_t)v409)(a1, v410, v408);
                } else {
                    v411 = (struct s_144e80070_34 *)a1->f0x8_64;
                    *(uint32_u *)local_8f8 = v410;
                    *(uint32_u *)&local_8f8[4] = v408;
                    sub_144e89080(v411, local_8f8, 2, 0);
                }
                v32 = sub_144e89090((uint32_t)v406);
                v33 = *(uint64_u *)(a1->f0x0_64 + 352);
                if (v33 != (uint64_t)sub_140056ba0) {
                    v34 = (uint32_t)v32;
                    v35 = 1;
                    ((fn_t)v33)(a1, v34, v35, 1);
                    return (uint32_t)local_879;
                }
                v36 = (struct s_144e80070_34 *)a1->f0x8_64;
                v36->f0x121a4_8 = 1;
                sub_140056a20(v36, (uint32_t)v32, 1, 1);
                if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
                    return (uint32_t)local_879;
                }
                if ((uint8_t)sub_144e88f60(v36) == 0) {
                    return (uint32_t)local_879;
                }
                v412 = (void *)v36->f0x12198_64;
                for (;;) {
                    if ((*(uint32_u *)v412 & 0xe000000) == 0x2000000) {
                        sub_140056cb0(v36, __noarg, __noarg);
                        return (uint32_t)local_879;
                    }
                    sub_140037a50(v412, 0, 1);
                }
            }
            v413 = *(uint32_u *)&g_149930340;
            v414 = (uint64_t)local_968 + (uint64_t)(v403->f0xc_32 & 7) * 24;
            v415 = *(uint128_u *)(v414 + 240);
            v416 = (uint64_t)local_968 + (uint64_t)(v403->f0x8_32 & 7) * 24;
            v417 = *(uint128_u *)(v416 + 240);
            v418 = *(uint32_u *)&g_149930344;
            v419 = *(uint64_u *)(v416 + 256);
            *(uint64_u *)&local_758[16] = *(uint64_u *)(v414 + 256);
            v420 = *(uint32_u *)&g_149930350;
            *(uint64_u *)&local_778[16] = v419;
            *(uint128_t *)local_758 = v415;
            *(uint128_t *)local_778 = v417;
            sub_144e89470(a1, v420, v405, v413, local_778, v418, local_758);
            if (__builtin_expect(!!(v403->f0x10_32 == 1), 0)) {
                sub_144e89630(a1, *(uint8_t *)(g_149930403 + ((v403->f0x18_32 & 3) == 0)));
                v421 = v403->f0x18_32;
                v422 = v403->f0x10_32;
                v423 = v421;
                v424 = (void *)g_1498fc320;
                v425 = (v421 + 15) >> 4;
                v426 = 1;
            } else {
                v427 = v403->f0x14_32;
                if (v427 > 32) {
                    if (__builtin_expect(!!(((uint8_t)v427 & 3) != 0), 1)) {
                        v428 = *(uint8_t *)*(uint64_u *)&local_968[96] + (uint64_t)g_149930398;
                    } else if ((*(uint8_t *)(*(uint64_u *)&local_968[96] + 24) & 3) != 0) {
                        v428 = *(uint8_t *)*(uint64_u *)&local_968[96] + (uint64_t)g_149930398;
                    } else {
                        for (;;) {
                            v429 = *(uint32_u *)&g_149930410;
                            if (v429 == 0) {
                                v430 = 0;
                            } else {
                                v431 = v429 - 1;
                                v432 = *(uint8_t *)*(uint64_u *)&local_968[96];
                                v433 = (uint32_t)v432 * 0x85ebca6b;
                                v434 = ((v433 >> 13) ^ v433) * 0xc2b2ae35;
                                v435 = (v434 >> 16) ^ v434;
                                v436 = *(ptr_u *)&g_149930418;
                                v437 = (uint8_t)v435 & 0x7f;
                                v438 = v435 >> 7;
                                for (;;) {
                                    v439 = v438 & v431;
                                    v440 = v436 + (uint64_t)v439 * 48;
                                    v441 = *(uint128_t *)v440;
                                    v442 = movemask8x16(v_eq8x16(v441, v_shuffle8x16((uint128_t)v437, (uint128_t)v437, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v442 != 0) {
                                        v443 = (uint16_t)v442;
                                        do {
                                            v444 = ctz32(v443);
                                            if (*(uint8_t *)(v440 + ((uint64_t)v444 << 1) + 16) != v432) goto continue_144e88b6b;
                                            v445 = v429 << 4;
                                            v446 = v444 | (v439 << 4);
                                            if (v446 == v445) {
                                                v447 = v445;
                                                v428 = (uint64_t)(v447 >> 4) * 48 + (uint64_t)v436 + ((uint64_t)(v447 & 0xf) << 1) + 17;
                                                goto L_b427;
                                            }
                                            v448 = v446;
                                            do {
                                                if (sub_overflow_s8(0, *(uint8_t *)(v436 + (uint64_t)(v448 >> 4) * 48 + (v448 & 0xf)))) goto continue_144e88c1e;
                                                v449 = v448;
                                                v428 = (uint64_t)(v449 >> 4) * 48 + (uint64_t)v436 + ((uint64_t)(v449 & 0xf) << 1) + 17;
                                                goto L_b427;
                                            continue_144e88c1e:
                                                v450 = v448 + 1;
                                                v448 = v450;
                                            } while (v445 != v448);
                                            v451 = v445;
                                            v428 = (uint64_t)(v451 >> 4) * 48 + (uint64_t)v436 + ((uint64_t)(v451 & 0xf) << 1) + 17;
                                            goto L_b427;
                                        continue_144e88b6b:
                                            v452 = (v443 - 1) & v443;
                                            v443 = v452;
                                        } while (v443 != 0);
                                    }
                                    v453 = movemask8x16(v_select8x16(v441, v_neg8x16(v441), v441) & v_ne8x16(v441, 0));
                                    if (v453 != 0) break;
                                    v438 = v439 + 1;
                                }
                                v454 = *(uint32_u *)&g_149930414;
                                if (v454 != v429 * 1392 / 100) break;
                                v430 = v454;
                            }
                            sub_145dd1910(v430 << 1);
                        }
                        v455 = ctz32(v453);
                        *(uint8_t *)(v440 + v455) = v437;
                        *(uint32_u *)&g_149930414 = *(uint32_u *)&g_149930414 + 1;
                        v456 = (v439 << 4) | v455;
                        v457 = *(ptr_u *)&g_149930418;
                        v458 = *(uint32_u *)&g_149930410 << 4;
                        if (v456 == v458) {
                            v459 = v456;
                        } else {
                            v459 = v456;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v457 + (uint64_t)(v459 >> 4) * 48 + (v459 & 0xf)))) break;
                                v460 = v459 + 1;
                                if (v458 == v460) {
                                    v459 = v458;
                                    break;
                                }
                                v459 = v460;
                            }
                        }
                        *(uint8_t *)(v457 + (uint64_t)(v459 >> 4) * 48 + ((uint64_t)(v459 & 0xf) << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                        v428 = (uint64_t)(v459 >> 4) * 48 + (uint64_t)v457 + ((uint64_t)(v459 & 0xf) << 1) + 17;
                    }
                L_b427:
                    sub_144e89630(a1, *(uint8_t *)v428);
                    v403 = *(ptr_u *)&local_968[96];
                    v461 = v403->f0x10_32;
                    v462 = sub_144e89140(v461, 6);
                    v463 = v403->f0x18_32;
                    v426 = (uint32_t)sub_144e89140(v463, 6);
                    v422 = v461;
                    v423 = v463;
                    v424 = (void *)g_1498fc320;
                    v425 = v462;
                } else {
                    if (((uint8_t)v427 & 3) != 0) {
                        v464 = 0x340e7;
                        v403 = *(ptr_u *)&local_968[96];
                    } else {
                        v403 = *(ptr_u *)&local_968[96];
                        v464 = (uint64_t)((v403->f0x18_8 & 3) == 0) + 0x340e7;
                    }
                    sub_144e89630(a1, *(uint8_t *)(g_1498fc320 + v464));
                    v465 = v403->f0x10_32;
                    v466 = sub_144e89140(v465, 5);
                    v467 = v403->f0x18_32;
                    v426 = (uint32_t)sub_144e89140(v467, 5);
                    v422 = v465;
                    v423 = v467;
                    v424 = (void *)g_1498fc320;
                    v425 = v466;
                }
            }
            v468 = v403->f0x4_64;
            v469 = v403->f0xc_32;
            v470 = v403->f0x14_32;
            v471 = ((v469 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v469 & 7) << 2) + 192)) >> 4;
            *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v468, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v468 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v468 >> 32) & 7) << 2) + 192), 32, 32)), 4);
            *(uint32_u *)&local_8f8[8] = v471;
            *(uint32_u *)&local_8f8[12] = 0;
            *(uint32_u *)&local_8f8[16] = v422;
            *(uint32_u *)&local_8f8[20] = v470;
            *(uint32_u *)&local_8f8[24] = v423;
            *(uint32_u *)&local_8f8[28] = (uint32_t)v404 - 1;
            v472 = *(uint16_u *)(v424 + ((uint64_t)v403->f0x0_8 << 1) + 0x34102);
            v473 = *(uint64_u *)(a1->f0x0_64 + 184);
            if (__builtin_expect(!!(v473 != (uint64_t)sub_144e897d0), 0)) {
                ((fn_t)v473)(a1, v472, local_8f8, 32);
            } else if (v472 != 0) {
                v474 = (struct s_144e80070_34 *)a1->f0x8_64;
                v475 = (uint32_t)v472 >> 2;
                sub_144da8e20(v474, v472, sub_144e3d460(v474, v472, local_8f8, 32));
                *(uint16_u *)((void *)v474 + (v475 << 1) + 0x70c0) = 0;
            }
            v476 = *(uint64_u *)(a1->f0x0_64 + 352);
            if (v476 != (uint64_t)sub_140056ba0) {
                v477 = v425;
                v478 = v426;
                ((fn_t)v476)(a1, v477, v478, 1);
                return (uint32_t)local_879;
            }
            v36 = (struct s_144e80070_34 *)a1->f0x8_64;
            v36->f0x121a4_8 = 1;
            sub_140056a20(v36, v425, v426, 1);
            if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v36) == 0) {
                return (uint32_t)local_879;
            }
            v479 = (void *)v36->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v479 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v36, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v479, 0, 1);
            }
            break;
        case 46:
            v480 = *(uint8_t *)&local_798[10];
            v481 = (uint64_t)local_968 + (uint64_t)(*(uint32_u *)(*(uint64_u *)&local_968[96] + 4) & 7) * 24 + 312;
            if (__builtin_expect(!!(v480 == 0), 0)) {
                sub_144e89630(a1, *(uint8_t *)&g_149930399);
                sub_144e89510(a1, *(uint32_u *)&g_149930350, v481);
                v482 = *(ptr_u *)&local_968[96];
                v483 = sub_144e89070(v482->f0x18_32 * v482->f0x10_32);
                v484 = v482->f0x4_32;
                v485 = ((uint32_t)v483 + 3) >> 2;
                v486 = *(uint64_u *)(a1->f0x0_64 + 128);
                v487 = ((v484 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v484 & 7) << 2) + 144)) >> 4;
                if (v486 != (uint64_t)sub_140056c20) {
                    ((fn_t)v486)(a1, v487, v485);
                } else {
                    v488 = (struct s_144e80070_34 *)a1->f0x8_64;
                    *(uint32_u *)local_8f8 = v487;
                    *(uint32_u *)&local_8f8[4] = v485;
                    sub_144e89080(v488, local_8f8, 2, 0);
                }
                v32 = sub_144e89090((uint32_t)v483);
                v33 = *(uint64_u *)(a1->f0x0_64 + 352);
                if (v33 != (uint64_t)sub_140056ba0) {
                    v34 = (uint32_t)v32;
                    v35 = 1;
                    ((fn_t)v33)(a1, v34, v35, 1);
                    return (uint32_t)local_879;
                }
                v36 = (struct s_144e80070_34 *)a1->f0x8_64;
                v36->f0x121a4_8 = 1;
                sub_140056a20(v36, (uint32_t)v32, 1, 1);
                if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
                    return (uint32_t)local_879;
                }
                if ((uint8_t)sub_144e88f60(v36) == 0) {
                    return (uint32_t)local_879;
                }
                v489 = (void *)v36->f0x12198_64;
                for (;;) {
                    if ((*(uint32_u *)v489 & 0xe000000) == 0x2000000) {
                        sub_140056cb0(v36, __noarg, __noarg);
                        return (uint32_t)local_879;
                    }
                    sub_140037a50(v489, 0, 1);
                }
            }
            v490 = *(ptr_u *)&local_968[96];
            v491 = *(uint32_u *)&g_149930340;
            v492 = (uint64_t)local_968 + (uint64_t)(v490->f0xc_32 & 7) * 24;
            v493 = *(uint128_u *)(v492 + 240);
            v494 = (uint64_t)local_968 + (uint64_t)(v490->f0x8_32 & 7) * 24;
            v495 = *(uint128_u *)(v494 + 240);
            v496 = *(uint32_u *)&g_149930344;
            v497 = *(uint64_u *)(v494 + 256);
            *(uint64_u *)&local_4f8[16] = *(uint64_u *)(v492 + 256);
            v498 = *(uint32_u *)&g_149930350;
            *(uint64_u *)&local_518[16] = v497;
            *(uint128_t *)local_4f8 = v493;
            *(uint128_t *)local_518 = v495;
            sub_144e89470(a1, v498, v481, v491, local_518, v496, local_4f8);
            v499 = v490->f0x14_32;
            if (v490->f0x10_32 != 1) {
                if (((uint8_t)v499 & 3) == 0 && (*(uint8_t *)(*(uint64_u *)&local_968[96] + 24) & 3) == 0) {
                    sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
                    v500 = *(uint32_u *)&local_8f8[12];
                    if (*(uint8_t *)&local_8f8[16] == 0) {
                        v501 = v500 >> 4;
                        v502 = *(ptr_u *)local_8f8;
                        v503 = v500 & 0xf;
                    } else {
                        v502 = *(ptr_u *)local_8f8;
                        v503 = v500 & 0xf;
                        v501 = v500 >> 4;
                        *(uint8_t *)(v502 + v501 * 48 + (v503 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                    }
                    v504 = v501 * 48 + (uint64_t)v502 + (v503 << 1) + 17;
                } else {
                    v504 = *(uint8_t *)*(uint64_u *)&local_968[96] + (uint64_t)g_149930398;
                }
                sub_144e89630(a1, *(uint8_t *)v504);
                v505 = *(ptr_u *)&local_968[96];
                v506 = v505->f0x10_32;
                v507 = sub_144e89140(v506, 6);
                v508 = v505->f0x18_32;
                v426 = (uint32_t)sub_144e89140(v508, 6);
                v509 = v506;
                v510 = v508;
                v425 = v507;
            } else {
                sub_144e89630(a1, *(uint8_t *)(g_149930405 + ((v499 & 3) == 0)));
                v511 = *(ptr_u *)&local_968[96];
                v512 = v511->f0x18_32;
                v509 = v511->f0x10_32;
                v510 = v512;
                v425 = (v512 + 15) >> 4;
                v426 = 1;
            }
            v513 = *(ptr_u *)&local_968[96];
            v514 = v513->f0x4_64;
            v515 = v513->f0xc_32;
            v516 = v513->f0x14_32;
            v517 = ((v515 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v515 & 7) << 2) + 192)) >> 4;
            *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v514, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v514 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v514 >> 32) & 7) << 2) + 192), 32, 32)), 4);
            *(uint32_u *)&local_8f8[8] = v517;
            *(uint32_u *)&local_8f8[12] = 0;
            *(uint32_u *)&local_8f8[16] = v509;
            *(uint32_u *)&local_8f8[20] = v516;
            *(uint32_u *)&local_8f8[24] = v510;
            *(uint32_u *)&local_8f8[28] = (uint32_t)v480 - 1;
            v518 = *(uint16_u *)(g_149930422 + ((uint64_t)v513->f0x0_8 << 1));
            v519 = *(uint64_u *)(a1->f0x0_64 + 184);
            if (__builtin_expect(!!(v519 != (uint64_t)sub_144e897d0), 0)) {
                ((fn_t)v519)(a1, v518, local_8f8, 32);
            } else if (v518 != 0) {
                v520 = (struct s_144e80070_34 *)a1->f0x8_64;
                v521 = (uint32_t)v518 >> 2;
                sub_144da8e20(v520, v518, sub_144e3d460(v520, v518, local_8f8, 32));
                *(uint16_u *)((void *)v520 + (v521 << 1) + 0x70c0) = 0;
            }
            v476 = *(uint64_u *)(a1->f0x0_64 + 352);
            if (v476 != (uint64_t)sub_140056ba0) {
                v477 = v425;
                v478 = v426;
                ((fn_t)v476)(a1, v477, v478, 1);
                return (uint32_t)local_879;
            }
            v36 = (struct s_144e80070_34 *)a1->f0x8_64;
            v36->f0x121a4_8 = 1;
            sub_140056a20(v36, v425, v426, 1);
            if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v36) == 0) {
                return (uint32_t)local_879;
            }
            v522 = (void *)v36->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v522 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v36, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v522, 0, 1);
            }
            break;
        case 47:
            goto L_b570;
        case 52:
            v523 = *(ptr_u *)&local_968[96];
            *(ptr_u *)&local_8f8[56] = a1;
            v524 = *(uint32_u *)(v523 + 12);
            v525 = v523 + ((uint64_t)(uint8_t)*(uint32_u *)(v523 + 8) << 2);
            v526 = v525 + 24;
            v527 = (uint64_t)local_968 + (uint64_t)(*(uint32_u *)(v523 + 24) & 7) * 24;
            v528 = v527 + 240;
            v529 = *(uint32_u *)(v523 + 28);
            *(ptr_u *)&local_8a9[25] = (void *)local_968 + (uint64_t)(*(uint32_u *)(v523 + 4) & 7) * 24 + 312;
            v530 = v524 & 0xf;
            v531 = (v524 >> 4) & 0xf;
            v532 = (uint64_t)local_968 + (uint64_t)(v529 & 7) * 24;
            v533 = v532 + 240;
            v534 = v531 != 0;
            if (__builtin_expect(!!(((v530 != 1) & v534) == 0), 1)) {
                if (v530 == 1) {
                    v535 = 1;
                } else {
                    v535 = *(uint32_u *)(v525 + 28);
                }
                v536 = v526 + ((uint64_t)v530 << 2);
                v537 = *(uint32_u *)(v536 + 4);
                *(uint32_u *)&local_8f8[64] = *(uint32_u *)v536;
                *(uint32_u *)&local_968[104] = v537;
                if (!v534) {
                    v538 = v535 * *(uint32_u *)&local_8f8[64];
                    v539 = sub_144e890c0(v538);
                    v540 = v535 * *(uint32_u *)&local_968[104];
                    v541 = (uint32_t)v539 + 31;
                    v542 = v541 & 0xffffffe0;
                    v543 = v542 + (uint32_t)sub_144e890c0(v540);
                    v544 = sub_144e890b0(v543);
                    v545 = v541 >> 5;
                    *(uint32_u *)&local_8a9[33] = v544;
                    if (((uint8_t)(v540 | v538) & 3) != 0) {
                        v546 = (void *)&g_1499303cd;
                        v547 = v535;
                        v548 = 1;
                        goto L_b455;
                    }
                    v547 = v535;
                    v548 = 1;
                    goto L_b452;
                }
                v547 = v535;
                v548 = *(uint32_u *)&local_8f8[64];
            } else {
                v549 = *(uint32_u *)v526;
                v550 = v526 + ((uint64_t)v530 << 2);
                v547 = *(uint32_u *)v550;
                v535 = *(uint32_u *)(v550 + 4);
                *(uint32_u *)&local_968[104] = v549;
                v548 = v549;
            }
            v551 = (uint32_t)sub_144e890c0(v547) + 31;
            v552 = v551 & 0xffffffe0;
            v553 = v552 + (uint32_t)sub_144e890c0(v535);
            *(uint32_u *)&local_8a9[33] = (uint32_t)sub_144e890b0(v553);
            v545 = v551 >> 5;
            if (__builtin_expect(!!(((uint8_t)(v547 | v535) & 3) != 0), 1)) {
                *(uint32_u *)&local_8f8[64] = v548;
                v546 = (void *)&g_1499303cd;
                goto L_b455;
            }
            *(uint32_u *)&local_8f8[64] = v548;
        L_b452:
            sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
            v554 = *(uint32_u *)&local_8f8[12];
            if (*(uint8_t *)&local_8f8[16] != 0) {
                v555 = *(uint64_u *)local_8f8;
                v556 = v554 & 0xf;
                v557 = v554 >> 4;
                *(uint8_t *)(v557 * 48 + v555 + (v556 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                v546 = (void *)(v557 * 48 + v555 + (v556 << 1) + 17);
            } else {
                v558 = v554 >> 4;
                v559 = *(uint64_u *)local_8f8;
                v560 = v554 & 0xf;
                v546 = (void *)(v558 * 48 + v559 + (v560 << 1) + 17);
            }
        L_b455:
            v561 = *(ptr_u *)&local_8f8[56];
            sub_144e89630(v561, *(uint8_t *)v546);
            v562 = *(uint128_u *)v528;
            v563 = *(uint128_u *)v533;
            v564 = *(uint64_u *)(v527 + 256);
            v565 = *(uint32_u *)&g_149930340;
            *(uint64_u *)&local_638[16] = *(uint64_u *)(v532 + 256);
            v566 = *(uint32_u *)&g_149930344;
            *(uint64_u *)&local_658[16] = v564;
            v567 = *(uint32_u *)&g_149930350;
            *(uint128_t *)local_658 = v562;
            v568 = *(ptr_u *)&local_8a9[25];
            *(uint128_t *)local_638 = v563;
            sub_144e89470(v561, v567, v568, v565, local_658, v566, local_638);
            v569 = *(ptr_u *)&local_968[96];
            v570 = v569->f0x4_32;
            *(uint32_u *)local_8f8 = ((v570 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v570 & 7) << 2) + 144)) >> 4;
            v571 = v569->f0x18_64;
            v572 = *(uint32_u *)&local_8f8[64];
            v573 = *(uint32_u *)&local_968[104];
            *(uint64_u *)&local_8f8[4] = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v571, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v571 & 7) << 2) + 192), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v571 >> 32) & 7) << 2) + 192), 32, 32)), 4);
            *(uint32_u *)&local_8f8[12] = v572;
            *(uint32_u *)&local_8f8[16] = v547;
            *(uint32_u *)&local_8f8[20] = v573;
            *(uint32_u *)&local_8f8[24] = v535;
            *(uint32_u *)&local_8f8[28] = v545;
            *(uint32_u *)&local_8f8[32] = v531;
            v574 = *(uint16_u *)(g_149930422 + ((uint64_t)v569->f0x0_8 << 1));
            v575 = *(uint64_u *)(v561->f0x0_64 + 184);
            if (v575 != (uint64_t)sub_144e897d0) {
                ((fn_t)v575)(*(uint64_u *)&local_8f8[56], v574, local_8f8, 36);
            } else if (v574 != 0) {
                v576 = (uint32_t)v574 >> 2;
                v577 = *(ptr_u *)(*(uint64_u *)&local_8f8[56] + 8);
                sub_144da8e20(v577, v574, sub_144e3d460(v577, v574, local_8f8, 36));
                *(uint16_u *)((void *)v577 + (v576 << 1) + 0x70c0) = 0;
            }
            v476 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_8f8[56] + 352);
            if (v476 != (uint64_t)sub_140056ba0) {
                a1 = *(ptr_u *)&local_8f8[56];
                v477 = *(uint32_u *)&local_8a9[33];
                v478 = v548;
                ((fn_t)v476)(a1, v477, v478, 1);
                return (uint32_t)local_879;
            }
            v578 = *(uint32_u *)&local_8a9[33];
            v36 = *(ptr_u *)(*(uint64_u *)&local_8f8[56] + 8);
            v36->f0x121a4_8 = 1;
            sub_140056a20(v36, v578, v548, 1);
            if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v36) == 0) {
                return (uint32_t)local_879;
            }
            v579 = (void *)v36->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v579 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v36, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v579, 0, 1);
            }
            break;
        case 53:
            v580 = *(ptr_u *)&local_968[96];
            v581 = v580->f0x64_64;
            v582 = v580->f0x8c_32;
            v583 = v580->f0x90_32;
            v584 = v580->f0x8_32 & 7;
            v585 = v580->f0x4_32 & 7;
            *(uint32_u *)&local_8f8[64] = v580->f0x78_32;
            v586 = (uint64_t)local_968 + v584 * 24;
            v587 = v586 + 240;
            v588 = (uint64_t)local_968 + v585 * 24 + 312;
            *(uint32_u *)&local_968[104] = v580->f0x7c_32;
            if (__builtin_expect(!!(((uint8_t)(v581 >> 32) & 3) != 0), 0)) {
                v589 = (void *)&g_1499303ce;
            } else if ((*(uint32_u *)&local_968[104] & 3) != 0 || (v583 & 3) != 0) {
                v589 = (void *)&g_1499303ce;
            } else {
                sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
                v590 = *(uint32_u *)&local_8f8[12];
                if (*(uint8_t *)&local_8f8[16] != 0) {
                    v591 = *(ptr_u *)local_8f8;
                    v592 = v590 & 0xf;
                    v593 = v590 >> 4;
                    *(uint8_t *)((void *)v591 + v593 * 48 + (v592 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                } else {
                    v593 = v590 >> 4;
                    v591 = *(ptr_u *)local_8f8;
                    v592 = v590 & 0xf;
                }
                v589 = (void *)v591 + v593 * 48 + (v592 << 1) + 17;
            }
            sub_144e89630(a1, *(uint8_t *)v589);
            v594 = *(uint128_u *)v587;
            v595 = *(uint32_u *)&g_149930340;
            v596 = *(uint32_u *)&g_149930350;
            *(uint64_u *)&local_618[16] = *(uint64_u *)(v586 + 256);
            *(uint128_t *)local_618 = v594;
            sub_144e894e0(a1, v596, v588, v595, local_618);
            v597 = *(uint32_u *)(*(uint64_u *)&local_968[96] + 96);
            if (v597 == 1 || (((uint32_t)(v581 >> 32) == 1) & (v597 != 0)) != 0) {
                v598 = (uint32_t)v581;
                v599 = *(uint32_u *)&local_8f8[64];
                *(uint32_u *)&local_8f8[64] = 1;
                *(uint32_u *)&local_968[104] = v599;
                v600 = insert128(v_shuffle32x4(v_shuffle32x4(v598, v598, 0, 0, 0, 0), 1, 4, 1, 6, 7), v582, 96, 32);
            } else {
                v600 = insert128(insert128((uint128_t)v581, v582, 64, 32), v583, 96, 32);
            }
            v601 = *(ptr_u *)&local_968[96];
            v602 = v601->f0x4_64;
            v603 = *(uint32_u *)&local_8f8[64];
            v604 = *(uint32_u *)&local_968[104];
            *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v602, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v602 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v602 >> 32) & 7) << 2) + 192), 32, 32)), 4);
            *(uint32_u *)&local_8f8[8] = v603;
            *(uint32_u *)&local_8f8[12] = v604;
            *(uint128_u *)&local_8f8[16] = v600;
            v605 = *(uint16_u *)(g_149930422 + ((uint64_t)v601->f0x0_8 << 1));
            v606 = *(uint64_u *)(a1->f0x0_64 + 184);
            if (v606 != (uint64_t)sub_144e897d0) {
                ((fn_t)v606)(a1, v605, local_8f8, 32);
            } else if (v605 != 0) {
                v607 = (struct s_144e80070_34 *)a1->f0x8_64;
                v608 = (uint32_t)v605 >> 2;
                sub_144da8e20(v607, v605, sub_144e3d460(v607, v605, local_8f8, 32));
                *(uint16_u *)((void *)v607 + (v608 << 1) + 0x70c0) = 0;
            }
            v609 = sub_144e89090(*(uint32_u *)&local_968[104]);
            v33 = *(uint64_u *)(a1->f0x0_64 + 352);
            if (v33 != (uint64_t)sub_140056ba0) {
                v34 = (uint32_t)v609;
                v35 = *(uint32_u *)&local_8f8[64];
                ((fn_t)v33)(a1, v34, v35, 1);
                return (uint32_t)local_879;
            }
            v36 = (struct s_144e80070_34 *)a1->f0x8_64;
            v610 = *(uint32_u *)&local_8f8[64];
            v36->f0x121a4_8 = 1;
            sub_140056a20(v36, (uint32_t)v609, v610, 1);
            if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v36) == 0) {
                return (uint32_t)local_879;
            }
            v611 = (void *)v36->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v611 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v36, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v611, 0, 1);
            }
            break;
        case 56:
            goto L_b566;
        case 59:
            v612 = *(ptr_u *)&local_968[96];
            v613 = (uint64_t)local_968 + (uint64_t)(v612->f0x8_32 & 7) * 24;
            v614 = v613 + 240;
            v615 = v612->f0xc_32;
            *(ptr_u *)&local_8a9[33] = (void *)local_968 + (uint64_t)(v612->f0x4_32 & 7) * 24 + 312;
            v616 = v612->f0x10_32;
            *(uint32_u *)&local_8f8[64] = v612->f0x2c_32;
            v617 = (uint64_t)local_968 + (uint64_t)(v615 & 7) * 24;
            v618 = v617 + 240;
            if (v616 == 1) {
                *(uint32_u *)&local_968[104] = 1;
                v619 = 20;
                v620 = 1;
            } else {
                v621 = *(uint32_u *)(*(uint64_u *)&local_968[96] + 88);
                if (__builtin_expect(!!(v621 != 0), 1)) {
                    *(uint32_u *)&local_968[104] = *(uint32_u *)(*(uint64_u *)&local_968[96] + 20);
                    v619 = 24;
                    v620 = v621;
                } else {
                    v622 = *(ptr_u *)&local_968[96];
                    *(uint32_u *)&local_968[104] = 1;
                    v623 = v622->f0x18_32;
                    if (v623 != 1) {
                        *(uint32_u *)&local_968[104] = *(uint32_u *)(*(uint64_u *)&local_968[96] + 20);
                        if (v623 < 5) {
                            v624 = *(uint32_u *)&local_8f8[64];
                            v625 = (uint64_t)&g_1499303d4;
                            v626 = v623;
                            v620 = 0;
                            v426 = 1;
                            goto L_b294;
                        }
                        if (((uint8_t)v623 & 3) != 0) {
                            v625 = (uint64_t)&g_1499303d4;
                            v624 = (uint32_t)sub_144e890c0(v623);
                            v626 = v623;
                            v620 = 0;
                            v426 = *(uint32_u *)&local_8f8[64];
                            goto L_b294;
                        }
                        for (;;) {
                            v627 = *(uint32_u *)&g_149930410;
                            if (__builtin_expect(!!(v627 == 0), 1)) {
                                v628 = 0;
                            } else {
                                v629 = *(ptr_u *)&g_149930418;
                                v630 = v627 - 1;
                                v631 = v630 & 0x4710ff;
                                for (;;) {
                                    v632 = v629 + (uint64_t)v631 * 48;
                                    v633 = *(uint128_t *)v632;
                                    v634 = movemask8x16(v_eq8x16(v633, u128(0x1313131313131313, 0x1313131313131313)));
                                    if (v634 != 0) {
                                        v635 = (uint16_t)v634;
                                        do {
                                            v636 = ctz32(v635);
                                            if (*(uint8_t *)(v632 + ((uint64_t)v636 << 1) + 16) != 60) goto continue_144e88871;
                                            v637 = v627 << 4;
                                            v638 = v636 | (v631 << 4);
                                            if (v638 == v637) {
                                                v639 = v637;
                                                v625 = (uint64_t)(v639 >> 4) * 48 + (uint64_t)v629 + ((uint64_t)(v639 & 0xf) << 1) + 17;
                                                v624 = (uint32_t)sub_144e890c0(v623);
                                                v626 = v623;
                                                v620 = 0;
                                                v426 = *(uint32_u *)&local_8f8[64];
                                                goto L_b294;
                                            }
                                            v640 = v638;
                                            do {
                                                if (sub_overflow_s8(0, *(uint8_t *)(v629 + (uint64_t)(v640 >> 4) * 48 + (v640 & 0xf)))) goto continue_144e88920;
                                                v641 = v640;
                                                v625 = (uint64_t)(v641 >> 4) * 48 + (uint64_t)v629 + ((uint64_t)(v641 & 0xf) << 1) + 17;
                                                v624 = (uint32_t)sub_144e890c0(v623);
                                                v626 = v623;
                                                v620 = 0;
                                                v426 = *(uint32_u *)&local_8f8[64];
                                                goto L_b294;
                                            continue_144e88920:
                                                v642 = v640 + 1;
                                                v640 = v642;
                                            } while (v637 != v640);
                                            v643 = v637;
                                            v625 = (uint64_t)(v643 >> 4) * 48 + (uint64_t)v629 + ((uint64_t)(v643 & 0xf) << 1) + 17;
                                            v624 = (uint32_t)sub_144e890c0(v623);
                                            v626 = v623;
                                            v620 = 0;
                                            v426 = *(uint32_u *)&local_8f8[64];
                                            goto L_b294;
                                        continue_144e88871:
                                            v644 = (v635 - 1) & v635;
                                            v635 = v644;
                                        } while (v635 != 0);
                                    }
                                    v645 = movemask8x16(v_select8x16(v633, v_neg8x16(v633), v633) & v_ne8x16(v633, 0));
                                    if (v645 != 0) break;
                                    v631 = (v631 + 1) & v630;
                                }
                                v646 = *(uint32_u *)&g_149930414;
                                if (v646 != v627 * 1392 / 100) break;
                                v628 = v646;
                            }
                            sub_145dd1910(v628 << 1);
                        }
                        v647 = ctz32(v645);
                        *(uint8_t *)(v632 + v647) = 19;
                        *(uint32_u *)&g_149930414 = *(uint32_u *)&g_149930414 + 1;
                        v648 = (v631 << 4) | v647;
                        v649 = *(ptr_u *)&g_149930418;
                        v650 = *(uint32_u *)&g_149930410 << 4;
                        if (v648 == v650) {
                            v651 = v648;
                        } else {
                            v651 = v648;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v649 + (uint64_t)(v651 >> 4) * 48 + (v651 & 0xf)))) break;
                                v652 = v651 + 1;
                                if (v650 == v652) {
                                    v651 = v650;
                                    break;
                                }
                                v651 = v652;
                            }
                        }
                        *(uint8_t *)(v649 + (uint64_t)(v651 >> 4) * 48 + ((uint64_t)(v651 & 0xf) << 1) + 16) = 60;
                        v625 = (uint64_t)(v651 >> 4) * 48 + (uint64_t)v649 + ((uint64_t)(v651 & 0xf) << 1) + 17;
                        v624 = (uint32_t)sub_144e890c0(v623);
                        v626 = v623;
                        v620 = 0;
                        v426 = *(uint32_u *)&local_8f8[64];
                        goto L_b294;
                    }
                    v619 = 20;
                    v620 = 1;
                }
            }
            v653 = *(uint32_u *)&local_8f8[64];
            v654 = *(uint32_u *)&local_968[104];
            v624 = v653 < 5 ? v654 : v653;
            v625 = (uint64_t)&g_1499303d4;
            v626 = *(uint32_u *)(*(uint64_u *)&local_968[96] + v619);
            v426 = v653 > 4 ? v654 : 1;
        L_b294:
            v655 = sub_144e890b0(v624);
            sub_144e89630(a1, *(uint8_t *)v625);
            v656 = *(uint128_u *)v614;
            v657 = *(uint128_u *)v618;
            v658 = *(uint64_u *)(v613 + 256);
            v659 = *(uint32_u *)&g_149930340;
            *(uint64_u *)&local_698[16] = *(uint64_u *)(v617 + 256);
            v660 = *(uint32_u *)&g_149930344;
            *(uint64_u *)&local_6b8[16] = v658;
            v661 = *(uint32_u *)&g_149930350;
            *(uint128_t *)local_6b8 = v656;
            v662 = *(ptr_u *)&local_8a9[33];
            *(uint128_t *)local_698 = v657;
            sub_144e89470(a1, v661, v662, v659, local_6b8, v660, local_698);
            v663 = *(ptr_u *)&local_968[96];
            v664 = v663->f0xc_32;
            v665 = v663->f0x4_64;
            v666 = ((v664 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v664 & 7) << 2) + 192)) >> 4;
            v667 = *(uint32_u *)&local_968[104];
            *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v665, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v665 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v665 >> 32) & 7) << 2) + 192), 32, 32)), 4);
            *(uint32_u *)&local_8f8[8] = v666;
            v668 = *(uint32_u *)&local_8f8[64];
            *(uint32_u *)&local_8f8[12] = v667;
            *(uint32_u *)&local_8f8[16] = v626;
            *(uint32_u *)&local_8f8[20] = v668;
            *(uint32_u *)&local_8f8[24] = v620;
            v669 = *(uint16_u *)(g_149930422 + ((uint64_t)v663->f0x0_8 << 1));
            v670 = *(uint64_u *)(a1->f0x0_64 + 184);
            if (__builtin_expect(!!(v670 != (uint64_t)sub_144e897d0), 0)) {
                ((fn_t)v670)(a1, v669, local_8f8, 28);
            } else if (v669 != 0) {
                v671 = (struct s_144e80070_34 *)a1->f0x8_64;
                v672 = (uint32_t)v669 >> 2;
                sub_144da8e20(v671, v669, sub_144e3d460(v671, v669, local_8f8, 28));
                *(uint16_u *)((void *)v671 + (v672 << 1) + 0x70c0) = 0;
            }
            v476 = *(uint64_u *)(a1->f0x0_64 + 352);
            if (v476 != (uint64_t)sub_140056ba0) {
                v477 = (uint32_t)v655;
                v478 = v426;
                ((fn_t)v476)(a1, v477, v478, 1);
                return (uint32_t)local_879;
            }
            v36 = (struct s_144e80070_34 *)a1->f0x8_64;
            v36->f0x121a4_8 = 1;
            sub_140056a20(v36, (uint32_t)v655, v426, 1);
            if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v36) == 0) {
                return (uint32_t)local_879;
            }
            v673 = (void *)v36->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v673 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v36, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v673, 0, 1);
            }
            break;
        case 60:
            v674 = *(ptr_u *)&local_968[96];
            *(ptr_u *)&local_8f8[56] = a1;
            v675 = v674->f0x4_32;
            v676 = v674->f0xc_32;
            v677 = v674->f0x10_32;
            v678 = (uint64_t)local_968 + (uint64_t)(v675 & 7) * 24 + 312;
            if (*(uint8_t *)&local_798[10] == 0) {
                v679 = *(uint32_u *)(*(uint64_u *)&local_968[96] + 8);
                if (v675 != v679) {
                    *(uint8_t *)local_8a9 = 54;
                    v680 = (uint64_t)local_968 + (uint64_t)(v679 & 7) * 24;
                    v681 = v680 + 240;
                    sub_144e899c0(local_8f8, local_8a9);
                    v682 = *(uint32_u *)&local_8f8[12];
                    if (*(uint8_t *)&local_8f8[16] != 0) {
                        v683 = *(ptr_u *)local_8f8;
                        v684 = v682 & 0xf;
                        v685 = v682 >> 4;
                        *(uint8_t *)(v683 + v685 * 48 + (v684 << 1) + 16) = 54;
                    } else {
                        v685 = v682 >> 4;
                        v683 = *(ptr_u *)local_8f8;
                        v684 = v682 & 0xf;
                    }
                    v686 = *(ptr_u *)&local_8f8[56];
                    sub_144e89630(v686, *(uint8_t *)(v683 + v685 * 48 + (v684 << 1) + 17));
                    v687 = *(uint128_u *)v681;
                    v688 = *(uint32_u *)&g_149930340;
                    v689 = *(uint32_u *)&g_149930350;
                    *(uint64_u *)&local_6d8[16] = *(uint64_u *)(v680 + 256);
                    *(uint128_t *)local_6d8 = v687;
                    sub_144e894e0(v686, v689, v678, v688, local_6d8);
                    v690 = *(ptr_u *)&local_968[96];
                    v691 = v690->f0x18_32;
                    if (v690->f0x14_32 < 2) {
                        v692 = v691;
                    } else {
                        v692 = v691 * *(uint32_u *)(*(uint64_u *)&local_968[96] + 28);
                    }
                    a1 = *(ptr_u *)&local_8f8[56];
                    v693 = *(uint16_u *)&g_14993048e;
                    v694 = *(uint64_u *)(*(uint64_u *)&local_968[96] + 4);
                    *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v694, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v694 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v694 >> 32) & 7) << 2) + 192), 32, 32)), 4);
                    *(uint32_u *)&local_8f8[8] = 1;
                    *(uint32_u *)&local_8f8[12] = v692;
                    *(uint32_u *)&local_8f8[16] = 1;
                    *(uint32_u *)&local_8f8[20] = v692;
                    *(uint64_u *)&local_8f8[24] = 0;
                    VCALL(a1, 23)(a1, v693, local_8f8, 32);
                    ((int32_t (*)(FD_ANYARGS))sub_144e89090)(v692,   &v695);
                    v696 = (void *)a1->f0x0_64;
                    ((fn_t)*(uint64_u *)(v696 + 352))(a1, (uint32_t)v695, 1, 1);
                    return (uint32_t)local_879;
                }
            }
            v697 = (uint64_t)local_968 + (uint64_t)(v676 & 7) * 24;
            v698 = v697 + 240;
            v699 = *(ptr_u *)&local_968[96];
            v700 = (uint64_t)local_968 + (uint64_t)(v677 & 7) * 24;
            v701 = v700 + 240;
            v702 = v699->f0x30_32;
            if (v699->f0x14_32 == 1) {
                v703 = *(ptr_u *)&local_968[96];
                *(uint32_u *)&local_968[104] = 1;
                v704 = v702;
                v705 = v703->f0x18_32;
                v706 = 1;
            } else {
                v707 = *(ptr_u *)&local_968[96];
                v708 = v707->f0x1c_32;
                v709 = v707->f0x34_32;
                v710 = v707->f0x44_32;
                if (v710 != 0) {
                    v706 = v710;
                    *(uint32_u *)&local_968[104] = v702;
                    v704 = v709;
                    v705 = v708;
                } else if (v708 == 1) {
                    v711 = *(ptr_u *)&local_968[96];
                    *(uint32_u *)&local_968[104] = 1;
                    v704 = v702;
                    v705 = v711->f0x18_32;
                    v706 = 1;
                } else {
                    v706 = 0;
                    *(uint32_u *)&local_968[104] = v702;
                    v704 = v709;
                    v705 = v708;
                }
            }
            v712 = sub_144e890b0(v704);
            v713 = *(ptr_u *)&local_8f8[56];
            v714 = *(uint8_t *)&g_1499303d5;
            *(uint32_u *)&local_8f8[64] = v712;
            sub_144e89630(v713, v714);
            v715 = *(uint128_u *)v698;
            v716 = *(uint128_u *)v701;
            v717 = *(uint64_u *)(v700 + 256);
            v718 = *(uint32_u *)&g_149930340;
            *(uint64_u *)&local_6f8[16] = *(uint64_u *)(v697 + 256);
            v719 = *(uint32_u *)&g_149930344;
            *(uint64_u *)&local_718[16] = v717;
            v720 = *(uint32_u *)&g_149930350;
            *(uint128_t *)local_6f8 = v715;
            *(uint128_t *)local_718 = v716;
            sub_144e89470(v713, v720, v678, v718, local_718, v719, local_6f8);
            v721 = *(ptr_u *)&local_968[96];
            v722 = v721->f0xc_32;
            v723 = v721->f0x10_32;
            v724 = v721->f0x4_32;
            v725 = ((v723 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v723 & 7) << 2) + 192)) >> 4;
            v726 = ((v722 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v722 & 7) << 2) + 192)) >> 4;
            *(uint32_u *)local_8f8 = ((v724 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v724 & 7) << 2) + 144)) >> 4;
            *(uint32_u *)&local_8f8[4] = v725;
            *(uint32_u *)&local_8f8[8] = v726;
            *(uint32_u *)&local_8f8[12] = v705;
            *(uint32_u *)&local_8f8[16] = v704;
            *(uint32_u *)&local_8f8[20] = v706;
            v727 = *(uint16_u *)(g_149930422 + ((uint64_t)v721->f0x0_8 << 1));
            v728 = *(uint64_u *)(v713->f0x0_64 + 184);
            if (__builtin_expect(!!(v728 != (uint64_t)sub_144e897d0), 0)) {
                ((fn_t)v728)(*(uint64_u *)&local_8f8[56], v727, local_8f8, 24);
            } else if (v727 != 0) {
                v729 = (uint32_t)v727 >> 2;
                v730 = *(ptr_u *)(*(uint64_u *)&local_8f8[56] + 8);
                sub_144da8e20(v730, v727, sub_144e3d460(v730, v727, local_8f8, 24));
                *(uint16_u *)((void *)v730 + (v729 << 1) + 0x70c0) = 0;
            }
            v476 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_8f8[56] + 352);
            if (v476 != (uint64_t)sub_140056ba0) {
                a1 = *(ptr_u *)&local_8f8[56];
                v477 = *(uint32_u *)&local_8f8[64];
                v478 = *(uint32_u *)&local_968[104];
                ((fn_t)v476)(a1, v477, v478, 1);
                return (uint32_t)local_879;
            }
            v731 = *(uint32_u *)&local_8f8[64];
            v732 = *(uint32_u *)&local_968[104];
            v36 = *(ptr_u *)(*(uint64_u *)&local_8f8[56] + 8);
            v36->f0x121a4_8 = 1;
            sub_140056a20(v36, v731, v732, 1);
            if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v36) == 0) {
                return (uint32_t)local_879;
            }
            v733 = (void *)v36->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v733 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v36, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v733, 0, 1);
            }
            break;
        case 66: case 67:
            v734 = *(ptr_u *)&local_968[96];
            v735 = (uint64_t)local_968 + (uint64_t)(v734->f0x8_32 & 7) * 24;
            v736 = v735 + 240;
            v737 = (uint64_t)local_968 + (uint64_t)(v734->f0x4_32 & 7) * 24 + 312;
            if ((v734->f0xc_8 & 3) != 0) {
                v738 = v15 + (uint64_t)g_149930398;
            } else if ((v734->f0x10_8 & 3) != 0) {
                v738 = v15 + (uint64_t)g_149930398;
            } else if ((v734->f0x14_8 & 3) != 0) {
                v738 = v15 + (uint64_t)g_149930398;
            } else {
                for (;;) {
                    v739 = *(uint32_u *)&g_149930410;
                    if (v739 == 0) {
                        v740 = 0;
                    } else {
                        v741 = v739 - 1;
                        v742 = *(uint8_t *)*(uint64_u *)&local_968[96];
                        v743 = (uint32_t)v742 * 0x85ebca6b;
                        v744 = ((v743 >> 13) ^ v743) * 0xc2b2ae35;
                        v745 = (v744 >> 16) ^ v744;
                        v746 = *(ptr_u *)&g_149930418;
                        v747 = (uint8_t)v745 & 0x7f;
                        v748 = v745 >> 7;
                        for (;;) {
                            v749 = v748 & v741;
                            v750 = v746 + (uint64_t)v749 * 48;
                            v751 = *(uint128_t *)v750;
                            v752 = movemask8x16(v_eq8x16(v751, v_shuffle8x16((uint128_t)v747, (uint128_t)v747, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v752 != 0) {
                                v753 = (uint16_t)v752;
                                do {
                                    v754 = ctz32(v753);
                                    if (*(uint8_t *)(v750 + ((uint64_t)v754 << 1) + 16) != v742) goto continue_144e88a60;
                                    v755 = v739 << 4;
                                    v756 = v754 | (v749 << 4);
                                    if (v756 == v755) {
                                        v757 = v755;
                                        v738 = (uint64_t)(v757 >> 4) * 48 + (uint64_t)v746 + ((uint64_t)(v757 & 0xf) << 1) + 17;
                                        goto L_b371;
                                    }
                                    v758 = v756;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(v746 + (uint64_t)(v758 >> 4) * 48 + (v758 & 0xf)))) goto continue_144e88b13;
                                        v759 = v758;
                                        v738 = (uint64_t)(v759 >> 4) * 48 + (uint64_t)v746 + ((uint64_t)(v759 & 0xf) << 1) + 17;
                                        goto L_b371;
                                    continue_144e88b13:
                                        v760 = v758 + 1;
                                        v758 = v760;
                                    } while (v755 != v758);
                                    v761 = v755;
                                    v738 = (uint64_t)(v761 >> 4) * 48 + (uint64_t)v746 + ((uint64_t)(v761 & 0xf) << 1) + 17;
                                    goto L_b371;
                                continue_144e88a60:
                                    v762 = (v753 - 1) & v753;
                                    v753 = v762;
                                } while (v753 != 0);
                            }
                            v763 = movemask8x16(v_select8x16(v751, v_neg8x16(v751), v751) & v_ne8x16(v751, 0));
                            if (v763 != 0) break;
                            v748 = v749 + 1;
                        }
                        v764 = *(uint32_u *)&g_149930414;
                        if (v764 != v739 * 1392 / 100) break;
                        v740 = v764;
                    }
                    sub_145dd1910(v740 << 1);
                }
                v765 = ctz32(v763);
                *(uint8_t *)(v750 + v765) = v747;
                *(uint32_u *)&g_149930414 = *(uint32_u *)&g_149930414 + 1;
                v766 = (v749 << 4) | v765;
                v767 = *(ptr_u *)&g_149930418;
                v768 = *(uint32_u *)&g_149930410 << 4;
                if (v766 == v768) {
                    v769 = v766;
                } else {
                    v769 = v766;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v767 + (uint64_t)(v769 >> 4) * 48 + (v769 & 0xf)))) break;
                        v770 = v769 + 1;
                        if (v768 == v770) {
                            v769 = v768;
                            break;
                        }
                        v769 = v770;
                    }
                }
                *(uint8_t *)(v767 + (uint64_t)(v769 >> 4) * 48 + ((uint64_t)(v769 & 0xf) << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                v738 = (uint64_t)(v769 >> 4) * 48 + (uint64_t)v767 + ((uint64_t)(v769 & 0xf) << 1) + 17;
            }
        L_b371:
            sub_144e89630(a1, *(uint8_t *)v738);
            v771 = *(uint128_u *)v736;
            v772 = *(uint32_u *)&g_149930340;
            v773 = *(uint32_u *)&g_149930350;
            *(uint64_u *)&local_678[16] = *(uint64_u *)(v735 + 256);
            *(uint128_t *)local_678 = v771;
            sub_144e894e0(a1, v773, v737, v772, local_678);
            v774 = *(ptr_u *)&local_968[96];
            v775 = v774->f0x4_64;
            v776 = v774->f0x14_32;
            v777 = v_add32x4(v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v775, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v775 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v775 >> 32) & 7) << 2) + 192), 32, 32)), 1), (uint128_t)v774->f0xc_64) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            *(uint64_u *)local_8f8 = v777;
            *(uint32_u *)&local_8f8[8] = v776;
            *(uint64_u *)&local_8f8[12] = 0;
            *(uint32_u *)&local_8f8[20] = 0;
            v778 = *(uint16_u *)(g_149930422 + ((uint64_t)v774->f0x0_8 << 1));
            v779 = *(uint64_u *)(a1->f0x0_64 + 184);
            if (v779 != (uint64_t)sub_144e897d0) {
                ((fn_t)v779)(a1, v778, local_8f8, 24);
            } else if (v778 != 0) {
                v780 = (struct s_144e80070_34 *)a1->f0x8_64;
                v781 = (uint32_t)v778 >> 2;
                sub_144da8e20(v780, v778, sub_144e3d460(v780, v778, local_8f8, 24));
                *(uint16_u *)((void *)v780 + (v781 << 1) + 0x70c0) = 0;
            }
            v32 = sub_144e89090(*(uint32_u *)(*(uint64_u *)&local_968[96] + 20));
            v33 = *(uint64_u *)(a1->f0x0_64 + 352);
            if (v33 != (uint64_t)sub_140056ba0) {
                v34 = (uint32_t)v32;
                v35 = 1;
                ((fn_t)v33)(a1, v34, v35, 1);
                return (uint32_t)local_879;
            }
            v36 = (struct s_144e80070_34 *)a1->f0x8_64;
            v36->f0x121a4_8 = 1;
            sub_140056a20(v36, (uint32_t)v32, 1, 1);
            if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v36) == 0) {
                return (uint32_t)local_879;
            }
            v782 = (void *)v36->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v782 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v36, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v782, 0, 1);
            }
            break;
        case 77:
            goto L_b257;
        default:
            __unreachable();
        }
        *(uint64_u *)(v66 + 16) = v65;
        v783 = *(uint32_u *)&g_149930344;
        *(uint128_t *)v66 = v67;
        v784 = (uint64_t)local_968 + (v61 << 3);
        v785 = *(uint64_u *)(v784 + 256);
        *(uint128_t *)v68 = *(uint128_u *)(v784 + 240);
        v786 = *(uint32_u *)&g_149930340;
        *(uint64_u *)(v68 + 16) = v785;
        sub_144e89470(a1, *(uint32_u *)&g_149930350, v62, v786, v68, v783, v66);
        v787 = v60->f0xc_32;
        v788 = v60->f0x8_32;
        v789 = v60->f0x4_32;
        VCALL(a1, 14)(a1, ((v789 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v789 & 7) << 2) + 144)) >> 4, ((v788 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v788 & 7) << 2) + 192)) >> 4, ((v787 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v787 & 7) << 2) + 192)) >> 4, (v60->f0x10_32 + 3) >> 2);
        v790 = v60->f0x10_32;
        ((int32_t (*)(FD_ANYARGS))sub_144e89090)(v790,   &v695);
        v696 = (void *)a1->f0x0_64;
        ((fn_t)*(uint64_u *)(v696 + 352))(a1, (uint32_t)v695, 1, 1);
        return (uint32_t)local_879;
    }
    *(uint32_u *)&local_8a9[21] = a2->f0x38_32 + v12;
    sub_144e88f40(local_7e8, (void *)&g_149930360 + (uint64_t)a2->f0x5c_32 * 24);
    v791 = (uint32_t)v5 << 2;
    sub_144e88ff0(local_7d0, *(uint32_u *)(*(uint64_u *)(a2->f0x0_64 + 128) + v791));
    *(uint64_u *)&local_7b8[16] = a2->f0x38_64;
    *(uint128_t *)local_7b8 = *(uint128_u *)&a2->f0x28_64;
    *(uint32_u *)&local_8f8[44] = a2->f0x60_32;
    *(uint32_u *)&local_8f8[48] = 0;
    *(uint32_u *)&local_8f8[52] = v12 + a2->f0x38_32;
    sub_144e88f40(local_70, &g_149930380);
    sub_144e88f40(local_88, (void *)&g_149930360 + (uint64_t)a2->f0x5c_32 * 24);
    v792 = (struct s_144e80070_32 *)a2->f0x0_64;
    sub_144e88fc0(local_a0, *(uint32_u *)(v792->f0x98_64 + v791));
    sub_144e88ff0(local_b8, *(uint32_u *)(v792->f0x80_64 + v791));
    sub_144e890f0(local_a0, local_88, local_70);
    v15 = *(uint8_t *)v2;
    v793 = v15 - 1;
    if (v793 > 95) {
        return (uint32_t)local_879;
    }
    switch ((uint64_t)v793) {
    case 0:
        goto L_b256;
    case 1: case 2: case 3: case 4: case 5: case 7: case 9: case 78: case 79: case 80: case 81: case 82: case 83: case 85:
        v794 = *(ptr_u *)&local_968[96];
        v795 = v794->f0x8_32 & 7;
        v796 = (uint64_t)local_968 + (uint64_t)(v794->f0x4_32 & 7) * 24 + 312;
        sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
        v797 = (uint64_t)local_968 + v795 * 24;
        v798 = *(uint128_u *)(v797 + 240);
        v799 = *(uint32_u *)&g_149930340;
        v800 = *(uint32_u *)&g_149930350;
        *(uint64_u *)&local_d8[16] = *(uint64_u *)(v797 + 256);
        *(uint128_t *)local_d8 = v798;
        sub_144e894e0(a1, v800, v796, v799, local_d8);
        v801 = v794->f0x8_32;
        v802 = v794->f0xc_32;
        v803 = v794->f0x4_32;
        v804 = ((v801 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v801 & 7) << 2) + 192)) >> 4;
        *(uint32_u *)local_8f8 = ((v803 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v803 & 7) << 2) + 144)) >> 4;
        *(uint32_u *)&local_8f8[4] = (v802 + 7) >> 3;
        *(uint32_u *)&local_8f8[8] = v804;
        *(uint128_u *)&local_8f8[12] = 0;
        *(uint32_u *)&local_8f8[28] = v802 & 7;
        v805 = *(uint16_u *)(g_149930422 + ((uint64_t)v794->f0x0_8 << 1));
        v806 = *(uint64_u *)(a1->f0x0_64 + 184);
        if (v806 != (uint64_t)sub_144e897d0) {
            ((fn_t)v806)(a1, v805, local_8f8, 32);
        } else if (v805 != 0) {
            v807 = (struct s_144e80070_34 *)a1->f0x8_64;
            v808 = (uint32_t)v805 >> 2;
            sub_144da8e20(v807, v805, sub_144e3d460(v807, v805, local_8f8, 32));
            *(uint16_u *)((void *)v807 + (v808 << 1) + 0x70c0) = 0;
        }
        v32 = sub_144e89090(v794->f0xc_32);
        v33 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (v33 != (uint64_t)sub_140056ba0) {
            v34 = (uint32_t)v32;
            v35 = 1;
            ((fn_t)v33)(a1, v34, v35, 1);
            return (uint32_t)local_879;
        }
        v36 = (struct s_144e80070_34 *)a1->f0x8_64;
        v36->f0x121a4_8 = 1;
        sub_140056a20(v36, (uint32_t)v32, 1, 1);
        if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
            return (uint32_t)local_879;
        }
        if ((uint8_t)sub_144e88f60(v36) == 0) {
            return (uint32_t)local_879;
        }
        v809 = (void *)v36->f0x12198_64;
        for (;;) {
            if ((*(uint32_u *)v809 & 0xe000000) == 0x2000000) {
                sub_140056cb0(v36, __noarg, __noarg);
                return (uint32_t)local_879;
            }
            sub_140037a50(v809, 0, 1);
        }
        break;
    case 6: case 14: case 15: case 20: case 21: case 22: case 23: case 28: case 29: case 30: case 43: case 44: case 48: case 49: case 50: case 51: case 54: case 55: case 57: case 58: case 61: case 62: case 63: case 64: case 65: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 89: case 90: case 91:
        return (uint32_t)local_879;
    case 8: case 84:
        goto L_b557;
    case 10: case 86:
        goto L_b253;
    case 11: case 87:
        goto L_b565;
    case 12: case 88:
        goto L_b564;
    case 13:
        goto L_b561;
    case 16: case 92:
        v810 = *(ptr_u *)&local_968[96];
        v811 = v810->f0x8_32 & 7;
        v812 = (uint64_t)local_968 + (uint64_t)(v810->f0x4_32 & 7) * 24 + 312;
        v813 = v810->f0xc_32 & 7;
        sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
        v814 = (uint64_t)local_968 + v813 * 24;
        v815 = *(uint128_u *)(v814 + 240);
        v816 = (uint64_t)local_968 + v811 * 24;
        v817 = *(uint128_u *)(v816 + 240);
        v818 = *(uint64_u *)(v816 + 256);
        v819 = *(uint32_u *)&g_149930340;
        *(uint64_u *)&local_218[16] = *(uint64_u *)(v814 + 256);
        v820 = *(uint32_u *)&g_149930344;
        *(uint64_u *)&local_238[16] = v818;
        v821 = *(uint32_u *)&g_149930350;
        *(uint128_t *)local_218 = v815;
        *(uint128_t *)local_238 = v817;
        sub_144e89470(a1, v821, v812, v819, local_238, v820, local_218);
        v822 = v810->f0xc_32;
        v823 = v810->f0x8_32;
        v824 = (v810->f0x10_32 + 3) >> 2;
        v825 = v810->f0x4_32;
        v826 = ((v822 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v822 & 7) << 2) + 192)) >> 4;
        v827 = *(uint64_u *)(a1->f0x0_64 + 112);
        v828 = ((v823 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v823 & 7) << 2) + 192)) >> 4;
        v829 = ((v825 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v825 & 7) << 2) + 144)) >> 4;
        if (v827 != (uint64_t)sub_14005a8f0) {
            ((fn_t)v827)(a1, v829, v828, v826, v824);
        } else {
            v830 = (struct s_144e80070_34 *)a1->f0x8_64;
            *(uint32_u *)local_8f8 = v829;
            *(uint32_u *)&local_8f8[4] = v828;
            *(uint32_u *)&local_8f8[8] = v826;
            *(uint32_u *)&local_8f8[12] = v824;
            sub_144e89080(v830, local_8f8, 4, 0);
        }
        v32 = sub_144e89090(v810->f0x10_32);
        v33 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (v33 != (uint64_t)sub_140056ba0) {
            v34 = (uint32_t)v32;
            v35 = 1;
            ((fn_t)v33)(a1, v34, v35, 1);
            return (uint32_t)local_879;
        }
        v36 = (struct s_144e80070_34 *)a1->f0x8_64;
        v36->f0x121a4_8 = 1;
        sub_140056a20(v36, (uint32_t)v32, 1, 1);
        if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
            return (uint32_t)local_879;
        }
        if ((uint8_t)sub_144e88f60(v36) == 0) {
            return (uint32_t)local_879;
        }
        v831 = (void *)v36->f0x12198_64;
        for (;;) {
            if ((*(uint32_u *)v831 & 0xe000000) == 0x2000000) {
                sub_140056cb0(v36, __noarg, __noarg);
                return (uint32_t)local_879;
            }
            sub_140037a50(v831, 0, 1);
        }
        break;
    case 17: case 93:
        v832 = *(ptr_u *)&local_968[96];
        v833 = (uint64_t)(v832->f0x8_32 & 7) * 3;
        v834 = (uint64_t)local_968 + (uint64_t)(v832->f0x4_32 & 7) * 24 + 312;
        v835 = v832->f0xc_32 & 7;
        sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
        v836 = (uint64_t)local_968 + v835 * 24;
        v837 = *(uint64_u *)(v836 + 256);
        v838 = (uint64_t)local_258;
        v839 = *(uint128_u *)(v836 + 240);
        v840 = (uint64_t)local_278;
        break;
    case 18: case 94:
        v841 = *(ptr_u *)&local_968[96];
        v842 = v841->f0x8_32 & 7;
        v843 = (uint64_t)local_968 + (uint64_t)(v841->f0x4_32 & 7) * 24 + 312;
        v844 = v841->f0xc_32 & 7;
        sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
        v845 = (uint64_t)local_968 + v844 * 24;
        v846 = *(uint128_u *)(v845 + 240);
        v847 = (uint64_t)local_968 + v842 * 24;
        v848 = *(uint128_u *)(v847 + 240);
        v849 = *(uint64_u *)(v847 + 256);
        v850 = *(uint32_u *)&g_149930340;
        *(uint64_u *)&local_298[16] = *(uint64_u *)(v845 + 256);
        v851 = *(uint32_u *)&g_149930344;
        *(uint64_u *)&local_2b8[16] = v849;
        v852 = *(uint32_u *)&g_149930350;
        *(uint128_t *)local_298 = v846;
        *(uint128_t *)local_2b8 = v848;
        sub_144e89470(a1, v852, v843, v850, local_2b8, v851, local_298);
        v853 = v841->f0xc_32;
        v854 = v841->f0x8_32;
        v855 = (v841->f0x10_32 + 3) >> 2;
        v856 = v841->f0x4_32;
        v857 = ((v853 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v853 & 7) << 2) + 192)) >> 4;
        v858 = *(uint64_u *)(a1->f0x0_64 + 112);
        v859 = ((v854 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v854 & 7) << 2) + 192)) >> 4;
        v860 = ((v856 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v856 & 7) << 2) + 144)) >> 4;
        if (v858 != (uint64_t)sub_14005a8f0) {
            ((fn_t)v858)(a1, v860, v859, v857, v855);
        } else {
            v861 = (struct s_144e80070_34 *)a1->f0x8_64;
            *(uint32_u *)local_8f8 = v860;
            *(uint32_u *)&local_8f8[4] = v859;
            *(uint32_u *)&local_8f8[8] = v857;
            *(uint32_u *)&local_8f8[12] = v855;
            sub_144e89080(v861, local_8f8, 4, 0);
        }
        v32 = sub_144e89090(v841->f0x10_32);
        v33 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (v33 != (uint64_t)sub_140056ba0) {
            v34 = (uint32_t)v32;
            v35 = 1;
            ((fn_t)v33)(a1, v34, v35, 1);
            return (uint32_t)local_879;
        }
        v36 = (struct s_144e80070_34 *)a1->f0x8_64;
        v36->f0x121a4_8 = 1;
        sub_140056a20(v36, (uint32_t)v32, 1, 1);
        if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
            return (uint32_t)local_879;
        }
        if ((uint8_t)sub_144e88f60(v36) == 0) {
            return (uint32_t)local_879;
        }
        v862 = (void *)v36->f0x12198_64;
        for (;;) {
            if ((*(uint32_u *)v862 & 0xe000000) == 0x2000000) {
                sub_140056cb0(v36, __noarg, __noarg);
                return (uint32_t)local_879;
            }
            sub_140037a50(v862, 0, 1);
        }
        break;
    case 19: case 95:
        v832 = *(ptr_u *)&local_968[96];
        v833 = (uint64_t)(v832->f0x8_32 & 7) * 3;
        v834 = (uint64_t)local_968 + (uint64_t)(v832->f0x4_32 & 7) * 24 + 312;
        v863 = v832->f0xc_32 & 7;
        sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
        v864 = (uint64_t)local_968 + v863 * 24;
        v837 = *(uint64_u *)(v864 + 256);
        v838 = (uint64_t)local_2d8;
        v839 = *(uint128_u *)(v864 + 240);
        v840 = (uint64_t)local_2f8;
        break;
    case 24:
        v865 = *(ptr_u *)&local_968[96];
        v866 = (uint64_t)local_968 + (uint64_t)(v865->f0x8_32 & 7) * 24 + 240;
        v867 = (uint64_t)local_968 + (uint64_t)(v865->f0x4_32 & 7) * 24 + 312;
        v868 = (uint64_t)local_968 + (uint64_t)(v865->f0xc_32 & 7) * 24 + 240;
        if ((v865->f0x38_8 & 3) != 0) {
            v869 = (uint64_t)&g_1499303b1;
        } else {
            v870 = v865->f0x3a_8;
            if (v870 == 1) {
                if ((v865->f0x2c_8 & 3) != 0) {
                    v869 = (uint64_t)&g_1499303b1;
                    goto L_b86;
                }
            } else if (v870 == 2) {
                if ((v865->f0x1c_8 & 3) != 0) {
                    v869 = (uint64_t)&g_1499303b1;
                    goto L_b86;
                }
            }
            for (;;) {
                v871 = *(uint32_u *)&g_149930410;
                if (v871 == 0) {
                    v872 = 0;
                } else {
                    v873 = v865->f0x0_8;
                    v874 = v871 - 1;
                    v875 = (uint32_t)v873 * 0x85ebca6b;
                    v876 = ((v875 >> 13) ^ v875) * 0xc2b2ae35;
                    v877 = (v876 >> 16) ^ v876;
                    v878 = *(ptr_u *)&g_149930418;
                    v879 = (uint8_t)v877 & 0x7f;
                    v880 = v877 >> 7;
                    for (;;) {
                        v881 = v880 & v874;
                        v882 = v878 + (uint64_t)v881 * 48;
                        v883 = *(uint128_t *)v882;
                        v884 = movemask8x16(v_eq8x16(v883, v_shuffle8x16((uint128_t)v879, (uint128_t)v879, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v884 != 0) {
                            v885 = (uint16_t)v884;
                            do {
                                v886 = ctz32(v885);
                                if (*(uint8_t *)(v882 + ((uint64_t)v886 << 1) + 16) != v873) goto continue_144e87211;
                                v887 = v871 << 4;
                                v888 = v886 | (v881 << 4);
                                if (v888 == v887) {
                                    v889 = v887;
                                    v869 = (uint64_t)(v889 >> 4) * 48 + (uint64_t)v878 + ((uint64_t)(v889 & 0xf) << 1) + 17;
                                    goto L_b86;
                                }
                                v890 = v888;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v878 + (uint64_t)(v890 >> 4) * 48 + (v890 & 0xf)))) goto continue_144e872bf;
                                    v891 = v890;
                                    v869 = (uint64_t)(v891 >> 4) * 48 + (uint64_t)v878 + ((uint64_t)(v891 & 0xf) << 1) + 17;
                                    goto L_b86;
                                continue_144e872bf:
                                    v892 = v890 + 1;
                                    v890 = v892;
                                } while (v887 != v890);
                                v893 = v887;
                                v869 = (uint64_t)(v893 >> 4) * 48 + (uint64_t)v878 + ((uint64_t)(v893 & 0xf) << 1) + 17;
                                goto L_b86;
                            continue_144e87211:
                                v894 = (v885 - 1) & v885;
                                v885 = v894;
                            } while (v885 != 0);
                        }
                        v895 = movemask8x16(v_select8x16(v883, v_neg8x16(v883), v883) & v_ne8x16(v883, 0));
                        if (v895 != 0) break;
                        v880 = v881 + 1;
                    }
                    v896 = *(uint32_u *)&g_149930414;
                    if (v896 != v871 * 1392 / 100) break;
                    v872 = v896;
                }
                sub_145dd1910(v872 << 1);
            }
            v897 = ctz32(v895);
            *(uint8_t *)(v882 + v897) = v879;
            *(uint32_u *)&g_149930414 = *(uint32_u *)&g_149930414 + 1;
            v898 = (v881 << 4) | v897;
            v899 = *(ptr_u *)&g_149930418;
            v900 = *(uint32_u *)&g_149930410 << 4;
            if (v898 == v900) {
                v901 = v898;
            } else {
                v901 = v898;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v899 + (uint64_t)(v901 >> 4) * 48 + (v901 & 0xf)))) break;
                    v902 = v901 + 1;
                    if (v900 == v902) {
                        v901 = v900;
                        break;
                    }
                    v901 = v902;
                }
            }
            *(uint8_t *)(v899 + (uint64_t)(v901 >> 4) * 48 + ((uint64_t)(v901 & 0xf) << 1) + 16) = v865->f0x0_8;
            v869 = (uint64_t)(v901 >> 4) * 48 + (uint64_t)v899 + ((uint64_t)(v901 & 0xf) << 1) + 17;
        }
    L_b86:
        sub_144e89630(a1, *(uint8_t *)v869);
        v903 = *(uint32_u *)&g_149930340;
        v904 = v865->f0x3a_8 == 2;
        v905 = v904 ? v866 : v868;
        v906 = v904 ? v868 : v866;
        v907 = *(uint128_u *)v905;
        v908 = *(uint128_u *)v906;
        v909 = *(uint64_u *)(v906 + 16);
        v910 = *(uint32_u *)&g_149930344;
        *(uint64_u *)&local_318[16] = *(uint64_u *)(v905 + 16);
        *(uint64_u *)&local_338[16] = v909;
        v911 = *(uint32_u *)&g_149930350;
        *(uint128_t *)local_318 = v907;
        *(uint128_t *)local_338 = v908;
        sub_144e89470(a1, v911, v867, v903, local_338, v910, local_318);
        v912 = v865->f0x30_16;
        if (v912 == 0) {
            return (uint32_t)local_879;
        }
        v913 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
        *(ptr_u *)&local_8f8[56] = a1;
        v914 = 0;
        v915 = 0;
        v916 = v913;
        v917 = v912;
        for (;;) {
            if ((uint16_t)v913 == 0) {
                v913 = 0;
            } else {
                v918 = *(ptr_u *)&local_968[96];
                v919 = v918->f0x10_32 * v914;
                *(uint32_u *)&local_8a9[25] = v918->f0x20_32 * v914;
                v920 = v918->f0x34_16;
                *(uint32_u *)&local_8a9[33] = v919;
                v921 = 0;
                do {
                    if (v920 != 0) {
                        v922 = v918->f0x38_16;
                        v923 = v918->f0x24_32 * v921 + *(uint32_u *)&local_8a9[25];
                        *(uint32_u *)&local_8f8[64] = v918->f0x14_32 * v921 + *(uint32_u *)&local_8a9[33];
                        v924 = v918->f0x36_16;
                        v925 = 0;
                        do {
                            v926 = v918->f0x8_32;
                            v927 = v922;
                            v928 = v918->f0xc_32;
                            v929 = (v926 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v926 & 7) << 2) + 192) + ((uint64_t)(v918->f0x18_32 * v925 + *(uint32_u *)&local_8f8[64]) << 1);
                            v930 = v918->f0x3a_8;
                            v931 = ((v918->f0x28_32 * v925 + v923) << 1) + *(uint32_u *)(local_968 + ((uint64_t)(v928 & 7) << 2) + 192) + (v928 >> 3);
                            v932 = v930 == 2;
                            v933 = v930 != 2;
                            v934 = v918->f0x4_32;
                            v935 = *(uint32_u *)(((uint32_t)v932 << 4) + *(uint64_u *)&local_968[96] + 28);
                            v936 = (v934 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v934 & 7) << 2) + 144);
                            v937 = *(ptr_u *)&local_968[96];
                            *(uint32_u *)&local_968[104] = v915;
                            v938 = *(uint32_u *)(v937 + ((uint32_t)v933 << 4) + 28);
                            *(uint32_u *)local_8f8 = ((v936 >> 1) + v915) & 0x7fffffff;
                            *(uint32_u *)&local_8f8[4] = (v933 ? v929 : v931) >> 1;
                            *(uint32_u *)&local_8f8[8] = (v932 ? v929 : v931) >> 1;
                            *(uint32_u *)&local_8f8[12] = v927;
                            *(uint32_u *)&local_8f8[16] = v924;
                            v939 = *(ptr_u *)&local_968[96];
                            *(uint32_u *)&local_8f8[20] = v935 == v927 ? 2 : v935;
                            *(uint32_u *)&local_8f8[24] = v938 == v927 ? 2 : v938;
                            *(uint32_u *)&local_8f8[28] = v930 != 0;
                            v940 = *(uint16_u *)(g_149930422 + ((uint64_t)*(uint8_t *)v939 << 1));
                            v941 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_8f8[56] + 184);
                            if (v941 != (uint64_t)sub_144e897d0) {
                                v942 = *(ptr_u *)&local_8f8[56];
                                ((fn_t)v941)(v942, v940, local_8f8, 32);
                            } else {
                                v942 = *(ptr_u *)&local_8f8[56];
                                if (v940 != 0) {
                                    v943 = (struct s_144e80070_44 *)v942->f0x8_64;
                                    v944 = (uint32_t)v940 >> 2;
                                    sub_144da8e20(v943, v940, sub_144e3d460(v943, v940, local_8f8, 32));
                                    *(uint16_u *)((void *)v943 + (v944 << 1) + 0x70c0) = 0;
                                }
                            }
                            v918 = *(ptr_u *)&local_968[96];
                            v945 = ((uint32_t)sub_144e890c0(v918->f0x38_16) + 31) >> 5;
                            v946 = *(uint64_u *)(v942->f0x0_64 + 352);
                            v947 = ((uint32_t)v918->f0x36_16 + 31) >> 5;
                            if (v946 != (uint64_t)sub_140056ba0) {
                                ((fn_t)v946)(v942, v945, v947, 1);
                            } else {
                                v948 = (struct s_144e80070_44 *)v942->f0x8_64;
                                v948->f0x121a4_8 = 1;
                                sub_140056a20(v948, v945, v947, 1);
                                if ((*(uint32_u *)v948->f0x12198_64 & 0xc000000) != 0) goto continue_b98;
                                if ((uint8_t)sub_144e88f60(v948) == 0) goto continue_b98;
                                v949 = (void *)v948->f0x12198_64;
                                while ((*(uint32_u *)v949 & 0xe000000) != 0x2000000) {
                                    sub_140037a50(v949, 0, 1);
                                }
                                sub_140056cb0(v948, __noarg, __noarg);
                                v918 = *(ptr_u *)&local_968[96];
                            }
                        continue_b98:
                            v950 = v918->f0x38_16;
                            v951 = v918->f0x36_16;
                            v952 = v918->f0x34_16;
                            v953 = v925 + 1;
                            v915 = v950 * (uint32_t)v951 + *(uint32_u *)&local_968[104];
                            v922 = v950;
                            v924 = v951;
                            v925 = v953;
                        } while (v925 < v952);
                        v916 = v918->f0x32_16;
                        v920 = v952;
                    }
                    v954 = v921 + 1;
                    v921 = v954;
                } while (v921 < (uint16_t)v916);
                v917 = v918->f0x30_16;
                v913 = v916;
            }
            v955 = v914 + 1;
            if (v955 >= v917) {
                return (uint32_t)local_879;
            }
            v914 = v955;
        }
        break;
    case 25:
        v956 = *(ptr_u *)&local_968[96];
        *(ptr_u *)&local_8f8[56] = a1;
        v957 = (uint64_t)local_968 + (uint64_t)(v956->f0x8_32 & 7) * 24 + 240;
        v958 = (uint64_t)local_968 + (uint64_t)(v956->f0x4_32 & 7) * 24 + 312;
        v959 = (uint64_t)local_968 + (uint64_t)(v956->f0xc_32 & 7) * 24 + 240;
        if ((v956->f0x38_8 & 3) == 0) {
            v960 = *(uint8_t *)(*(uint64_u *)&local_968[96] + 58);
            if (v960 == 1) {
                if ((*(uint8_t *)(*(uint64_u *)&local_968[96] + 44) & 3) != 0) {
                    v961 = (void *)&g_1499303b2;
                    goto L_b505;
                }
            } else if (v960 == 2 && (*(uint8_t *)(*(uint64_u *)&local_968[96] + 28) & 3) != 0) {
                v961 = (void *)&g_1499303b2;
                goto L_b505;
            }
            sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
            v962 = *(uint32_u *)&local_8f8[12];
            if (*(uint8_t *)&local_8f8[16] == 0) {
                v963 = v962 >> 4;
                v964 = *(ptr_u *)local_8f8;
                v965 = v962 & 0xf;
                v961 = (void *)v964 + v963 * 48 + (v965 << 1) + 17;
            } else {
                v966 = *(ptr_u *)local_8f8;
                v967 = v962 & 0xf;
                v968 = v962 >> 4;
                *(uint8_t *)((void *)v966 + v968 * 48 + (v967 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                v961 = (void *)v966 + v968 * 48 + (v967 << 1) + 17;
            }
        } else {
            v961 = (void *)&g_1499303b2;
        }
    L_b505:
        v969 = *(ptr_u *)&local_8f8[56];
        sub_144e89630(v969, *(uint8_t *)v961);
        v970 = *(ptr_u *)&local_968[96];
        v971 = *(uint32_u *)&g_149930340;
        v972 = v970->f0x3a_8 == 2;
        v973 = v972 ? v957 : v959;
        v974 = v972 ? v959 : v957;
        v975 = *(uint128_u *)v973;
        v976 = *(uint128_u *)v974;
        v977 = *(uint64_u *)(v974 + 16);
        v978 = *(uint32_u *)&g_149930344;
        *(uint64_u *)&local_358[16] = *(uint64_u *)(v973 + 16);
        *(uint64_u *)&local_378[16] = v977;
        v979 = *(uint32_u *)&g_149930350;
        *(uint128_t *)local_358 = v975;
        *(uint128_t *)local_378 = v976;
        sub_144e89470(v969, v979, v958, v971, local_378, v978, local_358);
        v980 = v970->f0x30_16;
        if (v980 == 0) {
            return (uint32_t)local_879;
        }
        v981 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
        v982 = *(ptr_u *)&local_968[96];
        *(uint32_u *)&local_8a9[25] = 0;
        v983 = 0;
        v984 = v981;
        v985 = v980;
        do {
            *(uint32_u *)&local_968[104] = 0;
            if ((uint16_t)v981 == 0) {
                v981 = 0;
            } else {
                v986 = *(ptr_u *)&local_968[96];
                v987 = *(uint32_u *)&local_8a9[25];
                v988 = v986->f0x20_32 * v987;
                v989 = v986->f0x34_16;
                *(uint32_u *)&local_8f8[64] = v986->f0x10_32 * v987;
                *(uint32_u *)&local_8a9[33] = v988;
                do {
                    if (v989 != 0) {
                        v990 = *(ptr_u *)&local_968[96];
                        v991 = *(uint32_u *)&local_968[104];
                        v992 = v990->f0x14_32 * v991 + *(uint32_u *)&local_8f8[64];
                        v993 = v990->f0x24_32 * v991 + *(uint32_u *)&local_8a9[33];
                        v994 = v990->f0x38_16;
                        v995 = v990->f0x36_16;
                        v996 = 0;
                        do {
                            v997 = v982->f0x8_32;
                            v998 = v982->f0xc_32;
                            v999 = v994;
                            v1000 = v982->f0x3a_8;
                            v1001 = (v997 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v997 & 7) << 2) + 192) + ((uint64_t)(v982->f0x18_32 * v996 + v992) << 1);
                            v1002 = ((v982->f0x28_32 * v996 + v993) << 1) + *(uint32_u *)(local_968 + ((uint64_t)(v998 & 7) << 2) + 192) + (v998 >> 3);
                            v1003 = v1000 == 2;
                            v1004 = v1000 != 2;
                            v1005 = v982->f0x4_32;
                            v1006 = *(uint32_u *)((void *)v982 + ((uint32_t)v1003 << 4) + 28);
                            v1007 = *(uint32_u *)((void *)v982 + ((uint32_t)v1004 << 4) + 28);
                            v1008 = *(ptr_u *)&local_8f8[56];
                            *(uint32_u *)local_8f8 = ((((v1005 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1005 & 7) << 2) + 144)) >> 1) + v983) & 0x7fffffff;
                            *(uint32_u *)&local_8f8[4] = (v1004 ? v1001 : v1002) >> 1;
                            *(uint32_u *)&local_8f8[8] = (v1003 ? v1001 : v1002) >> 1;
                            *(uint32_u *)&local_8f8[12] = v999;
                            *(uint32_u *)&local_8f8[16] = v995;
                            *(uint32_u *)&local_8f8[20] = v1006 == v999 ? 2 : v1006;
                            *(uint32_u *)&local_8f8[24] = v1007 == v999 ? 2 : v1007;
                            *(uint32_u *)&local_8f8[28] = v1000 != 0;
                            VCALL(v1008, 23)(v1008, *(uint16_u *)(g_149930422 + ((uint64_t)v982->f0x0_8 << 1)), local_8f8, 32);
                            v1009 = sub_144e890c0(v982->f0x38_16);
                            VCALL(v1008, 44)(v1008, (uint32_t)(v1009 + 31) >> 5, ((uint32_t)v982->f0x36_16 + 31) >> 5, 1);
                            v1010 = v982->f0x38_16;
                            v1011 = v982->f0x36_16;
                            v1012 = v982->f0x34_16;
                            v1013 = v996 + 1;
                            v983 = v1010 * (uint32_t)v1011 + v983;
                            v994 = v1010;
                            v995 = v1011;
                            v996 = v1013;
                        } while (v996 < v1012);
                        v984 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
                        v989 = v1012;
                    }
                    v1014 = *(uint32_u *)&local_968[104] + 1;
                    *(uint32_u *)&local_968[104] = v1014;
                } while (v1014 < (uint16_t)v984);
                v985 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 48);
                v981 = v984;
            }
            v1015 = *(uint32_u *)&local_8a9[25] + 1;
            *(uint32_u *)&local_8a9[25] = v1015;
        } while (v1015 < v985);
        return (uint32_t)local_879;
    case 26:
        v1016 = *(ptr_u *)&local_968[96];
        *(ptr_u *)&local_8f8[56] = a1;
        v1017 = v1016->f0x8_32 & 7;
        v1018 = (struct s_144e80070_124 *)(uint64_t)(v1016->f0xc_32 & 7);
        v1019 = (uint64_t)(v1016->f0x4_32 & 7) - 3;
        v1020 = 3;
        for (;;) {
            v1021 = v1020;
            v1022 = v1021 << 2;
            if (*(uint32_u *)(*(uint64_u *)&local_968[96] + v1022 + 16) != 0 || *(uint32_u *)(*(uint64_u *)&local_968[96] + v1022 + 32) != 0) goto continue_144e8531c;
            if (*(uint16_u *)(*(uint64_u *)&local_968[96] + (v1021 << 1) + 48) == 1) break;
        continue_144e8531c:
            v1020 = v1020 - 1;
        }
        v251 = (uint64_t)local_968 + v1017 * 24 + 240;
        v252 = (uint64_t)local_968 + v1019 * 24 + 384;
        v253 = (uint64_t)local_968 + (uint64_t)v1018 * 24 + 240;
        if (v1020 == 2) {
            v1023 = *(ptr_u *)&local_968[96];
            v255 = v1023->f0x36_16;
            v1024 = v1023->f0x1c_32;
            v1025 = v1023->f0x2c_32;
            if (v1024 != 0) {
                v258 = v1024;
                v259 = v255;
            } else {
                v258 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 56);
                v259 = 1;
            }
            if (v1025 != 0) {
                v260 = v1025;
            } else {
                v260 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 56);
                v255 = 1;
            }
            if (((v260 < 5) & (v258 < 5)) == 1) goto L_b530;
        }
        if ((*(uint8_t *)(*(uint64_u *)&local_968[96] + 56) & 3) == 0) {
            v1026 = *(uint8_t *)(*(uint64_u *)&local_968[96] + 58);
            if (v1026 == 1) {
                if ((*(uint8_t *)(*(uint64_u *)&local_968[96] + 44) & 3) != 0) {
                    v1027 = (void *)&g_1499303b3;
                    goto L_b575;
                }
            } else if (v1026 == 2 && (*(uint8_t *)(*(uint64_u *)&local_968[96] + 28) & 3) != 0) {
                v1027 = (void *)&g_1499303b3;
                goto L_b575;
            }
            sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
            v1028 = *(uint32_u *)&local_8f8[12];
            if (*(uint8_t *)&local_8f8[16] == 0) {
                v1029 = v1028 >> 4;
                v1030 = *(ptr_u *)local_8f8;
                v1031 = v1028 & 0xf;
                v1027 = (void *)v1030 + v1029 * 48 + (v1031 << 1) + 17;
            } else {
                v1032 = *(ptr_u *)local_8f8;
                v1033 = v1028 & 0xf;
                v1034 = v1028 >> 4;
                *(uint8_t *)((void *)v1032 + v1034 * 48 + (v1033 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                v1027 = (void *)v1032 + v1034 * 48 + (v1033 << 1) + 17;
            }
        } else {
            v1027 = (void *)&g_1499303b3;
        }
    L_b575:
        v1035 = *(ptr_u *)&local_8f8[56];
        sub_144e89630(v1035, *(uint8_t *)v1027);
        v1036 = *(ptr_u *)&local_968[96];
        v1037 = *(uint32_u *)&g_149930340;
        v1038 = v1036->f0x3a_8 == 2;
        v1039 = v1038 ? v251 : v253;
        v1040 = v1038 ? v253 : v251;
        v1041 = *(uint128_u *)v1039;
        v1042 = *(uint128_u *)v1040;
        v1043 = *(uint64_u *)(v1040 + 16);
        v1044 = *(uint32_u *)&g_149930344;
        *(uint64_u *)&local_3d8[16] = *(uint64_u *)(v1039 + 16);
        *(uint64_u *)&local_3f8[16] = v1043;
        v1045 = *(uint32_u *)&g_149930350;
        *(uint128_t *)local_3d8 = v1041;
        *(uint128_t *)local_3f8 = v1042;
        sub_144e89470(v1035, v1045, v252, v1037, local_3f8, v1044, local_3d8);
        v1046 = v1036->f0x30_16;
        if (v1046 == 0) {
            return (uint32_t)local_879;
        }
        v1047 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
        v1048 = *(ptr_u *)&local_968[96];
        *(uint32_u *)&local_8a9[25] = 0;
        v1049 = 0;
        v1050 = v1047;
        v1051 = v1046;
        do {
            *(uint32_u *)&local_968[104] = 0;
            if ((uint16_t)v1047 == 0) {
                v1047 = 0;
            } else {
                v1052 = *(ptr_u *)&local_968[96];
                v1053 = *(uint32_u *)&local_8a9[25];
                v1054 = v1052->f0x20_32 * v1053;
                v1055 = v1052->f0x34_16;
                *(uint32_u *)&local_8f8[64] = v1052->f0x10_32 * v1053;
                *(uint32_u *)&local_8a9[33] = v1054;
                do {
                    if (v1055 != 0) {
                        v1056 = *(ptr_u *)&local_968[96];
                        v1057 = *(uint32_u *)&local_968[104];
                        v1058 = v1056->f0x14_32 * v1057 + *(uint32_u *)&local_8f8[64];
                        v1059 = v1056->f0x24_32 * v1057 + *(uint32_u *)&local_8a9[33];
                        v1060 = v1056->f0x38_16;
                        v1061 = v1056->f0x36_16;
                        v1062 = 0;
                        do {
                            v1063 = v1048->f0x8_32;
                            v1064 = v1048->f0xc_32;
                            v1065 = v1060;
                            v1066 = v1048->f0x3a_8;
                            v1067 = (v1063 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1063 & 7) << 2) + 192) + ((uint64_t)(v1048->f0x18_32 * v1062 + v1058) << 1);
                            v1068 = ((v1048->f0x28_32 * v1062 + v1059) << 1) + *(uint32_u *)(local_968 + ((uint64_t)(v1064 & 7) << 2) + 192) + (v1064 >> 3);
                            v1069 = v1066 == 2;
                            v1070 = v1066 != 2;
                            v1071 = v1048->f0x4_32;
                            v1072 = *(uint32_u *)((void *)v1048 + ((uint32_t)v1069 << 4) + 28);
                            v1073 = *(uint32_u *)((void *)v1048 + ((uint32_t)v1070 << 4) + 28);
                            v1074 = *(ptr_u *)&local_8f8[56];
                            *(uint32_u *)local_8f8 = ((((v1071 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1071 & 7) << 2) + 144)) >> 1) + v1049) & 0x7fffffff;
                            *(uint32_u *)&local_8f8[4] = (v1070 ? v1067 : v1068) >> 1;
                            *(uint32_u *)&local_8f8[8] = (v1069 ? v1067 : v1068) >> 1;
                            *(uint32_u *)&local_8f8[12] = v1065;
                            *(uint32_u *)&local_8f8[16] = v1061;
                            *(uint32_u *)&local_8f8[20] = v1072 == v1065 ? 2 : v1072;
                            *(uint32_u *)&local_8f8[24] = v1073 == v1065 ? 2 : v1073;
                            *(uint32_u *)&local_8f8[28] = v1066 != 0;
                            VCALL(v1074, 23)(v1074, *(uint16_u *)(g_149930422 + ((uint64_t)v1048->f0x0_8 << 1)), local_8f8, 32);
                            v1075 = sub_144e890c0(v1048->f0x38_16);
                            VCALL(v1074, 44)(v1074, (uint32_t)(v1075 + 31) >> 5, ((uint32_t)v1048->f0x36_16 + 31) >> 5, 1);
                            v1076 = v1048->f0x38_16;
                            v1077 = v1048->f0x36_16;
                            v1078 = v1048->f0x34_16;
                            v1079 = v1062 + 1;
                            v1049 = v1076 * (uint32_t)v1077 + v1049;
                            v1060 = v1076;
                            v1061 = v1077;
                            v1062 = v1079;
                        } while (v1062 < v1078);
                        v1050 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
                        v1055 = v1078;
                    }
                    v1080 = *(uint32_u *)&local_968[104] + 1;
                    *(uint32_u *)&local_968[104] = v1080;
                } while (v1080 < (uint16_t)v1050);
                v1051 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 48);
                v1047 = v1050;
            }
            v1081 = *(uint32_u *)&local_8a9[25] + 1;
            *(uint32_u *)&local_8a9[25] = v1081;
        } while (v1081 < v1051);
        return (uint32_t)local_879;
    case 27:
        v1082 = *(ptr_u *)&local_968[96];
        *(ptr_u *)&local_8f8[56] = a1;
        v1083 = (uint64_t)local_968 + (uint64_t)(v1082->f0x8_32 & 7) * 24 + 240;
        v1084 = (uint64_t)local_968 + (uint64_t)(v1082->f0x4_32 & 7) * 24 + 312;
        v1085 = (uint64_t)local_968 + (uint64_t)(v1082->f0xc_32 & 7) * 24 + 240;
        if ((v1082->f0x38_8 & 3) == 0) {
            v1086 = *(uint8_t *)(*(uint64_u *)&local_968[96] + 58);
            if (v1086 == 1) {
                if ((*(uint8_t *)(*(uint64_u *)&local_968[96] + 44) & 3) != 0) {
                    v1087 = (void *)&g_1499303b4;
                    goto L_b532;
                }
            } else if (v1086 == 2 && (*(uint8_t *)(*(uint64_u *)&local_968[96] + 28) & 3) != 0) {
                v1087 = (void *)&g_1499303b4;
                goto L_b532;
            }
            sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
            v1088 = *(uint32_u *)&local_8f8[12];
            if (*(uint8_t *)&local_8f8[16] == 0) {
                v1089 = v1088 >> 4;
                v1090 = *(ptr_u *)local_8f8;
                v1091 = v1088 & 0xf;
                v1087 = (void *)v1090 + v1089 * 48 + (v1091 << 1) + 17;
            } else {
                v1092 = *(ptr_u *)local_8f8;
                v1093 = v1088 & 0xf;
                v1094 = v1088 >> 4;
                *(uint8_t *)((void *)v1092 + v1094 * 48 + (v1093 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                v1087 = (void *)v1092 + v1094 * 48 + (v1093 << 1) + 17;
            }
        } else {
            v1087 = (void *)&g_1499303b4;
        }
    L_b532:
        v1095 = *(ptr_u *)&local_8f8[56];
        sub_144e89630(v1095, *(uint8_t *)v1087);
        v1096 = *(ptr_u *)&local_968[96];
        v1097 = *(uint32_u *)&g_149930340;
        v1098 = v1096->f0x3a_8 == 2;
        v1099 = v1098 ? v1083 : v1085;
        v1100 = v1098 ? v1085 : v1083;
        v1101 = *(uint128_u *)v1099;
        v1102 = *(uint128_u *)v1100;
        v1103 = *(uint64_u *)(v1100 + 16);
        v1104 = *(uint32_u *)&g_149930344;
        *(uint64_u *)&local_418[16] = *(uint64_u *)(v1099 + 16);
        *(uint64_u *)&local_438[16] = v1103;
        v1105 = *(uint32_u *)&g_149930350;
        *(uint128_t *)local_418 = v1101;
        *(uint128_t *)local_438 = v1102;
        sub_144e89470(v1095, v1105, v1084, v1097, local_438, v1104, local_418);
        v1106 = v1096->f0x30_16;
        if (v1106 == 0) {
            return (uint32_t)local_879;
        }
        v1107 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
        v1108 = *(ptr_u *)&local_968[96];
        *(uint32_u *)&local_8a9[25] = 0;
        v1109 = 0;
        v1110 = v1107;
        v1111 = v1106;
        do {
            *(uint32_u *)&local_968[104] = 0;
            if ((uint16_t)v1107 == 0) {
                v1107 = 0;
            } else {
                v1112 = *(ptr_u *)&local_968[96];
                v1113 = *(uint32_u *)&local_8a9[25];
                v1114 = v1112->f0x20_32 * v1113;
                v1115 = v1112->f0x34_16;
                *(uint32_u *)&local_8f8[64] = v1112->f0x10_32 * v1113;
                *(uint32_u *)&local_8a9[33] = v1114;
                do {
                    if (v1115 != 0) {
                        v1116 = *(ptr_u *)&local_968[96];
                        v1117 = *(uint32_u *)&local_968[104];
                        v1118 = v1116->f0x14_32 * v1117 + *(uint32_u *)&local_8f8[64];
                        v1119 = v1116->f0x24_32 * v1117 + *(uint32_u *)&local_8a9[33];
                        v1120 = v1116->f0x38_16;
                        v1121 = v1116->f0x36_16;
                        v1122 = 0;
                        do {
                            v1123 = v1108->f0x8_32;
                            v1124 = v1108->f0xc_32;
                            v1125 = v1120;
                            v1126 = v1108->f0x3a_8;
                            v1127 = (v1123 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1123 & 7) << 2) + 192) + ((uint64_t)(v1108->f0x18_32 * v1122 + v1118) << 1);
                            v1128 = ((v1108->f0x28_32 * v1122 + v1119) << 1) + *(uint32_u *)(local_968 + ((uint64_t)(v1124 & 7) << 2) + 192) + (v1124 >> 3);
                            v1129 = v1126 == 2;
                            v1130 = v1126 != 2;
                            v1131 = v1108->f0x4_32;
                            v1132 = *(uint32_u *)((void *)v1108 + ((uint32_t)v1129 << 4) + 28);
                            v1133 = *(uint32_u *)((void *)v1108 + ((uint32_t)v1130 << 4) + 28);
                            v1134 = *(ptr_u *)&local_8f8[56];
                            *(uint32_u *)local_8f8 = ((((v1131 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1131 & 7) << 2) + 144)) >> 1) + v1109) & 0x7fffffff;
                            *(uint32_u *)&local_8f8[4] = (v1130 ? v1127 : v1128) >> 1;
                            *(uint32_u *)&local_8f8[8] = (v1129 ? v1127 : v1128) >> 1;
                            *(uint32_u *)&local_8f8[12] = v1125;
                            *(uint32_u *)&local_8f8[16] = v1121;
                            *(uint32_u *)&local_8f8[20] = v1132 == v1125 ? 2 : v1132;
                            *(uint32_u *)&local_8f8[24] = v1133 == v1125 ? 2 : v1133;
                            *(uint32_u *)&local_8f8[28] = v1126 != 0;
                            VCALL(v1134, 23)(v1134, *(uint16_u *)(g_149930422 + ((uint64_t)v1108->f0x0_8 << 1)), local_8f8, 32);
                            v1135 = sub_144e890c0(v1108->f0x38_16);
                            VCALL(v1134, 44)(v1134, (uint32_t)(v1135 + 31) >> 5, ((uint32_t)v1108->f0x36_16 + 31) >> 5, 1);
                            v1136 = v1108->f0x38_16;
                            v1137 = v1108->f0x36_16;
                            v1138 = v1108->f0x34_16;
                            v1139 = v1122 + 1;
                            v1109 = v1136 * (uint32_t)v1137 + v1109;
                            v1120 = v1136;
                            v1121 = v1137;
                            v1122 = v1139;
                        } while (v1122 < v1138);
                        v1110 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
                        v1115 = v1138;
                    }
                    v1140 = *(uint32_u *)&local_968[104] + 1;
                    *(uint32_u *)&local_968[104] = v1140;
                } while (v1140 < (uint16_t)v1110);
                v1111 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 48);
                v1107 = v1110;
            }
            v1141 = *(uint32_u *)&local_8a9[25] + 1;
            *(uint32_u *)&local_8a9[25] = v1141;
        } while (v1141 < v1111);
        return (uint32_t)local_879;
    case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40:
        v1142 = *(ptr_u *)&local_968[96];
        v1143 = v1142->f0x8_32 & 7;
        v1144 = (uint64_t)local_968 + (uint64_t)(v1142->f0x4_32 & 7) * 24 + 312;
        sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
        v1145 = (uint64_t)local_968 + v1143 * 24;
        v1146 = *(uint128_u *)(v1145 + 240);
        v1147 = *(uint32_u *)&g_149930340;
        v1148 = *(uint32_u *)&g_149930350;
        *(uint64_u *)&local_1f8[16] = *(uint64_u *)(v1145 + 256);
        *(uint128_t *)local_1f8 = v1146;
        sub_144e894e0(a1, v1148, v1144, v1147, local_1f8);
        v1149 = v1142->f0x10_32;
        if (v1149 == 0) {
            return (uint32_t)local_879;
        }
        v1150 = *(ptr_u *)&local_968[96];
        v1151 = *(ptr_u *)&local_968[96];
        *(uint32_u *)&local_8f8[64] = 0;
        v1152 = v1150->f0x8_32;
        v1153 = v1150->f0x4_32;
        v1154 = (v1153 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1153 & 7) << 2) + 144);
        v1155 = v1150->f0x0_8;
        *(uint64_u *)&local_968[104] = (v1152 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1152 & 7) << 2) + 192);
        v1156 = (uint32_t)((v1155 & 0xfe) == 40) + 1;
        v1157 = v1150->f0x18_32;
        v1158 = v1149;
        do {
            if (v1157 == 0) {
                v1159 = 0;
                goto continue_b552;
            }
            v1160 = (uint32_t)*(uint64_u *)&local_968[104] >> 1;
            v1161 = 0;
            do {
                v1162 = v1151->f0xc_32;
                *(uint32_u *)local_8f8 = (shl32((uint32_t)v1161, v1156) + v1154) >> 1;
                *(uint32_u *)&local_8f8[4] = (uint32_t)(v1160 + v1161) & 0x7fffffff;
                *(uint32_u *)&local_8f8[8] = v1162;
                *(uint32_u *)&local_8f8[12] = v1157;
                *(uint32_u *)&local_8f8[16] = v1161;
                *(uint32_u *)&local_8f8[20] = 0;
                VCALL(a1, 23)(a1, *(uint16_u *)(g_149930422 + ((uint64_t)v1151->f0x0_8 << 1)), local_8f8, 24);
                VCALL(a1, 44)(a1, 1, 1, 1);
                v1163 = v1151->f0x18_32;
                v1164 = (uint32_t)v1161 + 4;
                v1161 = v1164;
                v1157 = v1163;
            } while (v1164 < v1157);
            v1159 = v1163;
            v1158 = *(uint32_u *)(*(uint64_u *)&local_968[96] + 16);
        continue_b552:
            v1165 = *(uint32_u *)(*(uint64_u *)&local_968[96] + 20);
            v1166 = *(uint64_u *)&local_968[104];
            v1167 = *(uint32_u *)&local_8f8[64] + 1;
            *(uint32_u *)&local_8f8[64] = v1167;
            *(uint64_u *)&local_968[104] = (uint32_t)(v1166 + (v1165 << 1));
            v1157 = v1159;
            v1154 = v1154 + shl32(v1159, v1156);
        } while (v1167 < v1158);
        return (uint32_t)local_879;
    case 41:
        goto L_b559;
    case 42:
        goto L_b558;
    case 45:
        v1168 = *(ptr_u *)&local_968[96];
        v1169 = *(uint8_t *)&local_798[10];
        v1170 = (uint64_t)local_968 + (uint64_t)(v1168->f0x4_32 & 7) * 24 + 312;
        if (v1169 == 0) {
            sub_144e89630(a1, *(uint8_t *)&g_149930399);
            sub_144e89510(a1, *(uint32_u *)&g_149930350, v1170);
            v1171 = sub_144e89070(v1168->f0x18_32 * v1168->f0x10_32);
            v1172 = v1168->f0x4_32;
            v1173 = ((uint32_t)v1171 + 3) >> 2;
            v1174 = *(uint64_u *)(a1->f0x0_64 + 128);
            v1175 = ((v1172 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1172 & 7) << 2) + 144)) >> 4;
            if (v1174 != (uint64_t)sub_140056c20) {
                ((fn_t)v1174)(a1, v1175, v1173);
            } else {
                v1176 = (struct s_144e80070_34 *)a1->f0x8_64;
                *(uint32_u *)local_8f8 = v1175;
                *(uint32_u *)&local_8f8[4] = v1173;
                sub_144e89080(v1176, local_8f8, 2, 0);
            }
            v32 = sub_144e89090((uint32_t)v1171);
            v33 = *(uint64_u *)(a1->f0x0_64 + 352);
            if (v33 != (uint64_t)sub_140056ba0) {
                v34 = (uint32_t)v32;
                v35 = 1;
                ((fn_t)v33)(a1, v34, v35, 1);
                return (uint32_t)local_879;
            }
            v36 = (struct s_144e80070_34 *)a1->f0x8_64;
            v36->f0x121a4_8 = 1;
            sub_140056a20(v36, (uint32_t)v32, 1, 1);
            if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v36) == 0) {
                return (uint32_t)local_879;
            }
            v1177 = (void *)v36->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v1177 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v36, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v1177, 0, 1);
            }
        }
        v1178 = *(uint32_u *)&g_149930340;
        v1179 = (uint64_t)local_968 + (uint64_t)(v1168->f0x8_32 & 7) * 24;
        v1180 = *(uint128_u *)(v1179 + 240);
        v1181 = (uint64_t)local_968 + (uint64_t)(v1168->f0xc_32 & 7) * 24;
        v1182 = *(uint128_u *)(v1181 + 240);
        v1183 = *(uint64_u *)(v1179 + 256);
        v1184 = *(uint32_u *)&g_149930344;
        *(uint64_u *)&local_758[16] = *(uint64_u *)(v1181 + 256);
        v1185 = *(uint32_u *)&g_149930350;
        *(uint64_u *)&local_778[16] = v1183;
        *(uint128_t *)local_758 = v1182;
        *(uint128_t *)local_778 = v1180;
        sub_144e89470(a1, v1185, v1170, v1178, local_778, v1184, local_758);
        if (v1168->f0x10_32 == 1) {
            sub_144e89630(a1, *(uint8_t *)(g_149930403 + ((v1168->f0x18_32 & 3) == 0)));
            v1186 = v1168->f0x18_32;
            v1187 = v1168->f0x10_32;
            v1188 = v1186;
            v1189 = (void *)g_1498fc320;
            v425 = (v1186 + 15) >> 4;
            v426 = 1;
        } else {
            v1190 = v1168->f0x14_32;
            if (v1190 > 32) {
                if (((uint8_t)v1190 & 3) != 0) {
                    v1191 = v1168->f0x0_8 + (uint64_t)g_149930398;
                } else if ((v1168->f0x18_8 & 3) != 0) {
                    v1191 = v1168->f0x0_8 + (uint64_t)g_149930398;
                } else {
                    for (;;) {
                        v1192 = *(uint32_u *)&g_149930410;
                        if (v1192 == 0) {
                            v1193 = 0;
                        } else {
                            v1194 = v1168->f0x0_8;
                            v1195 = v1192 - 1;
                            v1196 = (uint32_t)v1194 * 0x85ebca6b;
                            v1197 = ((v1196 >> 13) ^ v1196) * 0xc2b2ae35;
                            v1198 = (v1197 >> 16) ^ v1197;
                            v1199 = *(ptr_u *)&g_149930418;
                            v1200 = (uint8_t)v1198 & 0x7f;
                            v1201 = v1198 >> 7;
                            for (;;) {
                                v1202 = v1201 & v1195;
                                v1203 = v1199 + (uint64_t)v1202 * 48;
                                v1204 = *(uint128_t *)v1203;
                                v1205 = movemask8x16(v_eq8x16(v1204, v_shuffle8x16((uint128_t)v1200, (uint128_t)v1200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v1205 != 0) {
                                    v1206 = (uint16_t)v1205;
                                    do {
                                        v1207 = ctz32(v1206);
                                        if (*(uint8_t *)(v1203 + ((uint64_t)v1207 << 1) + 16) != v1194) goto continue_144e8744e;
                                        v1208 = v1192 << 4;
                                        v1209 = v1207 | (v1202 << 4);
                                        if (v1209 == v1208) {
                                            v1210 = v1208;
                                            v1191 = (uint64_t)(v1210 >> 4) * 48 + (uint64_t)v1199 + ((uint64_t)(v1210 & 0xf) << 1) + 17;
                                            goto L_b185;
                                        }
                                        v1211 = v1209;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(v1199 + (uint64_t)(v1211 >> 4) * 48 + (v1211 & 0xf)))) goto continue_144e87501;
                                            v1212 = v1211;
                                            v1191 = (uint64_t)(v1212 >> 4) * 48 + (uint64_t)v1199 + ((uint64_t)(v1212 & 0xf) << 1) + 17;
                                            goto L_b185;
                                        continue_144e87501:
                                            v1213 = v1211 + 1;
                                            v1211 = v1213;
                                        } while (v1208 != v1211);
                                        v1214 = v1208;
                                        v1191 = (uint64_t)(v1214 >> 4) * 48 + (uint64_t)v1199 + ((uint64_t)(v1214 & 0xf) << 1) + 17;
                                        goto L_b185;
                                    continue_144e8744e:
                                        v1215 = (v1206 - 1) & v1206;
                                        v1206 = v1215;
                                    } while (v1206 != 0);
                                }
                                v1216 = movemask8x16(v_select8x16(v1204, v_neg8x16(v1204), v1204) & v_ne8x16(v1204, 0));
                                if (v1216 != 0) break;
                                v1201 = v1202 + 1;
                                v1168 = *(ptr_u *)&local_968[96];
                            }
                            v1217 = *(uint32_u *)&g_149930414;
                            if (v1217 != v1192 * 1392 / 100) break;
                            v1193 = v1217;
                        }
                        sub_145dd1910(v1193 << 1);
                        v1168 = *(ptr_u *)&local_968[96];
                    }
                    v1218 = ctz32(v1216);
                    *(uint8_t *)(v1203 + v1218) = v1200;
                    *(uint32_u *)&g_149930414 = *(uint32_u *)&g_149930414 + 1;
                    v1219 = (v1202 << 4) | v1218;
                    v1220 = *(ptr_u *)&g_149930418;
                    v1221 = *(uint32_u *)&g_149930410 << 4;
                    if (v1219 == v1221) {
                        v1222 = v1219;
                    } else {
                        v1222 = v1219;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v1220 + (uint64_t)(v1222 >> 4) * 48 + (v1222 & 0xf)))) break;
                            v1223 = v1222 + 1;
                            if (v1221 == v1223) {
                                v1222 = v1221;
                                break;
                            }
                            v1222 = v1223;
                        }
                    }
                    v1168 = *(ptr_u *)&local_968[96];
                    *(uint8_t *)(v1220 + (uint64_t)(v1222 >> 4) * 48 + ((uint64_t)(v1222 & 0xf) << 1) + 16) = v1168->f0x0_8;
                    v1191 = (uint64_t)(v1222 >> 4) * 48 + (uint64_t)v1220 + ((uint64_t)(v1222 & 0xf) << 1) + 17;
                }
            L_b185:
                sub_144e89630(a1, *(uint8_t *)v1191);
                v1224 = v1168->f0x10_32;
                v425 = (uint32_t)sub_144e89140(v1224, 6);
                v1188 = v1168->f0x18_32;
                v1225 = 6;
                v1187 = v1224;
            } else {
                if (((uint8_t)v1190 & 3) != 0) {
                    v1226 = 0x340e7;
                } else {
                    v1226 = (uint64_t)((v1168->f0x18_8 & 3) == 0) + 0x340e7;
                }
                sub_144e89630(a1, *(uint8_t *)(g_1498fc320 + v1226));
                v1227 = v1168->f0x10_32;
                v425 = (uint32_t)sub_144e89140(v1227, 5);
                v1188 = v1168->f0x18_32;
                v1225 = 5;
                v1187 = v1227;
            }
            v426 = (uint32_t)sub_144e89140(v1188, v1225);
            v1189 = (void *)g_1498fc320;
        }
        v1228 = v1168->f0x4_64;
        v1229 = v1168->f0xc_32;
        v1230 = v1168->f0x14_32;
        v1231 = ((v1229 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1229 & 7) << 2) + 192)) >> 4;
        *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v1228, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v1228 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v1228 >> 32) & 7) << 2) + 192), 32, 32)), 4);
        *(uint32_u *)&local_8f8[8] = v1231;
        *(uint32_u *)&local_8f8[12] = 0;
        *(uint32_u *)&local_8f8[16] = v1187;
        *(uint32_u *)&local_8f8[20] = v1230;
        *(uint32_u *)&local_8f8[24] = v1188;
        *(uint32_u *)&local_8f8[28] = (uint32_t)v1169 - 1;
        v1232 = *(uint16_u *)(v1189 + ((uint64_t)v1168->f0x0_8 << 1) + 0x34102);
        v1233 = *(uint64_u *)(a1->f0x0_64 + 184);
        if (v1233 != (uint64_t)sub_144e897d0) {
            ((fn_t)v1233)(a1, v1232, local_8f8, 32);
        } else if (v1232 != 0) {
            v1234 = (struct s_144e80070_34 *)a1->f0x8_64;
            v1235 = (uint32_t)v1232 >> 2;
            sub_144da8e20(v1234, v1232, sub_144e3d460(v1234, v1232, local_8f8, 32));
            *(uint16_u *)((void *)v1234 + (v1235 << 1) + 0x70c0) = 0;
        }
        v476 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (v476 != (uint64_t)sub_140056ba0) {
            v477 = v425;
            v478 = v426;
            ((fn_t)v476)(a1, v477, v478, 1);
            return (uint32_t)local_879;
        }
        v36 = (struct s_144e80070_34 *)a1->f0x8_64;
        v36->f0x121a4_8 = 1;
        sub_140056a20(v36, v425, v426, 1);
        if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
            return (uint32_t)local_879;
        }
        if ((uint8_t)sub_144e88f60(v36) == 0) {
            return (uint32_t)local_879;
        }
        v1236 = (void *)v36->f0x12198_64;
        for (;;) {
            if ((*(uint32_u *)v1236 & 0xe000000) == 0x2000000) {
                sub_140056cb0(v36, __noarg, __noarg);
                return (uint32_t)local_879;
            }
            sub_140037a50(v1236, 0, 1);
        }
        break;
    case 46:
        v1237 = *(ptr_u *)&local_968[96];
        v1238 = *(uint8_t *)&local_798[10];
        v1239 = (uint64_t)local_968 + (uint64_t)(v1237->f0x4_32 & 7) * 24 + 312;
        if (v1238 == 0) {
            sub_144e89630(a1, *(uint8_t *)&g_149930399);
            sub_144e89510(a1, *(uint32_u *)&g_149930350, v1239);
            v1240 = sub_144e89070(v1237->f0x18_32 * v1237->f0x10_32);
            v1241 = v1237->f0x4_32;
            v1242 = ((uint32_t)v1240 + 3) >> 2;
            v1243 = *(uint64_u *)(a1->f0x0_64 + 128);
            v1244 = ((v1241 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1241 & 7) << 2) + 144)) >> 4;
            if (v1243 != (uint64_t)sub_140056c20) {
                ((fn_t)v1243)(a1, v1244, v1242);
            } else {
                v1245 = (struct s_144e80070_34 *)a1->f0x8_64;
                *(uint32_u *)local_8f8 = v1244;
                *(uint32_u *)&local_8f8[4] = v1242;
                sub_144e89080(v1245, local_8f8, 2, 0);
            }
            v32 = sub_144e89090((uint32_t)v1240);
            v33 = *(uint64_u *)(a1->f0x0_64 + 352);
            if (v33 != (uint64_t)sub_140056ba0) {
                v34 = (uint32_t)v32;
                v35 = 1;
                ((fn_t)v33)(a1, v34, v35, 1);
                return (uint32_t)local_879;
            }
            v36 = (struct s_144e80070_34 *)a1->f0x8_64;
            v36->f0x121a4_8 = 1;
            sub_140056a20(v36, (uint32_t)v32, 1, 1);
            if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v36) == 0) {
                return (uint32_t)local_879;
            }
            v1246 = (void *)v36->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v1246 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v36, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v1246, 0, 1);
            }
        }
        v1247 = *(uint32_u *)&g_149930340;
        v1248 = (uint64_t)local_968 + (uint64_t)(v1237->f0xc_32 & 7) * 24;
        v1249 = *(uint128_u *)(v1248 + 240);
        v1250 = (uint64_t)local_968 + (uint64_t)(v1237->f0x8_32 & 7) * 24;
        v1251 = *(uint128_u *)(v1250 + 240);
        v1252 = *(uint32_u *)&g_149930344;
        v1253 = *(uint64_u *)(v1250 + 256);
        *(uint64_u *)&local_4f8[16] = *(uint64_u *)(v1248 + 256);
        v1254 = *(uint32_u *)&g_149930350;
        *(uint64_u *)&local_518[16] = v1253;
        *(uint128_t *)local_4f8 = v1249;
        *(uint128_t *)local_518 = v1251;
        sub_144e89470(a1, v1254, v1239, v1247, local_518, v1252, local_4f8);
        v1255 = v1237->f0x14_32;
        if (v1237->f0x10_32 != 1) {
            if (((uint8_t)v1255 & 3) == 0 && (*(uint8_t *)(*(uint64_u *)&local_968[96] + 24) & 3) == 0) {
                sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
                v1256 = *(uint32_u *)&local_8f8[12];
                if (*(uint8_t *)&local_8f8[16] == 0) {
                    v1257 = v1256 >> 4;
                    v1258 = *(ptr_u *)local_8f8;
                    v1259 = v1256 & 0xf;
                } else {
                    v1258 = *(ptr_u *)local_8f8;
                    v1259 = v1256 & 0xf;
                    v1257 = v1256 >> 4;
                    *(uint8_t *)(v1258 + v1257 * 48 + (v1259 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                }
                v1260 = v1257 * 48 + (uint64_t)v1258 + (v1259 << 1) + 17;
            } else {
                v1260 = *(uint8_t *)*(uint64_u *)&local_968[96] + (uint64_t)g_149930398;
            }
            sub_144e89630(a1, *(uint8_t *)v1260);
            v1237 = *(ptr_u *)&local_968[96];
            v1261 = v1237->f0x10_32;
            v1262 = sub_144e89140(v1261, 6);
            v1263 = v1237->f0x18_32;
            v426 = (uint32_t)sub_144e89140(v1263, 6);
            v1264 = v1261;
            v1265 = v1263;
            v1266 = (void *)g_1498fc320;
            v425 = v1262;
        } else {
            sub_144e89630(a1, *(uint8_t *)(g_149930405 + ((v1255 & 3) == 0)));
            v1267 = v1237->f0x18_32;
            v1264 = v1237->f0x10_32;
            v1265 = v1267;
            v1266 = (void *)g_1498fc320;
            v425 = (v1267 + 15) >> 4;
            v426 = 1;
        }
        v1268 = v1237->f0x4_64;
        v1269 = v1237->f0xc_32;
        v1270 = v1237->f0x14_32;
        v1271 = ((v1269 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1269 & 7) << 2) + 192)) >> 4;
        *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v1268, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v1268 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v1268 >> 32) & 7) << 2) + 192), 32, 32)), 4);
        *(uint32_u *)&local_8f8[8] = v1271;
        *(uint32_u *)&local_8f8[12] = 0;
        *(uint32_u *)&local_8f8[16] = v1264;
        *(uint32_u *)&local_8f8[20] = v1270;
        *(uint32_u *)&local_8f8[24] = v1265;
        *(uint32_u *)&local_8f8[28] = (uint32_t)v1238 - 1;
        v1272 = *(uint16_u *)(v1266 + ((uint64_t)v1237->f0x0_8 << 1) + 0x34102);
        v1273 = *(uint64_u *)(a1->f0x0_64 + 184);
        if (v1273 != (uint64_t)sub_144e897d0) {
            ((fn_t)v1273)(a1, v1272, local_8f8, 32);
        } else if (v1272 != 0) {
            v1274 = (struct s_144e80070_34 *)a1->f0x8_64;
            v1275 = (uint32_t)v1272 >> 2;
            sub_144da8e20(v1274, v1272, sub_144e3d460(v1274, v1272, local_8f8, 32));
            *(uint16_u *)((void *)v1274 + (v1275 << 1) + 0x70c0) = 0;
        }
        v476 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (v476 != (uint64_t)sub_140056ba0) {
            v477 = v425;
            v478 = v426;
            ((fn_t)v476)(a1, v477, v478, 1);
            return (uint32_t)local_879;
        }
        v36 = (struct s_144e80070_34 *)a1->f0x8_64;
        v36->f0x121a4_8 = 1;
        sub_140056a20(v36, v425, v426, 1);
        if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
            return (uint32_t)local_879;
        }
        if ((uint8_t)sub_144e88f60(v36) == 0) {
            return (uint32_t)local_879;
        }
        v1276 = (void *)v36->f0x12198_64;
        for (;;) {
            if ((*(uint32_u *)v1276 & 0xe000000) == 0x2000000) {
                sub_140056cb0(v36, __noarg, __noarg);
                return (uint32_t)local_879;
            }
            sub_140037a50(v1276, 0, 1);
        }
        break;
    case 47:
        goto L_b570;
    case 52:
        v1277 = *(ptr_u *)&local_968[96];
        *(ptr_u *)&local_8f8[56] = a1;
        v1278 = *(uint32_u *)(v1277 + 12);
        v1279 = v1277 + ((uint64_t)(uint8_t)*(uint32_u *)(v1277 + 8) << 2);
        v1280 = v1279 + 24;
        v1281 = (uint64_t)local_968 + (uint64_t)(*(uint32_u *)(v1277 + 24) & 7) * 24;
        v1282 = v1281 + 240;
        v1283 = *(uint32_u *)(v1277 + 28);
        *(ptr_u *)&local_8f8[64] = (void *)local_968 + (uint64_t)(*(uint32_u *)(v1277 + 4) & 7) * 24 + 312;
        v1284 = v1278 & 0xf;
        v1285 = (v1278 >> 4) & 0xf;
        v1286 = (uint64_t)local_968 + (uint64_t)(v1283 & 7) * 24 + 240;
        v1287 = v1285 != 0;
        if (((v1284 != 1) & v1287) == 0) {
            *(uint64_u *)&local_798[16] = v1286;
            if (v1284 == 1) {
                v1288 = 1;
            } else {
                v1288 = *(uint32_u *)(v1279 + 28);
            }
            v1289 = v1280 + ((uint64_t)v1284 << 2);
            v1290 = *(uint32_u *)(v1289 + 4);
            v1291 = *(uint32_u *)v1289;
            *(uint32_u *)&local_8a9[33] = v1290;
            if (!v1287) {
                *(uint32_u *)&local_8a9[25] = v1291;
                v1292 = v1288 * v1291;
                v1293 = sub_144e890c0(v1292);
                v1294 = v1288 * v1290;
                v1295 = (uint32_t)v1293 + 31;
                v1296 = v1295 & 0xffffffe0;
                v1297 = v1296 + (uint32_t)sub_144e890c0(v1294);
                v1298 = sub_144e890b0(v1297);
                v1299 = v1295 >> 5;
                *(uint32_u *)&local_968[104] = v1298;
                if (((uint8_t)(v1294 | v1292) & 3) != 0) {
                    v1300 = (void *)&g_1499303cd;
                    v1286 = *(uint64_u *)&local_798[16];
                    v1301 = v1288;
                    v548 = 1;
                    goto L_b214;
                }
                v1286 = *(uint64_u *)&local_798[16];
                v1301 = v1288;
                v548 = 1;
                goto L_b211;
            }
            v1301 = v1288;
            v548 = v1291;
            v1286 = *(uint64_u *)&local_798[16];
        } else {
            v1302 = *(uint32_u *)v1280;
            v1303 = v1280 + ((uint64_t)v1284 << 2);
            v1301 = *(uint32_u *)v1303;
            v1288 = *(uint32_u *)(v1303 + 4);
            *(uint32_u *)&local_8a9[33] = v1302;
            v548 = v1302;
        }
        v1304 = (uint32_t)sub_144e890c0(v1301) + 31;
        v1305 = v1304 & 0xffffffe0;
        v1306 = v1305 + (uint32_t)sub_144e890c0(v1288);
        v1307 = sub_144e890b0(v1306);
        v1299 = v1304 >> 5;
        *(uint32_u *)&local_968[104] = v1307;
        if (((uint8_t)(v1301 | v1288) & 3) != 0) {
            *(uint32_u *)&local_8a9[25] = v548;
            v1300 = (void *)&g_1499303cd;
            goto L_b214;
        }
        *(uint32_u *)&local_8a9[25] = v548;
    L_b211:
        sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
        v1308 = *(uint32_u *)&local_8f8[12];
        if (*(uint8_t *)&local_8f8[16] != 0) {
            v1309 = *(uint64_u *)local_8f8;
            v1310 = v1308 & 0xf;
            v1311 = v1308 >> 4;
            *(uint8_t *)(v1311 * 48 + v1309 + (v1310 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
            v1300 = (void *)(v1311 * 48 + v1309 + (v1310 << 1) + 17);
        } else {
            v1312 = v1308 >> 4;
            v1313 = *(uint64_u *)local_8f8;
            v1314 = v1308 & 0xf;
            v1300 = (void *)(v1312 * 48 + v1313 + (v1314 << 1) + 17);
        }
    L_b214:
        a1 = *(ptr_u *)&local_8f8[56];
        sub_144e89630(a1, *(uint8_t *)v1300);
        v1315 = *(uint128_u *)v1282;
        v1316 = *(uint128_u *)v1286;
        v1317 = *(uint64_u *)(v1281 + 256);
        v1318 = *(uint32_u *)&g_149930340;
        *(uint64_u *)&local_638[16] = *(uint64_u *)(v1286 + 16);
        v1319 = *(uint32_u *)&g_149930344;
        *(uint64_u *)&local_658[16] = v1317;
        v1320 = *(uint32_u *)&g_149930350;
        *(uint128_t *)local_658 = v1315;
        v1321 = *(ptr_u *)&local_8f8[64];
        *(uint128_t *)local_638 = v1316;
        sub_144e89470(a1, v1320, v1321, v1318, local_658, v1319, local_638);
        v1322 = *(ptr_u *)&local_968[96];
        v1323 = v1322->f0x4_32;
        *(uint32_u *)local_8f8 = ((v1323 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1323 & 7) << 2) + 144)) >> 4;
        v1324 = v1322->f0x18_64;
        v1325 = *(uint32_u *)&local_8a9[25];
        v1326 = *(uint32_u *)&local_8a9[33];
        *(uint64_u *)&local_8f8[4] = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v1324, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v1324 & 7) << 2) + 192), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v1324 >> 32) & 7) << 2) + 192), 32, 32)), 4);
        *(uint32_u *)&local_8f8[12] = v1325;
        *(uint32_u *)&local_8f8[16] = v1301;
        *(uint32_u *)&local_8f8[20] = v1326;
        *(uint32_u *)&local_8f8[24] = v1288;
        *(uint32_u *)&local_8f8[28] = v1299;
        *(uint32_u *)&local_8f8[32] = v1285;
        v1327 = *(uint16_u *)(g_149930422 + ((uint64_t)v1322->f0x0_8 << 1));
        v1328 = *(uint64_u *)(a1->f0x0_64 + 184);
        if (v1328 != (uint64_t)sub_144e897d0) {
            ((fn_t)v1328)(a1, v1327, local_8f8, 36);
        } else if (v1327 != 0) {
            v1329 = (struct s_144e80070_34 *)a1->f0x8_64;
            v1330 = (uint32_t)v1327 >> 2;
            sub_144da8e20(v1329, v1327, sub_144e3d460(v1329, v1327, local_8f8, 36));
            *(uint16_u *)((void *)v1329 + (v1330 << 1) + 0x70c0) = 0;
        }
        v476 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (v476 != (uint64_t)sub_140056ba0) {
            v477 = *(uint32_u *)&local_968[104];
            v478 = v548;
            ((fn_t)v476)(a1, v477, v478, 1);
            return (uint32_t)local_879;
        }
        v36 = (struct s_144e80070_34 *)a1->f0x8_64;
        v1331 = *(uint32_u *)&local_968[104];
        v36->f0x121a4_8 = 1;
        sub_140056a20(v36, v1331, v548, 1);
        if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
            return (uint32_t)local_879;
        }
        if ((uint8_t)sub_144e88f60(v36) == 0) {
            return (uint32_t)local_879;
        }
        v1332 = (void *)v36->f0x12198_64;
        for (;;) {
            if ((*(uint32_u *)v1332 & 0xe000000) == 0x2000000) {
                sub_140056cb0(v36, __noarg, __noarg);
                return (uint32_t)local_879;
            }
            sub_140037a50(v1332, 0, 1);
        }
        break;
    case 53:
        v1333 = *(ptr_u *)&local_968[96];
        *(ptr_u *)&local_8f8[56] = a1;
        v1334 = v1333->f0x64_64;
        v1335 = v1333->f0x7c_32;
        v1336 = v1333->f0x8c_32;
        v1337 = v1333->f0x90_32;
        v1338 = (uint64_t)local_968 + (uint64_t)(v1333->f0x8_32 & 7) * 24;
        v1339 = v1338 + 240;
        v1340 = (uint64_t)local_968 + (uint64_t)(v1333->f0x4_32 & 7) * 24 + 312;
        *(uint32_u *)&local_968[104] = v1333->f0x78_32;
        if (((uint8_t)(v1334 >> 32) & 3) != 0) {
            v1341 = (void *)&g_1499303ce;
        } else if ((v1335 & 3) != 0 || (v1337 & 3) != 0) {
            v1341 = (void *)&g_1499303ce;
        } else {
            sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
            v1342 = *(uint32_u *)&local_8f8[12];
            if (*(uint8_t *)&local_8f8[16] != 0) {
                v1343 = *(ptr_u *)local_8f8;
                v1344 = v1342 & 0xf;
                v1345 = v1342 >> 4;
                *(uint8_t *)((void *)v1343 + v1345 * 48 + (v1344 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
            } else {
                v1345 = v1342 >> 4;
                v1343 = *(ptr_u *)local_8f8;
                v1344 = v1342 & 0xf;
            }
            v1341 = (void *)v1343 + v1345 * 48 + (v1344 << 1) + 17;
        }
        v1346 = *(ptr_u *)&local_8f8[56];
        sub_144e89630(v1346, *(uint8_t *)v1341);
        v1347 = *(uint128_u *)v1339;
        v1348 = *(uint32_u *)&g_149930340;
        v1349 = *(uint32_u *)&g_149930350;
        *(uint64_u *)&local_618[16] = *(uint64_u *)(v1338 + 256);
        *(uint128_t *)local_618 = v1347;
        sub_144e894e0(v1346, v1349, v1340, v1348, local_618);
        v1350 = *(ptr_u *)&local_968[96];
        v1351 = v1350->f0x60_32;
        if (v1351 == 1 || (((uint32_t)(v1334 >> 32) != 1) | (v1351 == 0)) == 0) {
            v1352 = (uint32_t)v1334;
            v1353 = 1;
            v1354 = *(uint32_u *)&local_968[104];
            v1355 = insert128(v_shuffle32x4(v_shuffle32x4(v1352, v1352, 0, 0, 0, 0), 1, 4, 1, 6, 7), v1336, 96, 32);
        } else {
            v1353 = *(uint32_u *)&local_968[104];
            v1354 = v1335;
            v1355 = insert128(insert128((uint128_t)v1334, v1336, 64, 32), v1337, 96, 32);
        }
        v1356 = v1350->f0x4_64;
        a1 = *(ptr_u *)&local_8f8[56];
        *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v1356, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v1356 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v1356 >> 32) & 7) << 2) + 192), 32, 32)), 4);
        *(uint32_u *)&local_8f8[8] = v1353;
        *(uint32_u *)&local_8f8[12] = v1354;
        *(uint128_u *)&local_8f8[16] = v1355;
        v1357 = *(uint16_u *)(g_149930422 + ((uint64_t)v1350->f0x0_8 << 1));
        v1358 = *(uint64_u *)(a1->f0x0_64 + 184);
        if (v1358 != (uint64_t)sub_144e897d0) {
            ((fn_t)v1358)(a1, v1357, local_8f8, 32);
        } else if (v1357 != 0) {
            v1359 = (struct s_144e80070_34 *)a1->f0x8_64;
            v1360 = (uint32_t)v1357 >> 2;
            sub_144da8e20(v1359, v1357, sub_144e3d460(v1359, v1357, local_8f8, 32));
            *(uint16_u *)((void *)v1359 + (v1360 << 1) + 0x70c0) = 0;
        }
        v1361 = sub_144e89090(v1354);
        v33 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (v33 != (uint64_t)sub_140056ba0) {
            v34 = (uint32_t)v1361;
            v35 = v1353;
            ((fn_t)v33)(a1, v34, v35, 1);
            return (uint32_t)local_879;
        }
        v36 = (struct s_144e80070_34 *)a1->f0x8_64;
        v36->f0x121a4_8 = 1;
        sub_140056a20(v36, (uint32_t)v1361, v1353, 1);
        if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
            return (uint32_t)local_879;
        }
        if ((uint8_t)sub_144e88f60(v36) == 0) {
            return (uint32_t)local_879;
        }
        v1362 = (void *)v36->f0x12198_64;
        for (;;) {
            if ((*(uint32_u *)v1362 & 0xe000000) == 0x2000000) {
                sub_140056cb0(v36, __noarg, __noarg);
                return (uint32_t)local_879;
            }
            sub_140037a50(v1362, 0, 1);
        }
        break;
    case 56:
        goto L_b566;
    case 59:
        v1363 = *(ptr_u *)&local_968[96];
        *(ptr_u *)&local_8f8[56] = a1;
        v1364 = v1363->f0x58_32;
        v1365 = v1363->f0x2c_32;
        v1366 = (uint64_t)local_968 + (uint64_t)(v1363->f0x8_32 & 7) * 24;
        v1367 = v1366 + 240;
        v1368 = v1363->f0xc_32;
        *(ptr_u *)&local_968[104] = (void *)local_968 + (uint64_t)(v1363->f0x4_32 & 7) * 24 + 312;
        v1369 = (uint64_t)local_968 + (uint64_t)(v1368 & 7) * 24;
        v1370 = v1369 + 240;
        v1371 = v1363->f0x10_32;
        if (v1365 < 5) {
            if (v1371 == 1) {
                v1372 = 1;
                v1373 = 20;
                v1374 = 1;
            } else if (v1364 != 0) {
                v1372 = *(uint32_u *)(*(uint64_u *)&local_968[96] + 20);
                v1373 = 24;
                v1374 = v1364;
            } else {
                v1375 = *(uint32_u *)(*(uint64_u *)&local_968[96] + 24);
                if (v1375 != 1) {
                    *(uint32_u *)&local_8f8[64] = *(uint32_u *)(*(uint64_u *)&local_968[96] + 20);
                    if (v1375 < 5) {
                        v1376 = v1375;
                        v1372 = v1365;
                        v1377 = (uint64_t)&g_1499303d4;
                        v1374 = 0;
                        v1378 = 1;
                        goto L_b55;
                    }
                    if (((uint8_t)v1375 & 3) != 0) {
                        v1376 = v1375;
                        v1377 = (uint64_t)&g_1499303d4;
                        v1372 = (uint32_t)sub_144e890c0(v1376);
                        v1374 = 0;
                        v1378 = v1365;
                        goto L_b55;
                    }
                    for (;;) {
                        v1379 = *(uint32_u *)&g_149930410;
                        if (v1379 == 0) {
                            v1380 = 0;
                        } else {
                            v1381 = *(ptr_u *)&g_149930418;
                            v1382 = v1379 - 1;
                            v1383 = v1382 & 0x4710ff;
                            for (;;) {
                                v1384 = v1381 + (uint64_t)v1383 * 48;
                                v1385 = *(uint128_t *)v1384;
                                v1386 = movemask8x16(v_eq8x16(v1385, u128(0x1313131313131313, 0x1313131313131313)));
                                if (v1386 != 0) {
                                    v1387 = (uint16_t)v1386;
                                    do {
                                        v1388 = ctz32(v1387);
                                        if (*(uint8_t *)(v1384 + ((uint64_t)v1388 << 1) + 16) != 60) goto continue_144e88e1f;
                                        v1389 = v1379 << 4;
                                        v1390 = v1388 | (v1383 << 4);
                                        if (v1390 == v1389) {
                                            v1391 = v1389;
                                            v1376 = v1375;
                                            v1377 = (uint64_t)(v1391 >> 4) * 48 + (uint64_t)v1381 + ((uint64_t)(v1391 & 0xf) << 1) + 17;
                                            v1372 = (uint32_t)sub_144e890c0(v1376);
                                            v1374 = 0;
                                            v1378 = v1365;
                                            goto L_b55;
                                        }
                                        v1392 = v1390;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(v1381 + (uint64_t)(v1392 >> 4) * 48 + (v1392 & 0xf)))) goto continue_144e87033;
                                            v1376 = v1375;
                                            v1393 = v1392;
                                            v1377 = (uint64_t)(v1393 >> 4) * 48 + (uint64_t)v1381 + ((uint64_t)(v1393 & 0xf) << 1) + 17;
                                            goto L_b54;
                                        continue_144e87033:
                                            v1394 = v1392 + 1;
                                            v1392 = v1394;
                                        } while (v1389 != v1392);
                                        v1395 = v1389;
                                        v1376 = v1375;
                                        v1377 = (uint64_t)(v1395 >> 4) * 48 + (uint64_t)v1381 + ((uint64_t)(v1395 & 0xf) << 1) + 17;
                                        v1372 = (uint32_t)sub_144e890c0(v1376);
                                        v1374 = 0;
                                        v1378 = v1365;
                                        goto L_b55;
                                    continue_144e88e1f:
                                        v1396 = (v1387 - 1) & v1387;
                                        v1387 = v1396;
                                    } while (v1387 != 0);
                                }
                                v1397 = movemask8x16(v_select8x16(v1385, v_neg8x16(v1385), v1385) & v_ne8x16(v1385, 0));
                                if (v1397 != 0) break;
                                v1383 = (v1383 + 1) & v1382;
                            }
                            v1398 = *(uint32_u *)&g_149930414;
                            if (v1398 != v1379 * 1392 / 100) break;
                            v1380 = v1398;
                        }
                        sub_145dd1910(v1380 << 1);
                    }
                    v1399 = ctz32(v1397);
                    *(uint8_t *)(v1384 + v1399) = 19;
                    *(uint32_u *)&g_149930414 = *(uint32_u *)&g_149930414 + 1;
                    v1400 = (v1383 << 4) | v1399;
                    v1401 = *(ptr_u *)&g_149930418;
                    v1402 = *(uint32_u *)&g_149930410 << 4;
                    if (v1400 == v1402) {
                        v1403 = v1400;
                        v1376 = v1375;
                        *(uint8_t *)(v1401 + (uint64_t)(v1403 >> 4) * 48 + ((uint64_t)(v1403 & 0xf) << 1) + 16) = 60;
                        v1377 = (uint64_t)(v1403 >> 4) * 48 + (uint64_t)v1401 + ((uint64_t)(v1403 & 0xf) << 1) + 17;
                        goto L_b1011;
                    }
                    v1404 = v1400;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v1401 + (uint64_t)(v1404 >> 4) * 48 + (v1404 & 0xf)))) goto continue_144e88eb0;
                        v1376 = v1375;
                        *(uint8_t *)(v1401 + (uint64_t)(v1404 >> 4) * 48 + ((uint64_t)(v1404 & 0xf) << 1) + 16) = 60;
                        v1377 = (uint64_t)(v1404 >> 4) * 48 + (uint64_t)v1401 + ((uint64_t)(v1404 & 0xf) << 1) + 17;
                        goto L_b1011;
                    continue_144e88eb0:
                        v1405 = v1404 + 1;
                        v1404 = v1405;
                    } while (v1402 != v1404);
                    v1406 = v1402;
                    v1376 = v1375;
                    v1407 = v1406;
                    *(uint8_t *)(v1401 + (uint64_t)(v1407 >> 4) * 48 + ((uint64_t)(v1407 & 0xf) << 1) + 16) = 60;
                    goto L_b1033;
                }
                v1372 = 1;
                v1373 = 20;
                v1374 = 1;
            }
            v1408 = *(ptr_u *)&local_968[96];
            *(uint32_u *)&local_8f8[64] = v1372;
            v1377 = (uint64_t)&g_1499303d4;
            v1376 = *(uint32_u *)((void *)v1408 + v1373);
            v1378 = 1;
            goto L_b55;
        }
        if (v1371 == 1) {
            v1409 = *(ptr_u *)&local_968[96];
            v1410 = 20;
            v1378 = 1;
            v1374 = 1;
        } else if (v1364 != 0) {
            v1409 = *(ptr_u *)&local_968[96];
            v1410 = 24;
            v1378 = v1409->f0x14_32;
            v1374 = v1364;
        } else {
            v1409 = *(ptr_u *)&local_968[96];
            v1411 = v1409->f0x18_32;
            if (v1411 != 1) {
                *(uint32_u *)&local_8f8[64] = v1409->f0x14_32;
                if (v1411 < 5) {
                    v1376 = v1411;
                    v1372 = v1365;
                    v1377 = (uint64_t)&g_1499303d4;
                    v1374 = 0;
                    v1378 = 1;
                    goto L_b55;
                }
                if (((uint8_t)v1411 & 3) != 0) {
                    v1376 = v1411;
                    v1377 = (uint64_t)&g_1499303d4;
                    v1372 = (uint32_t)sub_144e890c0(v1376);
                    v1374 = 0;
                    v1378 = v1365;
                    goto L_b55;
                }
                for (;;) {
                    v1412 = *(uint32_u *)&g_149930410;
                    if (v1412 == 0) {
                        v1413 = 0;
                    } else {
                        v1414 = *(ptr_u *)&g_149930418;
                        v1415 = v1412 - 1;
                        v1416 = v1415 & 0x4710ff;
                        for (;;) {
                            v1417 = v1414 + (uint64_t)v1416 * 48;
                            v1418 = *(uint128_t *)v1417;
                            v1419 = movemask8x16(v_eq8x16(v1418, u128(0x1313131313131313, 0x1313131313131313)));
                            if (v1419 != 0) {
                                v1420 = (uint16_t)v1419;
                                do {
                                    v1421 = ctz32(v1420);
                                    if (*(uint8_t *)(v1417 + ((uint64_t)v1421 << 1) + 16) != 60) goto continue_144e87151;
                                    v1422 = v1412 << 4;
                                    v1423 = v1421 | (v1416 << 4);
                                    if (v1423 == v1422) {
                                        v1424 = v1422;
                                        v1376 = v1411;
                                        v1377 = (uint64_t)(v1424 >> 4) * 48 + (uint64_t)v1414 + ((uint64_t)(v1424 & 0xf) << 1) + 17;
                                        goto L_b54;
                                    }
                                    v1425 = v1423;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(v1414 + (uint64_t)(v1425 >> 4) * 48 + (v1425 & 0xf)))) goto continue_144e87200;
                                        v1376 = v1411;
                                        v1426 = v1425;
                                        v1377 = (uint64_t)(v1426 >> 4) * 48 + (uint64_t)v1414 + ((uint64_t)(v1426 & 0xf) << 1) + 17;
                                        v1372 = (uint32_t)sub_144e890c0(v1376);
                                        v1374 = 0;
                                        v1378 = v1365;
                                        goto L_b55;
                                    continue_144e87200:
                                        v1427 = v1425 + 1;
                                        v1425 = v1427;
                                    } while (v1422 != v1425);
                                    v1428 = v1422;
                                    v1376 = v1411;
                                    v1377 = (uint64_t)(v1428 >> 4) * 48 + (uint64_t)v1414 + ((uint64_t)(v1428 & 0xf) << 1) + 17;
                                    v1372 = (uint32_t)sub_144e890c0(v1376);
                                    v1374 = 0;
                                    v1378 = v1365;
                                    goto L_b55;
                                continue_144e87151:
                                    v1429 = (v1420 - 1) & v1420;
                                    v1420 = v1429;
                                } while (v1420 != 0);
                            }
                            v1430 = movemask8x16(v_select8x16(v1418, v_neg8x16(v1418), v1418) & v_ne8x16(v1418, 0));
                            if (v1430 != 0) break;
                            v1416 = (v1416 + 1) & v1415;
                        }
                        v1431 = *(uint32_u *)&g_149930414;
                        if (v1431 != v1412 * 1392 / 100) break;
                        v1413 = v1431;
                    }
                    sub_145dd1910(v1413 << 1);
                }
                v1432 = ctz32(v1430);
                *(uint8_t *)(v1417 + v1432) = 19;
                *(uint32_u *)&g_149930414 = *(uint32_u *)&g_149930414 + 1;
                v1433 = (v1416 << 4) | v1432;
                v1401 = *(ptr_u *)&g_149930418;
                v1434 = *(uint32_u *)&g_149930410 << 4;
                if (v1433 == v1434) {
                    v1435 = v1433;
                    v1376 = v1411;
                    *(uint8_t *)(v1401 + (uint64_t)(v1435 >> 4) * 48 + ((uint64_t)(v1435 & 0xf) << 1) + 16) = 60;
                    v1377 = (uint64_t)(v1435 >> 4) * 48 + (uint64_t)v1401 + ((uint64_t)(v1435 & 0xf) << 1) + 17;
                    goto L_b1011;
                }
                v1436 = v1433;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v1401 + (uint64_t)(v1436 >> 4) * 48 + (v1436 & 0xf)))) goto continue_144e88549;
                    v1376 = v1411;
                    *(uint8_t *)(v1401 + (uint64_t)(v1436 >> 4) * 48 + ((uint64_t)(v1436 & 0xf) << 1) + 16) = 60;
                    v1377 = (uint64_t)(v1436 >> 4) * 48 + (uint64_t)v1401 + ((uint64_t)(v1436 & 0xf) << 1) + 17;
                    goto L_b1011;
                continue_144e88549:
                    v1437 = v1436 + 1;
                    v1436 = v1437;
                } while (v1434 != v1436);
                v1438 = v1434;
                v1376 = v1411;
                v1407 = v1438;
                *(uint8_t *)(v1401 + (uint64_t)(v1407 >> 4) * 48 + ((uint64_t)(v1407 & 0xf) << 1) + 16) = 60;
                goto L_b1033;
            }
            v1410 = 20;
            v1378 = 1;
            v1374 = 1;
        }
        v1376 = *(uint32_u *)((void *)v1409 + v1410);
        *(uint32_u *)&local_8f8[64] = v1378;
        v1372 = v1365;
        v1377 = (uint64_t)&g_1499303d4;
        goto L_b55;
    L_b54:
        v1372 = (uint32_t)sub_144e890c0(v1376);
        v1374 = 0;
        v1378 = v1365;
        goto L_b55;
    L_b1033:
        v1377 = (uint64_t)(v1407 >> 4) * 48 + (uint64_t)v1401 + ((uint64_t)(v1407 & 0xf) << 1) + 17;
    L_b1011:
        v1372 = (uint32_t)sub_144e890c0(v1376);
        v1374 = 0;
        v1378 = v1365;
    L_b55:
        v1439 = sub_144e890b0(v1372);
        a1 = *(ptr_u *)&local_8f8[56];
        sub_144e89630(a1, *(uint8_t *)v1377);
        v1440 = *(uint128_u *)v1367;
        v1441 = *(uint128_u *)v1370;
        v1442 = *(uint64_u *)(v1366 + 256);
        v1443 = *(uint32_u *)&g_149930340;
        *(uint64_u *)&local_698[16] = *(uint64_u *)(v1369 + 256);
        v1444 = *(uint32_u *)&g_149930344;
        *(uint64_u *)&local_6b8[16] = v1442;
        v1445 = *(uint32_u *)&g_149930350;
        *(uint128_t *)local_6b8 = v1440;
        v1446 = *(ptr_u *)&local_968[104];
        *(uint128_t *)local_698 = v1441;
        sub_144e89470(a1, v1445, v1446, v1443, local_6b8, v1444, local_698);
        v1447 = *(ptr_u *)&local_968[96];
        v1448 = v1447->f0xc_32;
        v1449 = v1447->f0x4_64;
        v1450 = *(uint32_u *)&local_8f8[64];
        v1451 = ((v1448 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1448 & 7) << 2) + 192)) >> 4;
        *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v1449, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v1449 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v1449 >> 32) & 7) << 2) + 192), 32, 32)), 4);
        *(uint32_u *)&local_8f8[8] = v1451;
        *(uint32_u *)&local_8f8[12] = v1450;
        *(uint32_u *)&local_8f8[16] = v1376;
        *(uint32_u *)&local_8f8[20] = v1365;
        *(uint32_u *)&local_8f8[24] = v1374;
        v1452 = *(uint16_u *)(g_149930422 + ((uint64_t)v1447->f0x0_8 << 1));
        v1453 = *(uint64_u *)(a1->f0x0_64 + 184);
        if (v1453 != (uint64_t)sub_144e897d0) {
            ((fn_t)v1453)(a1, v1452, local_8f8, 28);
        } else if (v1452 != 0) {
            v1454 = (struct s_144e80070_34 *)a1->f0x8_64;
            v1455 = (uint32_t)v1452 >> 2;
            sub_144da8e20(v1454, v1452, sub_144e3d460(v1454, v1452, local_8f8, 28));
            *(uint16_u *)((void *)v1454 + (v1455 << 1) + 0x70c0) = 0;
        }
        v476 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (v476 != (uint64_t)sub_140056ba0) {
            v477 = (uint32_t)v1439;
            v478 = v1378;
            ((fn_t)v476)(a1, v477, v478, 1);
            return (uint32_t)local_879;
        }
        v36 = (struct s_144e80070_34 *)a1->f0x8_64;
        v36->f0x121a4_8 = 1;
        sub_140056a20(v36, (uint32_t)v1439, v1378, 1);
        if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
            return (uint32_t)local_879;
        }
        if ((uint8_t)sub_144e88f60(v36) == 0) {
            return (uint32_t)local_879;
        }
        v1456 = (void *)v36->f0x12198_64;
        for (;;) {
            if ((*(uint32_u *)v1456 & 0xe000000) == 0x2000000) {
                sub_140056cb0(v36, __noarg, __noarg);
                return (uint32_t)local_879;
            }
            sub_140037a50(v1456, 0, 1);
        }
        break;
    case 60:
        v1457 = *(ptr_u *)&local_968[96];
        v1458 = v1457->f0x4_32;
        v1459 = v1457->f0xc_32;
        v1460 = v1457->f0x10_32;
        v1461 = (uint64_t)local_968 + (uint64_t)(v1458 & 7) * 24 + 312;
        if (*(uint8_t *)&local_798[10] == 0) {
            v1462 = v1457->f0x8_32;
            if (v1458 != v1462) {
                *(uint8_t *)local_8a9 = 54;
                v1463 = (uint64_t)local_968 + (uint64_t)(v1462 & 7) * 24;
                v1464 = v1463 + 240;
                sub_144e899c0(local_8f8, local_8a9);
                v1465 = *(uint32_u *)&local_8f8[12];
                if (*(uint8_t *)&local_8f8[16] != 0) {
                    v1466 = *(ptr_u *)local_8f8;
                    v1467 = v1465 & 0xf;
                    v1468 = v1465 >> 4;
                    *(uint8_t *)(v1466 + v1468 * 48 + (v1467 << 1) + 16) = 54;
                } else {
                    v1468 = v1465 >> 4;
                    v1466 = *(ptr_u *)local_8f8;
                    v1467 = v1465 & 0xf;
                }
                sub_144e89630(a1, *(uint8_t *)(v1466 + v1468 * 48 + (v1467 << 1) + 17));
                v1469 = *(uint128_u *)v1464;
                v1470 = *(uint32_u *)&g_149930340;
                v1471 = *(uint32_u *)&g_149930350;
                *(uint64_u *)&local_6d8[16] = *(uint64_u *)(v1463 + 256);
                *(uint128_t *)local_6d8 = v1469;
                sub_144e894e0(a1, v1471, v1461, v1470, local_6d8);
                v1472 = v1457->f0x18_32;
                if (v1457->f0x14_32 < 2) {
                    v1473 = v1472;
                } else {
                    v1473 = v1472 * v1457->f0x1c_32;
                }
                v1474 = v1457->f0x4_64;
                v1475 = *(uint16_u *)&g_14993048e;
                *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v1474, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v1474 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v1474 >> 32) & 7) << 2) + 192), 32, 32)), 4);
                *(uint32_u *)&local_8f8[8] = 1;
                *(uint32_u *)&local_8f8[12] = v1473;
                *(uint32_u *)&local_8f8[16] = 1;
                *(uint32_u *)&local_8f8[20] = v1473;
                *(uint64_u *)&local_8f8[24] = 0;
                VCALL(a1, 23)(a1, v1475, local_8f8, 32);
                v1476 = v1473;
                ((int32_t (*)(FD_ANYARGS))sub_144e89090)(v1476,   &v695);
                v696 = (void *)a1->f0x0_64;
                ((fn_t)*(uint64_u *)(v696 + 352))(a1, (uint32_t)v695, 1, 1);
                return (uint32_t)local_879;
            }
        }
        v1477 = v1457->f0x30_32;
        v1478 = (uint64_t)local_968 + (uint64_t)(v1459 & 7) * 24;
        v1479 = v1478 + 240;
        v1480 = (uint64_t)local_968 + (uint64_t)(v1460 & 7) * 24;
        v1481 = v1480 + 240;
        if (v1457->f0x14_32 == 1) {
            v1482 = *(ptr_u *)&local_968[96];
            *(uint32_u *)&local_968[104] = 1;
            v1483 = v1477;
            v1484 = v1482->f0x18_32;
            v1485 = 1;
        } else {
            v1486 = *(ptr_u *)&local_968[96];
            v1487 = v1486->f0x1c_32;
            v1488 = v1486->f0x34_32;
            v1489 = v1486->f0x44_32;
            if (v1489 != 0) {
                v1485 = v1489;
                *(uint32_u *)&local_968[104] = v1477;
                v1483 = v1488;
                v1484 = v1487;
            } else if (v1487 == 1) {
                v1490 = *(ptr_u *)&local_968[96];
                *(uint32_u *)&local_968[104] = 1;
                v1483 = v1477;
                v1484 = v1490->f0x18_32;
                v1485 = 1;
            } else {
                v1485 = 0;
                *(uint32_u *)&local_968[104] = v1477;
                v1483 = v1488;
                v1484 = v1487;
            }
        }
        v1491 = sub_144e890b0(v1483);
        sub_144e89630(a1, *(uint8_t *)&g_1499303d5);
        v1492 = *(uint128_u *)v1479;
        v1493 = *(uint128_u *)v1481;
        v1494 = *(uint64_u *)(v1480 + 256);
        v1495 = *(uint32_u *)&g_149930340;
        *(uint64_u *)&local_6f8[16] = *(uint64_u *)(v1478 + 256);
        v1496 = *(uint32_u *)&g_149930344;
        *(uint64_u *)&local_718[16] = v1494;
        v1497 = *(uint32_u *)&g_149930350;
        *(uint128_t *)local_6f8 = v1492;
        *(uint128_t *)local_718 = v1493;
        sub_144e89470(a1, v1497, v1461, v1495, local_718, v1496, local_6f8);
        v1498 = *(ptr_u *)&local_968[96];
        v1499 = v1498->f0xc_32;
        v1500 = v1498->f0x10_32;
        v1501 = v1498->f0x4_32;
        v1502 = ((v1500 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1500 & 7) << 2) + 192)) >> 4;
        v1503 = ((v1499 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1499 & 7) << 2) + 192)) >> 4;
        *(uint32_u *)local_8f8 = ((v1501 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1501 & 7) << 2) + 144)) >> 4;
        *(uint32_u *)&local_8f8[4] = v1502;
        *(uint32_u *)&local_8f8[8] = v1503;
        *(uint32_u *)&local_8f8[12] = v1484;
        *(uint32_u *)&local_8f8[16] = v1483;
        *(uint32_u *)&local_8f8[20] = v1485;
        v1504 = *(uint16_u *)(g_149930422 + ((uint64_t)v1498->f0x0_8 << 1));
        v1505 = *(uint64_u *)(a1->f0x0_64 + 184);
        if (v1505 != (uint64_t)sub_144e897d0) {
            ((fn_t)v1505)(a1, v1504, local_8f8, 24);
        } else if (v1504 != 0) {
            v1506 = (struct s_144e80070_34 *)a1->f0x8_64;
            v1507 = (uint32_t)v1504 >> 2;
            sub_144da8e20(v1506, v1504, sub_144e3d460(v1506, v1504, local_8f8, 24));
            *(uint16_u *)((void *)v1506 + (v1507 << 1) + 0x70c0) = 0;
        }
        v476 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (v476 != (uint64_t)sub_140056ba0) {
            v477 = (uint32_t)v1491;
            v478 = *(uint32_u *)&local_968[104];
            ((fn_t)v476)(a1, v477, v478, 1);
            return (uint32_t)local_879;
        }
        v36 = (struct s_144e80070_34 *)a1->f0x8_64;
        v1508 = *(uint32_u *)&local_968[104];
        v36->f0x121a4_8 = 1;
        sub_140056a20(v36, (uint32_t)v1491, v1508, 1);
        if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
            return (uint32_t)local_879;
        }
        if ((uint8_t)sub_144e88f60(v36) == 0) {
            return (uint32_t)local_879;
        }
        v1509 = (void *)v36->f0x12198_64;
        for (;;) {
            if ((*(uint32_u *)v1509 & 0xe000000) == 0x2000000) {
                sub_140056cb0(v36, __noarg, __noarg);
                return (uint32_t)local_879;
            }
            sub_140037a50(v1509, 0, 1);
        }
        break;
    case 66: case 67:
        v1510 = *(ptr_u *)&local_968[96];
        v1511 = (uint64_t)local_968 + (uint64_t)(v1510->f0x8_32 & 7) * 24;
        v1512 = v1511 + 240;
        v1513 = (uint64_t)local_968 + (uint64_t)(v1510->f0x4_32 & 7) * 24 + 312;
        if ((v1510->f0xc_8 & 3) != 0) {
            v1514 = v15 + (uint64_t)g_149930398;
        } else if ((v1510->f0x10_8 & 3) != 0) {
            v1514 = v15 + (uint64_t)g_149930398;
        } else if ((v1510->f0x14_8 & 3) != 0) {
            v1514 = v15 + (uint64_t)g_149930398;
        } else {
            for (;;) {
                v1515 = *(uint32_u *)&g_149930410;
                if (v1515 == 0) {
                    v1516 = 0;
                } else {
                    v1517 = v1510->f0x0_8;
                    v1518 = v1515 - 1;
                    v1519 = (uint32_t)v1517 * 0x85ebca6b;
                    v1520 = ((v1519 >> 13) ^ v1519) * 0xc2b2ae35;
                    v1521 = (v1520 >> 16) ^ v1520;
                    v1522 = *(ptr_u *)&g_149930418;
                    v1523 = (uint8_t)v1521 & 0x7f;
                    v1524 = v1521 >> 7;
                    for (;;) {
                        v1525 = v1524 & v1518;
                        v1526 = v1522 + (uint64_t)v1525 * 48;
                        v1527 = *(uint128_t *)v1526;
                        v1528 = movemask8x16(v_eq8x16(v1527, v_shuffle8x16((uint128_t)v1523, (uint128_t)v1523, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v1528 != 0) {
                            v1529 = (uint16_t)v1528;
                            do {
                                v1530 = ctz32(v1529);
                                if (*(uint8_t *)(v1526 + ((uint64_t)v1530 << 1) + 16) != v1517) goto continue_144e8731e;
                                v1510 = *(ptr_u *)&local_968[96];
                                v1531 = v1515 << 4;
                                v1532 = v1530 | (v1525 << 4);
                                if (v1532 == v1531) {
                                    v1533 = v1531;
                                    v1514 = (uint64_t)(v1533 >> 4) * 48 + (uint64_t)v1522 + ((uint64_t)(v1533 & 0xf) << 1) + 17;
                                    goto L_b132;
                                }
                                v1534 = v1532;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v1522 + (uint64_t)(v1534 >> 4) * 48 + (v1534 & 0xf)))) goto continue_144e873d1;
                                    v1535 = v1534;
                                    v1514 = (uint64_t)(v1535 >> 4) * 48 + (uint64_t)v1522 + ((uint64_t)(v1535 & 0xf) << 1) + 17;
                                    goto L_b132;
                                continue_144e873d1:
                                    v1536 = v1534 + 1;
                                    v1534 = v1536;
                                } while (v1531 != v1534);
                                v1537 = v1531;
                                v1514 = (uint64_t)(v1537 >> 4) * 48 + (uint64_t)v1522 + ((uint64_t)(v1537 & 0xf) << 1) + 17;
                                goto L_b132;
                            continue_144e8731e:
                                v1538 = (v1529 - 1) & v1529;
                                v1529 = v1538;
                            } while (v1529 != 0);
                        }
                        v1539 = movemask8x16(v_select8x16(v1527, v_neg8x16(v1527), v1527) & v_ne8x16(v1527, 0));
                        if (v1539 != 0) break;
                        v1524 = v1525 + 1;
                    }
                    v1540 = *(uint32_u *)&g_149930414;
                    v1510 = *(ptr_u *)&local_968[96];
                    if (v1540 != v1515 * 1392 / 100) break;
                    v1516 = v1540;
                }
                sub_145dd1910(v1516 << 1);
            }
            v1541 = ctz32(v1539);
            *(uint8_t *)(v1526 + v1541) = v1523;
            *(uint32_u *)&g_149930414 = *(uint32_u *)&g_149930414 + 1;
            v1542 = (v1525 << 4) | v1541;
            v1543 = *(ptr_u *)&g_149930418;
            v1544 = *(uint32_u *)&g_149930410 << 4;
            if (v1542 == v1544) {
                v1545 = v1542;
            } else {
                v1545 = v1542;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v1543 + (uint64_t)(v1545 >> 4) * 48 + (v1545 & 0xf)))) break;
                    v1546 = v1545 + 1;
                    if (v1544 == v1546) {
                        v1545 = v1544;
                        break;
                    }
                    v1545 = v1546;
                }
            }
            *(uint8_t *)(v1543 + (uint64_t)(v1545 >> 4) * 48 + ((uint64_t)(v1545 & 0xf) << 1) + 16) = v1510->f0x0_8;
            v1514 = (uint64_t)(v1545 >> 4) * 48 + (uint64_t)v1543 + ((uint64_t)(v1545 & 0xf) << 1) + 17;
        }
    L_b132:
        sub_144e89630(a1, *(uint8_t *)v1514);
        v1547 = *(uint128_u *)v1512;
        v1548 = *(uint32_u *)&g_149930340;
        v1549 = *(uint32_u *)&g_149930350;
        *(uint64_u *)&local_678[16] = *(uint64_u *)(v1511 + 256);
        *(uint128_t *)local_678 = v1547;
        sub_144e894e0(a1, v1549, v1513, v1548, local_678);
        v1550 = v1510->f0x4_64;
        v1551 = v1510->f0x14_32;
        v1552 = v_add32x4(v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v1550, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v1550 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v1550 >> 32) & 7) << 2) + 192), 32, 32)), 1), (uint128_t)v1510->f0xc_64) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint64_u *)local_8f8 = v1552;
        *(uint32_u *)&local_8f8[8] = v1551;
        *(uint64_u *)&local_8f8[12] = 0;
        *(uint32_u *)&local_8f8[20] = 0;
        v1553 = *(uint16_u *)(g_149930422 + ((uint64_t)v1510->f0x0_8 << 1));
        v1554 = *(uint64_u *)(a1->f0x0_64 + 184);
        if (v1554 != (uint64_t)sub_144e897d0) {
            ((fn_t)v1554)(a1, v1553, local_8f8, 24);
        } else if (v1553 != 0) {
            v1555 = (struct s_144e80070_34 *)a1->f0x8_64;
            v1556 = (uint32_t)v1553 >> 2;
            sub_144da8e20(v1555, v1553, sub_144e3d460(v1555, v1553, local_8f8, 24));
            *(uint16_u *)((void *)v1555 + (v1556 << 1) + 0x70c0) = 0;
        }
        v32 = sub_144e89090(v1510->f0x14_32);
        v33 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (v33 != (uint64_t)sub_140056ba0) {
            v34 = (uint32_t)v32;
            v35 = 1;
            ((fn_t)v33)(a1, v34, v35, 1);
            return (uint32_t)local_879;
        }
        v36 = (struct s_144e80070_34 *)a1->f0x8_64;
        v36->f0x121a4_8 = 1;
        sub_140056a20(v36, (uint32_t)v32, 1, 1);
        if ((*(uint32_u *)v36->f0x12198_64 & 0xc000000) != 0) {
            return (uint32_t)local_879;
        }
        if ((uint8_t)sub_144e88f60(v36) == 0) {
            return (uint32_t)local_879;
        }
        v1557 = (void *)v36->f0x12198_64;
        for (;;) {
            if ((*(uint32_u *)v1557 & 0xe000000) == 0x2000000) {
                sub_140056cb0(v36, __noarg, __noarg);
                return (uint32_t)local_879;
            }
            sub_140037a50(v1557, 0, 1);
        }
        break;
    case 77:
        goto L_b257;
    default:
        __unreachable();
    }
    *(uint64_u *)(v838 + 16) = v837;
    v1558 = *(uint32_u *)&g_149930344;
    *(uint128_t *)v838 = v839;
    v1559 = (uint64_t)local_968 + (v833 << 3);
    v1560 = *(uint64_u *)(v1559 + 256);
    *(uint128_t *)v840 = *(uint128_u *)(v1559 + 240);
    v1561 = *(uint32_u *)&g_149930340;
    *(uint64_u *)(v840 + 16) = v1560;
    sub_144e89470(a1, *(uint32_u *)&g_149930350, v834, v1561, v840, v1558, v838);
    v1562 = v832->f0xc_32;
    v1563 = v832->f0x8_32;
    v1564 = v832->f0x4_32;
    VCALL(a1, 14)(a1, ((v1564 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1564 & 7) << 2) + 144)) >> 4, ((v1563 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1563 & 7) << 2) + 192)) >> 4, ((v1562 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1562 & 7) << 2) + 192)) >> 4, (v832->f0x10_32 + 3) >> 2);
    v1565 = v832->f0x10_32;
    ((int32_t (*)(FD_ANYARGS))sub_144e89090)(v1565,   &v695);
    v696 = (void *)a1->f0x0_64;
    ((fn_t)*(uint64_u *)(v696 + 352))(a1, (uint32_t)v695, 1, 1);
    return (uint32_t)local_879;
L_b257:
    v1566 = *(ptr_u *)&local_968[96];
    v1567 = v1566->f0x8_32 & 7;
    v1568 = (uint64_t)local_968 + (uint64_t)(v1566->f0x4_32 & 7) * 24 + 312;
    v1569 = v1566->f0xc_32 & 7;
    v1570 = v1566->f0x10_32 & 7;
    v1571 = v1566->f0x14_32 & 7;
    sub_144e89630(a1, *(uint8_t *)&g_1499303e6);
    v1572 = (uint64_t)local_968 + v1570 * 24;
    v1573 = *(uint128_u *)(v1572 + 240);
    v1574 = (uint64_t)local_968 + v1571 * 24;
    v1575 = *(uint128_u *)(v1574 + 312);
    v1576 = (uint64_t)local_968 + v1569 * 24;
    v1577 = *(uint128_u *)(v1576 + 240);
    v1578 = *(uint64_u *)(v1574 + 328);
    v1579 = *(uint32_u *)&g_149930348;
    v1580 = *(uint32_u *)&g_149930344;
    v1581 = *(uint32_u *)&g_149930340;
    *(uint64_u *)&local_5b8[16] = *(uint64_u *)(v1572 + 256);
    v1582 = *(uint64_u *)(v1576 + 256);
    *(uint64_u *)&local_598[16] = v1578;
    v1583 = *(uint32_u *)&g_14993034c;
    *(uint128_t *)local_5b8 = v1573;
    *(uint64_u *)&local_5d8[16] = v1582;
    v1584 = (uint64_t)local_968 + v1567 * 24;
    v1585 = *(uint64_u *)(v1584 + 256);
    v1586 = *(uint128_u *)(v1584 + 240);
    *(uint128_t *)local_598 = v1575;
    *(uint128_t *)local_5d8 = v1577;
    *(uint64_u *)&local_5f8[16] = v1585;
    v1587 = *(uint32_u *)&g_149930350;
    *(uint128_t *)local_5f8 = v1586;
    sub_140056cd0(a1, v1587, v1568, v1581, local_5f8, v1580, local_5d8, v1579, local_5b8, v1583, local_598);
    v1588 = v1566->f0x4_32;
    *(uint32_u *)local_8f8 = ((v1588 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1588 & 7) << 2) + 144)) >> 4;
    *(uint32_u *)&local_8f8[4] = 0;
    v1589 = v_lshr32x4(v_add32x4(v_lshr32x4(*(uint128_u *)&v1566->f0x8_32, 3), insert128(insert128(insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)(v1566->f0x8_32 & 7) << 2) + 192), *(uint32_u *)(local_968 + ((uint64_t)(v1566->f0xc_32 & 7) << 2) + 192), 32, 32), *(uint32_u *)(local_968 + ((uint64_t)(v1566->f0x10_32 & 7) << 2) + 192), 64, 32), *(uint32_u *)(local_968 + ((uint64_t)(v1566->f0x14_32 & 7) << 2) + 144), 96, 32)), 4);
    *(uint128_u *)&local_8f8[8] = v1589;
    *(uint64_u *)&local_8f8[24] = 0;
    v1590 = v1566->f0x0_8;
    v1591 = (uint64_t)local_8f8;
    v1592 = *(uint16_u *)(g_149930422 + (v1590 << 1));
    v1593 = (void *)a1->f0x0_64;
    goto L_b260;
L_b561:
    v1594 = *(ptr_u *)&local_968[96];
    v1595 = *(uint8_t *)&local_798[10];
    v1596 = (uint64_t)local_968 + (uint64_t)(v1594->f0xc_32 & 7) * 24;
    v1597 = v1596 + 312;
    v1598 = (uint64_t)local_968 + (uint64_t)(v1594->f0x4_32 & 7) * 24 + 312;
    if (v1595 == 0) {
        sub_144e89630(a1, *(uint8_t *)&g_149930399);
        sub_144e89510(a1, *(uint32_u *)&g_149930350, v1597);
        v1599 = *(ptr_u *)&local_968[96];
        v1600 = v1599->f0xc_32;
        VCALL(a1, 16)(a1, ((v1600 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1600 & 7) << 2) + 144)) >> 4, 64);
        v1601 = sub_144e89090(256);
        VCALL(a1, 44)(a1, (uint32_t)v1601, 1, 1);
        sub_144e89510(a1, *(uint32_u *)&g_149930350, v1598);
        v1602 = v1599->f0x4_32;
        VCALL(a1, 16)(a1, ((v1602 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1602 & 7) << 2) + 144)) >> 4, (uint32_t)(((uint64_t)v1599->f0x12_16 << 1) + 3) >> 2);
        v1603 = (uint32_t)v1599->f0x12_16 << 1;
        ((int32_t (*)(FD_ANYARGS))sub_144e89090)(v1603,   &v695);
        v696 = (void *)a1->f0x0_64;
        ((fn_t)*(uint64_u *)(v696 + 352))(a1, (uint32_t)v695, 1, 1);
        return (uint32_t)local_879;
    }
    v1604 = *(ptr_u *)&local_968[96];
    v1605 = (uint64_t)local_968 + (uint64_t)(v1604->f0x8_32 & 7) * 24;
    v1606 = v1605 + 240;
    v1607 = (uint32_t)v1604->f0x10_16 + 511;
    if (v1607 >> 9 > (uint8_t)(v1595 - 1)) {
        sub_144e89630(a1, *(uint8_t *)&g_149930400);
        v1608 = *(uint128_u *)v1606;
        v1609 = *(uint32_u *)&g_149930340;
        v1610 = *(uint32_u *)&g_149930350;
        *(uint64_u *)&local_178[16] = *(uint64_u *)(v1605 + 256);
        *(uint128_t *)local_178 = v1608;
        sub_144e894e0(a1, v1610, v1597, v1609, local_178);
        v1611 = *(ptr_u *)&local_968[96];
        v1612 = v1611->f0x8_32;
        v1613 = v1611->f0xc_32;
        v1614 = v1611->f0x10_32;
        v1615 = ((v1612 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1612 & 7) << 2) + 192)) >> 4;
        *(uint32_u *)local_8f8 = ((v1613 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1613 & 7) << 2) + 144)) >> 4;
        *(uint32_u *)&local_8f8[4] = ((v1614 & 0xffff) + 7) >> 3;
        *(uint32_u *)&local_8f8[8] = v1615;
        *(uint64_u *)&local_8f8[12] = 0;
        *(uint32_u *)&local_8f8[20] = 0;
        *(uint32_u *)&local_8f8[28] = v1614 & 7;
        *(uint32_u *)&local_8f8[24] = (((uint32_t)v1595 << 8) + 0xff00) & 0xffff;
        v1616 = v1611->f0x0_8;
        v1591 = (uint64_t)local_8f8;
        v1592 = *(uint16_u *)(g_149930422 + (v1616 << 1));
        v1593 = (void *)a1->f0x0_64;
        goto L_b260;
    }
    v1617 = v1595 - (uint8_t)(v1607 >> 9);
    v1618 = v1617 + 1;
    v1619 = v1618 < 2;
    v1620 = v1617 == 1;
    if (v1617 == 1) {
        sub_144e89630(a1, *(uint8_t *)&g_149930401);
        v1621 = *(uint128_u *)v1597;
        v1622 = *(uint32_u *)&g_149930340;
        v1623 = *(uint32_u *)&g_149930350;
        *(uint64_u *)&local_198[16] = *(uint64_u *)(v1596 + 328);
        *(uint128_t *)local_198 = v1621;
        sub_144e894e0(a1, v1623, v1597, v1622, local_198);
        v1624 = *(ptr_u *)&local_968[96];
        v1625 = v1624->f0xc_32;
        v1626 = v1624->f0x10_32 >> 16;
        v1627 = ((v1625 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1625 & 7) << 2) + 144)) >> 4;
        *(uint32_u *)local_8f8 = v1627;
        *(uint32_u *)&local_8f8[4] = (v1626 + 7) >> 3;
        *(uint32_u *)&local_8f8[8] = v1627;
        *(uint64_u *)&local_8f8[12] = 0;
        *(uint32_u *)&local_8f8[20] = 0;
        *(uint32_u *)&local_8f8[28] = v1626 & 7;
        *(uint32_u *)&local_8f8[24] = v1624->f0x14_16;
        v1628 = v1624->f0x0_8;
        v1591 = (uint64_t)local_8f8;
        v1592 = *(uint16_u *)(g_149930422 + (v1628 << 1));
        v1593 = (void *)a1->f0x0_64;
        goto L_b260;
    }
    if (v1619 | v1620) {
        return (uint32_t)local_879;
    }
    sub_144e89630(a1, *(uint8_t *)&g_1499303a6);
    v1629 = *(uint128_u *)v1597;
    v1630 = *(uint128_u *)v1606;
    v1631 = *(uint64_u *)(v1605 + 256);
    v1632 = *(uint32_u *)&g_149930340;
    *(uint64_u *)&local_1b8[16] = *(uint64_u *)(v1596 + 328);
    v1633 = *(uint32_u *)&g_14993034c;
    *(uint64_u *)&local_1d8[16] = v1631;
    v1634 = *(uint32_u *)&g_149930350;
    *(uint128_t *)local_1b8 = v1629;
    *(uint128_t *)local_1d8 = v1630;
    sub_144e89470(a1, v1634, v1598, v1632, local_1d8, v1633, local_1b8);
    v1635 = *(ptr_u *)&local_968[96];
    v1636 = v1635->f0x8_32;
    v1637 = v1635->f0x4_32;
    v1638 = v1635->f0xc_32;
    v1639 = v1635->f0x10_32;
    v1640 = ((v1636 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1636 & 7) << 2) + 192)) >> 4;
    v1641 = ((v1638 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1638 & 7) << 2) + 144)) >> 4;
    *(uint32_u *)local_8f8 = ((v1637 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1637 & 7) << 2) + 144)) >> 4;
    *(uint32_u *)&local_8f8[4] = ((v1639 & 0xffff) + 7) >> 3;
    *(uint32_u *)&local_8f8[8] = v1640;
    *(uint64_u *)&local_8f8[12] = 0;
    *(uint32_u *)&local_8f8[20] = v1641;
    *(uint32_u *)&local_8f8[28] = v1639 & 7;
    *(uint32_u *)&local_8f8[24] = (((uint32_t)v1618 << 8) + 0xfd00) & 0xffff;
    v1642 = v1635->f0x0_8;
    v1591 = (uint64_t)local_8f8;
    v1592 = *(uint16_u *)(g_149930422 + (v1642 << 1));
    v1593 = (void *)a1->f0x0_64;
    goto L_b260;
L_b564:
    v1643 = *(ptr_u *)&local_968[96];
    v1644 = v1643->f0x8_32 & 7;
    v1645 = (uint64_t)local_968 + (uint64_t)(v1643->f0x4_32 & 7) * 24 + 312;
    sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
    v1646 = (uint64_t)local_968 + v1644 * 24;
    v1647 = *(uint128_u *)(v1646 + 240);
    v1648 = *(uint32_u *)&g_149930340;
    v1649 = *(uint32_u *)&g_149930350;
    *(uint64_u *)&local_158[16] = *(uint64_u *)(v1646 + 256);
    *(uint128_t *)local_158 = v1647;
    sub_144e894e0(a1, v1649, v1645, v1648, local_158);
    v1650 = v1643->f0x8_32;
    v1651 = v1643->f0x10_32;
    v1652 = v1643->f0x14_32;
    v1653 = v1643->f0x4_32;
    v1654 = (v1643->f0xc_32 + 7) >> 3;
    v1655 = ((v1650 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1650 & 7) << 2) + 192)) >> 4;
    *(uint32_u *)local_8f8 = ((v1653 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1653 & 7) << 2) + 144)) >> 4;
    *(uint32_u *)&local_8f8[4] = v1654;
    *(uint32_u *)&local_8f8[8] = v1655;
    *(uint64_u *)&local_8f8[12] = 0;
    *(uint32_u *)&local_8f8[20] = 0;
    v1656 = (uint64_t)local_8f8;
    v1657 = (void *)g_1498fc320;
    goto L_b254;
L_b253:
    v1643 = *(ptr_u *)&local_968[96];
    v1658 = v1643->f0x8_32 & 7;
    v1659 = (uint64_t)local_968 + (uint64_t)(v1643->f0x4_32 & 7) * 24 + 312;
    sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
    v1660 = (uint64_t)local_968 + v1658 * 24;
    v1661 = *(uint128_u *)(v1660 + 240);
    v1662 = *(uint32_u *)&g_149930340;
    v1663 = *(uint32_u *)&g_149930350;
    *(uint64_u *)&local_118[16] = *(uint64_u *)(v1660 + 256);
    *(uint128_t *)local_118 = v1661;
    sub_144e894e0(a1, v1663, v1659, v1662, local_118);
    v1664 = v1643->f0x8_32;
    v1665 = v1643->f0x4_32;
    v1666 = (v1643->f0xc_32 + 7) >> 3;
    v1667 = ((v1664 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1664 & 7) << 2) + 192)) >> 4;
    *(uint32_u *)local_8f8 = ((v1665 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1665 & 7) << 2) + 144)) >> 4;
    *(uint32_u *)&local_8f8[4] = v1666;
    *(uint32_u *)&local_8f8[8] = v1667;
    *(uint64_u *)&local_8f8[12] = 0;
    *(uint32_u *)&local_8f8[20] = 0;
    v1651 = v1643->f0x10_32;
    v1652 = v1643->f0x14_32;
    v1656 = (uint64_t)local_8f8;
    v1657 = (void *)g_1498fc320;
L_b254:
    __unknown("unlifted vcvtps2ph",   v1651,   &v1668);
    __unknown("unlifted vcvtps2ph",   v1652,   &v1669);
    *(uint64_u *)(v1656 + 24) = v_zext16to32x4((uint64_t)v_shuffle16x8(v1668, v1669, 0, 8, 1, 9, 2, 10, 3, 11));
    goto L_b255;
L_b557:
    v1643 = *(ptr_u *)&local_968[96];
    v1670 = v1643->f0x8_32 & 7;
    v1671 = (uint64_t)local_968 + (uint64_t)(v1643->f0x4_32 & 7) * 24 + 312;
    sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
    v1672 = (uint64_t)local_968 + v1670 * 24;
    v1673 = *(uint128_u *)(v1672 + 240);
    v1674 = *(uint32_u *)&g_149930340;
    v1675 = *(uint32_u *)&g_149930350;
    *(uint64_u *)&local_f8[16] = *(uint64_u *)(v1672 + 256);
    *(uint128_t *)local_f8 = v1673;
    sub_144e894e0(a1, v1675, v1671, v1674, local_f8);
    v1676 = v1643->f0x4_32;
    v1677 = v1643->f0x8_32;
    v1678 = v1643->f0xc_32;
    v1679 = ((v1677 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1677 & 7) << 2) + 192)) >> 4;
    *(uint32_u *)local_8f8 = ((v1676 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1676 & 7) << 2) + 144)) >> 4;
    *(uint32_u *)&local_8f8[4] = (v1678 + 7) >> 3;
    *(uint32_u *)&local_8f8[8] = v1679;
    *(uint64_u *)&local_8f8[12] = 0;
    *(uint32_u *)&local_8f8[20] = 0;
    *(uint32_u *)&local_8f8[28] = v1678 & 7;
    __unknown("unlifted vcvtps2ph",   v1643->f0x10_32,   &v1680);
    *(uint32_u *)&local_8f8[24] = (uint16_t)v1680;
    v1657 = (void *)g_1498fc320;
    v1656 = (uint64_t)local_8f8;
L_b255:
    VCALL(a1, 23)(a1, *(uint16_u *)(v1657 + ((uint64_t)v1643->f0x0_8 << 1) + 0x34102), v1656, 32);
    v1681 = v1643->f0xc_32;
    ((int32_t (*)(FD_ANYARGS))sub_144e89090)(v1681,   &v695);
    v696 = (void *)a1->f0x0_64;
    ((fn_t)*(uint64_u *)(v696 + 352))(a1, (uint32_t)v695, 1, 1);
    return (uint32_t)local_879;
L_b566:
    v1682 = *(ptr_u *)&local_968[96];
    v1683 = v1682->f0x4_32;
    v1684 = v1682->f0x8_32;
    if (v1683 == v1684) {
        return (uint32_t)local_879;
    }
    v1685 = (uint64_t)local_968 + (uint64_t)(v1684 & 7) * 24;
    v1686 = v1685 + 240;
    v1687 = (uint64_t)local_968 + (uint64_t)(v1683 & 7) * 24 + 312;
    v1688 = *(uint32_u *)(*(uint64_u *)&local_968[96] + 12);
    if (((uint8_t)v1688 & 3) == 0) {
        *(uint8_t *)local_8a9 = 57;
        sub_144e899c0(local_8f8, local_8a9);
        v1689 = *(uint32_u *)&local_8f8[12];
        if (*(uint8_t *)&local_8f8[16] == 0) {
            v1690 = v1689 >> 4;
            v1691 = *(ptr_u *)local_8f8;
            v1692 = v1689 & 0xf;
        } else {
            v1691 = *(ptr_u *)local_8f8;
            v1692 = v1689 & 0xf;
            v1690 = v1689 >> 4;
            *(uint8_t *)(v1691 + v1690 * 48 + (v1692 << 1) + 16) = 57;
        }
        v1693 = v1691 + v1690 * 48 + (v1692 << 1) + 17;
    } else {
        v1693 = (void *)&g_1499303d1;
    }
    sub_144e89630(a1, *(uint8_t *)v1693);
    v1694 = *(uint128_u *)v1686;
    v1695 = *(uint32_u *)&g_149930340;
    v1696 = *(uint32_u *)&g_149930350;
    *(uint64_u *)&local_738[16] = *(uint64_u *)(v1685 + 256);
    *(uint128_t *)local_738 = v1694;
    sub_144e894e0(a1, v1696, v1687, v1695, local_738);
    v1697 = *(uint16_u *)&g_149930494;
    v1698 = *(uint64_u *)(*(uint64_u *)&local_968[96] + 4);
    *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v1698, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v1698 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v1698 >> 32) & 7) << 2) + 192), 32, 32)), 4);
    *(uint32_u *)&local_8f8[8] = v1688;
    VCALL(a1, 23)(a1, v1697, local_8f8, 12);
    v1699 = (v1688 + 3) >> 2;
    v1700 = v1699;
    ((int32_t (*)(FD_ANYARGS))sub_144e89090)(v1700,   &v695);
    v696 = (void *)a1->f0x0_64;
    ((fn_t)*(uint64_u *)(v696 + 352))(a1, (uint32_t)v695, 1, 1);
    return (uint32_t)local_879;
L_b570:
    v1701 = *(uint8_t *)&local_798[10];
    v1702 = (uint64_t)local_968 + (uint64_t)(*(uint32_u *)(*(uint64_u *)&local_968[96] + 4) & 7) * 24 + 312;
    if (v1701 == 0) {
        v1703 = *(ptr_u *)&local_968[96];
        v1704 = v1703->f0x8_32 & 7;
        sub_144e89630(a1, *(uint8_t *)&g_1499303ff);
        v1705 = (uint64_t)local_968 + v1704 * 24;
        v1706 = *(uint128_u *)(v1705 + 240);
        v1707 = *(uint32_u *)&g_149930340;
        v1708 = *(uint32_u *)&g_149930350;
        *(uint64_u *)&local_538[16] = *(uint64_u *)(v1705 + 256);
        *(uint128_t *)local_538 = v1706;
        sub_144e894e0(a1, v1708, v1702, v1707, local_538);
        v1709 = sub_144e89070(v1703->f0x1c_32 * v1703->f0x14_32);
        v1710 = v1703->f0x8_32;
        v1711 = v1703->f0x4_32;
        v1712 = ((v1710 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1710 & 7) << 2) + 192)) >> 4;
        *(uint32_u *)local_8f8 = ((v1711 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1711 & 7) << 2) + 144)) >> 4;
        *(uint32_u *)&local_8f8[4] = ((uint32_t)v1709 + 7) >> 3;
        *(uint32_u *)&local_8f8[8] = v1712;
        *(uint128_u *)&local_8f8[12] = 0;
        *(uint32_u *)&local_8f8[28] = (uint32_t)v1709 & 7;
        VCALL(a1, 23)(a1, *(uint16_u *)(g_149930422 + ((uint64_t)v1703->f0x0_8 << 1)), local_8f8, 32);
        v1713 = (uint32_t)v1709;
        ((int32_t (*)(FD_ANYARGS))sub_144e89090)(v1713,   &v695);
        v696 = (void *)a1->f0x0_64;
        ((fn_t)*(uint64_u *)(v696 + 352))(a1, (uint32_t)v695, 1, 1);
        return (uint32_t)local_879;
    }
    v1714 = *(ptr_u *)&local_968[96];
    v1715 = (uint64_t)local_968 + (uint64_t)(v1714->f0xc_32 & 7) * 24;
    v1716 = v1715 + 240;
    v1717 = (uint64_t)local_968 + (uint64_t)(v1714->f0x10_32 & 7) * 24;
    v1718 = v1717 + 240;
    if ((v1714->f0x1c_8 & 3) == 0) {
        *(uint8_t *)local_8a9 = 46;
        sub_144e899c0(local_8f8, local_8a9);
        v1719 = *(uint32_u *)&local_8f8[12];
        if (*(uint8_t *)&local_8f8[16] == 0) {
            v1720 = v1719 >> 4;
            v1721 = *(ptr_u *)local_8f8;
            v1722 = v1719 & 0xf;
        } else {
            v1721 = *(ptr_u *)local_8f8;
            v1722 = v1719 & 0xf;
            v1720 = v1719 >> 4;
            *(uint8_t *)(v1721 + v1720 * 48 + (v1722 << 1) + 16) = 46;
        }
        v1723 = v1721 + v1720 * 48 + (v1722 << 1) + 17;
    } else {
        v1723 = (void *)&g_1499303c6;
    }
    sub_144e89630(a1, *(uint8_t *)v1723);
    v1724 = *(uint128_u *)v1716;
    v1725 = *(uint128_u *)v1718;
    v1726 = *(uint64_u *)(v1715 + 256);
    v1727 = *(uint32_u *)&g_149930340;
    *(uint64_u *)&local_558[16] = *(uint64_u *)(v1717 + 256);
    v1728 = *(uint32_u *)&g_149930344;
    *(uint64_u *)&local_578[16] = v1726;
    v1729 = *(uint32_u *)&g_149930350;
    *(uint128_t *)local_578 = v1724;
    *(uint128_t *)local_558 = v1725;
    sub_144e89470(a1, v1729, v1702, v1727, local_578, v1728, local_558);
    v1730 = *(ptr_u *)&local_968[96];
    v1731 = v1730->f0x14_32;
    ((int32_t (*)(FD_ANYARGS))sub_144e89140)(v1731, 6,   &v1732);
    v1733 = v1730->f0x1c_32;
    ((int32_t (*)(FD_ANYARGS))sub_144e89140)(v1733, 6,   &v1734);
    v1735 = v1730->f0x4_64;
    v1736 = v1730->f0xc_32;
    v1737 = v1730->f0x18_32;
    v1738 = ((v1736 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1736 & 7) << 2) + 192)) >> 4;
    *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v1735, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v1735 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v1735 >> 32) & 7) << 2) + 192), 32, 32)), 4);
    *(uint32_u *)&local_8f8[8] = v1738;
    *(uint32_u *)&local_8f8[12] = 0;
    *(uint32_u *)&local_8f8[16] = v1731;
    *(uint32_u *)&local_8f8[20] = v1737;
    *(uint32_u *)&local_8f8[24] = v1733;
    *(uint32_u *)&local_8f8[28] = (uint32_t)v1701 - 1;
    VCALL(a1, 23)(a1, *(uint16_u *)(g_149930422 + ((uint64_t)v1730->f0x0_8 << 1)), local_8f8, 32);
    v1739 = (void *)a1->f0x0_64;
    v1740 = (uint32_t)v1732;
    v1741 = (uint32_t)v1734;
    ((fn_t)*(uint64_u *)(v1739 + 352))(a1, v1740, v1741, 1);
    return (uint32_t)local_879;
L_b558:
    v1742 = *(ptr_u *)&local_968[96];
    v1743 = v1742->f0x8_32 & 7;
    v1744 = (uint64_t)local_968 + (uint64_t)(v1742->f0x4_32 & 7) * 24 + 312;
    v1745 = v1742->f0xc_32 & 7;
    v1746 = v1742->f0x10_32 & 7;
    sub_144e89630(a1, *(uint8_t *)&g_1499303c3);
    v1747 = (uint64_t)local_968 + v1745 * 24;
    v1748 = *(uint128_u *)(v1747 + 240);
    v1749 = (uint64_t)local_968 + v1746 * 24;
    v1750 = *(uint128_u *)(v1749 + 240);
    v1751 = *(uint64_u *)(v1749 + 256);
    v1752 = (uint64_t)local_968 + v1743 * 24;
    v1753 = *(uint128_u *)(v1752 + 240);
    v1754 = *(uint32_u *)&g_149930344;
    v1755 = *(uint32_u *)&g_149930340;
    *(uint64_u *)&local_4b8[16] = *(uint64_u *)(v1747 + 256);
    v1756 = *(uint64_u *)(v1752 + 256);
    *(uint64_u *)&local_498[16] = v1751;
    v1757 = *(uint32_u *)&g_149930348;
    *(uint64_u *)&local_4d8[16] = v1756;
    v1758 = *(uint32_u *)&g_149930350;
    *(uint128_t *)local_498 = v1750;
    *(uint128_t *)local_4b8 = v1748;
    *(uint128_t *)local_4d8 = v1753;
    sub_140056db0(a1, v1758, v1744, v1755, local_4d8, v1754, local_4b8, v1757, local_498);
    v1759 = v1742->f0x4_32;
    v1760 = v1742->f0x10_32;
    v1761 = v1742->f0x8_32;
    v1762 = v1742->f0xc_32;
    v1763 = v1742->f0x14_32;
    v1764 = ((v1760 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1760 & 7) << 2) + 192)) >> 4;
    *(uint128_t *)local_8f8 = v_lshrv32x4(v_add32x4(insert128(insert128(insert128((uint128_t)(v1759 >> 3), v1763, 32, 32), v1761 >> 3, 64, 32), v1762 >> 3, 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)(v1759 & 7) << 2) + 144), 7, 32, 32), *(uint32_u *)(local_968 + ((uint64_t)(v1761 & 7) << 2) + 192), 64, 32), *(uint32_u *)(local_968 + ((uint64_t)(v1762 & 7) << 2) + 192), 96, 32)), u128(0x400000004, 0x300000004));
    *(uint32_u *)&local_8f8[16] = v1764;
    *(uint32_u *)&local_8f8[20] = 0;
    *(uint32_u *)&local_8f8[28] = v1763 & 7;
    *(uint32_u *)&local_8f8[24] = (uint16_t)sub_143efc720(v1763 >> 1);
    v1765 = v1742->f0x0_8;
    v1766 = (uint64_t)local_8f8;
    v1767 = (void *)a1->f0x0_64;
    v1768 = *(uint16_u *)(g_149930422 + (v1765 << 1));
    ((fn_t)*(uint64_u *)(v1767 + 184))(a1, v1768, v1766, 32);
    v1739 = (void *)a1->f0x0_64;
    v1740 = 1;
    v1741 = 1;
    ((fn_t)*(uint64_u *)(v1739 + 352))(a1, v1740, v1741, 1);
    return (uint32_t)local_879;
L_b559:
    v1769 = *(ptr_u *)&local_968[96];
    v1770 = v1769->f0x8_32 & 7;
    v1771 = (uint64_t)local_968 + (uint64_t)(v1769->f0x4_32 & 7) * 24 + 312;
    v1772 = v1769->f0xc_32 & 7;
    sub_144e89630(a1, *(uint8_t *)&g_1499303c2);
    v1773 = (uint64_t)local_968 + v1772 * 24;
    v1774 = *(uint128_u *)(v1773 + 240);
    v1775 = (uint64_t)local_968 + v1770 * 24;
    v1776 = *(uint128_u *)(v1775 + 240);
    v1777 = *(uint64_u *)(v1775 + 256);
    v1778 = *(uint32_u *)&g_149930340;
    *(uint64_u *)&local_458[16] = *(uint64_u *)(v1773 + 256);
    v1779 = *(uint32_u *)&g_149930344;
    *(uint64_u *)&local_478[16] = v1777;
    v1780 = *(uint32_u *)&g_149930350;
    *(uint128_t *)local_458 = v1774;
    *(uint128_t *)local_478 = v1776;
    sub_144e89470(a1, v1780, v1771, v1778, local_478, v1779, local_458);
    v1781 = v1769->f0x4_32;
    v1782 = v1769->f0x8_32;
    v1783 = v1769->f0xc_32;
    v1784 = v1769->f0x10_32;
    *(uint128_t *)local_8f8 = v_lshrv32x4(v_add32x4(insert128(insert128(insert128((uint128_t)(v1781 >> 3), v1784, 32, 32), v1782 >> 3, 64, 32), v1783 >> 3, 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)(v1781 & 7) << 2) + 144), 7, 32, 32), *(uint32_u *)(local_968 + ((uint64_t)(v1782 & 7) << 2) + 192), 64, 32), *(uint32_u *)(local_968 + ((uint64_t)(v1783 & 7) << 2) + 192), 96, 32)), u128(0x400000004, 0x300000004));
    *(uint64_u *)&local_8f8[16] = 0;
    *(uint32_u *)&local_8f8[28] = v1784 & 7;
    *(uint32_u *)&local_8f8[24] = (uint16_t)sub_143efc720(v1784 >> 1);
    v1785 = v1769->f0x0_8;
    v1786 = (uint64_t)local_8f8;
    v1787 = (void *)a1->f0x0_64;
    v1788 = *(uint16_u *)(g_149930422 + (v1785 << 1));
    ((fn_t)*(uint64_u *)(v1787 + 184))(a1, v1788, v1786, 32);
    v1739 = (void *)a1->f0x0_64;
    v1740 = 1;
    v1741 = 1;
    ((fn_t)*(uint64_u *)(v1739 + 352))(a1, v1740, v1741, 1);
    return (uint32_t)local_879;
L_b530:
    a1 = *(ptr_u *)&local_8f8[56];
    v1789 = v258 != v260;
    v1790 = v259 == v255;
    v1791 = v1790 ? (uint32_t)v1789 : 2;
    v1792 = v259 > v255 ? v259 : v255;
    v1793 = v1790 ? (uint32_t)((v260 == 1) & v1789) : (uint32_t)(v255 == 1);
    v1794 = v258 > v260 ? v258 : v260;
    ((void (*)(FD_ANYARGS))sub_144e89630)(a1, *(uint8_t *)&g_149930409, __noarg);
    v1795 = *(uint32_u *)&g_149930340;
    v1796 = *(uint32_u *)&g_149930350;
    v1797 = v1793 != 0;
    v1798 = v1797 ? v251 : v253;
    v1799 = v1797 ? v253 : v251;
    v1800 = *(uint128_u *)v1798;
    v1801 = *(uint128_u *)v1799;
    v1802 = *(uint32_u *)&g_149930344;
    *(uint64_u *)&local_398[16] = *(uint64_u *)(v1798 + 16);
    v1803 = *(uint64_u *)(v1799 + 16);
    *(uint128_t *)local_398 = v1800;
    *(uint64_u *)&local_3b8[16] = v1803;
    *(uint128_t *)local_3b8 = v1801;
    sub_144e89470(a1, v1796, v252, v1795, local_3b8, v1802, local_398);
    v1804 = *(ptr_u *)&local_968[96];
    v1805 = v1804->f0xc_32;
    v1806 = v1804->f0x8_32;
    v1807 = (v1805 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1805 & 7) << 2) + 192);
    v1808 = (v1806 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1806 & 7) << 2) + 192);
    v1809 = v1804->f0x4_32;
    v1810 = *(uint16_u *)&g_1499304f0;
    *(uint32_u *)local_8f8 = ((v1809 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1809 & 7) << 2) + 144)) >> 4;
    *(uint32_u *)&local_8f8[4] = (v1793 == 0 ? v1808 : v1807) >> 4;
    *(uint32_u *)&local_8f8[8] = (v1797 ? v1808 : v1807) >> 4;
    *(uint32_u *)&local_8f8[12] = v1792;
    *(uint32_u *)&local_8f8[16] = v1794;
    *(uint32_u *)&local_8f8[20] = v1791;
    VCALL(a1, 23)(a1, v1810, local_8f8, 24);
    ((int32_t (*)(FD_ANYARGS))sub_144e890b0)(v1792,   &v695);
    v696 = (void *)a1->f0x0_64;
    ((fn_t)*(uint64_u *)(v696 + 352))(a1, (uint32_t)v695, 1, 1);
    return (uint32_t)local_879;
L_b260:
    ((fn_t)*(uint64_u *)(v1593 + 184))(a1, v1592, v1591, 32);
    v1739 = (void *)a1->f0x0_64;
    v1740 = 1;
    v1741 = 1;
    ((fn_t)*(uint64_u *)(v1739 + 352))(a1, v1740, v1741, 1);
    return (uint32_t)local_879;
L_b565:
    v1811 = *(ptr_u *)&local_968[96];
    v1812 = v1811->f0x8_32 & 7;
    v1813 = (uint64_t)local_968 + (uint64_t)(v1811->f0x4_32 & 7) * 24 + 312;
    sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
    v1814 = (uint64_t)local_968 + v1812 * 24;
    v1815 = *(uint128_u *)(v1814 + 240);
    v1816 = *(uint32_u *)&g_149930340;
    v1817 = *(uint32_u *)&g_149930350;
    *(uint64_u *)&local_138[16] = *(uint64_u *)(v1814 + 256);
    *(uint128_t *)local_138 = v1815;
    sub_144e894e0(a1, v1817, v1813, v1816, local_138);
    v1818 = v1811->f0x14_32;
    v1819 = v1811->f0x8_32;
    v1820 = (v1819 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1819 & 7) << 2) + 192);
    v1821 = v1811->f0x4_32;
    v1822 = (v1811->f0xc_32 + 7) >> 3;
    __unknown("unlifted vcvtps2ph",   v1811->f0x10_32,   &v1823);
    __unknown("unlifted vcvtps2ph",   v1818,   &v1824);
    *(uint32_u *)local_8f8 = ((v1821 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1821 & 7) << 2) + 144)) >> 4;
    *(uint32_u *)&local_8f8[4] = v1822;
    *(uint32_u *)&local_8f8[8] = v1820 >> 4;
    *(uint64_u *)&local_8f8[12] = 0;
    *(uint32_u *)&local_8f8[20] = 0;
    *(uint64_u *)&local_8f8[24] = v_zext16to32x4((uint64_t)v_shuffle16x8(v1823, v1824, 0, 8, 1, 9, 2, 10, 3, 11));
    v1825 = *(uint16_u *)(g_149930422 + ((uint64_t)v1811->f0x0_8 << 1));
    v1826 = (uint64_t)local_8f8;
    v1827 = (void *)a1->f0x0_64;
    ((fn_t)*(uint64_u *)(v1827 + 184))(a1, v1825, v1826, 32);
    v1739 = (void *)a1->f0x0_64;
    v1740 = 1;
    v1741 = 1;
    ((fn_t)*(uint64_u *)(v1739 + 352))(a1, v1740, v1741, 1);
    return (uint32_t)local_879;
L_b256:
    v1828 = *(ptr_u *)&local_968[96];
    v1829 = (uint64_t)local_968 + (uint64_t)(v1828->f0x4_32 & 7) * 24 + 312;
    sub_144e89630(a1, *(uint8_t *)&g_149930399);
    sub_144e89510(a1, *(uint32_u *)&g_149930350, v1829);
    v1830 = v1828->f0x4_32;
    VCALL(a1, 16)(a1, ((v1830 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1830 & 7) << 2) + 144)) >> 4, (v1828->f0xc_32 + 3) >> 2);
    v1831 = v1828->f0xc_32;
    ((int32_t (*)(FD_ANYARGS))sub_144e89090)(v1831,   &v695);
    v696 = (void *)a1->f0x0_64;
    ((fn_t)*(uint64_u *)(v696 + 352))(a1, (uint32_t)v695, 1, 1);
    return (uint32_t)local_879;
}

struct s_144e88f40_0 *sub_144e88f40(struct s_144e88f40_0 *a1, struct s_144e88f40_1 *a2)
{
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_32 = a2->f0x10_32 & 0x3fffffff;
    return a1;
}

int8_t sub_144e88f60(void *a1)
{
    return sub_144e88f70(a1 + 0x12780);
}

int8_t sub_144e88f70(void *a1)
{
    if (__builtin_expect(!!((uint8_t)(*(uint32_u *)*(uint64_u *)(a1 - 1512) >> 8) > *(uint32_u *)&g_146cee310 >> 1), 0)) {
        return 1;
    }
    return sub_144e88fa0(a1 - 1488);
}

int8_t sub_144e88fa0(struct s_144e88fa0_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    v3 = a1->f0xc_32;
    return v2 - v3 + (v2 < v3 ? v1 : 0) > v1 >> 1;
}

void sub_144e88fc0(struct s_144e88f40_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 63), 0)) {
        sub_144e89040(a1); return;
    }
    sub_144e88f40(a1, (uint64_t)a2 * 48 + 0x1498fb718); return;
}

void sub_144e88ff0(struct s_144e89060_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 != -1), 0)) {
        sub_145385010(&g_1498fb6f0, a1, *(uint64_u *)(g_1498fb6e0 + ((uint64_t)*(uint32_u *)&g_1498fb6ec << 3)), *(uint32_u *)(*(uint64_u *)&g_1498fb678 + (uint64_t)a2 * 20 + 8) << 1); return;
    }
    sub_144e89040(a1); return;
}

struct s_144e89060_0 *sub_144e89040(struct s_144e89060_0 *a1)
{
    sub_144e89060(a1);
    return a1;
}

void sub_144e89060(struct s_144e89060_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    return;
}

int32_t sub_144e89070(uint64_t a1)
{
    return (uint32_t)(a1 + 7) & 0xfffffff8;
}

uint64_t sub_144e89080(void *a1, struct s_144e89380_1 *a2, uint32_t a3, uint32_t a4)
{
    return sub_144e89380(a1 + 0x12780, a2, a3, a4);
}

int32_t sub_144e89090(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e890c0(a1);
    return sub_144e890b0((uint32_t)v1);
}

int32_t sub_144e890b0(uint64_t a1)
{
    return (uint32_t)(a1 + 63) >> 6;
}

int32_t sub_144e890c0(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_144e890e0(a1) >> 2;
    return v1;
}

int32_t sub_144e890e0(uint64_t a1)
{
    return (uint32_t)(a1 + 3) & 0xfffffffc;
}

void sub_144e890f0(uint64_t a1, struct s_144e890f0_1 *a2, struct s_144e890f0_2 *a3)
{
    uint128_t local_38;
    uint64_t local_28;
    uint128_t local_18;
    uint64_t local_8;

    local_8 = a3->f0x10_64;
    local_18 = *(uint128_u *)a3;
    local_38 = *(uint128_u *)a2;
    local_28 = a2->f0x10_64;
    sub_144e89130();
    return;
}

void sub_144e89130(void)
{
    return;
}

int32_t sub_144e89140(uint32_t a1, uint8_t a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a2 & 0x1f;
    v2 = shl32(0xffffffff, v1);
    return lshr32((~v2 + a1) & v2, v1);
}

void *sub_144e89160(struct s_144e89160_0 *a1, struct s_144e89160_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_144e89160_32 *v2;
    struct s_144e89160_33 *v3, *v7;
    uint8_t v4, v8, v9, v10;
    uint64_t v5;
    uint32_t v6;

    v1 = (void *)a5;
    *(uint128_u *)a2 = *(uint128_u *)((void *)a1 + 192);
    v2 = (struct s_144e89160_32 *)a1->f0xa0_64;
    a2->f0x0_64 = v2->f0x0_64;
    *(uint32_u *)a3 = v2->f0x10_32;
    *(uint32_u *)a4 = v2->f0x14_32;
    v3 = (struct s_144e89160_33 *)sub_144e89240(a1, a2, v1);
    if (v3 == NULL) {
        v3 = (struct s_144e89160_33 *)a1->f0xb0_64;
        if (v3->f0x0_8 == 0) {
            *(uint8_t *)v1 = 0;
            return NULL;
        }
        v4 = a1->f0xc9_8;
        if (v3->f0x1_8 <= v4) {
            v5 = sub_144e89280(v3);
            v6 = a1->f0xb8_32;
            a1->f0xb8_32 = v6 <= (uint32_t)v5 ? (uint32_t)v5 : v6;
            v7 = (struct s_144e89160_33 *)sub_144e892f0(v3);
            a1->f0xb0_64 = (uint64_t)v7;
            v8 = v7->f0x1_8;
            if (v8 < v4) {
                v9 = v7->f0x1_8;
                a1->f0xc9_8 = v8;
                v10 = v8;
            } else {
                v9 = v8;
                v10 = v4;
            }
            *(uint8_t *)v1 = v9 == v10;
            if ((uint32_t)v5 > a2->f0xa_8) {
                return (void *)v3;
            }
            return NULL;
        }
        *(uint8_t *)v1 = 0;
        return NULL;
    }
    return (void *)v3;
}

uint64_t sub_144e89240(struct s_144e89240_0 *a1, struct s_144e89240_1 *a2, void *a3)
{
    uint32_t v1, v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0x88_32 < a1->f0x6c_32), 0)) {
        a2->f0x9_8 = a2->f0x9_8 - 1;
        v1 = a1->f0x88_32;
        v2 = v1 + 1;
        v3 = ((uint64_t)v1 << 4) + a1->f0x70_64;
        a1->f0x88_32 = v2;
        *(uint8_t *)a3 = v2 < a1->f0x6c_32;
        return v3;
    }
    *(uint8_t *)a3 = 0;
    return 0;
}

uint64_t sub_144e89280(struct s_144e89280_0 *a1)
{
    int32_t v1;
    uint16_t v2;
    uint64_t v3, v4;

    v1 = (uint32_t)a1->f0x0_8 - 14;
    if (v1 > 47) {
        return 1;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = a1->f0x10_16;
        return ((uint32_t)((uint64_t)v2 + 511) >> 9) + (uint64_t)(((uint32_t)v2 + 1023) >> 10) + 2;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46:
        return 1;
    case 32: case 33:
        v3 = a1->f0x14_32;
        break;
    case 34:
        v3 = a1->f0x18_32;
        break;
    case 47:
        v4 = a1->f0x4_32 != a1->f0x8_32;
        return (uint32_t)v4 + 1;
    default:
        __unreachable();
    }
    v4 = sub_144e892e0(v3);
    return (uint32_t)v4 + 1;
}

int32_t sub_144e892e0(uint64_t a1)
{
    return (uint32_t)(a1 + 255) >> 8;
}

void *sub_144e892f0(struct s_144e892f0_0 *a1)
{
    int32_t v1;

    v1 = (uint32_t)a1->f0x0_8 - 1;
    if (__builtin_expect(!!(v1 > 95), 0)) {
        return (void *)a1;
    }
    switch ((uint64_t)v1) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 56: case 74: case 78: case 79: case 80: case 81: case 82: case 83: case 85:
        return (void *)a1 + 16;
    case 8: case 15: case 16: case 17: case 18: case 19: case 41: case 70: case 71: case 72: case 73: case 76: case 84: case 92: case 93: case 94: case 95:
        return (void *)a1 + 20;
    case 10: case 11: case 12: case 13: case 14: case 20: case 21: case 22: case 23: case 42: case 43: case 66: case 67: case 75: case 77: case 86: case 87: case 88:
        a1 = (void *)a1 + 24;
        break;
    case 24: case 25: case 26: case 27: case 28: case 29:
        return (void *)a1 + 60;
    case 30:
        return (void *)a1 + 104;
    case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 44:
        return (void *)a1 + 28;
    case 45: case 50: case 58:
        return (void *)a1 + 96;
    case 46:
        return (void *)a1 + 156;
    case 47: case 48: case 51: case 59:
        return (void *)a1 + 100;
    case 49: case 90: case 91:
        return (void *)a1 + 36;
    case 52:
        return (void *)a1 + (((a1->f0xc_32 & 0xf) + ((uint64_t)(uint8_t)a1->f0x8_32 << 1)) << 2) + 24;
    case 53:
        return (void *)a1 + 160;
    case 54: case 55: case 57: case 65:
        break;
    case 60:
        return (void *)a1 + 80;
    case 61: case 62:
        return (void *)a1 + 84;
    case 63: case 64:
        return (void *)a1 + 88;
    case 68: case 69:
        return (void *)a1 + ((uint64_t)(uint8_t)a1->f0x8_32 << 2) + 16;
    case 89:
        return (void *)a1 + 44;
    default:
        __unreachable();
    }
    return (void *)a1;
}

uint64_t sub_144e89380(void *a1, struct s_144e89380_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v6, v7, v13, v18;
    void *v2, *v3, *v5, *v19;
    bool v4, v8, v9;
    uint64_t v10, v11, v12, v14, v15, v16, v17;

    v1 = a3 << 2;
    v2 = a1 + ((uint64_t)a4 << 2);
    v3 = v2 + 0x34e20;
    v4 = v1 != 16;
    if (__builtin_expect(!!(v4), 0)) {
        if (v1 != 8) {
            if (v1 != 4) {
                v5 = (void *)memcmp(v3, a2, v1);
                goto L_b4;
            }
            v6 = bswap32(*(uint32_u *)v3);
            v7 = bswap32(a2->f0x0_32);
            v8 = v6 < v7;
            v9 = v6 == v7;
            v10 = 0;
        } else {
            v11 = bswap64(*(uint64_u *)v3);
            v12 = bswap64(a2->f0x0_64);
            v8 = v11 < v12;
            v9 = v11 == v12;
            v10 = 0;
        }
        v13 = (v10 & 0xffffffffffffff00) | (uint8_t)!(v8 | v9);
        v5 = (void *)(uint64_t)(v13 - v8);
        if (v13 != v8) goto L_b5;
        return (uint64_t)v5;
    }
    v14 = bswap64(*(uint64_u *)v3);
    v15 = bswap64(a2->f0x0_64);
    if (v14 != v15) {
        v5 = (void *)(uint64_t)((uint32_t)-(int32_t)(v14 < v15) | 1);
    } else {
        v16 = bswap64(*(uint64_u *)(v2 + 0x34e28));
        v17 = bswap64(a2->f0x8_64);
        if (v16 == v17) {
            v5 = NULL;
        } else {
            v5 = (void *)(uint64_t)((uint32_t)-(int32_t)(v16 < v17) | 1);
        }
    }
L_b4:
    if ((uint32_t)(uint64_t)v5 == 0) {
        return (uint64_t)v5;
    }
L_b5:
    if (__builtin_expect(!!(v4), 0)) {
        if (v1 != 8) {
            if (v1 != 4) {
                v5 = (void *)memcpy(v3, a2, v1);
            } else {
                v18 = a2->f0x0_32;
                *(uint32_u *)v3 = v18;
                v5 = (void *)(uint64_t)v18;
            }
        } else {
            v5 = (void *)a2->f0x0_64;
            *(ptr_u *)v3 = v5;
        }
    } else {
        *(uint128_u *)v3 = *(uint128_u *)a2;
    }
    v19 = (void *)((uint64_t)a1 + 0xfffffffffffed8a4);
    *(uint8_t *)v19 = *(uint8_t *)v19 | 0x40;
    return (uint64_t)v5;
}

void sub_144e89470(struct s_144e89510_0 *a1, uint64_t a2, struct s_144e89510_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_144e89510_2 *v1;
    uint32_t v2;
    struct s_144e89470_32 *v3;
    uint8_t local_48[24];

    v1 = (struct s_144e89510_2 *)a5;
    v2 = a6;
    v3 = (struct s_144e89470_32 *)a7;
    sub_144e89510(a1, a2, a3);
    *(uint64_u *)&local_48[16] = v3->f0x10_64;
    *(uint128_t *)local_48 = *(uint128_u *)v3;
    sub_144e894e0(a1, a4, v1, v2, local_48);
    return;
}

void sub_144e894e0(struct s_144e89510_0 *a1, uint64_t a2, struct s_144e89510_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_144e89510_2 *v1;

    v1 = (struct s_144e89510_2 *)a5;
    sub_144e89510(a1, a2, a3);
    sub_144e89510(a1, a4, v1); return;
}

void sub_144e89510(struct s_144e89510_0 *a1, uint64_t a2, struct s_144e89510_2 *a3)
{
    bool v1;
    uint64_t v2, v3, v5, v6, v7, v9;
    struct s_144e89510_32 *v4, *v8;

    v1 = (uint16_t)a2 == 0;
    if (__builtin_expect(!!(!v1), 0)) {
        if ((uint32_t)a2 >= 0x10000) {
            v2 = a3->f0x0_64;
            v3 = *(uint64_u *)(a1->f0x0_64 + 144);
            if (v3 != (uint64_t)sub_145161c50) {
                ((fn_t)v3)(a1, a2, v2);
                a2 = (uint32_t)a2;
                VCALL(a1, 18)(a1, (uint32_t)a2 >> 16, a3->f0x8_64); return;
            }
            v4 = (struct s_144e89510_32 *)a1->f0x8_64;
            v5 = (uint64_t)v4 + ((uint64_t)((uint32_t)(uint16_t)a2 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v5 != v2) {
                v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)16 << ((uint8_t)a2 & 3));
                *(uint64_u *)v5 = v2;
            }
            VCALL(a1, 18)(a1, (uint32_t)a2 >> 16, a3->f0x8_64); return;
        }
    }
    if (v1) {
        if ((uint32_t)a2 > 0xffff) {
            a2 = (uint32_t)a2;
            VCALL(a1, 18)(a1, (uint32_t)a2 >> 16, a3->f0x8_64); return;
        }
        return;
    }
    v6 = a3->f0x0_64;
    v7 = *(uint64_u *)(a1->f0x0_64 + 144);
    if (v7 != (uint64_t)sub_145161c50) {
        ((fn_t)v7)(a1, (uint32_t)a2, v6);
    } else {
        v8 = (struct s_144e89510_32 *)a1->f0x8_64;
        v9 = (uint64_t)v8 + ((uint64_t)((uint32_t)(uint16_t)a2 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v9 != v6) {
            *(uint64_u *)v9 = v6;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)16 << ((uint8_t)a2 & 3));
        }
    }
    if ((uint32_t)a2 > 0xffff) {
        a2 = (uint32_t)a2;
        VCALL(a1, 18)(a1, (uint32_t)a2 >> 16, a3->f0x8_64); return;
    }
    return;
}

void sub_144e89630(struct s_144e89630_0 *a1, uint64_t a2)
{
    struct s_144e89630_32 *v1;
    uint64_t v2, v4, v7, v9, v16;
    struct s_144e89630_33 *v3, *v6;
    struct s_144e89630_34 *v5;
    void *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v17;

    if (__builtin_expect(!!(*(uint8_t *)&g_149930402 == (uint8_t)a2), 1)) {
        return;
    }
    if ((uint8_t)a2 == 255) {
        *(uint8_t *)&g_149930402 = a2;
        return;
    }
    v1 = *(ptr_u *)&g_149930338;
    v2 = (uint64_t)*(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)(uint8_t)a2 << 2)) >> 15) & 0x1ff) * 24 + 5) << 3;
    v3 = *(ptr_u *)(v1->f0xc60_64 + v2);
    v4 = *(uint64_u *)(a1->f0x0_64 + 96);
    if (__builtin_expect(!!(v4 != (uint64_t)sub_145161cf0), 0)) {
        ((fn_t)v4)(a1, v3, v4, sub_145161cf0);
        a2 = (uint32_t)a2;
    } else {
        v5 = (struct s_144e89630_34 *)a1->f0x8_64;
        v6 = (struct s_144e89630_33 *)v5->f0x10_64;
        if (v6 == v3) {
            *(uint8_t *)&g_149930402 = a2;
            return;
        }
        if (v3 == NULL || v6 == NULL) {
            v7 = 0x700002f0ff;
        } else {
            v8 = (void *)v6->f0xe8_64;
            if (v8 == NULL) {
                v9 = 4113;
            } else {
                v10 = (void *)v3->f0xe8_64;
                if (v10 == NULL) {
                    v9 = 4113;
                } else if (*(uint64_u *)v8 != *(uint64_u *)v10) {
                    v9 = 4113;
                } else if (v3->f0x108_8 != v6->f0x108_8) {
                    v9 = 4113;
                } else {
                    v9 = 0;
                }
            }
            v11 = (void *)v6->f0xf0_64;
            if (v11 == NULL) {
                v9 = v9 | 0x2022;
            } else {
                v12 = (void *)v3->f0xf0_64;
                if (v12 == NULL) {
                    v9 = v9 | 0x2022;
                } else if (*(uint64_u *)v11 != *(uint64_u *)v12) {
                    v9 = v9 | 0x2022;
                } else if (v3->f0x109_8 != v6->f0x109_8) {
                    v9 = v9 | 0x2022;
                }
            }
            v13 = (void *)v6->f0xf8_64;
            if (v13 == NULL) {
                v9 = v9 | 0x4044;
            } else {
                v14 = (void *)v3->f0xf8_64;
                if (v14 == NULL) {
                    v9 = v9 | 0x4044;
                } else if (*(uint64_u *)v13 != *(uint64_u *)v14) {
                    v9 = v9 | 0x4044;
                } else if (v3->f0x10a_8 != v6->f0x10a_8) {
                    v9 = v9 | 0x4044;
                }
            }
            v15 = (void *)v6->f0x100_64;
            if (v15 == NULL) {
                v16 = v9 | 0x8088;
                v7 = v16 | 0x20000;
            } else {
                v17 = (void *)v3->f0x100_64;
                if (v17 == NULL) {
                    v9 = v9 | 0x8088;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v17) {
                    v9 = v9 | 0x8088;
                } else if (v3->f0x10b_8 != v6->f0x10b_8) {
                    v9 = v9 | 0x8088;
                }
                v7 = v9 | 0x20000;
            }
        }
        v5->f0x10_64 = (uint64_t)v3;
        v5->f0x20_64 = v5->f0x20_64 | v7;
    }
    *(uint8_t *)&g_149930402 = a2;
    return;
}

void sub_144e897d0(struct s_144e897d0_0 *a1, uint16_t a2, void *a3, uint64_t a4)
{
    struct s_140006b10_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 != 0 && a4 != 0), 1)) {
        v1 = (struct s_140006b10_0 *)a1->f0x8_64;
        v2 = (uint32_t)a2 >> 2;
        sub_144da8e20(v1, a2, sub_144e3d460(v1, a2, a3, a4));
        *(uint16_u *)((void *)v1 + (v2 << 1) + 0x70c0) = 0;
    }
    return;
}

int8_t sub_144e89820(struct s_144e7f8b0_0 *a1, struct s_144e89820_1 *a2, void *a3, void *a4)
{
    struct s_144e89820_32 *v1, *v11;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint64_t v12, v13;
    uint64_t local_80;
    uint8_t local_68[24];
    uint8_t local_48[24];

    v1 = (struct s_144e89820_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a2->f0x10_64 == 0) {
        return 0;
    }
    if (a2->f0x28_64 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2->f0x64_8 != 0), 0)) {
        return 0;
    }
    v3 = v1->f0x54_32;
    v2 = *(uint32_u *)a3;
    v4 = v2 + v3;
    v6 = v4 / 0x1800000;
    v5 = v2 / 0x1800000;
    v7 = v6 - v5;
    if (__builtin_expect(!!(v6 != v5), 0)) {
        if (((v4 > 0x17fffff) | (v7 > 1)) != 0) {
            return 0;
        }
        *(uint32_u *)a3 = 0;
        v8 = 0;
    } else {
        v8 = v2;
    }
    a2->f0x60_32 = v8 % 0x1800000;
    a2->f0x5c_32 = v6;
    *(uint32_u *)a3 = *(uint32_u *)a3 + v3;
    v9 = v1->f0x58_32;
    v10 = *(uint32_u *)a4;
    if (__builtin_expect(!!(v10 + v9 > 0x100000), 0)) {
        return 0;
    }
    a2->f0x58_32 = v10;
    *(uint32_u *)a4 = *(uint32_u *)a4 + v9;
    sub_140056c50(v1);
    *(uint64_u *)&local_68[16] = a2->f0x38_64;
    *(uint128_t *)local_68 = *(uint128_u *)&a2->f0x28_64;
    sub_144e89990(a1, a2->f0x10_64, local_68);
    v11 = (struct s_144e89820_32 *)a2->f0x0_64;
    if (v11->f0x60_32 != 0) {
        v12 = 0;
        do {
            v13 = v12 << 2;
            sub_144e88ff0(local_48, *(uint32_u *)(v11->f0x80_64 + v13));
            sub_144e88fc0(&local_80, *(uint32_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + v13));
            sub_144e89990(a1, local_80, local_48);
            v11 = (struct s_144e89820_32 *)a2->f0x0_64;
            v12 = v12 + 1;
        } while (v12 < v11->f0x60_32);
    }
    a2->f0x64_8 = 1;
    return 1;
}

void sub_144e89990(struct s_144e7f8b0_0 *a1, struct s_144e7f8b0_1 *a2, void *a3)
{
    sub_144e7f8b0(a1, a2);
    sub_144e7f8b0(a1, *(uint64_u *)a3); return;
}

void sub_144e899c0(struct s_144e899c0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    uint8_t v2, v8;
    void *v7, *v10, *v26;
    uint128_t v11;

    for (;;) {
        v1 = *(uint32_u *)&g_149930410;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v3 = v1 - 1;
            v2 = *(uint8_t *)a2;
            v4 = (uint32_t)v2 * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = *(ptr_u *)&g_149930418;
            v9 = (v6 >> 7) & v3;
            v8 = (uint8_t)v6 & 0x7f;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 48;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint8_t *)(v10 + ((uint64_t)v14 << 1) + 16) != v2) goto continue_144e89ac0;
                        v15 = v1 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v18 >> 4) * 48 + (v18 & 0xf)))), 0)) {
                                    v17 = v18;
                                    goto L_b10;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b10:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_144e89ac0:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = *(uint32_u *)&g_149930414;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b13;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v8;
            *(uint32_u *)&g_149930414 = *(uint32_u *)&g_149930414 + 1;
            v25 = (v9 << 4) | v24;
            v27 = *(uint32_u *)&g_149930410 << 4;
            v26 = *(ptr_u *)&g_149930418;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 48 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a1->f0x0_64 = (uint64_t)v26;
            a1->f0x8_32 = v27;
            a1->f0xc_32 = v28;
            a1->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b13:
        sub_145dd1910(v23 << 1);
    }
    return;
}

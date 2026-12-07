#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1453dd7b0.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8fb0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/physics/physics_1407e0060.h"
#include "americas/src/sub_story/game/network/network_1407e0090.h"
#include "americas/src/sub_story/game/peds/peds_1407e00f0.h"
#include "americas/src/sub_story/game/physics/physics_141a3f920.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e3f570.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/system/system_145121fa0.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d420.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/animation/animation_1453de6c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1453dd7b0(struct s_1453dd7b0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_144f92480_0 *v1;
    struct s_1453dd7b0_32 *v2, *v99;
    uint32_t v3, v6, v9, v12, v15, v18, v21, v46, v49, v57, v59, v61, v67, v69, v70, v79, v86;
    struct s_144f92480_0 *v4;
    struct s_1453dd7b0_33 *v5, *v96;
    struct s_14521d3d0_0 *v7;
    struct s_1453dd7b0_34 *v8;
    struct s_14521d3d0_0 *v10;
    struct s_1453dd7b0_35 *v11;
    struct s_144e3f570_0 *v13;
    struct s_1453dd7b0_36 *v14, *v100;
    struct s_144e3f570_0 *v16;
    struct s_1453dd7b0_37 *v17, *v97;
    struct class_14667a400 *v19;
    struct s_1453dd7b0_38 *v20;
    void *v22, *v23, *v25, *v45, *v47, *v52, *v53, *v55, *v63, *v64, *v65, *v72, *v75, *v80, *v83, *v89,
        *v95, *v101, *v104;
    v256_t v24;
    struct s_1453dd7b0_45 *v26;
    struct s_1453dd7b0_46 *v27, *v39;
    uint64_t v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41, v42, v43, v48, v50, v51, v58, v62,
        v71, v73, v74, v78, v81, v82, v87, v90, v91, v92, v93, v94, v98;
    struct s_1453dd7b0_48 *v29;
    int16_t v40, v54, v56, v60, v66;
    int32_t v44, v88;
    struct s_1407e0250_0 *v68;
    uint128_t v76, v84;
    uint8_t v77, v85, v102, v105;
    struct s_1453dd7b0_50 *v103;
    struct s_1453dd7b0_51 *v106;
    uint8_t local_118[64];
    uint8_t local_d8[12];
    uint8_t local_c8[136];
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
    a1->f0x12_8 = a1->f0x12_8 | 1;
    v1 = (struct s_144f92480_0 *)sub_144f97130(72);
    if (v1 == NULL) {
        sub_140433170(local_c8);
    } else {
        sub_144f92480(v1);
        sub_1400f2130(local_c8, v1);
    }
    v2 = (struct s_1453dd7b0_32 *)a1->f0x70_64;
    a1->f0x70_64 = *(uint64_u *)local_c8;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x20_32, 0xffffffff);
        if (v3 == 1) {
            sub_14521d280(((struct s_140b0ad20_0 *)(v2)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 72);
        }
    }
    v4 = (struct s_144f92480_0 *)sub_144f97130(72);
    if (v4 == NULL) {
        sub_140433170(local_c8);
    } else {
        sub_144f92480(v4);
        sub_1400f2130(local_c8, v4);
    }
    v5 = (struct s_1453dd7b0_33 *)a1->f0x78_64;
    a1->f0x78_64 = *(uint64_u *)local_c8;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x20_32, 0xffffffff);
        if (v6 == 1) {
            sub_14521d280(((struct s_140b0ad20_0 *)(v5)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 72);
        }
    }
    v7 = (struct s_14521d3d0_0 *)sub_144f97130(64);
    if (v7 == NULL) {
        sub_140433170(local_c8);
    } else {
        sub_14521d3d0(v7, ((struct s_140075a70_38 *)(&g_147c340f0)), 0, 0, 1);
        sub_1400f2130(local_c8, v7);
    }
    v8 = (struct s_1453dd7b0_34 *)a1->f0x80_64;
    a1->f0x80_64 = *(uint64_u *)local_c8;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x30_32, 0xffffffff);
        if (v9 == 1) {
            sub_144e3f350(v8);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
        }
    }
    v10 = (struct s_14521d3d0_0 *)sub_144f97130(208);
    if (v10 == NULL) {
        sub_140433170(local_c8);
    } else {
        sub_14521d3d0(v10, ((struct s_140075a70_38 *)(&g_147c341c0)), ((char *)((void *)v10)) + 64, 144, 1);
        sub_1400f2130(local_c8, v10);
    }
    v11 = (struct s_1453dd7b0_35 *)a1->f0x88_64;
    a1->f0x88_64 = *(uint64_u *)local_c8;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x30_32, 0xffffffff);
        if (v12 == 1) {
            sub_144e3f350(v11);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 64);
        }
    }
    v13 = (struct s_144e3f570_0 *)sub_144f97130(64);
    if (v13 == NULL) {
        sub_140433170(local_c8);
    } else {
        sub_144e3f570(v13);
        sub_1400f2130(local_c8, v13);
    }
    v14 = (struct s_1453dd7b0_36 *)a1->f0x90_64;
    a1->f0x90_64 = *(uint64_u *)local_c8;
    if (v14 != NULL) {
        v15 = atomic_add32((uint64_t)&v14->f0x30_32, 0xffffffff);
        if (v15 == 1) {
            sub_144e3f350(v14);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 64);
        }
    }
    v16 = (struct s_144e3f570_0 *)sub_144f97130(64);
    if (v16 == NULL) {
        sub_140433170(local_c8);
    } else {
        sub_144e3f570(v16);
        sub_1400f2130(local_c8, v16);
    }
    v17 = (struct s_1453dd7b0_37 *)a1->f0x98_64;
    a1->f0x98_64 = *(uint64_u *)local_c8;
    if (v17 != NULL) {
        v18 = atomic_add32((uint64_t)&v17->f0x30_32, 0xffffffff);
        if (v18 == 1) {
            sub_144e3f350(v17);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 64);
        }
    }
    v19 = (struct class_14667a400 *)sub_144f97130(64);
    if (v19 == NULL) {
        sub_140433170(local_c8);
    } else {
        ((struct class_14667a400 *)(v19))->ctor();
        sub_1400f2130(local_c8, v19);
    }
    v20 = (struct s_1453dd7b0_38 *)a1->f0xa0_64;
    a1->f0xa0_64 = *(uint64_u *)local_c8;
    if (v20 != NULL) {
        v21 = atomic_add32((uint64_t)&v20->f0x8_32, 0xffffffff);
        if (v21 == 1) {
            VCALL(v20, 0)(v20, 1);
        }
    }
    v22 = (void *)a1->f0x8_64;
    if (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(sub_144db7870(v22) + 128) + 64) + 8) == 0) {
        *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 56) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)a1)) + 72) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 80) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    } else {
        v23 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(sub_144db7870(v22) + 128) + 64) + 8);
        v24 = *(v256_u *)(((char *)(v23)) + 32);
        *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)v23;
        *(v256_u *)(((char *)((void *)a1)) + 80) = v24;
    }
    v25 = *(ptr_u *)v22;
    v26 = (struct s_1453dd7b0_45 *)VCALL(v25, 32)(v25);
    if (v26 != NULL) {
        v27 = (struct s_1453dd7b0_46 *)v26->f0x1a8_64;
        v28 = *(uint32_u *)&g_147c341f0 + *(uint32_u *)&g_147c34120;
        *(ptr_u *)&local_c8[80] = a1;
        v29 = ((struct s_14002cb00_35 *)(*(ptr_u *)(v27->f0x18_64 + 24)));
        v30 = v29->f0x6c_16;
        v31 = v30 << 1;
        v32 = (uint32_t)v31 + *(uint32_u *)&g_147c17bec;
        sub_1407e00f0(((struct s_1403c8e30_32 *)(a1->f0xa0_64)), v29);
        v33 = ((uint64_t)(uint32_t)(v28 + v31) * 12 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v34 = (uint64_t)local_118 - v33;
        v35 = (v32 * 12 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v36 = v34 - v35;
        *(uint64_u *)&local_c8[112] = v36;
        v37 = (uint32_t)(v30 * 12 + 15) & 0xfffffff0;
        __chkstk();
        v38 = v36 - v37;
        v39 = (struct s_1453dd7b0_46 *)v26->f0x1a8_64;
        *(uint64_u *)&local_c8[72] = v38;
        v40 = v39->f0x34_16;
        *(uint64_u *)&local_c8[64] = v40;
        if (v40 < 1) {
            *(uint32_u *)&local_c8[132] = 0;
            *(uint64_u *)&local_c8[120] = 0;
            v41 = 0;
        } else {
            v42 = v39->f0x20_64;
            *(uint64_u *)&local_c8[120] = 0;
            *(uint32_u *)&local_c8[132] = 0;
            *(uint64_u *)&local_c8[104] = v34;
            *(uint64_u *)&local_c8[88] = v42;
            v43 = 0;
            v41 = 0;
            do {
                v44 = (uint32_t)sub_1407e0060(v29, *(uint32_u *)(*(uint64_u *)&local_c8[88] + v43 * 112 + 8));
                if (v44 == -1) goto continue_b35;
                v45 = (void *)v29->f0x28_64;
                v46 = *(uint32_u *)&local_c8[132];
                v47 = *(ptr_u *)&local_c8[72];
                v48 = (uint32_t)v41 + 2;
                v49 = *(uint32_u *)(((char *)(v45)) + (int64_t)v44 * 80 + 28);
                v50 = v34 + (uint64_t)(uint32_t)v41 * 12;
                *(uint32_u *)v50 = 0xf791a95f;
                *(uint32_u *)(v50 + 4) = v49;
                *(uint16_u *)(v50 + 8) = 7938;
                v51 = v34 + (uint64_t)(uint32_t)(v41 + 1) * 12;
                *(uint32_u *)v51 = 0x98e1750c;
                *(uint32_u *)(v51 + 4) = v49;
                *(uint16_u *)(v51 + 8) = 7936;
                *(uint32_u *)&local_c8[132] = v46 + 1;
                v52 = ((char *)(v47)) + (uint64_t)v46 * 12;
                *(uint32_u *)v52 = v49;
                *(uint8_t *)(((char *)(v52)) + 4) = 0;
                *(uint32_u *)(((char *)(v52)) + 8) = 0x3f800000;
                v53 = (void *)v29->f0x40_64;
                v54 = *(uint16_u *)(((char *)(v53)) + ((int64_t)v44 << 1));
                if ((uint32_t)((int32_t)v54 - 1) <= 0xfffffffd) {
                    v55 = ((char *)(v45)) + 12;
                    *(uint64_u *)&local_c8[96] = v48;
                    v56 = v54;
                    v57 = v54;
                    do {
                        v58 = v56;
                        v59 = *(uint32_u *)(((char *)(v55)) + v58 * 80 + 16);
                        v60 = (uint16_t)sub_14006bb80(((void *)(*(uint64_u *)&local_c8[88])), *(uint64_u *)&local_c8[64], v59);
                        if (v60 == -1) goto continue_1453ddcb2;
                        v61 = (uint32_t)sub_1407e0060(v29, *(uint32_u *)(*(uint64_u *)&local_c8[88] + (int64_t)v60 * 112 + 8));
                        if (v61 == -1 || v61 == v57) break;
                    continue_1453ddcb2:
                        v62 = *(uint64_u *)&local_c8[120];
                        v63 = *(ptr_u *)&local_c8[112];
                        *(uint64_u *)&local_c8[120] = (uint32_t)v62 + 2;
                        v64 = ((char *)(v63)) + (uint64_t)(uint32_t)v62 * 12;
                        *(uint32_u *)v64 = 0xf791a95f;
                        *(uint32_u *)(((char *)(v64)) + 4) = v59;
                        *(uint16_u *)(((char *)(v64)) + 8) = 7938;
                        v65 = ((char *)(v63)) + (uint64_t)(uint32_t)(v62 + 1) * 12;
                        *(uint32_u *)v65 = 0x98e1750c;
                        *(uint32_u *)(((char *)(v65)) + 4) = v59;
                        *(uint16_u *)(((char *)(v65)) + 8) = 7936;
                        v66 = *(uint16_u *)(((char *)(v53)) + (v58 << 1));
                        v56 = v66;
                        v57 = v66;
                    } while ((uint32_t)((int32_t)v56 - 1) < 0xfffffffe);
                    v48 = *(uint64_u *)&local_c8[96];
                    v34 = *(uint64_u *)&local_c8[104];
                }
                v41 = v48;
            continue_b35:
                v43 = v43 + 1;
            } while (v43 != *(uint64_u *)&local_c8[64]);
        }
        v67 = *(uint32_u *)&local_c8[132];
        v68 = ((struct s_1407e0250_0 *)(*(ptr_u *)(*(uint64_u *)&local_c8[80] + 160)));
        *(uint64_u *)local_d8 = *(uint64_u *)&local_c8[72];
        *(uint32_u *)&local_d8[8] = v67;
        ((void (*)(FD_ANYARGS))sub_1407e0250)(v68, local_d8, v67);
        v69 = *(uint32_u *)&g_147c34120;
        if (v69 == 0) {
            v70 = v41;
            v71 = *(uint64_u *)&local_c8[120];
        } else {
            v72 = *(ptr_u *)&g_147c340f0;
            v71 = *(uint64_u *)&local_c8[120];
            v73 = ((uint64_t)v69 << 2) + ((uint64_t)v69 << 3);
            v74 = 0;
            do {
                v75 = ((char *)(v72)) + v74;
                v76 = *(uint64_u *)v75;
                v77 = *(uint8_t *)(((char *)(v75)) + 8);
                v70 = (uint32_t)v41 + 1;
                v74 = v74 + 12;
                v78 = v34 + (uint64_t)(uint32_t)v41 * 12;
                *(uint64_u *)v78 = v_shuffle32x4(v76, v76, 1, 0, 6, 7);
                *(uint8_t *)(v78 + 8) = v77;
                *(uint8_t *)(v78 + 9) = 31;
                v41 = v70;
            } while (v73 != v74);
        }
        v79 = *(uint32_u *)&g_147c341f0;
        if (v79 != 0) {
            v80 = *(ptr_u *)&g_147c341c0;
            v81 = ((uint64_t)v79 << 2) + ((uint64_t)v79 << 3);
            v82 = 0;
            for (;;) {
                v83 = ((char *)(v80)) + v82;
                v84 = *(uint64_u *)v83;
                v85 = *(uint8_t *)(((char *)(v83)) + 8);
                v86 = v70 + 1;
                v82 = v82 + 12;
                v87 = v34 + (uint64_t)v70 * 12;
                *(uint64_u *)v87 = v_shuffle32x4(v84, v84, 1, 0, 6, 7);
                *(uint8_t *)(v87 + 8) = v85;
                *(uint8_t *)(v87 + 9) = 31;
                if (v81 != v82) {
                    v70 = v86;
                } else {
                    v70 = v86;
                    break;
                }
            }
        }
        v88 = *(uint32_u *)&g_147c17bec;
        if (v88 < 1) {
            v89 = *(ptr_u *)&local_c8[112];
            v90 = v71;
        } else {
            v89 = *(ptr_u *)&local_c8[112];
            v91 = ((int64_t)v88 << 2) + ((int64_t)v88 << 3);
            v92 = 0;
            do {
                v93 = *(uint64_u *)(g_147c17bb0 + v92);
                v90 = (uint32_t)v71 + 1;
                v94 = v92 + 12;
                v95 = ((char *)(v89)) + (uint64_t)(uint32_t)v71 * 12;
                *(uint32_u *)(((char *)(v95)) + 8) = *(uint32_u *)(g_147c17bb8 + v92);
                *(uint64_u *)v95 = v93;
                v92 = v94;
                v71 = v90;
            } while (v91 != v92);
        }
        sub_1407e01c0();
        ((struct class_146727740 *)((struct class_146727740 *)local_c8))->ctor_2(v90, v89, 1);
        a1 = ((struct class_14633bae0 *)(*(ptr_u *)&local_c8[80]));
        sub_144db8f30(((struct class_14667a880 *)(local_c8)), ((struct s_140075a70_38 *)(a1->f0x78_64)));
        v96 = (struct s_1453dd7b0_33 *)a1->f0x78_64;
        v97 = (struct s_1453dd7b0_37 *)a1->f0x98_64;
        v98 = v38 - 16;
        *(uint8_t *)v98 = 1;
        sub_14521d420(v97, v96, 0, 0, __unset(stack_28));
        ((void (*)(FD_ANYARGS))sub_1453de6c0)(a1->f0x98_64, v29, 0, &g_14abbebc8);
        sub_144db8f30(((struct class_14667a880 *)(local_c8)), ((struct s_140075a70_38 *)(a1->f0x70_64)));
        ((struct class_146727740 *)((struct class_146727740 *)local_118))->ctor_2(v70, ((void *)(v34)), 0);
        sub_144db8f30(((struct class_14667a880 *)(local_118)), ((struct s_140075a70_38 *)(a1->f0x70_64)));
        v99 = (struct s_1453dd7b0_32 *)a1->f0x70_64;
        v100 = (struct s_1453dd7b0_36 *)a1->f0x90_64;
        *(uint8_t *)v98 = 1;
        sub_14521d420(v100, v99, 0, 0, __unset(stack_28));
        ((void (*)(FD_ANYARGS))sub_1453de6c0)(a1->f0x90_64, v29, 0, &g_14abbebc8);
    }
    v101 = (void *)a1->f0x8_64;
    v102 = *(uint8_t *)(((char *)(v101)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
    if (v102 == 30) {
        v103 = NULL;
    } else {
        v103 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v101)) + ((uint64_t)v102 << 3) + 160)));
    }
    sub_144ffb190(((struct s_14003bdc0_0 *)(v103->f0x18_64 + 224)), 0x9c5ecfb3, ((struct s_140034e90_1 *)(a1->f0x80_64)), 0);
    sub_144ffb190(((struct s_14003bdc0_0 *)(v103->f0x18_64 + 224)), 0x26b83d7a, ((struct s_140034e90_1 *)(a1->f0x88_64)), 0);
    sub_144ffb190(((struct s_14003bdc0_0 *)(v103->f0x18_64 + 224)), 0x34458c6c, ((struct s_140034e90_1 *)(a1->f0x90_64)), 0);
    sub_144ffb190(((struct s_14003bdc0_0 *)(v103->f0x18_64 + 224)), 0xf1af78df, ((struct s_140034e90_1 *)(a1->f0x98_64)), 0);
    sub_1453de320(((struct s_14003bdc0_0 *)(v103->f0x18_64 + 224)), 0xeb137df3, ((struct s_1403c8e30_32 *)(a1->f0xa0_64)));
    sub_1453de320(((struct s_14003bdc0_0 *)(v103->f0x18_64 + 224)), 0xfc7ee429, ((struct s_1403c8e30_32 *)(*(uint64_u *)&g_14800a028)));
    v104 = (void *)a1->f0x8_64;
    v105 = *(uint8_t *)(((char *)(v104)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 27);
    if (v105 != 30) {
        v106 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v104)) + ((uint64_t)v105 << 3) + 160)));
        if (v106 != NULL) {
            sub_144ffb190(((struct s_14003bdc0_0 *)(v106->f0x18_64 + 224)), 0x9c5ecfb3, ((struct s_140034e90_1 *)(a1->f0x80_64)), 0);
            sub_144ffb190(((struct s_14003bdc0_0 *)(v106->f0x18_64 + 224)), 0x26b83d7a, ((struct s_140034e90_1 *)(a1->f0x88_64)), 0);
            sub_144ffb190(((struct s_14003bdc0_0 *)(v106->f0x18_64 + 224)), 0x34458c6c, ((struct s_140034e90_1 *)(a1->f0x90_64)), 0);
            sub_144ffb190(((struct s_14003bdc0_0 *)(v106->f0x18_64 + 224)), 0xf1af78df, ((struct s_140034e90_1 *)(a1->f0x98_64)), 0);
        }
    }
    return;
}

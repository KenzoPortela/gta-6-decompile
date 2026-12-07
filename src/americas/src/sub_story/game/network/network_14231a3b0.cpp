#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14231a3b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e60b0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_14059d3b0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/control/control_1407f2f60.h"
#include "americas/src/sub_story/game/script/script_140866260.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/task/ai_140fe4680.h"
#include "americas/src/sub_story/game/network/network_141010e60.h"
#include "americas/src/sub_story/game/network/network_1412bbaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/network/network_14157bba0.h"
#include "americas/src/sub_story/game/network/network_1417fe340.h"
#include "americas/src/sub_story/game/network/network_1417fe410.h"
#include "americas/src/sub_story/game/network/network_1417fe8f0.h"
#include "americas/src/sub_story/game/text/text_141d07e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/network/network_1420ac250.h"
#include "americas/src/sub_story/game/network/network_14231e5a0.h"
#include "americas/src/sub_story/game/network/network_144037ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/weapons/weapons_145b23d10.h"
#include "americas/src/sub_story/game/network/network_145eaa460.h"

void sub_14231a3b0(struct s_14231a3b0_0 *a1, struct s_14231a3b0_1 *a2)
{
    uint128_t xmm6;
    uint32_t v1, v3;
    uint128_t v2;
    void *v4;
    struct s_140ea9560_0 *v5;
    double v6;
    uint8_t local_68[40];

    v1 = a1->f0x4_32;
    v2 = v_eq32x4(xmm6, xmm6);
    *(uint128_t *)local_68 = v2;
    *(uint64_u *)&local_68[16] = 0;
    *(uint32_u *)&local_68[24] = 4;
    *(uint32_u *)&local_68[32] = v1;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_68)));
    v3 = a1->f0x8_32;
    v4 = (void *)a2->f0x20_64;
    v5 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952)));
    *(uint128_t *)local_68 = v2;
    *(uint64_u *)&local_68[16] = 0;
    *(uint32_u *)&local_68[24] = 4;
    *(uint32_u *)&local_68[32] = v3;
    sub_1417fe8f0(v5, v4, ((struct s_140ea9c60_1 *)(local_68)));
    v6 = (double)a1->f0x0_f32;
    *(uint128_t *)local_68 = v2;
    *(uint64_u *)&local_68[16] = 0;
    *(uint32_u *)&local_68[24] = 5;
    *(double_u *)&local_68[32] = v6;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_68)));
    return;
}

void sub_14231a490(struct s_14231a490_0 *a1, struct s_14231a490_1 *a2, uint64_t a3)
{
    uint16_t v1, v5, v18, v30, v32, v43, v49, v71, v74, v98, v117, v134;
    struct s_14231a490_32 *v2;
    uint32_t v3, v8, v17, v21, v35, v36, v37, v46, v48, v56, v57, v64, v82, v83, v85, v93, v97, v106,
        v126;
    void *v4, *v7, *v9, *v12, *v16, *v19, *v22, *v25, *v26, *v31, *v33, *v44, *v55, *v61, *v63, *v70,
        *v76, *v79, *v80, *v94, *v99, *v105, *v108, *v111, *v112, *v113, *v114, *v116, *v120, *v121, *v122,
        *v123, *v124, *v132;
    uint64_t v6, v10, v11, v13, v14, v15, v20, v23, v24, v38, v39, v47, v51, v52, v54, v58, v60, v65,
        v66, v77, v78, v86, v87, v95, v96, v100, v101, v102, v103, v104, v107, v109, v110, v118, v119,
        v127, v128;
    int32_t v27, v29, v40, v42, v67, v69, v88, v90, v129, v131;
    bool v28, v41, v68, v89, v130;
    struct s_14231a490_33 *v34;
    struct s_14231a490_34 *v45;
    struct s_14231a490_35 *v50, *v53, *v59, *v72;
    struct s_14231b840_0 *v62;
    struct s_14231a490_41 *v73;
    struct s_14231a490_0 *v75;
    struct s_14231a490_36 *v81;
    struct s_14231b840_0 *v84;
    struct s_14231a490_37 *v91;
    struct s_14231a490_38 *v92;
    struct class_146694670 *v115;
    struct class_146694670 *v125;
    struct s_14231a490_40 *v133;
    struct s_14231bb70_0 *v135;
    uint8_t local_b4[44];
    uint8_t local_88[48];

    v1 = a1->f0x10_16;
    *(uint64_u *)&local_b4[28] = a3;
    *(ptr_u *)&local_b4[12] = a2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_145eaa460(a1, ((struct s_14231a490_0 *)(a2)));
        sub_14231b000(a1, *(uint64_u *)&local_b4[28]);
    } else {
        if (a2->f0x10_16 != 0) {
            v2 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_b4[12]));
            v3 = 0;
            do {
                v4 = (void *)v2->f0x8_64;
                v5 = a1->f0x10_16;
                v6 = (uint64_t)v3 << 5;
                v7 = ((char *)(v4)) + v6;
                v8 = *(uint32_u *)v7;
                if (a1->f0x0_8 == 0) {
                    if (v5 != 0) {
                        v9 = (void *)a1->f0x8_64;
                        v10 = (uint32_t)v5 << 5;
                        v11 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v9)) + v11) == v8) goto continue_b21;
                            v11 = v11 + 32;
                        } while (v10 != v11);
                    }
                } else if (v5 != 0) {
                    v12 = (void *)a1->f0x8_64;
                    v13 = v5;
                    v14 = (uint64_t)v12;
                    do {
                        v15 = v13 >> 1;
                        v16 = (void *)(v14 + (v15 << 5));
                        v17 = *(uint32_u *)v16;
                        v13 = v17 >= v8 ? v15 : ~v15 + v13;
                        v14 = v17 < v8 ? (uint64_t)v16 + 32 : v14;
                    } while ((int64_t)v13 > 0);
                    if (v14 != (uint64_t)v12 + ((uint32_t)v5 << 5) && *(uint32_u *)v14 == v8) goto continue_b21;
                }
                *(uint64_u *)(((char *)(v7)) + 24) = *(uint64_u *)&local_b4[28];
                a1->f0x0_8 = 0;
                v18 = a1->f0x10_16;
                v19 = (void *)a1->f0x8_64;
                if (v18 != a1->f0x12_16) {
                    v20 = v18;
                } else {
                    *(ptr_u *)&local_b4[4] = v4;
                    v21 = (uint32_t)v18 + 16;
                    *(uint32_u *)&local_b4[20] = v21;
                    v22 = (void *)sub_144d9c140(8, v21 << 5);
                    v23 = (uint32_t)v18 << 5;
                    memcpy(v22, v19, v23);
                    v24 = v23 + (uint64_t)v22;
                    *(ptr_u *)&local_b4[36] = v22;
                    if (v22 != NULL) {
                        *(uint32_u *)v24 = 0;
                        sub_140b85030(((struct s_140b84d70_1 *)(v24 + 8)));
                    }
                    *(uint32_u *)(v24 + 32) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v24 + 40)));
                    *(uint32_u *)(v24 + 64) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v24 + 72)));
                    *(uint32_u *)(v24 + 96) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v24 + 104)));
                    *(uint32_u *)(v24 + 128) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v24 + 136)));
                    *(uint32_u *)(v24 + 160) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v24 + 168)));
                    *(uint32_u *)(v24 + 192) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v24 + 200)));
                    *(uint32_u *)(v24 + 224) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v24 + 232)));
                    *(uint32_u *)(v24 + 256) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v24 + 264)));
                    *(uint32_u *)(v24 + 288) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v24 + 296)));
                    *(uint32_u *)(v24 + 320) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v24 + 328)));
                    *(uint32_u *)(v24 + 352) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v24 + 360)));
                    *(uint32_u *)(v24 + 384) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v24 + 392)));
                    *(uint32_u *)(v24 + 416) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v24 + 424)));
                    *(uint32_u *)(v24 + 448) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v24 + 456)));
                    *(uint32_u *)(v24 + 480) = 0;
                    sub_140b85030(((struct s_140b84d70_1 *)(v24 + 488)));
                    if (v19 != NULL) {
                        sub_144d9c130(((uint64_t)(v19)));
                    }
                    v19 = *(ptr_u *)&local_b4[36];
                    a1->f0x12_16 = *(uint32_u *)&local_b4[20];
                    v4 = *(ptr_u *)&local_b4[4];
                    a1->f0x8_64 = (uint64_t)v19;
                    v20 = a1->f0x10_16;
                }
                v25 = ((char *)(v4)) + v6;
                a1->f0x10_16 = v20 + 1;
                v26 = ((char *)(v19)) + ((uint32_t)(uint16_t)v20 << 5);
                *(uint32_u *)v26 = v8;
                *(uint128_u *)(((char *)(v26)) + 8) = *(uint128_u *)(((char *)(v25)) + 8);
                *(uint64_u *)(((char *)(v26)) + 24) = *(uint64_u *)(((char *)(v25)) + 24);
            continue_b21:
                v27 = v3 + 1;
                v28 = v27 >= v2->f0x10_16;
                v29 = v28 ? 0 : v27;
                v2 = v28 ? NULL : v2;
                v3 = v29;
            } while (((v2 != NULL) | (v3 != 0)) != 0);
        }
        a2 = ((struct s_14231a490_1 *)(*(ptr_u *)&local_b4[12]));
        if (a1->f0x0_8 == 0) {
            v30 = a1->f0x10_16;
            if (v30 != 0) {
                v31 = (void *)a1->f0x8_64;
                sub_14231b040(v31, ((char *)(v31)) + ((uint32_t)v30 << 5), v30);
            }
            a1->f0x0_8 = 1;
        }
    }
    v32 = a1->f0x28_16;
    *(ptr_u *)&local_b4[4] = a1;
    if (__builtin_expect(!!(v32 == 0), 0)) {
        sub_145eaa460(((struct s_14231a490_0 *)(((char *)((void *)a1)) + 24)), ((struct s_14231a490_0 *)(((char *)((void *)a2)) + 24)));
        if (a1->f0x28_16 != 0) {
            v33 = ((char *)((void *)a1)) + 72;
            v34 = ((struct s_14231a490_0 *)(((char *)((void *)a1)) + 24));
            v35 = 0;
            do {
                v36 = *(uint32_u *)(v34->f0x8_64 + ((uint64_t)v35 << 3));
                *(uint32_u *)local_b4 = v36;
                sub_14231b840(((struct s_140003fc0_0 *)(v33)), ((uint64_t)(local_88)), ((uint64_t)(local_b4)));
                if (*(uint8_t *)&local_88[16] == 1) {
                    v38 = *(uint64_u *)&local_b4[28];
                    v37 = *(uint32_u *)&local_88[12];
                    v39 = ((v37 & 0xf) << 4) + ((uint64_t)(v37 >> 4) * 272 + *(uint64_u *)local_88);
                    *(uint32_u *)(v39 + 16) = v36;
                    *(uint64_u *)(v39 + 24) = v38;
                }
                v40 = v35 + 1;
                a1 = ((struct s_14231a490_0 *)(*(ptr_u *)&local_b4[4]));
                v41 = v40 >= v34->f0x10_16;
                v42 = v41 ? 0 : v40;
                v34 = v41 ? NULL : v34;
                v35 = v42;
            } while (((v34 != NULL) | (v35 != 0)) != 0);
        }
    } else {
        v43 = a2->f0x28_16;
        *(ptr_u *)&local_b4[36] = ((char *)((void *)a1)) + 24;
        if (v43 != 0) {
            v44 = *(ptr_u *)&local_b4[12];
            *(ptr_u *)&local_b4[20] = ((char *)((void *)a1)) + 72;
            v45 = ((struct s_1400682f0_33 *)(((char *)(v44)) + 24));
            v46 = 0;
            do {
                v47 = v45->f0x8_64 + ((uint64_t)v46 << 3);
                v48 = *(uint32_u *)v47;
                *(uint32_u *)local_b4 = v48;
                v49 = a1->f0x28_16;
                v50 = (struct s_14231a490_35 *)a1->f0x20_64;
                if (a1->f0x18_8 == 0) {
                    if (v49 != 0) {
                        v51 = 0;
                        do {
                            if (*(uint32_u *)(((char *)((void *)v50)) + (v51 << 3)) == v48) goto continue_b49;
                            v51 = v51 + 1;
                        } while (v49 != v51);
                    }
                } else if (v49 != 0) {
                    v52 = v49;
                    v53 = v50;
                    do {
                        v54 = v52 >> 1;
                        v55 = ((char *)((void *)v53)) + (v54 << 3);
                        v56 = *(uint32_u *)v55;
                        v52 = v56 >= v48 ? v54 : ~v54 + v52;
                        v53 = (struct s_14231a490_35 *)(v56 < v48 ? (uint64_t)v55 + 8 : (uint64_t)v53);
                    } while ((int64_t)v52 > 0);
                    if ((uint64_t)v53 != (uint64_t)v50 + ((uint64_t)v49 << 3) && v53->f0x0_32 == v48) goto continue_b49;
                }
                v57 = *(uint32_u *)(v47 + 4);
                a1->f0x18_8 = 0;
                if (__builtin_expect(!!(v49 != a1->f0x2a_16), 0)) {
                    v58 = v49;
                    v59 = v50;
                } else {
                    v60 = (uint64_t)v49 << 3;
                    v59 = (struct s_14231a490_35 *)sub_144d9c140(4, v60 + 128);
                    memcpy(v59, v50, v60);
                    if (v59 != NULL) {
                        *(uint64_u *)(((char *)((void *)v59)) + v60) = 0;
                    }
                    v61 = ((char *)((void *)v59)) + v60;
                    *(v256_u *)(((char *)(v61)) + 8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v61)) + 40) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v61)) + 72) = v256(0, 0, 0, 0);
                    *(uint128_u *)(((char *)(v61)) + 104) = 0;
                    *(uint64_u *)(((char *)(v61)) + 120) = 0;
                    if (v50 != NULL) {
                        sub_144d9c130(((uint64_t)(v50)));
                    }
                    a1->f0x2a_16 = v49 + 16;
                    a1->f0x20_64 = (uint64_t)v59;
                    v58 = a1->f0x28_16;
                }
                a1->f0x28_16 = v58 + 1;
                v62 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_b4[20]));
                v63 = ((char *)((void *)v59)) + ((uint64_t)(uint16_t)v58 << 3);
                *(uint32_u *)v63 = v48;
                *(uint32_u *)(((char *)(v63)) + 4) = v57;
                sub_14231b840(v62, ((uint64_t)(local_88)), ((uint64_t)(local_b4)));
                if (*(uint8_t *)&local_88[16] == 1) {
                    v65 = *(uint64_u *)&local_b4[28];
                    v64 = *(uint32_u *)&local_88[12];
                    v66 = ((v64 & 0xf) << 4) + ((uint64_t)(v64 >> 4) * 272 + *(uint64_u *)local_88);
                    *(uint32_u *)(v66 + 16) = v48;
                    *(uint64_u *)(v66 + 24) = v65;
                }
            continue_b49:
                v67 = v46 + 1;
                v68 = v67 >= v45->f0x10_16;
                v69 = v68 ? 0 : v67;
                v45 = v68 ? NULL : v45;
                v46 = v69;
            } while (((v45 != NULL) | (v46 != 0)) != 0);
        }
        v70 = *(ptr_u *)&local_b4[36];
        if (*(uint8_t *)v70 == 0) {
            v71 = a1->f0x28_16;
            if (v71 != 0) {
                v72 = (struct s_14231a490_35 *)a1->f0x20_64;
                sub_141d4f830(v72, ((struct s_141402fa0_32 *)(((char *)((void *)v72)) + ((uint64_t)v71 << 3))), v71);
            }
            *(uint8_t *)v70 = 1;
        }
    }
    if (a1->f0x40_16 == 0) {
        v73 = ((struct s_14231a490_41 *)(*(ptr_u *)&local_b4[12]));
        a1->f0x30_8 = v73->f0x30_8;
        v74 = a1->f0x42_16;
        if (v74 == 0) {
            v75 = a1;
        } else {
            v76 = (void *)a1->f0x38_64;
            v77 = (uint64_t)((uint32_t)v74 << 3) * 3;
            v78 = 0;
            do {
                v79 = ((char *)(v76)) + v78;
                *(ptr_u *)(((char *)(v79)) + 8) = (void *)&g_14671a010;
                v80 = *(ptr_u *)(((char *)(v79)) + 16);
                if (v80 != NULL) {
                    VCALL(v80, 0)(v80, 1);
                }
                v78 = v78 + 24;
            } while (v77 != v78);
            v75 = ((struct s_14231a490_0 *)(*(ptr_u *)&local_b4[4]));
            v73 = ((struct s_14231a490_41 *)(*(ptr_u *)&local_b4[12]));
            if (v76 != NULL) {
                sub_144d9c130(((uint64_t)(v76)));
            }
        }
        v75->f0x38_64 = v73->f0x38_64;
        v75->f0x40_32 = v73->f0x40_32;
        v73->f0x38_64 = 0;
        v73->f0x40_32 = 0;
        v73->f0x30_8 = 1;
        if (v75->f0x40_16 == 0) {
            return;
        }
        *(uint64_u *)&local_b4[4] = *(uint64_u *)&local_b4[4] + 88;
        v81 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 48));
        v82 = 0;
        do {
            v83 = *(uint32_u *)(v81->f0x8_64 + (uint64_t)v82 * 24);
            v84 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_b4[4]));
            *(uint32_u *)local_b4 = v83;
            sub_14231b840(v84, ((uint64_t)(local_88)), ((uint64_t)(local_b4)));
            if (*(uint8_t *)&local_88[16] == 1) {
                v86 = *(uint64_u *)&local_b4[28];
                v85 = *(uint32_u *)&local_88[12];
                v87 = ((v85 & 0xf) << 4) + ((uint64_t)(v85 >> 4) * 272 + *(uint64_u *)local_88);
                *(uint32_u *)(v87 + 16) = v83;
                *(uint64_u *)(v87 + 24) = v86;
            }
            v88 = v82 + 1;
            v89 = v88 >= v81->f0x10_16;
            v90 = v89 ? 0 : v88;
            v81 = v89 ? NULL : v81;
            v82 = v90;
        } while (((v81 != NULL) | (v82 != 0)) != 0);
    } else {
        v91 = ((struct s_140193c00_37 *)(*(ptr_u *)&local_b4[12]));
        *(ptr_u *)&local_88[24] = ((char *)((void *)a1)) + 48;
        if (v91->f0x40_16 != 0) {
            *(ptr_u *)&local_b4[36] = ((char *)((void *)a1)) + 88;
            v92 = ((struct s_1400682f0_33 *)(((char *)((void *)v91)) + 48));
            v93 = 0;
            do {
                v94 = (void *)v92->f0x8_64;
                v95 = v93;
                v96 = v95 * 3;
                v97 = *(uint32_u *)(((char *)(v94)) + v95 * 24);
                *(uint32_u *)local_b4 = v97;
                v98 = a1->f0x40_16;
                v99 = (void *)a1->f0x38_64;
                if (a1->f0x30_8 == 0) {
                    if (v98 != 0) {
                        v100 = ((uint64_t)v98 << 3) + ((uint64_t)v98 << 4);
                        v101 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v99)) + v101) == v97) goto continue_b100;
                            v101 = v101 + 24;
                        } while (v100 != v101);
                    }
                } else if (v98 != 0) {
                    v102 = v98;
                    v103 = (uint64_t)v99;
                    do {
                        v104 = v102 >> 1;
                        v105 = (void *)(v103 + ((v104 + (v102 & 0xfffffffffffffffe)) << 3));
                        v106 = *(uint32_u *)v105;
                        v102 = v106 >= v97 ? v104 : ~v104 + v102;
                        v103 = v106 < v97 ? (uint64_t)v105 + 24 : v103;
                    } while ((int64_t)v102 > 0);
                    if (v103 != (uint64_t)v99 + (uint64_t)v98 * 24 && *(uint32_u *)v103 == v97) goto continue_b100;
                }
                a1->f0x30_8 = 0;
                if (__builtin_expect(!!(v98 != a1->f0x42_16), 0)) {
                    v107 = v98;
                    v108 = v99;
                } else {
                    *(uint64_u *)&local_88[32] = v96;
                    *(ptr_u *)&local_88[40] = v94;
                    *(ptr_u *)&local_b4[12] = v92;
                    *(uint64_u *)&local_b4[20] = v98;
                    v108 = (void *)sub_144d9c140(8, (((uint64_t)v98 << 3) + 128) * 3);
                    if (v98 != 0) {
                        v109 = (uint64_t)(uint32_t)(*(uint64_u *)&local_b4[20] << 3) * 3;
                        v110 = 0;
                        do {
                            v111 = ((char *)(v108)) + v110;
                            if (v111 == NULL) goto continue_b77;
                            v112 = ((char *)(v99)) + v110;
                            *(uint32_u *)v111 = *(uint32_u *)v112;
                            *(ptr_u *)(((char *)(v111)) + 8) = (void *)&g_14671a010;
                            v113 = ((char *)(v111)) + 16;
                            *(uint64_u *)v113 = 0;
                            v114 = *(ptr_u *)(((char *)(v112)) + 16);
                            if (v114 == NULL) goto continue_b77;
                            v115 = (struct class_146694670 *)sub_144f97130(48);
                            if (v115 == NULL) {
                                *(uint64_u *)v113 = 0;
                                v115 = NULL;
                            } else {
                                ((struct class_146694670 *)(v115))->ctor();
                                *(ptr_u *)v113 = v115;
                            }
                            sub_14157bba0(v114, v115);
                        continue_b77:
                            v110 = v110 + 24;
                        } while (v109 != v110);
                    }
                    v116 = ((char *)(v108)) + *(uint64_u *)&local_b4[20] * 24;
                    if (v108 != NULL) {
                        *(uint32_u *)v116 = 0;
                        *(ptr_u *)(((char *)(v116)) + 8) = (void *)&g_14671a010;
                        *(uint64_u *)(((char *)(v116)) + 16) = 0;
                    }
                    *(uint32_u *)(((char *)(v116)) + 24) = 0;
                    *(ptr_u *)(((char *)(v116)) + 32) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v116)) + 40) = 0;
                    *(uint32_u *)(((char *)(v116)) + 48) = 0;
                    *(ptr_u *)(((char *)(v116)) + 56) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v116)) + 64) = 0;
                    *(uint32_u *)(((char *)(v116)) + 72) = 0;
                    *(ptr_u *)(((char *)(v116)) + 80) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v116)) + 88) = 0;
                    *(uint32_u *)(((char *)(v116)) + 96) = 0;
                    *(ptr_u *)(((char *)(v116)) + 104) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v116)) + 112) = 0;
                    *(uint32_u *)(((char *)(v116)) + 120) = 0;
                    *(ptr_u *)(((char *)(v116)) + 128) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v116)) + 136) = 0;
                    *(uint32_u *)(((char *)(v116)) + 144) = 0;
                    *(ptr_u *)(((char *)(v116)) + 152) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v116)) + 160) = 0;
                    *(uint32_u *)(((char *)(v116)) + 168) = 0;
                    *(ptr_u *)(((char *)(v116)) + 176) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v116)) + 184) = 0;
                    *(uint32_u *)(((char *)(v116)) + 192) = 0;
                    *(ptr_u *)(((char *)(v116)) + 200) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v116)) + 208) = 0;
                    *(uint32_u *)(((char *)(v116)) + 216) = 0;
                    *(ptr_u *)(((char *)(v116)) + 224) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v116)) + 232) = 0;
                    *(uint32_u *)(((char *)(v116)) + 240) = 0;
                    *(ptr_u *)(((char *)(v116)) + 248) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v116)) + 256) = 0;
                    *(uint32_u *)(((char *)(v116)) + 264) = 0;
                    *(ptr_u *)(((char *)(v116)) + 272) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v116)) + 280) = 0;
                    *(uint32_u *)(((char *)(v116)) + 288) = 0;
                    *(ptr_u *)(((char *)(v116)) + 296) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v116)) + 304) = 0;
                    *(uint32_u *)(((char *)(v116)) + 312) = 0;
                    *(ptr_u *)(((char *)(v116)) + 320) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v116)) + 328) = 0;
                    *(uint32_u *)(((char *)(v116)) + 336) = 0;
                    *(ptr_u *)(((char *)(v116)) + 344) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v116)) + 352) = 0;
                    *(uint32_u *)(((char *)(v116)) + 360) = 0;
                    *(ptr_u *)(((char *)(v116)) + 368) = (void *)&g_14671a010;
                    *(uint64_u *)(((char *)(v116)) + 376) = 0;
                    v117 = *(uint16_u *)(*(uint64_u *)&local_b4[4] + 66);
                    if (v117 != 0) {
                        v118 = (uint64_t)((uint32_t)v117 << 3) * 3;
                        v119 = 0;
                        do {
                            v120 = ((char *)(v99)) + v119;
                            *(ptr_u *)(((char *)(v120)) + 8) = (void *)&g_14671a010;
                            v121 = *(ptr_u *)(((char *)(v120)) + 16);
                            if (v121 != NULL) {
                                VCALL(v121, 0)(v121, 1);
                            }
                            v119 = v119 + 24;
                        } while (v118 != v119);
                    }
                    v92 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_b4[12]));
                    if (v99 != NULL) {
                        sub_144d9c130(((uint64_t)(v99)));
                    }
                    a1 = ((struct s_14231a490_0 *)(*(ptr_u *)&local_b4[4]));
                    v94 = *(ptr_u *)&local_88[40];
                    v96 = *(uint64_u *)&local_88[32];
                    a1->f0x42_16 = (uint32_t)*(uint64_u *)&local_b4[20] + 16;
                    a1->f0x38_64 = (uint64_t)v108;
                    v107 = a1->f0x40_16;
                }
                a1->f0x40_16 = v107 + 1;
                v122 = ((char *)(v108)) + (uint64_t)(uint16_t)v107 * 24;
                *(uint32_u *)v122 = v97;
                v123 = *(ptr_u *)(((char *)(v94)) + (v96 << 3) + 16);
                v124 = ((char *)(v122)) + 16;
                v125 = ((struct class_146694670 *)(*(ptr_u *)v124));
                if (v123 == NULL) {
                    if (v125 != NULL) {
                        v125->vt->vf0_deleting_dtor(v125, 1);
                    }
                    *(uint64_u *)v124 = 0;
                } else {
                    if (v125 == NULL) {
                        v125 = (struct class_146694670 *)sub_144f97130(48);
                        if (v125 != NULL) {
                            ((struct class_146694670 *)(v125))->ctor();
                        }
                        *(ptr_u *)v124 = v125;
                    }
                    sub_14157bba0(v123, v125);
                }
                sub_14231b840(((struct s_140003fc0_0 *)(*(uint64_u *)&local_b4[36])), ((uint64_t)(local_88)), ((uint64_t)(local_b4)));
                a1 = ((struct s_14231a490_0 *)(*(ptr_u *)&local_b4[4]));
                if (*(uint8_t *)&local_88[16] == 1) {
                    v127 = *(uint64_u *)&local_b4[28];
                    v126 = *(uint32_u *)&local_88[12];
                    v128 = ((v126 & 0xf) << 4) + ((uint64_t)(v126 >> 4) * 272 + *(uint64_u *)local_88);
                    *(uint32_u *)(v128 + 16) = v97;
                    *(uint64_u *)(v128 + 24) = v127;
                }
            continue_b100:
                v129 = v93 + 1;
                v130 = v129 >= v92->f0x10_16;
                v131 = v130 ? 0 : v129;
                v92 = v130 ? NULL : v92;
                v93 = v131;
            } while (((v92 != NULL) | (v93 != 0)) != 0);
        }
        v132 = *(ptr_u *)&local_88[24];
        if (*(uint8_t *)v132 == 0) {
            v133 = ((struct s_14231a490_40 *)(*(ptr_u *)&local_b4[4]));
            v134 = v133->f0x40_16;
            if (v134 != 0) {
                v135 = (struct s_14231bb70_0 *)v133->f0x38_64;
                sub_14231bb70(v135, ((struct s_14231bb70_0 *)(((char *)((void *)v135)) + (uint64_t)v134 * 24)), v134);
            }
            *(uint8_t *)v132 = 1;
        }
    }
    return;
}

void sub_14231b000(struct s_14231b000_0 *a1, uint64_t a2)
{
    uint32_t v1;
    int32_t v2;

    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1 + 1;
        *(uint64_u *)(a1->f0x8_64 + ((uint64_t)v1 << 5) + 24) = a2;
        if (v2 < a1->f0x10_16) {
            v1 = v2;
        } else {
            v1 = 0;
            a1 = NULL;
        }
    } while (((a1 != NULL) | (v1 != 0)) != 0);
    return;
}

void sub_14231b040(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v9, v10, v14, v15, v19, v37, v39, v40, v42, v47, v48, v59, v61;
    void *v2, *v3, *v5, *v8, *v11, *v17, *v20, *v22, *v26, *v27, *v28, *v29, *v32, *v35, *v36, *v43, *v50,
        *v51, *v52, *v63, *v64, *v65, *v66, *v69, *v70, *v71;
    int64_t v4, v38, v41, v45, v46, v49, v54, v55, v56, v57, v58, v60, v62;
    uint32_t v6, v7, v12, v13, v16, v18, v21, v23, v24, v25, v30, v31, v33, v34, v44, v53, v68;
    uint128_t v67;
    uint8_t local_68[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1024), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = ((char *)(a2)) - 32;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 5;
                v5 = ((char *)(a1)) + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 6 << 5);
                if (v4 < 41) {
                    v6 = *(uint32_u *)v5;
                    if (v6 >= *(uint32_u *)a1) {
                        v7 = v6;
                    } else {
                        *(v256_u *)local_68 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_68;
                        v7 = *(uint32_u *)v5;
                    }
                    if (*(uint32_u *)v3 >= v7) {
                        v8 = v5;
                    } else {
                        *(v256_u *)v3 = *(v256_u *)v5;
                        *(v256_u *)local_68 = *(v256_u *)v3;
                        *(v256_u *)v5 = *(v256_u *)local_68;
                        if (*(uint32_u *)v5 >= *(uint32_u *)a1) {
                            v8 = v5;
                        } else {
                            *(v256_u *)v5 = *(v256_u *)a1;
                            *(v256_u *)local_68 = *(v256_u *)v5;
                            *(v256_u *)a1 = *(v256_u *)local_68;
                            v8 = v5;
                        }
                    }
                } else {
                    v9 = (uint64_t)(v4 + 1) >> 3;
                    v10 = v9 << 5;
                    v11 = ((char *)(a1)) + v10;
                    v12 = *(uint32_u *)v11;
                    if (v12 >= *(uint32_u *)a1) {
                        v13 = v12;
                    } else {
                        *(v256_u *)local_68 = *(v256_u *)v11;
                        *(v256_u *)v11 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_68;
                        v13 = *(uint32_u *)v11;
                    }
                    v14 = v9 << 6;
                    v15 = v14 + (uint64_t)a1;
                    if (*(uint32_u *)v15 < v13) {
                        *(v256_u *)v15 = *(v256_u *)v11;
                        *(v256_u *)local_68 = *(v256_u *)v15;
                        *(v256_u *)v11 = *(v256_u *)local_68;
                        if (*(uint32_u *)v11 < *(uint32_u *)a1) {
                            *(v256_u *)v11 = *(v256_u *)a1;
                            *(v256_u *)a1 = *(v256_u *)local_68;
                            *(v256_u *)local_68 = *(v256_u *)v11;
                        }
                    }
                    v16 = *(uint32_u *)v5;
                    v17 = ((char *)(v5)) - v10;
                    if (v16 >= *(uint32_u *)v17) {
                        v18 = v16;
                    } else {
                        *(v256_u *)local_68 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)v17;
                        *(v256_u *)v17 = *(v256_u *)local_68;
                        v18 = *(uint32_u *)v5;
                    }
                    v19 = v10 + (uint64_t)v5;
                    if (*(uint32_u *)v19 < v18) {
                        *(v256_u *)v19 = *(v256_u *)v5;
                        *(v256_u *)local_68 = *(v256_u *)v19;
                        *(v256_u *)v5 = *(v256_u *)local_68;
                        if (*(uint32_u *)v5 < *(uint32_u *)v17) {
                            *(v256_u *)v5 = *(v256_u *)v17;
                            *(v256_u *)local_68 = *(v256_u *)v5;
                            *(v256_u *)v17 = *(v256_u *)local_68;
                        }
                    }
                    v20 = ((char *)(v3)) + (-v9 << 5);
                    v21 = *(uint32_u *)v20;
                    v22 = ((char *)(v3)) - v14;
                    if (v21 >= *(uint32_u *)v22) {
                        v23 = v21;
                    } else {
                        *(v256_u *)local_68 = *(v256_u *)v20;
                        *(v256_u *)v20 = *(v256_u *)v22;
                        *(v256_u *)v22 = *(v256_u *)local_68;
                        v23 = *(uint32_u *)v20;
                    }
                    if (*(uint32_u *)v3 < v23) {
                        *(v256_u *)local_68 = *(v256_u *)v3;
                        *(v256_u *)v20 = *(v256_u *)local_68;
                        *(v256_u *)v3 = *(v256_u *)v20;
                        if (*(uint32_u *)v20 < *(uint32_u *)v22) {
                            *(v256_u *)v20 = *(v256_u *)v22;
                            *(v256_u *)local_68 = *(v256_u *)v20;
                            *(v256_u *)v22 = *(v256_u *)local_68;
                        }
                    }
                    v24 = *(uint32_u *)v5;
                    if (v24 >= *(uint32_u *)v11) {
                        v25 = v24;
                    } else {
                        *(v256_u *)local_68 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)v11;
                        *(v256_u *)v11 = *(v256_u *)local_68;
                        v25 = *(uint32_u *)v5;
                    }
                    if (*(uint32_u *)v20 >= v25) {
                        v8 = v5;
                    } else {
                        *(v256_u *)v20 = *(v256_u *)v5;
                        *(v256_u *)local_68 = *(v256_u *)v20;
                        *(v256_u *)v5 = *(v256_u *)local_68;
                        if (*(uint32_u *)v5 >= *(uint32_u *)v11) {
                            v8 = v5;
                        } else {
                            *(v256_u *)v5 = *(v256_u *)v11;
                            *(v256_u *)local_68 = *(v256_u *)v5;
                            *(v256_u *)v11 = *(v256_u *)local_68;
                            v8 = v5;
                        }
                    }
                }
                while ((uint64_t)v8 > (uint64_t)a1) {
                    v26 = ((char *)(v8)) - 32;
                    if (*(uint32_u *)v8 != *(uint32_u *)v26) break;
                    v8 = v26;
                }
                v27 = ((char *)(v5)) + 32;
                while ((uint64_t)v27 < (uint64_t)a2) {
                    if (*(uint32_u *)v8 != *(uint32_u *)v27) break;
                    v27 = ((char *)(v27)) + 32;
                }
                v28 = v27;
                v29 = v8;
                for (;;) {
                    if ((uint64_t)v27 < (uint64_t)a2) {
                        v30 = *(uint32_u *)v8;
                        v31 = *(uint32_u *)v27;
                        if (v30 >= v31) {
                            if (v30 > v31) goto L_14231b43a;
                            if (v27 != v28) {
                                *(v256_u *)local_68 = *(v256_u *)v28;
                                *(v256_u *)v28 = *(v256_u *)v27;
                                *(v256_u *)v27 = *(v256_u *)local_68;
                            }
                            v28 = ((char *)(v28)) + 32;
                        }
                        v27 = ((char *)(v27)) + 32;
                        continue;
                    }
                L_14231b43a:
                    if ((uint64_t)v29 <= (uint64_t)a1) {
                        v32 = v29;
                    } else {
                        do {
                            v33 = *(uint32_u *)v8;
                            v32 = ((char *)(v29)) - 32;
                            v34 = *(uint32_u *)v32;
                            if (v34 >= v33) {
                                if (v34 > v33) {
                                    v32 = v29;
                                    goto L_b61;
                                }
                                v35 = ((char *)(v8)) - 32;
                                if (v29 == v8) {
                                    v8 = v35;
                                } else {
                                    *(v256_u *)local_68 = *(v256_u *)v35;
                                    *(v256_u *)v35 = *(v256_u *)v32;
                                    *(v256_u *)v32 = *(v256_u *)local_68;
                                    v8 = v35;
                                }
                            }
                            v29 = v32;
                        } while ((uint64_t)v29 > (uint64_t)a1);
                    }
                L_b61:
                    if (v27 == a2 && v32 == a1) break;
                    if (v32 == a1) {
                        if (v28 != v27) {
                            *(v256_u *)local_68 = *(v256_u *)v8;
                            *(v256_u *)v8 = *(v256_u *)v28;
                            *(v256_u *)v28 = *(v256_u *)local_68;
                        }
                        *(v256_u *)local_68 = *(v256_u *)v8;
                        *(v256_u *)v8 = *(v256_u *)v27;
                        *(v256_u *)v27 = *(v256_u *)local_68;
                        v27 = ((char *)(v27)) + 32;
                        v8 = ((char *)(v8)) + 32;
                        v28 = ((char *)(v28)) + 32;
                        v29 = a1;
                    } else {
                        v29 = ((char *)(v32)) - 32;
                        if (v27 == a2) {
                            v36 = ((char *)(v8)) - 32;
                            if (v32 != v8) {
                                *(v256_u *)local_68 = *(v256_u *)v29;
                                *(v256_u *)v36 = *(v256_u *)local_68;
                                *(v256_u *)v29 = *(v256_u *)v36;
                            }
                            *(v256_u *)local_68 = *(v256_u *)v36;
                            v28 = ((char *)(v28)) - 32;
                            *(v256_u *)v36 = *(v256_u *)v28;
                            *(v256_u *)v28 = *(v256_u *)local_68;
                            v8 = v36;
                        } else {
                            *(v256_u *)local_68 = *(v256_u *)v27;
                            *(v256_u *)v27 = *(v256_u *)v29;
                            *(v256_u *)v29 = *(v256_u *)local_68;
                            v27 = ((char *)(v27)) + 32;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v8 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v28)) {
                    sub_14231b040(v28, a2, a3);
                    v2 = v8;
                    a2 = v8;
                } else {
                    sub_14231b040(a1, v8, a3);
                    v2 = a2;
                    a1 = v28;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1025) goto L_b1;
            } while (a3 != 0);
        }
        v37 = (v1 >> 5) - 1;
        v38 = v37 >> 1;
        v39 = (v37 << 5) + (uint64_t)a1;
        v41 = v1 >> 6;
        v40 = (v38 << 5) + (uint64_t)a1;
        for (;;) {
            v42 = v41 - 1;
            v43 = ((char *)(a1)) + (v42 << 5);
            v44 = *(uint32_u *)v43;
            *(uint128_u *)&local_68[12] = *(uint128_u *)(((char *)(v43)) + 16);
            *(uint128_t *)local_68 = *(uint128_u *)(((char *)(v43)) + 4);
            if (v41 > v38) {
                v45 = v42;
            } else {
                v46 = v42;
                do {
                    v47 = v46 << 1;
                    v48 = v47 + 2;
                    v45 = v47 + 1;
                    if (*(uint32_u *)(((char *)(a1)) + (v48 << 5)) >= *(uint32_u *)(((char *)(a1)) + (v45 << 5))) {
                        v45 = v48;
                    }
                    *(v256_u *)(((char *)(a1)) + (v46 << 5)) = *(v256_u *)(((char *)(a1)) + (v45 << 5));
                    v46 = v45;
                } while (v46 < v38);
            }
            if (((uint8_t)v1 & 0x20) == 0 && v45 == v38) {
                *(v256_u *)v40 = *(v256_u *)v39;
                v45 = v37;
            }
            if (v45 >= v41) {
                for (;;) {
                    v49 = (v45 - 1) >> 1;
                    v50 = ((char *)(a1)) + (v49 << 5);
                    if (*(uint32_u *)v50 >= v44) break;
                    *(v256_u *)(((char *)(a1)) + (v45 << 5)) = *(v256_u *)v50;
                    if (v49 < v41) {
                        v45 = v49;
                        break;
                    }
                    v45 = v49;
                }
            }
            v51 = ((char *)(a1)) + (v45 << 5);
            *(uint32_u *)v51 = v44;
            *(uint128_u *)(((char *)(v51)) + 4) = *(uint128_t *)local_68;
            *(uint128_u *)(((char *)(v51)) + 16) = *(uint128_u *)&local_68[12];
            if (__builtin_expect(!!(v41 > 1), 1)) {
                v41 = v42;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
            return;
        }
        for (;;) {
            v52 = ((char *)(a2)) - 32;
            v53 = *(uint32_u *)v52;
            *(uint128_u *)&local_68[12] = *(uint128_u *)(((char *)(a2)) - 16);
            *(uint128_t *)local_68 = *(uint128_u *)(((char *)(a2)) - 28);
            *(v256_u *)v52 = *(v256_u *)a1;
            v54 = (uint64_t)v52 - (uint64_t)a1;
            v55 = (v54 >> 5) - 1;
            v56 = v55 >> 1;
            if (v56 < 1) {
                v57 = 0;
            } else {
                v58 = 0;
                do {
                    v59 = v58 << 1;
                    v60 = v59 + 2;
                    v57 = v59 + 1;
                    if (*(uint32_u *)(((char *)(a1)) + (v60 << 5)) >= *(uint32_u *)(((char *)(a1)) + (v57 << 5))) {
                        v57 = v60;
                    }
                    *(v256_u *)(((char *)(a1)) + (v58 << 5)) = *(v256_u *)(((char *)(a1)) + (v57 << 5));
                    v58 = v57;
                } while (v58 < v56);
            }
            if (((uint8_t)v54 & 0x20) == 0 && v57 == v56) {
                *(v256_u *)(((char *)(a1)) + (v56 << 5)) = *(v256_u *)(((char *)(a1)) + (v55 << 5));
                v57 = v55;
            }
            if (v57 < 1) goto continue_b106;
            for (;;) {
                v61 = v57 - 1;
                v62 = v61 >> 1;
                v63 = ((char *)(a1)) + (v62 << 5);
                if (*(uint32_u *)v63 >= v53) break;
                *(v256_u *)(((char *)(a1)) + (v57 << 5)) = *(v256_u *)v63;
                if (v61 <= 1) {
                    v57 = 0;
                    break;
                }
                v57 = v62;
            }
        continue_b106:
            v64 = ((char *)(a1)) + (v57 << 5);
            *(uint32_u *)v64 = v53;
            *(uint128_u *)(((char *)(v64)) + 4) = *(uint128_t *)local_68;
            *(uint128_u *)(((char *)(v64)) + 16) = *(uint128_u *)&local_68[12];
            if (v54 <= 32) {
                return;
            }
            a2 = v52;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v65 = ((char *)(a1)) + 32;
    if (v65 == a2) {
        return;
    }
    v66 = a1;
    do {
        v67 = *(uint128_u *)(((char *)(v65)) + 4);
        v68 = *(uint32_u *)(((char *)(v66)) + 32);
        *(uint128_u *)&local_68[12] = *(uint128_u *)(((char *)(v65)) + 16);
        *(uint128_t *)local_68 = v67;
        if (__builtin_expect(!!(v68 >= *(uint32_u *)a1), 0)) {
            if (v68 >= *(uint32_u *)(((char *)(v65)) - 32)) {
                v69 = v65;
            } else {
                v70 = v65;
                for (;;) {
                    v69 = ((char *)(v70)) - 32;
                    *(v256_u *)v70 = *(v256_u *)v69;
                    if (v68 < *(uint32_u *)(((char *)(v70)) - 64)) {
                        v70 = v69;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v65, ((char *)(v66)) + 64);
            v69 = a1;
        }
        *(uint32_u *)v69 = v68;
        *(uint128_u *)(((char *)(v69)) + 4) = *(uint128_t *)local_68;
        *(uint128_u *)(((char *)(v69)) + 16) = *(uint128_u *)&local_68[12];
        v71 = ((char *)(v65)) + 32;
        v66 = v65;
        v65 = v71;
    } while (v65 != a2);
    return;
}

void sub_14231b840(struct s_14231b840_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25,
        v27, v28, v29, v31, v48, v49, v53, v54;
    void *v2, *v9, *v12, *v26, *v42, *v43, *v45, *v46, *v47, *v51;
    uint8_t v7;
    uint128_t v10, v52;
    struct s_14231b840_32 *v20;
    struct s_14231b840_33 *v30;
    uint64_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v50;
    uint64_t local_70;
    uint8_t local_68[16];

    *(uint64_u *)&local_68[8] = a3;
    local_70 = a2;
    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)*(uint64_u *)&local_68[8];
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v6) goto continue_14231b8f0;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b31;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b31:
                        v20 = (struct s_14231b840_32 *)local_70;
                        v20->f0x8_32 = v15;
                        v20->f0xc_32 = v17;
                        v20->f0x0_64 = (uint64_t)v2;
                        v20->f0x10_8 = 0;
                        return;
                    continue_14231b8f0:
                        v21 = (v13 - 1) & v13;
                        v13 = v21;
                    } while (v13 != 0);
                }
                v22 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v22 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v23 = a1->f0x4_32;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(((char *)(v9)) + v24) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v8 << 4) | v24;
                v27 = a1->f0x0_32 << 4;
                v26 = (void *)a1->f0x8_64;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                v30 = (struct s_14231b840_33 *)local_70;
                v30->f0x0_64 = (uint64_t)v26;
                v30->f0x8_32 = v27;
                v30->f0xc_32 = v28;
                v30->f0x10_8 = 1;
                break;
            }
            v3 = v23;
            v4 = v1;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 272;
        sub_144fc9930(local_68, 0);
        v39 = sub_144d9c140(16, v38);
        sub_144fd9d80(*(uint64_u *)local_68);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 272;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = (uint64_t)v4 * 272 + (uint64_t)v2;
            v42 = v2;
            do {
                v43 = ((char *)(v42)) + 16;
                v44 = 0;
                do {
                    v45 = ((char *)(v42)) + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b20;
                    v46 = (void *)a1->f0x8_64;
                    v47 = ((char *)(v43)) + (v44 << 4);
                    v48 = *(uint32_u *)v47;
                    v49 = a1->f0x0_32 - 1;
                    v50 = (v48 >> 7) & v49;
                    for (;;) {
                        v51 = ((char *)(v46)) + v50 * 272;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 != 0) break;
                        v50 = ((uint32_t)v50 + 1) & v49;
                    }
                    v54 = ctz32(v53);
                    *(uint8_t *)(((char *)(v51)) + v54) = (uint8_t)v48 & 0x7f;
                    *(uint128_u *)(((char *)(v51)) + (v54 << 4) + 16) = *(uint128_u *)v47;
                    *(uint8_t *)v45 = 128;
                continue_b20:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v42 = ((char *)(v42)) + 272;
            } while ((uint64_t)v42 != v41);
        }
        sub_144fc9930(local_68, 0);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        sub_144fd9d80(*(uint64_u *)local_68);
    }
    return;
}

void sub_14231bb70(struct s_14231bb70_0 *a1, struct s_14231bb70_1 *a2, int64_t a3)
{
    uint64_t v1, v4, v6, v9, v10, v11, v12, v13, v14, v80, v81, v82, v84, v99, v108;
    struct s_14231bb70_1 *v2, *v5, *v15, *v31, *v63;
    struct s_14231cd30_1 *v3, *v8;
    struct s_14231bb70_0 *v7, *v16, *v17, *v69, *v97, *v98, *v104;
    uint32_t v18, v19, v20, v22, v29, v30, v32, v35, v41, v42, v54, v64, v73, v100, v103;
    struct class_146694670 *v21, *v23, *v25, *v26, *v46, *v47, *v51, *v52, *v74, *v75, *v95, *v106, *v107;
    struct class_146694670 *v24;
    void *v27, *v28, *v33, *v38, *v53, *v55, *v59, *v60, *v65, *v70, *v77, *v83, *v85, *v88, *v90, *v91,
        *v101, *v109, *v110;
    struct class_146694670 *v34, *v36, *v61, *v62, *v66, *v67;
    struct class_146694670 *v37;
    struct class_146694670 *v39, *v40, *v56, *v57, *v78, *v79;
    struct class_146694670 *v43, *v44, *v48, *v49;
    struct class_146694670 *v45;
    struct class_146694670 *v50;
    struct class_146694670 *v58;
    struct class_146694670 *v68;
    struct class_146694670 *v71, *v72, *v105;
    struct class_146694670 *v76;
    struct class_146694670 *v86;
    struct class_146694670 *v87;
    uint64_t v89;
    struct class_146694670 *v92, *v93;
    struct class_146694670 *v94;
    struct class_146694670 *v96;
    struct class_146694670 *v102;
    struct class_146694670 *v111;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[56];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 791), 0)) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                *(ptr_u *)&local_78[32] = a2;
                v3 = ((struct s_14231bb70_0 *)(((char *)((void *)v2)) - 24));
                *(uint64_u *)&local_78[40] = a3;
                local_88 = (uint64_t)a1;
                local_90 = (uint64_t)v2;
                v4 = ((((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1) * 24;
                v5 = ((struct s_14231bb70_0 *)(((char *)((void *)a1)) + v4));
                v6 = (uint64_t)v3 - (uint64_t)a1;
                if ((int64_t)v6 < 961) {
                    v7 = a1;
                    v8 = v3;
                } else {
                    v9 = (v6 >> 3) * 0xaaaaaaaaaaaaaaab + 1;
                    v10 = v9 >> 3;
                    v11 = (v9 & 0xfffffffffffffff8) * 3;
                    v12 = v10 << 1;
                    v7 = (struct s_14231bb70_0 *)(local_88 + v11);
                    sub_14231cd30(((struct s_14231bb70_0 *)(local_88)), v7, ((struct s_14231bb70_0 *)(((char *)((void *)a1)) + v10 * 48)));
                    v13 = -v10;
                    a1 = (struct s_14231bb70_0 *)local_88;
                    v14 = (v13 << 3) + (v13 << 4);
                    v2 = (struct s_14231bb70_1 *)local_90;
                    sub_14231cd30(((struct s_14231bb70_0 *)(((char *)((void *)v5)) + v14)), v5, ((struct s_14231bb70_0 *)(((char *)((void *)v5)) + v11)));
                    v8 = ((struct s_14231bb70_0 *)(((char *)((void *)v3)) + v14));
                    sub_14231cd30(((struct s_14231bb70_0 *)(((char *)((void *)v3)) + (((-v12 << 1) - v12) << 3))), v8, v3);
                }
                sub_14231cd30(v7, v5, v8);
                while ((uint64_t)v5 > (uint64_t)a1) {
                    v15 = ((struct s_14231bb70_0 *)(((char *)((void *)v5)) - 24));
                    if (v5->f0x0_32 != v15->f0x0_32) break;
                    v5 = v15;
                }
                v16 = ((struct s_14231bb70_0 *)(((char *)((void *)a1)) + v4 + 24));
                while ((uint64_t)v16 < (uint64_t)v2) {
                    if (v5->f0x0_32 != v16->f0x0_32) break;
                    v16 = ((struct s_14231bb70_0 *)(((char *)((void *)v16)) + 24));
                }
                local_80 = (uint64_t)v5;
                v17 = v16;
                for (;;) {
                    for (; (uint64_t)v17 < (uint64_t)v2; v17 = ((struct s_14231bb70_0 *)((uint64_t)&v17->f0x18_32))) {
                        v18 = v5->f0x0_32;
                        v19 = v17->f0x0_32;
                        if (v18 < v19) continue;
                        if (v18 > v19) break;
                        if (__builtin_expect(!!(v17 != v16), 1)) {
                            v20 = v16->f0x0_32;
                            v21 = (struct class_146694670 *)v16->f0x10_64;
                            if (v21 == NULL) {
                                v22 = v19;
                                v23 = NULL;
                                v24 = NULL;
                            } else {
                                v24 = (struct class_146694670 *)sub_144f97130(48);
                                if (v24 == NULL) {
                                    sub_14157bba0(v21, 0);
                                    v24 = NULL;
                                } else {
                                    ((struct class_146694670 *)(v24))->ctor();
                                    sub_14157bba0(v21, v24);
                                }
                                v22 = v17->f0x0_32;
                                v23 = (struct class_146694670 *)v16->f0x10_64;
                            }
                            v16->f0x0_32 = v22;
                            v25 = (struct class_146694670 *)v17->f0x10_64;
                            if (v25 == NULL) {
                                if (v23 != NULL) {
                                    v23->vt->vf0_deleting_dtor(v23, 1);
                                }
                                v16->f0x10_64 = 0;
                            } else {
                                if (v23 == NULL) {
                                    v23 = (struct class_146694670 *)sub_144f97130(48);
                                    if (v23 != NULL) {
                                        ((struct class_146694670 *)(v23))->ctor();
                                        v2 = (struct s_14231bb70_1 *)local_90;
                                    }
                                    v16->f0x10_64 = (uint64_t)v23;
                                }
                                sub_14157bba0(v25, v23);
                            }
                            v17->f0x0_32 = v20;
                            v26 = (struct class_146694670 *)v17->f0x10_64;
                            if (v24 == NULL) {
                                if (v26 != NULL) {
                                    v26->vt->vf0_deleting_dtor(v26, 1);
                                }
                                v17->f0x10_64 = 0;
                            } else {
                                if (v26 == NULL) {
                                    v26 = (struct class_146694670 *)sub_144f97130(48);
                                    if (v26 != NULL) {
                                        ((struct class_146694670 *)(v26))->ctor();
                                    }
                                    v17->f0x10_64 = (uint64_t)v26;
                                }
                                sub_14157bba0(v24, v26);
                                v24->vt->vf0_deleting_dtor(v24, 1);
                            }
                        }
                        v16 = ((struct s_14231bb70_0 *)(((char *)((void *)v16)) + 24));
                    }
                    v27 = (void *)local_80;
                    if ((uint64_t)v27 <= (uint64_t)a1) {
                        v28 = v27;
                    } else {
                        *(ptr_u *)&local_78[24] = v16;
                        do {
                            v29 = v5->f0x0_32;
                            v28 = ((char *)(v27)) - 24;
                            v30 = *(uint32_u *)v28;
                            if (__builtin_expect(!!(v30 >= v29), 0)) {
                                if (__builtin_expect(!!(v30 > v29), 1)) {
                                    v28 = v27;
                                    goto L_b130;
                                }
                                v31 = ((struct s_14231bb70_0 *)(((char *)((void *)v5)) - 24));
                                if (v27 == v5) {
                                    v5 = v31;
                                    goto continue_b126;
                                }
                                v32 = v31->f0x0_32;
                                v33 = ((char *)((void *)v5)) - 8;
                                v34 = ((struct class_146694670 *)(*(ptr_u *)v33));
                                if (__builtin_expect(!!(v34 == NULL), 0)) {
                                    v35 = v30;
                                    v36 = NULL;
                                    v37 = NULL;
                                } else {
                                    v37 = (struct class_146694670 *)sub_144f97130(48);
                                    if (v37 == NULL) {
                                        sub_14157bba0(v34, 0);
                                        v37 = NULL;
                                    } else {
                                        ((struct class_146694670 *)(v37))->ctor();
                                        sub_14157bba0(v34, v37);
                                    }
                                    v35 = *(uint32_u *)v28;
                                    v36 = ((struct class_146694670 *)(*(ptr_u *)v33));
                                }
                                v31->f0x0_32 = v35;
                                v38 = ((char *)(v27)) - 8;
                                v39 = ((struct class_146694670 *)(*(ptr_u *)v38));
                                if (v39 == NULL) {
                                    if (v36 != NULL) {
                                        v36->vt->vf0_deleting_dtor(v36, 1);
                                    }
                                    *(uint64_u *)v33 = 0;
                                } else {
                                    if (v36 == NULL) {
                                        v36 = (struct class_146694670 *)sub_144f97130(48);
                                        if (v36 != NULL) {
                                            local_80 = (uint64_t)v36;
                                            ((struct class_146694670 *)(v36))->ctor();
                                            v36 = (struct class_146694670 *)local_80;
                                        }
                                        *(ptr_u *)v33 = v36;
                                    }
                                    sub_14157bba0(v39, v36);
                                }
                                *(uint32_u *)v28 = v32;
                                a1 = (struct s_14231bb70_0 *)local_88;
                                v40 = ((struct class_146694670 *)(*(ptr_u *)v38));
                                if (v37 == NULL) {
                                    v16 = ((struct s_14231bb70_0 *)(*(ptr_u *)&local_78[24]));
                                    if (v40 != NULL) {
                                        v40->vt->vf0_deleting_dtor(v40, 1);
                                    }
                                    *(uint64_u *)v38 = 0;
                                } else {
                                    v16 = ((struct s_14231bb70_0 *)(*(ptr_u *)&local_78[24]));
                                    if (v40 == NULL) {
                                        v40 = (struct class_146694670 *)sub_144f97130(48);
                                        if (v40 != NULL) {
                                            ((struct class_146694670 *)(v40))->ctor();
                                        }
                                        *(ptr_u *)v38 = v40;
                                    }
                                    sub_14157bba0(v37, v40);
                                    v37->vt->vf0_deleting_dtor(v37, 1);
                                }
                                v5 = v31;
                            }
                        continue_b126:
                            v27 = v28;
                        } while ((uint64_t)v27 > (uint64_t)a1);
                    }
                L_b130:
                    a2 = (struct s_14231bb70_1 *)local_90;
                    if ((void *)v17 == a2 && v28 == a1) break;
                    if (v28 == a1) {
                        v41 = v5->f0x0_32;
                        if (__builtin_expect(!!(v16 == v17), 0)) {
                            v42 = v41;
                        } else {
                            v43 = (struct class_146694670 *)v5->f0x10_64;
                            if (v43 == NULL) {
                                v44 = NULL;
                                v45 = NULL;
                            } else {
                                v45 = (struct class_146694670 *)sub_144f97130(48);
                                if (v45 == NULL) {
                                    sub_14157bba0(v43, 0);
                                    v45 = NULL;
                                } else {
                                    ((struct class_146694670 *)(v45))->ctor();
                                    sub_14157bba0(v43, v45);
                                }
                                v44 = (struct class_146694670 *)v5->f0x10_64;
                            }
                            v5->f0x0_32 = v16->f0x0_32;
                            v46 = (struct class_146694670 *)v16->f0x10_64;
                            if (v46 == NULL) {
                                if (v44 != NULL) {
                                    v44->vt->vf0_deleting_dtor(v44, 1);
                                }
                                v5->f0x10_64 = 0;
                            } else {
                                if (v44 == NULL) {
                                    v44 = (struct class_146694670 *)sub_144f97130(48);
                                    if (v44 != NULL) {
                                        ((struct class_146694670 *)(v44))->ctor();
                                    }
                                    v5->f0x10_64 = (uint64_t)v44;
                                }
                                sub_14157bba0(v46, v44);
                            }
                            v16->f0x0_32 = v41;
                            v47 = (struct class_146694670 *)v16->f0x10_64;
                            if (v45 == NULL) {
                                if (v47 != NULL) {
                                    v47->vt->vf0_deleting_dtor(v47, 1);
                                }
                                v16->f0x10_64 = 0;
                            } else {
                                if (v47 == NULL) {
                                    v47 = (struct class_146694670 *)sub_144f97130(48);
                                    if (v47 != NULL) {
                                        ((struct class_146694670 *)(v47))->ctor();
                                    }
                                    v16->f0x10_64 = (uint64_t)v47;
                                }
                                sub_14157bba0(v45, v47);
                                v45->vt->vf0_deleting_dtor(v45, 1);
                            }
                            v42 = v5->f0x0_32;
                        }
                        v48 = (struct class_146694670 *)v5->f0x10_64;
                        if (v48 == NULL) {
                            v49 = NULL;
                            v50 = NULL;
                        } else {
                            v50 = (struct class_146694670 *)sub_144f97130(48);
                            if (v50 == NULL) {
                                sub_14157bba0(v48, 0);
                                v50 = NULL;
                            } else {
                                ((struct class_146694670 *)(v50))->ctor();
                                sub_14157bba0(v48, v50);
                            }
                            v49 = (struct class_146694670 *)v5->f0x10_64;
                        }
                        v5->f0x0_32 = v17->f0x0_32;
                        v51 = (struct class_146694670 *)v17->f0x10_64;
                        if (v51 == NULL) {
                            if (v49 != NULL) {
                                v49->vt->vf0_deleting_dtor(v49, 1);
                            }
                            v5->f0x10_64 = 0;
                        } else {
                            if (v49 == NULL) {
                                v49 = (struct class_146694670 *)sub_144f97130(48);
                                if (v49 != NULL) {
                                    ((struct class_146694670 *)(v49))->ctor();
                                }
                                v5->f0x10_64 = (uint64_t)v49;
                            }
                            sub_14157bba0(v51, v49);
                        }
                        v17->f0x0_32 = v42;
                        a1 = (struct s_14231bb70_0 *)local_88;
                        v52 = (struct class_146694670 *)v17->f0x10_64;
                        if (v50 == NULL) {
                            v2 = (struct s_14231bb70_1 *)local_90;
                            if (v52 != NULL) {
                                v52->vt->vf0_deleting_dtor(v52, 1);
                            }
                            v17->f0x10_64 = 0;
                        } else {
                            v2 = (struct s_14231bb70_1 *)local_90;
                            if (v52 == NULL) {
                                v52 = (struct class_146694670 *)sub_144f97130(48);
                                if (v52 != NULL) {
                                    ((struct class_146694670 *)(v52))->ctor();
                                }
                                v17->f0x10_64 = (uint64_t)v52;
                            }
                            sub_14157bba0(v50, v52);
                            v50->vt->vf0_deleting_dtor(v50, 1);
                        }
                        local_80 = (uint64_t)a1;
                        v16 = ((struct s_14231bb70_0 *)(((char *)((void *)v16)) + 24));
                        v17 = ((struct s_14231bb70_0 *)(((char *)((void *)v17)) + 24));
                        v5 = ((struct s_14231bb70_0 *)(((char *)((void *)v5)) + 24));
                    } else {
                        v53 = ((char *)(v28)) - 24;
                        local_80 = (uint64_t)v53;
                        if ((void *)v17 == a2) {
                            if (v28 != v5) {
                                v54 = *(uint32_u *)v53;
                                v55 = ((char *)(v28)) - 8;
                                v56 = ((struct class_146694670 *)(*(ptr_u *)v55));
                                if (v56 == NULL) {
                                    v57 = NULL;
                                    v58 = NULL;
                                } else {
                                    v58 = (struct class_146694670 *)sub_144f97130(48);
                                    if (__builtin_expect(!!(v58 == NULL), 0)) {
                                        sub_14157bba0(v56, 0);
                                        v58 = NULL;
                                    } else {
                                        ((struct class_146694670 *)(v58))->ctor();
                                        sub_14157bba0(v56, v58);
                                    }
                                    v57 = ((struct class_146694670 *)(*(ptr_u *)v55));
                                }
                                v59 = ((char *)((void *)v5)) - 24;
                                *(uint32_u *)local_80 = *(uint32_u *)v59;
                                v60 = ((char *)((void *)v5)) - 8;
                                v61 = ((struct class_146694670 *)(*(ptr_u *)v60));
                                if (v61 == NULL) {
                                    if (__builtin_expect(!!(v57 != NULL), 1)) {
                                        v57->vt->vf0_deleting_dtor(v57, 1);
                                    }
                                    *(uint64_u *)v55 = 0;
                                } else {
                                    if (v57 == NULL) {
                                        v57 = (struct class_146694670 *)sub_144f97130(48);
                                        if (v57 != NULL) {
                                            ((struct class_146694670 *)(v57))->ctor();
                                        }
                                        *(ptr_u *)v55 = v57;
                                    }
                                    sub_14157bba0(v61, v57);
                                }
                                *(uint32_u *)v59 = v54;
                                v62 = ((struct class_146694670 *)(*(ptr_u *)v60));
                                if (v58 == NULL) {
                                    if (v62 != NULL) {
                                        v62->vt->vf0_deleting_dtor(v62, 1);
                                    }
                                    *(uint64_u *)v60 = 0;
                                } else {
                                    if (v62 == NULL) {
                                        v62 = (struct class_146694670 *)sub_144f97130(48);
                                        if (v62 != NULL) {
                                            ((struct class_146694670 *)(v62))->ctor();
                                        }
                                        *(ptr_u *)v60 = v62;
                                    }
                                    sub_14157bba0(v58, v62);
                                    v58->vt->vf0_deleting_dtor(v58, 1);
                                }
                            }
                            v63 = ((struct s_14231bb70_0 *)(((char *)((void *)v5)) - 24));
                            v64 = v63->f0x0_32;
                            v65 = ((char *)((void *)v5)) - 8;
                            v66 = ((struct class_146694670 *)(*(ptr_u *)v65));
                            if (__builtin_expect(!!(v66 == NULL), 0)) {
                                v67 = NULL;
                                v68 = NULL;
                            } else {
                                v68 = (struct class_146694670 *)sub_144f97130(48);
                                if (v68 == NULL) {
                                    sub_14157bba0(v66, 0);
                                    v68 = NULL;
                                } else {
                                    ((struct class_146694670 *)(v68))->ctor();
                                    sub_14157bba0(v66, v68);
                                }
                                v67 = ((struct class_146694670 *)(*(ptr_u *)v65));
                            }
                            v69 = ((struct s_14231bb70_0 *)(((char *)((void *)v16)) - 24));
                            a1 = (struct s_14231bb70_0 *)local_88;
                            v63->f0x0_32 = v69->f0x0_32;
                            v70 = ((char *)((void *)v16)) - 8;
                            v71 = ((struct class_146694670 *)(*(ptr_u *)v70));
                            if (v71 == NULL) {
                                if (v67 != NULL) {
                                    v67->vt->vf0_deleting_dtor(v67, 1);
                                }
                                *(uint64_u *)v65 = 0;
                            } else {
                                if (v67 == NULL) {
                                    *(ptr_u *)&local_78[48] = v71;
                                    v67 = (struct class_146694670 *)sub_144f97130(48);
                                    if (v67 != NULL) {
                                        ((struct class_146694670 *)(v67))->ctor();
                                    }
                                    v71 = ((struct class_146694670 *)(*(ptr_u *)&local_78[48]));
                                    *(ptr_u *)v65 = v67;
                                }
                                sub_14157bba0(v71, v67);
                            }
                            v69->f0x0_32 = v64;
                            v72 = ((struct class_146694670 *)(*(ptr_u *)v70));
                            if (v68 == NULL) {
                                v2 = (struct s_14231bb70_1 *)local_90;
                                if (v72 != NULL) {
                                    v72->vt->vf0_deleting_dtor(v72, 1);
                                }
                                *(uint64_u *)v70 = 0;
                                v16 = v69;
                                v5 = v63;
                            } else {
                                v2 = (struct s_14231bb70_1 *)local_90;
                                if (v72 == NULL) {
                                    v72 = (struct class_146694670 *)sub_144f97130(48);
                                    if (v72 != NULL) {
                                        ((struct class_146694670 *)(v72))->ctor();
                                    }
                                    *(ptr_u *)v70 = v72;
                                }
                                sub_14157bba0(v68, v72);
                                v68->vt->vf0_deleting_dtor(v68, 1);
                                v16 = v69;
                                v5 = v63;
                            }
                        } else {
                            v73 = v17->f0x0_32;
                            v74 = (struct class_146694670 *)v17->f0x10_64;
                            if (__builtin_expect(!!(v74 == NULL), 0)) {
                                v75 = NULL;
                                v76 = NULL;
                            } else {
                                v76 = (struct class_146694670 *)sub_144f97130(48);
                                if (v76 == NULL) {
                                    sub_14157bba0(v74, 0);
                                    v76 = NULL;
                                } else {
                                    ((struct class_146694670 *)(v76))->ctor();
                                    sub_14157bba0(v74, v76);
                                }
                                v75 = (struct class_146694670 *)v17->f0x10_64;
                            }
                            v17->f0x0_32 = *(uint32_u *)v53;
                            v77 = ((char *)(v28)) - 8;
                            v78 = ((struct class_146694670 *)(*(ptr_u *)v77));
                            if (v78 == NULL) {
                                if (v75 != NULL) {
                                    v75->vt->vf0_deleting_dtor(v75, 1);
                                }
                                v17->f0x10_64 = 0;
                            } else {
                                if (v75 == NULL) {
                                    v75 = (struct class_146694670 *)sub_144f97130(48);
                                    if (v75 != NULL) {
                                        ((struct class_146694670 *)(v75))->ctor();
                                    }
                                    v17->f0x10_64 = (uint64_t)v75;
                                }
                                sub_14157bba0(v78, v75);
                            }
                            *(uint32_u *)v53 = v73;
                            a1 = (struct s_14231bb70_0 *)local_88;
                            v79 = ((struct class_146694670 *)(*(ptr_u *)v77));
                            if (v76 == NULL) {
                                v2 = (struct s_14231bb70_1 *)local_90;
                                if (v79 != NULL) {
                                    v79->vt->vf0_deleting_dtor(v79, 1);
                                }
                                *(uint64_u *)v77 = 0;
                            } else {
                                v2 = (struct s_14231bb70_1 *)local_90;
                                if (v79 == NULL) {
                                    v79 = (struct class_146694670 *)sub_144f97130(48);
                                    if (v79 != NULL) {
                                        ((struct class_146694670 *)(v79))->ctor();
                                    }
                                    *(ptr_u *)v77 = v79;
                                }
                                sub_14157bba0(v76, v79);
                                v76->vt->vf0_deleting_dtor(v76, 1);
                            }
                            v17 = ((struct s_14231bb70_0 *)(((char *)((void *)v17)) + 24));
                        }
                    }
                }
                v80 = *(uint64_u *)&local_78[40];
                a3 = (v80 >> 2) + (v80 >> 1);
                if (__builtin_expect(!!((int64_t)((uint64_t)v5 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_78[32] - (uint64_t)v16)), 0)) {
                    sub_14231bb70(v16, a2, a3);
                    a2 = v5;
                    v2 = v5;
                } else {
                    sub_14231bb70(a1, v5, a3);
                    a1 = v16;
                    v2 = a2;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if ((int64_t)v1 < 792) {
                    a2 = v2;
                    goto L_b1;
                }
            } while (a3 != 0);
            a2 = v2;
        }
        local_90 = (uint64_t)a2;
        v81 = v1 / 48;
        v82 = v1 / 24;
        v83 = ((char *)((void *)a1)) + v81 * 24 - 8;
        v84 = v81 + 1;
        do {
            *(uint32_u *)local_78 = *(uint32_u *)(((char *)(v83)) - 16);
            *(ptr_u *)&local_78[8] = (void *)&g_14671a010;
            *(uint64_u *)&local_78[16] = 0;
            v85 = *(ptr_u *)v83;
            if (v85 != NULL) {
                v86 = (struct class_146694670 *)sub_144f97130(48);
                if (v86 != NULL) {
                    ((struct class_146694670 *)(v86))->ctor();
                    *(ptr_u *)&local_78[16] = v86;
                }
                sub_14157bba0(v85, v86);
            }
            sub_14231cab0(a1, v84 - 2, v82, ((struct s_1401a0620_0 *)(local_78)));
            v87 = ((struct class_146694670 *)(*(ptr_u *)&local_78[16]));
            if (v87 != NULL) {
                v87->vt->vf0_deleting_dtor(v87, 1);
            }
            v84 = v84 - 1;
            v83 = ((char *)(v83)) - 24;
        } while (v84 > 1);
        v88 = (void *)local_90;
        v89 = (uint64_t)v88 - (uint64_t)a1;
        if (v89 < 25) {
            return;
        }
        v90 = ((char *)(v88)) - 8;
        for (;;) {
            v91 = ((char *)(v90)) - 16;
            *(uint32_u *)local_78 = *(uint32_u *)v91;
            *(ptr_u *)&local_78[8] = (void *)&g_14671a010;
            *(uint64_u *)&local_78[16] = 0;
            v92 = ((struct class_146694670 *)(*(ptr_u *)v90));
            if (v92 == NULL) {
                v93 = NULL;
            } else {
                v94 = (struct class_146694670 *)sub_144f97130(48);
                if (v94 != NULL) {
                    ((struct class_146694670 *)(v94))->ctor();
                    *(ptr_u *)&local_78[16] = v94;
                }
                sub_14157bba0(v92, v94);
                v93 = ((struct class_146694670 *)(*(ptr_u *)v90));
            }
            *(uint32_u *)v91 = a1->f0x0_32;
            v95 = (struct class_146694670 *)a1->f0x10_64;
            if (v95 == NULL) {
                if (v93 != NULL) {
                    v93->vt->vf0_deleting_dtor(v93, 1);
                }
                *(uint64_u *)v90 = 0;
            } else {
                if (v93 == NULL) {
                    v93 = (struct class_146694670 *)sub_144f97130(48);
                    if (v93 != NULL) {
                        ((struct class_146694670 *)(v93))->ctor();
                    }
                    *(ptr_u *)v90 = v93;
                }
                sub_14157bba0(v95, v93);
            }
            v89 = v89 - 24;
            sub_14231cab0(a1, 0, (v89 >> 3) * -6148914691236517205, ((struct s_1401a0620_0 *)(local_78)));
            v96 = ((struct class_146694670 *)(*(ptr_u *)&local_78[16]));
            if (v96 != NULL) {
                v96->vt->vf0_deleting_dtor(v96, 1);
            }
            if (v89 <= 24) {
                return;
            }
            v90 = ((char *)(v90)) - 24;
        }
    }
L_b1:
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_32 == a2) {
        return;
    }
    local_90 = (uint64_t)a2;
    v97 = a1;
    v98 = ((struct s_14231bb70_0 *)(((char *)((void *)a1)) + 24));
    v99 = 40;
    for (;;) {
        v100 = v97->f0x18_32;
        v101 = (void *)v97->f0x28_64;
        if (v101 == NULL) {
            v102 = NULL;
        } else {
            v102 = (struct class_146694670 *)sub_144f97130(48);
            if (__builtin_expect(!!(v102 == NULL), 1)) {
                sub_14157bba0(v101, 0);
                v102 = NULL;
            } else {
                ((struct class_146694670 *)(v102))->ctor();
                sub_14157bba0(v101, v102);
            }
        }
        if (v100 >= a1->f0x0_32) {
            v103 = *(uint32_u *)(((char *)((void *)v98)) - 24);
            v104 = v98;
            for (;;) {
                if (v100 >= v103) break;
                v104->f0x0_32 = v103;
                v105 = ((struct class_146694670 *)(*(ptr_u *)(((char *)((void *)v104)) - 8)));
                v106 = (struct class_146694670 *)v104->f0x10_64;
                if (v105 == NULL) {
                    if (v106 != NULL) {
                        v106->vt->vf0_deleting_dtor(v106, 1);
                    }
                    v104->f0x10_64 = 0;
                } else {
                    if (v106 == NULL) {
                        v106 = (struct class_146694670 *)sub_144f97130(48);
                        if (v106 != NULL) {
                            ((struct class_146694670 *)(v106))->ctor();
                        }
                        v104->f0x10_64 = (uint64_t)v106;
                    }
                    sub_14157bba0(v105, v106);
                }
                v103 = *(uint32_u *)(((char *)((void *)v104)) - 48);
                v104 = ((struct s_14231bb70_0 *)(((char *)((void *)v104)) - 24));
            }
            v104->f0x0_32 = v100;
            v107 = (struct class_146694670 *)v104->f0x10_64;
            if (v102 == NULL) {
                if (v107 != NULL) {
                    v107->vt->vf0_deleting_dtor(v107, 1);
                }
                v104->f0x10_64 = 0;
                goto continue_b50;
            }
            if (v107 == NULL) {
                v107 = (struct class_146694670 *)sub_144f97130(48);
                if (v107 != NULL) {
                    ((struct class_146694670 *)(v107))->ctor();
                }
                v104->f0x10_64 = (uint64_t)v107;
            }
        } else {
            v108 = v99;
            do {
                v109 = ((char *)((void *)a1)) + v108;
                *(uint32_u *)(((char *)(v109)) - 16) = *(uint32_u *)(((char *)(v109)) - 40);
                v110 = *(ptr_u *)(((char *)(v109)) - 24);
                v111 = ((struct class_146694670 *)(*(ptr_u *)v109));
                if (v110 == NULL) {
                    if (v111 != NULL) {
                        v111->vt->vf0_deleting_dtor(v111, 1);
                    }
                    *(uint64_u *)v109 = 0;
                } else {
                    if (v111 == NULL) {
                        v111 = (struct class_146694670 *)sub_144f97130(48);
                        if (v111 != NULL) {
                            ((struct class_146694670 *)(v111))->ctor();
                        }
                        *(ptr_u *)v109 = v111;
                    }
                    sub_14157bba0(v110, v111);
                }
                v108 = v108 - 24;
            } while (v108 != 16);
            a1->f0x0_32 = v100;
            v107 = (struct class_146694670 *)a1->f0x10_64;
            if (v102 == NULL) {
                if (v107 != NULL) {
                    v107->vt->vf0_deleting_dtor(v107, 1);
                }
                a1->f0x10_64 = 0;
                goto continue_b50;
            }
            if (v107 == NULL) {
                v107 = (struct class_146694670 *)sub_144f97130(48);
                if (v107 != NULL) {
                    ((struct class_146694670 *)(v107))->ctor();
                }
                a1->f0x10_64 = (uint64_t)v107;
            }
        }
        sub_14157bba0(v102, v107);
        v102->vt->vf0_deleting_dtor(v102, 1);
    continue_b50:
        if ((uint64_t)&v98->f0x18_32 != local_90) {
            v97 = v98;
            v98 = ((struct s_14231bb70_0 *)(((char *)((void *)v98)) + 24));
            v99 = v99 + 24;
        } else {
            break;
        }
    }
    return;
}

void sub_14231ca80(void *a1)
{
    uint8_t local_40[48];

    ((struct class_14659fed0 *)((struct class_14659fed0 *)local_40))->ctor(0);
    sub_140fe4680(((struct class_146307100 *)(local_40)), a1);
    return;
}

void sub_14231cab0(void *a1, int64_t a2, uint64_t a3, struct s_14231cab0_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v17;
    uint64_t v5;
    void *v7, *v8, *v9, *v10, *v12, *v13, *v14, *v15, *v18, *v20, *v21, *v22, *v24, *v25, *v26;
    struct class_146694670 *v11;
    struct class_146694670 *v16;
    uint32_t v19;
    struct class_146694670 *v23;
    struct class_146694670 *v27;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = a3;
    local_50 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            if (*(uint32_u *)(((char *)(a1)) + v6 * 24) >= *(uint32_u *)(((char *)(a1)) + v3 * 24)) {
                v3 = v6;
            }
            v7 = ((char *)(a1)) + v3 * 24;
            v8 = ((char *)(a1)) + v4 * 24;
            *(uint32_u *)v8 = *(uint32_u *)v7;
            v9 = *(ptr_u *)(((char *)(v7)) + 16);
            v10 = ((char *)(v8)) + 16;
            v11 = ((struct class_146694670 *)(*(ptr_u *)v10));
            if (v9 == NULL) {
                if (v11 != NULL) {
                    v11->vt->vf0_deleting_dtor(v11, 1);
                }
                *(uint64_u *)v10 = 0;
            } else {
                if (v11 == NULL) {
                    v11 = (struct class_146694670 *)sub_144f97130(48);
                    if (v11 != NULL) {
                        ((struct class_146694670 *)(v11))->ctor();
                    }
                    *(ptr_u *)v10 = v11;
                }
                sub_14157bba0(v9, v11);
            }
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v12 = ((char *)(a1)) + v2 * 24;
        v13 = ((char *)(a1)) + v1 * 24;
        *(uint32_u *)v12 = *(uint32_u *)v13;
        v14 = *(ptr_u *)(((char *)(v13)) + 16);
        v15 = ((char *)(v12)) + 16;
        v16 = ((struct class_146694670 *)(*(ptr_u *)v15));
        if (v14 == NULL) {
            if (v16 != NULL) {
                v16->vt->vf0_deleting_dtor(v16, 1);
            }
            *(uint64_u *)v15 = 0;
            v3 = v1;
        } else {
            if (v16 == NULL) {
                v16 = (struct class_146694670 *)sub_144f97130(48);
                if (v16 != NULL) {
                    ((struct class_146694670 *)(v16))->ctor();
                }
                *(ptr_u *)v15 = v16;
            }
            sub_14157bba0(v14, v16);
            v3 = v1;
        }
    }
    if (v3 > a2) {
        for (;;) {
            v17 = (v3 - 1) >> 1;
            v18 = ((char *)(a1)) + v17 * 24;
            v19 = *(uint32_u *)v18;
            if (v19 >= a4->f0x0_32) break;
            v20 = ((char *)(a1)) + v3 * 24;
            *(uint32_u *)v20 = v19;
            v21 = *(ptr_u *)(((char *)(v18)) + 16);
            v22 = ((char *)(v20)) + 16;
            v23 = ((struct class_146694670 *)(*(ptr_u *)v22));
            if (v21 == NULL) {
                if (v23 != NULL) {
                    v23->vt->vf0_deleting_dtor(v23, 1);
                }
                *(uint64_u *)v22 = 0;
            } else {
                if (v23 == NULL) {
                    v23 = (struct class_146694670 *)sub_144f97130(48);
                    if (v23 != NULL) {
                        ((struct class_146694670 *)(v23))->ctor();
                    }
                    *(ptr_u *)v22 = v23;
                }
                sub_14157bba0(v21, v23);
            }
            if (v17 <= a2) goto L_b39;
            v3 = v17;
        }
    }
    v17 = v3;
L_b39:
    v24 = ((char *)(a1)) + v17 * 24;
    *(uint32_u *)v24 = a4->f0x0_32;
    v25 = (void *)a4->f0x10_64;
    v26 = ((char *)(v24)) + 16;
    v27 = ((struct class_146694670 *)(*(ptr_u *)v26));
    if (v25 == NULL) {
        if (v27 != NULL) {
            v27->vt->vf0_deleting_dtor(v27, 1);
        }
        *(uint64_u *)v26 = 0;
        return;
    }
    if (v27 == NULL) {
        v27 = (struct class_146694670 *)sub_144f97130(48);
        if (v27 != NULL) {
            ((struct class_146694670 *)(v27))->ctor();
        }
        *(ptr_u *)v26 = v27;
    }
    sub_14157bba0(v25, v27); return;
}

void sub_14231cd30(struct s_14231cd30_0 *a1, struct s_14231cd30_1 *a2, struct s_14231cd30_2 *a3)
{
    uint32_t v1, v2, v4, v10, v11, v13, v19, v20, v22;
    struct class_146694670 *v3, *v5, *v17, *v18, *v21, *v23;
    struct class_146694670 *v6, *v7;
    struct class_146694670 *v8, *v9, *v26, *v27;
    struct class_146694670 *v12, *v14;
    struct class_146694670 *v15, *v16;
    struct class_146694670 *v24, *v25;

    v1 = a2->f0x0_32;
    v2 = a1->f0x0_32;
    if (v1 < v2) {
        v3 = (struct class_146694670 *)a2->f0x10_64;
        if (v3 == NULL) {
            v4 = v2;
            v5 = NULL;
            v6 = NULL;
        } else {
            v6 = (struct class_146694670 *)sub_144f97130(48);
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                ((struct class_146694670 *)(v6))->ctor();
                v7 = v6;
            }
            sub_14157bba0(v3, v7);
            v4 = a1->f0x0_32;
            v5 = (struct class_146694670 *)a2->f0x10_64;
        }
        a2->f0x0_32 = v4;
        v8 = (struct class_146694670 *)a1->f0x10_64;
        if (v8 == NULL) {
            if (v5 != NULL) {
                v5->vt->vf0_deleting_dtor(v5, 1);
            }
            a2->f0x10_64 = 0;
        } else {
            if (v5 == NULL) {
                v5 = (struct class_146694670 *)sub_144f97130(48);
                if (v5 != NULL) {
                    ((struct class_146694670 *)(v5))->ctor();
                }
                a2->f0x10_64 = (uint64_t)v5;
            }
            sub_14157bba0(v8, v5);
        }
        a1->f0x0_32 = v1;
        v9 = (struct class_146694670 *)a1->f0x10_64;
        if (v6 == NULL) {
            if (v9 != NULL) {
                v9->vt->vf0_deleting_dtor(v9, 1);
            }
            a1->f0x10_64 = 0;
        } else {
            if (v9 == NULL) {
                v9 = (struct class_146694670 *)sub_144f97130(48);
                if (v9 != NULL) {
                    ((struct class_146694670 *)(v9))->ctor();
                }
                a1->f0x10_64 = (uint64_t)v9;
            }
            sub_14157bba0(v6, v9);
            v6->vt->vf0_deleting_dtor(v6, 1);
        }
    }
    v10 = a3->f0x0_32;
    v11 = a2->f0x0_32;
    if (v10 >= v11) {
        return;
    }
    v12 = (struct class_146694670 *)a3->f0x10_64;
    if (v12 == NULL) {
        v13 = v11;
        v14 = NULL;
        v15 = NULL;
        v16 = NULL;
    } else {
        v16 = (struct class_146694670 *)sub_144f97130(48);
        if (v16 == NULL) {
            sub_14157bba0(v12, 0);
            v15 = NULL;
        } else {
            ((struct class_146694670 *)(v16))->ctor();
            sub_14157bba0(v12, v16);
            v15 = v16;
        }
        v13 = a2->f0x0_32;
        v14 = (struct class_146694670 *)a3->f0x10_64;
    }
    a3->f0x0_32 = v13;
    v17 = (struct class_146694670 *)a2->f0x10_64;
    if (v17 == NULL) {
        if (v14 != NULL) {
            v14->vt->vf0_deleting_dtor(v14, 1);
        }
        a3->f0x10_64 = 0;
    } else {
        if (__builtin_expect(!!(v14 == NULL), 1)) {
            v14 = (struct class_146694670 *)sub_144f97130(48);
            if (v14 != NULL) {
                ((struct class_146694670 *)(v14))->ctor();
            }
            a3->f0x10_64 = (uint64_t)v14;
        }
        sub_14157bba0(v17, v14);
        v16 = v15;
    }
    a2->f0x0_32 = v10;
    v18 = (struct class_146694670 *)a2->f0x10_64;
    if (v16 == NULL) {
        if (v18 != NULL) {
            v18->vt->vf0_deleting_dtor(v18, 1);
        }
        a2->f0x10_64 = 0;
    } else {
        if (v18 == NULL) {
            v18 = (struct class_146694670 *)sub_144f97130(48);
            if (v18 != NULL) {
                ((struct class_146694670 *)(v18))->ctor();
            }
            a2->f0x10_64 = (uint64_t)v18;
        }
        sub_14157bba0(v16, v18);
        if (v15 != NULL) {
            v15->vt->vf0_deleting_dtor(v15, 1);
        }
    }
    v19 = a2->f0x0_32;
    v20 = a1->f0x0_32;
    if (v19 >= v20) {
        return;
    }
    v21 = (struct class_146694670 *)a2->f0x10_64;
    if (v21 == NULL) {
        v22 = v20;
        v23 = NULL;
        v24 = NULL;
        v25 = NULL;
    } else {
        v25 = (struct class_146694670 *)sub_144f97130(48);
        if (v25 == NULL) {
            sub_14157bba0(v21, 0);
            v24 = NULL;
        } else {
            ((struct class_146694670 *)(v25))->ctor();
            sub_14157bba0(v21, v25);
            v24 = v25;
        }
        v22 = a1->f0x0_32;
        v23 = (struct class_146694670 *)a2->f0x10_64;
    }
    a2->f0x0_32 = v22;
    v26 = (struct class_146694670 *)a1->f0x10_64;
    if (v26 == NULL) {
        if (v23 != NULL) {
            v23->vt->vf0_deleting_dtor(v23, 1);
        }
        a2->f0x10_64 = 0;
    } else {
        if (v23 == NULL) {
            v23 = (struct class_146694670 *)sub_144f97130(48);
            if (v23 != NULL) {
                ((struct class_146694670 *)(v23))->ctor();
            }
            a2->f0x10_64 = (uint64_t)v23;
        }
        sub_14157bba0(v26, v23);
        v25 = v24;
    }
    a1->f0x0_32 = v19;
    v27 = (struct class_146694670 *)a1->f0x10_64;
    if (v25 == NULL) {
        if (v27 != NULL) {
            v27->vt->vf0_deleting_dtor(v27, 1);
        }
        a1->f0x10_64 = 0;
    } else {
        if (v27 == NULL) {
            v27 = (struct class_146694670 *)sub_144f97130(48);
            if (v27 != NULL) {
                ((struct class_146694670 *)(v27))->ctor();
            }
            a1->f0x10_64 = (uint64_t)v27;
        }
        sub_14157bba0(v25, v27);
        if (v24 != NULL) {
            v24->vt->vf0_deleting_dtor(v24, 1); return;
        }
    }
    return;
}

int32_t sub_14231d0c0(struct s_14231d0c0_0 *a1, uint64_t a2, struct s_14231d0c0_2 *a3)
{
    struct s_14231d0c0_0 *v1;
    uint32_t v2, v7, v19, v21, v22, v23, v26, v27, v28, v33, v36, v37, v38, v39, v41, v43, v44, v45, v50,
        v51, v52, v53, v74, v75, v76, v77;
    int32_t v3, v8, v9, v11, v13, v15, v16, v18, v34, v64, v72, v73;
    bool v4, v17;
    uint16_t v5, v10, v30, v32, v56, v58, v65;
    void *v6, *v20, *v31, *v42, *v57, *v59, *v60, *v61, *v62, *v69, *v70;
    uint64_t v12, v14, v24, v29, v35, v40, v46, v47, v49, v54, v55, v66, v67, v68;
    struct s_14231d0c0_32 *v25;
    struct s_14231d0c0_33 *v48;
    struct class_146694670 *v63;
    struct class_146694670 *v71;
    uint64_t local_60;

    if (a1->f0x10_16 != 0) {
        v1 = a1;
        v2 = 0;
        do {
            if (*(uint64_u *)(v1->f0x8_64 + ((uint64_t)v2 << 5) + 24) != a2) {
                v3 = v2 + 1;
                v4 = v3 >= v1->f0x10_16;
                v1 = v4 ? NULL : v1;
                v2 = v4 ? 0 : v3;
            } else {
                v5 = a1->f0x10_16;
                if (a1->f0x0_8 != 1) {
                    v6 = (void *)a1->f0x8_64;
                    v7 = (uint32_t)v5 - 1;
                    a1->f0x10_16 = v7;
                    *(v256_u *)(((char *)(v6)) + ((v2 & 0xffff) << 5)) = *(v256_u *)(((char *)(v6)) + ((v7 & 0xffff) << 5));
                } else {
                    v8 = (uint16_t)v2;
                    v9 = (uint32_t)v5 - 1;
                    if (v9 <= v8) {
                        v10 = v9;
                    } else {
                        v11 = (uint16_t)v2;
                        v12 = (uint64_t)(uint32_t)(v8 << 5) + 32;
                        do {
                            v13 = v11 + 1;
                            v14 = a1->f0x8_64 + v12;
                            *(v256_u *)(v14 - 32) = *(v256_u *)v14;
                            v15 = (uint32_t)a1->f0x10_16 - 1;
                            v11 = v13;
                            v12 = v12 + 32;
                        } while (v15 > v11);
                        v10 = v15;
                    }
                    a1->f0x10_16 = v10;
                }
            }
            v16 = v2 + 1;
            v17 = v16 >= v1->f0x10_16;
            v1 = v17 ? NULL : v1;
            v18 = v17 ? 0 : v16;
            v2 = v18;
        } while (v2 != 0 || v1 != NULL);
    }
    v19 = a1->f0x48_32;
    v20 = (void *)a1->f0x50_64;
    v21 = v19 << 4;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v22 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
            v23 = v22 + 1;
            if (v21 == v23) {
                v22 = v21;
                break;
            }
            v22 = v23;
        }
    }
    v24 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4);
    if (__builtin_expect(!!(v24 != (uint64_t)(v19 & 0xfffffff) * 272), 1)) {
        v25 = ((struct s_1407f30f0_0 *)(((char *)(v20)) + (v24 + 16)));
        v26 = v21;
        v27 = v19;
        do {
            if (v25->f0x8_64 != a2) {
                if (v22 == v26) {
                    v26 = v22;
                } else {
                    for (;;) {
                        v28 = v22 + 1;
                        if (v28 >= v26) {
                            if (v28 == v26) break;
                            v22 = v28;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) {
                                v22 = v28;
                                goto continue_b41;
                            }
                            v22 = v28;
                        }
                    }
                    v22 = v26;
                }
            } else {
                v29 = v25->f0x0_16;
                v30 = a1->f0x28_16;
                if (a1->f0x18_8 != 1) {
                    v31 = (void *)a1->f0x20_64;
                    v32 = v30 - 1;
                    a1->f0x28_16 = v32;
                    *(uint64_u *)(((char *)(v31)) + (v29 << 3)) = *(uint64_u *)(((char *)(v31)) + ((uint64_t)v32 << 3));
                } else {
                    v33 = v30;
                    for (;;) {
                        v34 = v33 - 1;
                        if (v34 <= (int32_t)v29) break;
                        v35 = a1->f0x20_64 + (v29 << 3);
                        *(uint64_u *)v35 = *(uint64_u *)(v35 + 8);
                        v33 = a1->f0x28_16;
                        v29 = v29 + 1;
                    }
                    a1->f0x28_16 = v34;
                }
                if (v22 != v26) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
                        v36 = v22 + 1;
                        if (v26 == v36) {
                            v22 = v26;
                            break;
                        }
                        v22 = v36;
                    }
                }
                sub_141010e60(((struct s_140005570_0 *)(((char *)((void *)a1)) + 72)), v22);
                v37 = a1->f0x48_32;
                v20 = (void *)a1->f0x50_64;
                v38 = v37 << 4;
                if (__builtin_expect(!!(v22 != v38), 1)) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) {
                            v27 = v37;
                            v26 = v38;
                            break;
                        }
                        v39 = v22 + 1;
                        if (v38 == v39) {
                            v26 = v38;
                            v27 = v37;
                            v22 = v26;
                            break;
                        }
                        v22 = v39;
                    }
                } else {
                    v27 = v37;
                    v26 = v22;
                }
            }
        continue_b41:
            v40 = (uint8_t)(v22 << 4) + (uint64_t)(v22 >> 4) * 272;
            v25 = ((struct s_1407f30f0_0 *)(((char *)(v20)) + v40 + 16));
        } while (v40 != (uint64_t)(v27 & 0xfffffff) * 272);
    }
    v41 = a1->f0x58_32;
    v42 = (void *)a1->f0x60_64;
    v43 = v41 << 4;
    if (v43 == 0) {
        v44 = 0;
    } else {
        v44 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v42)) + (uint64_t)(v44 >> 4) * 272 + (v44 & 0xf)))) break;
            v45 = v44 + 1;
            if (v43 == v45) {
                v44 = v43;
                break;
            }
            v44 = v45;
        }
    }
    v46 = (uint8_t)(v44 << 4);
    v47 = (uint64_t)(v44 >> 4) * 272 + v46;
    if (__builtin_expect(!!(v47 == (uint64_t)(v41 & 0xfffffff) * 272), 0)) {
        return v41;
    }
    v48 = ((struct s_140057970_32 *)(((char *)(v42)) + (v47 + 16)));
    v49 = (uint64_t)&a1->f0x58_32;
    v50 = v43;
    v51 = v41;
    do {
        if (v48->f0x8_64 != a2) {
            if (v44 == v50) {
                v50 = v44;
            } else {
                for (;;) {
                    v52 = v44 + 1;
                    if (v52 >= v50) {
                        if (v52 == v50) break;
                        v44 = v52;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v42)) + (uint64_t)(v52 >> 4) * 272 + (v52 & 0xf)))) {
                            v44 = v52;
                            goto continue_b92;
                        }
                        v44 = v52;
                    }
                }
                v44 = v50;
            }
        } else {
            v53 = v48->f0x0_32;
            v54 = a3->f0x0_64;
            v55 = a3->f0x8_64;
            if (v54 == 0) {
                ((fn_t)v55)(v53, v46, v49);
            } else {
                ((fn_t)v55)(v54, v53, v49);
            }
            v56 = a1->f0x40_16;
            if (!(!(a1->f0x30_8 != 1))) {
                v57 = (void *)a1->f0x38_64;
                v58 = v56 - 1;
                a1->f0x40_16 = v58;
                v59 = ((char *)(v57)) + (uint64_t)v58 * 24;
                v60 = ((char *)(v57)) + (uint64_t)(uint16_t)v53 * 24;
                *(uint32_u *)v60 = *(uint32_u *)v59;
                v61 = *(ptr_u *)(((char *)(v59)) + 16);
                v62 = ((char *)(v60)) + 16;
                v63 = ((struct class_146694670 *)(*(ptr_u *)v62));
                if (v61 == NULL) {
                    if (v63 != NULL) {
                        v63->vt->vf0_deleting_dtor(v63, 1);
                    }
                    *(uint64_u *)v62 = 0;
                } else {
                    if (v63 == NULL) {
                        v63 = (struct class_146694670 *)sub_144f97130(48);
                        if (v63 != NULL) {
                            ((struct class_146694670 *)(v63))->ctor();
                        }
                        *(ptr_u *)v62 = v63;
                    }
                    sub_14157bba0(v61, v63);
                }
            } else {
                v64 = (uint32_t)v56 - 1;
                local_60 = (uint64_t)v42;
                if (v64 <= (uint16_t)v53) {
                    v65 = v64;
                } else {
                    v66 = (uint16_t)v53;
                    v67 = v66 * 24 + 40;
                    do {
                        v68 = a1->f0x38_64 + v67;
                        *(uint32_u *)(v68 - 40) = *(uint32_u *)(v68 - 16);
                        v69 = *(ptr_u *)v68;
                        v70 = (void *)(v68 - 24);
                        v71 = ((struct class_146694670 *)(*(ptr_u *)v70));
                        if (v69 == NULL) {
                            if (v71 != NULL) {
                                v71->vt->vf0_deleting_dtor(v71, 1);
                            }
                            *(uint64_u *)v70 = 0;
                        } else {
                            if (v71 == NULL) {
                                v71 = (struct class_146694670 *)sub_144f97130(48);
                                if (v71 != NULL) {
                                    ((struct class_146694670 *)(v71))->ctor();
                                }
                                *(ptr_u *)v70 = v71;
                            }
                            sub_14157bba0(v69, v71);
                        }
                        v72 = (uint32_t)v66 + 1;
                        v73 = (uint32_t)a1->f0x40_16 - 1;
                        v67 = v67 + 24;
                        v66 = (uint32_t)v72;
                    } while (v73 > v72);
                    v65 = v73;
                }
                a1->f0x40_16 = v65;
            }
            if (v44 != v50) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v42)) + (uint64_t)(v44 >> 4) * 272 + (v44 & 0xf)))) break;
                    v74 = v44 + 1;
                    if (v50 == v74) {
                        v44 = v50;
                        break;
                    }
                    v44 = v74;
                }
            }
            sub_141010e60(((struct s_140005570_0 *)(((char *)((void *)a1)) + 88)), v44);
            v75 = a1->f0x58_32;
            v42 = (void *)a1->f0x60_64;
            v76 = v75 << 4;
            if (v44 != v76) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v42)) + (uint64_t)(v44 >> 4) * 272 + (v44 & 0xf)))) {
                        v51 = v75;
                        v50 = v76;
                        break;
                    }
                    v77 = v44 + 1;
                    if (__builtin_expect(!!(v76 == v77), 1)) {
                        v50 = v76;
                        v51 = v75;
                        v44 = v50;
                        break;
                    }
                    v44 = v77;
                }
            } else {
                v51 = v75;
                v50 = v44;
            }
        }
    continue_b92:
        v49 = (uint64_t)(v51 & 0xfffffff) * 272;
        v46 = (uint8_t)(v44 << 4) + (uint64_t)(v44 >> 4) * 272;
        v48 = ((struct s_140057970_32 *)(((char *)(v42)) + v46 + 16));
    } while (v46 != v49);
    return v51;
}

void sub_14231d650(struct s_14231d6d0_0 *a1, struct s_14231d650_1 *a2, struct s_14231d650_2 *a3, uint32_t a4)
{
    uint128_t xmm0;
    struct s_14231a3b0_0 *v1;
    uint8_t local_48[40];

    if (a4 == 1) {
        v1 = (struct s_14231a3b0_0 *)sub_14231d6d0(a1, a3->f0x20_32);
        if (v1 != NULL) {
            *(uint128_t *)local_48 = v_eq32x4(xmm0, xmm0);
            *(uint64_u *)&local_48[16] = 0;
            *(uint32_u *)&local_48[24] = 0;
            sub_1417fe4a0(((void *)(a2->f0x18_64)));
            sub_14231a3b0(v1, ((struct s_14231a3b0_1 *)(local_48)));
            sub_1417fe340(((void *)(a2->f0x18_64)));
            if ((*(uint8_t *)&local_48[24] & 0x40) != 0) {
                sub_140eaec00(((struct s_14041f4b0_38 *)(local_48)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_48[32])));
            }
        }
    }
    return;
}

void *sub_14231d6d0(struct s_14231d6d0_0 *a1, uint64_t a2)
{
    uint16_t v1, v3;
    void *v2, *v6, *v8, *v10, *v15, *v19;
    uint64_t v4, v7, v9, v12, v14, v17, v18;
    struct s_14231d6d0_32 *v5, *v13;
    uint32_t v11, v16, v20;

    v1 = a1->f0x18_16;
    v2 = (void *)a1->f0x10_64;
    v3 = a1->f0x30_16;
    v4 = ((uint32_t)v1 << 5) + (uint64_t)v2;
    if (v3 != 0) {
        if (v1 == 0) {
            return NULL;
        }
        v5 = (struct s_14231d6d0_32 *)a1->f0x28_64;
        v6 = ((char *)((void *)v5)) + ((uint64_t)v3 << 3);
        for (;;) {
            v7 = v1;
            v8 = v2;
            do {
                v9 = v7 >> 1;
                v10 = ((char *)(v8)) + (v9 << 5);
                v11 = *(uint32_u *)v10;
                v7 = v11 >= (uint32_t)a2 ? v9 : ~v9 + v7;
                v8 = (void *)(v11 < (uint32_t)a2 ? (uint64_t)v10 + 32 : (uint64_t)v8);
            } while ((int64_t)v7 > 0);
            if (__builtin_expect(!!((uint64_t)v8 != v4 && *(uint32_u *)v8 == (uint32_t)a2), 0)) {
                return ((char *)(v8)) + 8;
            }
            v12 = v3;
            v13 = v5;
            do {
                v14 = v12 >> 1;
                v15 = ((char *)((void *)v13)) + (v14 << 3);
                v16 = *(uint32_u *)v15;
                v12 = v16 >= (uint32_t)a2 ? v14 : ~v14 + v12;
                v13 = (struct s_14231d6d0_32 *)(v16 < (uint32_t)a2 ? (uint64_t)v15 + 8 : (uint64_t)v13);
            } while ((int64_t)v12 > 0);
            if (__builtin_expect(!!(v13 == v6 || v13->f0x0_32 != (uint32_t)a2), 0)) {
                return NULL;
            }
            a2 = v13->f0x4_32;
        }
    }
    if (v1 == 0) {
        return NULL;
    }
    v17 = v1;
    do {
        v18 = v17 >> 1;
        v19 = ((char *)(v2)) + (v18 << 5);
        v20 = *(uint32_u *)v19;
        v17 = v20 >= (uint32_t)a2 ? v18 : ~v18 + v17;
        v2 = (void *)(v20 < (uint32_t)a2 ? (uint64_t)v19 + 32 : (uint64_t)v2);
    } while ((int64_t)v17 > 0);
    if (__builtin_expect(!!((uint64_t)v2 == v4 || *(uint32_u *)v2 != (uint32_t)a2), 0)) {
        return NULL;
    }
    v8 = v2;
    return ((char *)(v8)) + 8;
}

void sub_14231d7e0(struct s_14231d7e0_0 *a1)
{
    void *v1;

    sub_14231d820(((struct s_14231d820_0 *)(a1)));
    if (a1->f0x78_64 != 0) {
        v1 = ((char *)((void *)a1)) + 112;
        sub_144039890(((struct class_14658fcc0 *)(*(uint64_u *)(*(uint64_u *)&g_14999aba8 + 144))), a1->f0x98_32, ((struct s_144038880_2 *)(v1)));
        *(uint128_u *)v1 = 0;
    }
    return;
}

void sub_14231d820(struct s_14231d820_0 *a1)
{
    uint32_t v1, v21, v41, v43, v44, v45, v48, v53, v55, v56, v57, v65, v66;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v42, *v51, *v60, *v62, *v63;
    uint64_t v3, v4, v23, v24, v46, v47, v49, v50, v59, v61;
    struct s_14231d820_32 *v52;
    struct s_14231d820_33 *v54;
    bool v58;
    struct s_14231d820_34 *v64;
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t local_50[16];

    a1->f0x18_16 = 0;
    a1->f0x8_8 = 1;
    a1->f0x30_16 = 0;
    a1->f0x20_8 = 1;
    a1->f0x48_16 = 0;
    a1->f0x38_8 = 1;
    v1 = a1->f0x50_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x58_64;
        v3 = (uint64_t)v1 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    a1->f0x54_32 = 0;
    v21 = a1->f0x60_32;
    if (v21 != 0) {
        v22 = (void *)a1->f0x68_64;
        v23 = (uint64_t)v21 * 272;
        v24 = 0;
        do {
            v25 = ((char *)(v22)) + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v25)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v25)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v25)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v25)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v25)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v25)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v25)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v25)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v25)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v25)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v25)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v25)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v25)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v25)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v25)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 272;
        } while (v23 != v24);
    }
    a1->f0x64_32 = 0;
    v41 = a1->f0xa0_32;
    v42 = (void *)a1->f0xa8_64;
    v43 = v41 << 4;
    if (v43 == 0) {
        v44 = 0;
    } else {
        v44 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v42)) + (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf)))) break;
            v45 = v44 + 1;
            if (v43 == v45) {
                v44 = v43;
                break;
            }
            v44 = v45;
        }
    }
    v46 = (uint64_t)(v41 & 0xfffffff) * 400;
    v47 = (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf) * 24;
    if (v47 == v46) {
        v48 = v41;
    } else {
        v49 = v46 + 16;
        v50 = v47 + 16;
        do {
            v51 = ((char *)(v42)) + v50;
            *(uint32_u *)local_58 = *(uint32_u *)v51;
            v52 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v51)) + 16)));
            *(uint128_u *)local_50 = *(uint128_u *)(((char *)(v51)) + 8);
            if (v52 != NULL) {
                v53 = atomic_add32((uint64_t)&v52->f0x8_32, 1);
            }
            sub_140c2e1d0(((struct s_140c2e1d0_0 *)(local_50)));
            v54 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_50[8]));
            if (v54 != NULL) {
                v55 = atomic_add32((uint64_t)&v54->f0x8_32, 0xffffffff);
                if (v55 == 1) {
                    VCALL(v54, 1)(v54);
                    v56 = atomic_add32((uint64_t)&v54->f0xc_32, 0xffffffff);
                    if (v56 == 1) {
                        VCALL(v54, 2)(v54);
                    }
                }
            }
            if (v44 == v43) {
                v57 = v43;
                goto continue_b92;
            }
            v57 = v44 + 1;
            for (;;) {
                v58 = v57 == v43;
                if (v57 >= v43) {
                    if (v58) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v42)) + (uint64_t)(v57 >> 4) * 400 + (v57 & 0xf)))) goto continue_b92;
                v57 = v57 + 1;
            }
            v57 = v43;
        continue_b92:
            v50 = (uint64_t)(v57 >> 4) * 400 + (v57 & 0xf) * 24 + 16;
            v44 = v57;
        } while (v50 != v49);
        v42 = (void *)a1->f0xa8_64;
        v48 = a1->f0xa0_32;
    }
    if (v48 != 0) {
        local_60 = (uint64_t)a1;
        v59 = (uint64_t)v48 * 400 + (uint64_t)v42;
        v60 = ((char *)(v42)) + 32;
        do {
            v61 = 0;
            v62 = v60;
            do {
                v63 = ((char *)(v42)) + v61;
                if (sub_overflow_s8(0, *(uint8_t *)v63)) goto continue_b102;
                *(uint8_t *)v63 = 128;
                v64 = ((struct s_140003fc0_36 *)(*(ptr_u *)v62));
                if (v64 == NULL) goto continue_b102;
                v65 = atomic_add32((uint64_t)&v64->f0x8_32, 0xffffffff);
                if (v65 != 1) goto continue_b102;
                VCALL(v64, 1)(v64);
                v66 = atomic_add32((uint64_t)&v64->f0xc_32, 0xffffffff);
                if (v66 == 1) {
                    VCALL(v64, 2)(v64);
                }
            continue_b102:
                v61 = v61 + 1;
                v62 = ((char *)(v62)) + 24;
            } while (v61 != 16);
            v42 = ((char *)(v42)) + 400;
            v60 = ((char *)(v60)) + 400;
        } while ((uint64_t)v42 != v59);
        a1 = (struct s_14231d820_0 *)local_60;
        v42 = (void *)a1->f0xa8_64;
    }
    a1->f0xa4_32 = 0;
    sub_144fc9930(local_58, 0);
    if (v42 != NULL) {
        sub_144d9c130(((uint64_t)(v42)));
    }
    sub_144fd9d80(*(uint64_u *)local_58);
    a1->f0xa8_64 = 0;
    a1->f0xa0_32 = 0;
    return;
}

void sub_14231dc70(struct s_14231e040_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v42, *v45, *v46;
    uint32_t v2, v22;
    uint64_t v3, v4, v23, v24, v43, v44, v47, v48;
    uint16_t v41;
    uint64_t local_198;
    uint8_t local_190[104];
    uint8_t local_128;

    local_128 = 0;
    sub_141d08000(&local_128, ((void *)("%s.%s")), a2, "zmt");
    *(uint64_u *)&local_190[8] = 0;
    *(uint32_u *)&local_190[16] = 0;
    *(uint8_t *)local_190 = 1;
    *(uint64_u *)&local_190[32] = 0;
    *(uint32_u *)&local_190[40] = 0;
    *(uint8_t *)&local_190[24] = 1;
    *(uint64_u *)&local_190[56] = 0;
    *(uint32_u *)&local_190[64] = 0;
    *(uint8_t *)&local_190[48] = 1;
    *(v256_u *)&local_190[72] = v256(0, 0, 0, 0);
    sub_14231e010(&local_128, ((uint64_t)(local_190)));
    sub_14231a490(((struct s_14231a490_0 *)(((char *)((void *)a1)) + 8)), ((struct s_14231a490_1 *)(local_190)), a3);
    v1 = *(ptr_u *)&local_190[96];
    v2 = *(uint32_u *)&local_190[88];
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = *(ptr_u *)&local_190[96];
    }
    *(uint32_u *)&local_190[92] = 0;
    sub_144fc9930(&local_198, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_198);
    *(uint64_u *)&local_190[96] = 0;
    *(uint32_u *)&local_190[88] = 0;
    sub_144fc9930(&local_198, 0);
    sub_144fd9d80(local_198);
    *(uint64_u *)&local_190[96] = 0;
    v21 = *(ptr_u *)&local_190[80];
    v22 = *(uint32_u *)&local_190[72];
    if (v22 != 0) {
        v23 = (uint64_t)v22 * 272;
        v24 = 0;
        do {
            v25 = ((char *)(v21)) + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v25)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v25)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v25)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v25)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v25)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v25)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v25)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v25)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v25)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v25)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v25)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v25)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v25)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v25)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v25)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 272;
        } while (v23 != v24);
        v21 = *(ptr_u *)&local_190[80];
    }
    *(uint32_u *)&local_190[76] = 0;
    sub_144fc9930(&local_198, 0);
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    sub_144fd9d80(local_198);
    *(uint64_u *)&local_190[80] = 0;
    *(uint32_u *)&local_190[72] = 0;
    sub_144fc9930(&local_198, 0);
    sub_144fd9d80(local_198);
    *(uint64_u *)&local_190[80] = 0;
    v41 = *(uint16_u *)&local_190[66];
    if (v41 != 0) {
        v42 = *(ptr_u *)&local_190[56];
        v43 = (uint64_t)((uint32_t)v41 << 3) * 3;
        v44 = 0;
        do {
            v45 = ((char *)(v42)) + v44;
            *(ptr_u *)(((char *)(v45)) + 8) = (void *)&g_14671a010;
            v46 = *(ptr_u *)(((char *)(v45)) + 16);
            if (v46 != NULL) {
                VCALL(v46, 0)(v46, 1);
            }
            v44 = v44 + 24;
        } while (v43 != v44);
        if (v42 != NULL) {
            sub_144d9c130(((uint64_t)(v42)));
        }
    }
    if (*(uint16_u *)&local_190[42] != 0) {
        v47 = *(uint64_u *)&local_190[32];
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
    }
    if (*(uint16_u *)&local_190[18] != 0) {
        v48 = *(uint64_u *)&local_190[8];
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
    }
    sub_14231e040(a1, ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 56)));
    return;
}

void sub_14231e010(void *a1, uint64_t a2)
{
    uint8_t local_28[24];

    if (a1 != NULL) {
        sub_145b23d70(((struct s_140107cf0_0 *)(local_28)));
        sub_145b23d10(a1, a2);
    }
    return;
}

void sub_14231e040(struct s_14231e040_0 *a1, struct s_14231e040_1 *a2)
{
    uint32_t v1, v6, v7, v8, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v25, v27, v28, v29, v30,
        v31, v34, v36, v37, v38, v39, v42, v44, v45, v46, v47, v48, v49, v51, v52, v53, v57, v58, v75,
        v76, v80, v85, v86;
    void *v2, *v4, *v9, *v14, *v17, *v26, *v43, *v50, *v69, *v70, *v72, *v73, *v74, *v78, *v82, *v83;
    uint64_t v3, v32, v35, v40, v41, v54, v55, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v71,
        v77, v81;
    struct s_1407674c0_1 *v5;
    uint128_t v11, v15, v33, v79;
    uint8_t v24;
    struct class_14633d7c0 *v56;
    struct class_14633d7c0 *v84;
    int32_t v87, v89;
    bool v88;
    uint8_t local_a8[16];
    uint8_t local_98[32];

    if (a2->f0x10_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (void *)a2->f0x8_64;
        v3 = v1;
        *(uint64_u *)&local_98[24] = v3;
        v4 = ((char *)(v2)) + v3 * 24;
        v5 = ((struct s_140481920_32 *)(*(ptr_u *)(((char *)(v4)) + 16)));
        if (v5 == NULL) goto continue_b54;
        v6 = *(uint32_u *)v4;
        v7 = a1->f0xa0_32;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            v8 = v7 << 4;
        } else {
            v9 = (void *)a1->f0xa8_64;
            v10 = v7 - 1;
            v11 = (uint8_t)v6 & 0x7f;
            v12 = v6 >> 7;
            for (;;) {
                v13 = v12 & v10;
                v14 = ((char *)(v9)) + (uint64_t)v13 * 400;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(((char *)(v17)) + (uint64_t)v19 * 24) != v6) goto continue_14231e111;
                        v20 = v19 | (v13 << 4);
                        if (v20 == -1) {
                            v8 = v7 << 4;
                            goto L_b17;
                        }
                        v21 = v7 << 4;
                        if (v20 == v21) {
                            v8 = v20;
                            goto L_b17;
                        }
                        v8 = v20;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf)))) goto L_b17;
                            v22 = v8 + 1;
                            if (v21 == v22) {
                                v8 = v21;
                                goto L_b17;
                            }
                            v8 = v22;
                        }
                    continue_14231e111:
                        v23 = (v18 - 1) & v18;
                        v18 = v23;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            v8 = v7 << 4;
        }
    L_b17:
        if ((v8 & 0xf) * 24 + (uint64_t)(v8 >> 4) * 400 != (uint64_t)(v7 & 0xfffffff) * 400) goto continue_b54;
        *(ptr_u *)&local_98[16] = a2;
        sub_1407674c0(((struct s_1407674c0_0 *)(local_98)), v5);
        v24 = (uint8_t)v6 & 0x7f;
        *(uint32_u *)&local_a8[12] = v6 >> 7;
        *(uint32_u *)&local_a8[8] = ((uint64_t)v6 & 0xffffffffffffff00) | v24;
        for (;;) {
            v25 = a1->f0xa0_32;
            v26 = (void *)a1->f0xa8_64;
            if (v25 == 0) {
                v27 = 0;
                v28 = 0;
            } else {
                v29 = v25 - 1;
                v30 = *(uint32_u *)&local_a8[12];
                for (;;) {
                    v31 = v30 & v29;
                    v32 = (uint64_t)v26 + (uint64_t)v31 * 400;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v33));
                    if (v34 != 0) {
                        v35 = v32 + 16;
                        v36 = (uint16_t)v34;
                        do {
                            v37 = ctz32(v36);
                            if (*(uint32_u *)(v35 + (uint64_t)v37 * 24) != v6) goto continue_14231e22d;
                            v39 = v37 | (v31 << 4);
                            v38 = v25 << 4;
                            if (v39 == v38) {
                                v40 = v29;
                                v41 = v39;
                                goto break_b49;
                            }
                            v42 = v38 - 1;
                            v41 = v39;
                            for (;;) {
                                v32 = (uint64_t)((uint32_t)v41 >> 4) * 400 + (uint64_t)v26;
                                if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v41 & 0xf) + v32))) {
                                    v40 = v29;
                                    goto break_b49;
                                }
                                v43 = (void *)(uint64_t)(uint32_t)(v41 + 1);
                                if (v42 == (uint32_t)v41) {
                                    v40 = v29;
                                    v41 = (uint64_t)v43;
                                    goto break_b49;
                                }
                                v41 = (uint64_t)v43;
                            }
                        continue_14231e22d:
                            v44 = (v36 - 1) & v36;
                            v36 = v44;
                        } while (v36 != 0);
                    }
                    v45 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                    if (v45 != 0) break;
                    v30 = v31 + 1;
                }
                v46 = a1->f0xa4_32;
                if (v46 != v25 * 1392 / 100) {
                    v47 = *(uint32_u *)&local_a8[8];
                    v48 = ctz32(v45);
                    v49 = (v31 << 4) | v48;
                    *(uint8_t *)(v32 + v48) = v47;
                    a1->f0xa4_32 = a1->f0xa4_32 + 1;
                    v50 = (void *)a1->f0xa8_64;
                    v51 = a1->f0xa0_32 << 4;
                    if (v49 == v51) {
                        v52 = v49;
                        v40 = v47;
                        v41 = v45;
                    } else {
                        v52 = v49;
                        for (;;) {
                            v40 = v52 & 0xf;
                            v41 = (uint64_t)(v52 >> 4) * 400 + (uint64_t)v50;
                            if (!sub_overflow_s8(0, *(uint8_t *)(v40 + v41))) break;
                            v53 = v52 + 1;
                            if (v51 == v53) {
                                v52 = v51;
                                break;
                            }
                            v52 = v53;
                        }
                    }
                    v54 = v52 & 0xf;
                    v32 = v54 * 3;
                    v55 = (uint64_t)v50 + (uint64_t)(v52 >> 4) * 400 + v54 * 24;
                    *(uint32_u *)(v55 + 16) = v6;
                    v56 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_98[8]));
                    *(uint128_u *)(v55 + 24) = *(uint128_t *)local_98;
                    if (v56 == NULL) break;
                    v57 = atomic_add32((uint64_t)&v56->f0x8_32, 1);
                    break;
                }
                v27 = v46;
                v28 = v25;
            }
            v58 = v27 << 1;
            v59 = mulhi_u64((uint64_t)(v58 < 17 ? 16 : v58) * 100 + 86, 0x2f149902f149903) - 1;
            v60 = (v59 >> 1) | v59;
            v61 = (v60 >> 2) | v60;
            v62 = (v61 >> 4) | v61;
            v63 = (v62 >> 8) | v62;
            v64 = ((v63 >> 16) | v63) + 1;
            v65 = (v64 >> 4) * 400;
            sub_144fc9930(local_a8, 0);
            v66 = sub_144d9c140(16, v65);
            sub_144fd9d80(*(uint64_u *)local_a8);
            a1->f0xa8_64 = v66;
            a1->f0xa0_32 = (uint32_t)(v64 >> 4);
            v67 = 0;
            do {
                *(uint64_u *)(v66 + v67) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v66 + v67))) + 8) = 0x8080808080808080;
                v67 = v67 + 400;
            } while (v65 != v67);
            if (v28 != 0) {
                v68 = (uint64_t)v28 * 400 + (uint64_t)v26;
                v69 = v26;
                do {
                    v70 = ((char *)(v69)) + 16;
                    v71 = 0;
                    do {
                        v72 = ((char *)(v69)) + v71;
                        if (sub_overflow_s8(0, *(uint8_t *)v72)) goto continue_b40;
                        v73 = (void *)a1->f0xa8_64;
                        v74 = ((char *)(v70)) + v71 * 24;
                        v75 = *(uint32_u *)v74;
                        v76 = a1->f0xa0_32 - 1;
                        v77 = (v75 >> 7) & v76;
                        for (;;) {
                            v78 = ((char *)(v73)) + v77 * 400;
                            v79 = *(uint128_t *)v78;
                            v80 = movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0));
                            if (v80 != 0) break;
                            v77 = ((uint32_t)v77 + 1) & v76;
                        }
                        v81 = ctz32(v80);
                        *(uint8_t *)(((char *)(v78)) + v81) = (uint8_t)v75 & 0x7f;
                        v82 = ((char *)(v78)) + v81 * 24;
                        *(uint32_u *)(((char *)(v82)) + 16) = *(uint32_u *)v74;
                        v83 = ((char *)(v74)) + 8;
                        *(uint128_u *)(((char *)(v82)) + 24) = *(uint128_u *)v83;
                        *(uint128_u *)v83 = 0;
                        *(uint8_t *)v72 = 128;
                    continue_b40:
                        v71 = v71 + 1;
                    } while (v71 != 16);
                    v69 = ((char *)(v69)) + 400;
                } while ((uint64_t)v69 != v68);
            }
            sub_144fc9930(local_a8, 0);
            if (v26 != NULL) {
                sub_144d9c130(((uint64_t)(v26)));
            }
            sub_144fd9d80(*(uint64_u *)local_a8);
        }
    break_b49:
        v84 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_98[8]));
        if (v84 != NULL) {
            v85 = atomic_add32((uint64_t)&v84->f0x8_32, 0xffffffff);
            if (v85 == 1) {
                v84->vt->vf1(v84, v32, v40, v41);
                v86 = atomic_add32((uint64_t)&v84->f0xc_32, 0xffffffff);
                if (v86 == 1) {
                    v84->vt->vf2(v84);
                }
            }
        }
        a2 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_98[16]));
    continue_b54:
        v87 = (uint32_t)*(uint64_u *)&local_98[24] + 1;
        v88 = v87 >= a2->f0x10_16;
        v89 = v88 ? 0 : v87;
        a2 = v88 ? NULL : a2;
        v1 = v89;
    } while (((a2 != NULL) | (v1 != 0)) != 0);
    return;
}

int32_t sub_14231e550(void *a1, uint64_t a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a1;
    *(ptr_u *)&local_20[8] = (void *)sub_14231e5a0;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    return sub_14231d0c0(((struct s_14231d0c0_0 *)(((char *)(a1)) + 8)), a2, ((struct s_140007b80_0 *)(local_20)));
}

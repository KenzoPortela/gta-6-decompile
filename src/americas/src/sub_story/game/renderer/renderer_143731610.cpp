#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143731610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437315b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf5fe0.h"
#include "americas/src/sub_story/game/task/ai_145c1d1f0.h"

int32_t class_1464ecaa0::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143731610_32 *v1;
    void *v2, *v14, *v15, *v16, *v24, *v25, *v31, *v40, *v48, *v52, *v60, *v61, *v67, *v76, *v84, *v88,
        *v96, *v97, *v103, *v112, *v120, *v124, *v126;
    uint8_t v3, v4;
    struct s_145c1d1f0_0 *v5;
    struct s_143731610_33 *v6;
    uint64_t v7, v8, v9, v10, v13, v22, v23, v30, v34, v35, v36, v38, v39, v49, v50, v58, v59, v66, v70,
        v71, v72, v74, v75, v85, v86, v94, v95, v102, v106, v107, v108, v110, v111, v121, v122, v128,
        v129, v130;
    bool v11;
    uint32_t v12;
    v256_t v17, v18, v19, v20, v32, v33, v37, v41, v42, v43, v44, v45, v47, v51, v53, v54, v55, v56, v68,
        v69, v73, v77, v78, v79, v80, v81, v83, v87, v89, v90, v91, v92, v104, v105, v109, v113, v114,
        v115, v116, v117, v119, v123;
    int32_t v21, v57, v93;
    uint16_t v26, v27, v28, v29, v62, v63, v64, v65, v98, v99, v100, v101, v125, v127;
    uint128_t v46, v82, v118;
    uint8_t local_638[48];
    uint8_t local_608[216];
    uint8_t local_530[72];
    uint8_t local_4e8[16];
    uint32_t local_4d8;
    uint8_t local_438[216];
    uint8_t local_360[72];
    uint8_t local_318[16];
    uint32_t local_308;
    uint8_t local_268[216];
    uint8_t local_190[72];
    uint8_t local_148[16];
    uint32_t local_138;

    v1 = (struct s_143731610_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_144e6ea00(a2, this->f0x18_32);
    v3 = this->f0x28_8;
    if (((v2 == NULL) | v3) != 0) {
        v4 = v3;
    } else {
        v5 = (struct s_145c1d1f0_0 *)sub_141169b70(v1->f0x9c_32);
        if (v5 == NULL) {
            v4 = v3;
        } else {
            v4 = (uint8_t)sub_145c1d1f0(v5, v2, 0);
        }
    }
    if (v4 != 0) {
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (v7 == v10) {
                v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                v13 = v6->f0x28_64 + v8;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                v14 = (void *)v6->f0x0_64;
                if (v14 == NULL) break;
                v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v15);
                }
                ((struct class_146673230 *)((struct class_146673230 *)v15))->ctor(v2, ((struct s_145bf6240_1 *)(this->f0x10_64)));
                sub_1407d1e30(((struct class_1466e56c0 *)(local_608)));
                local_4d8 = this->f0x1c_32;
                v16 = ((char *)(v15)) + 528;
                v17 = *(v256_u *)local_608;
                v18 = *(v256_u *)&local_608[32];
                v19 = *(v256_u *)&local_608[64];
                *(v256_u *)(((char *)(v15)) + 624) = *(v256_u *)&local_608[96];
                *(v256_u *)(((char *)(v15)) + 592) = v19;
                *(v256_u *)(((char *)(v15)) + 560) = v18;
                *(v256_u *)v16 = v17;
                *(uint8_t *)(((char *)(v15)) + 656) = *(uint8_t *)&local_608[128];
                *(uint32_u *)(((char *)(v15)) + 660) = *(uint32_u *)&local_608[132];
                v20 = *(v256_u *)&local_608[136];
                *(v256_u *)(((char *)(v15)) + 692) = *(v256_u *)&local_608[164];
                *(v256_u *)(((char *)(v15)) + 664) = v20;
                if ((void *)v16 != local_608) {
                    v21 = *(uint32_u *)&local_608[212];
                    *(uint32_u *)(((char *)(v15)) + 740) = v21;
                    if (v21 != 0) {
                        v22 = (int64_t)v21 << 2;
                        v23 = 0;
                        do {
                            *(uint32_u *)(((char *)(v15)) + v23 + 724) = *(uint32_u *)(local_638 + v23 + 244);
                            v23 = v23 + 4;
                        } while (v22 != v23);
                    }
                }
                v24 = ((char *)(v15)) + 744;
                if ((void *)v24 != local_530) {
                    v25 = ((char *)(v15)) + 752;
                    v26 = *(uint16_u *)v25;
                    v27 = *(uint16_u *)&local_530[8];
                    if (v26 == v27 || *(uint16_u *)(((char *)(v15)) + 754) == 0) {
                        v28 = v26;
                        v29 = v27;
                    } else {
                        v30 = *(uint64_u *)v24;
                        if (v30 == 0) {
                            v28 = v26;
                            v29 = v27;
                        } else {
                            sub_144d9c130(v30);
                            v28 = *(uint16_u *)v25;
                            v29 = *(uint16_u *)&local_530[8];
                        }
                    }
                    if (v28 != v29) {
                        *(uint16_u *)v25 = v29;
                        *(uint16_u *)(((char *)(v15)) + 754) = v29;
                        if (v29 == 0) {
                            *(uint64_u *)v24 = 0;
                            goto L_b30;
                        }
                        *(ptr_u *)&local_638[40] = a3;
                        v31 = (void *)sub_144d9c140(4, (uint32_t)v29 << 2);
                        v32 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v33 = v_eq32x8(v32, v32);
                        v34 = (uint64_t)v29 + 0x3fffffffffffffff;
                        v35 = v34 & 0x3fffffffffffffff;
                        v36 = v35 - ((uint32_t)v34 & 7) + 8;
                        v37 = or256(v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v38 = 0;
                        v39 = 0;
                        do {
                            v40 = ((char *)(v31)) + v38;
                            v38 = v38 + 32;
                            v41 = v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0);
                            v42 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v40 + 24), (uint128_t)((uint64_t)v40 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v40 + 16), (uint128_t)((uint64_t)v40 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v40 + 8), (uint128_t)((uint64_t)v40 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)((uint64_t)v40 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v43 = xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v33);
                            v44 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v41, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v41, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)));
                            v45 = xor256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), v33);
                            v46 = (((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43)));
                            v47 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v46, v46, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v31,   v39,   0,   trunc128_256(v47),   0,   extract128_256(v47, 128));
                            v39 = v39 + 8;
                        } while (v36 != v39);
                        *(ptr_u *)v24 = v31;
                        v29 = *(uint16_u *)v25;
                        a3 = *(ptr_u *)&local_638[40];
                    } else {
                        v31 = *(ptr_u *)v24;
                    }
                    if (v29 != 0) {
                        v48 = *(ptr_u *)local_530;
                        v49 = (uint32_t)v29 << 2;
                        v50 = 0;
                        do {
                            *(uint32_u *)(((char *)(v31)) + v50) = *(uint32_u *)(((char *)(v48)) + v50);
                            v50 = v50 + 4;
                        } while (v49 != v50);
                    }
                }
            L_b30:
                v51 = *(v256_u *)&local_530[16];
                *(v256_u *)(((char *)(v15)) + 784) = *(v256_u *)&local_530[40];
                *(v256_u *)(((char *)(v15)) + 760) = v51;
                sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v15)) + 816)), ((struct s_140008d40_0 *)(local_4e8)));
                memcpy(((char *)(v15)) + 832, &local_4d8, 157);
                sub_1407d1e30(((struct class_1466e56c0 *)(local_268)));
                local_138 = this->f0x20_32;
                v52 = ((char *)(v15)) + 992;
                v53 = *(v256_u *)local_268;
                v54 = *(v256_u *)&local_268[32];
                v55 = *(v256_u *)&local_268[64];
                *(v256_u *)(((char *)(v15)) + 1088) = *(v256_u *)&local_268[96];
                *(v256_u *)(((char *)(v15)) + 1056) = v55;
                *(v256_u *)(((char *)(v15)) + 1024) = v54;
                *(v256_u *)v52 = v53;
                *(uint8_t *)(((char *)(v15)) + 1120) = *(uint8_t *)&local_268[128];
                *(uint32_u *)(((char *)(v15)) + 1124) = *(uint32_u *)&local_268[132];
                v56 = *(v256_u *)&local_268[136];
                *(v256_u *)(((char *)(v15)) + 1156) = *(v256_u *)&local_268[164];
                *(v256_u *)(((char *)(v15)) + 1128) = v56;
                if ((void *)v52 != local_268) {
                    v57 = *(uint32_u *)&local_268[212];
                    *(uint32_u *)(((char *)(v15)) + 1204) = v57;
                    if (v57 != 0) {
                        v58 = (int64_t)v57 << 2;
                        v59 = 0;
                        do {
                            *(uint32_u *)(((char *)(v15)) + v59 + 1188) = *(uint32_u *)(local_638 + v59 + 1172);
                            v59 = v59 + 4;
                        } while (v58 != v59);
                    }
                }
                v60 = ((char *)(v15)) + 1208;
                if ((void *)v60 != local_190) {
                    v61 = ((char *)(v15)) + 1216;
                    v62 = *(uint16_u *)v61;
                    v63 = *(uint16_u *)&local_190[8];
                    if (v62 == v63 || *(uint16_u *)(((char *)(v15)) + 1218) == 0) {
                        v64 = v62;
                        v65 = v63;
                    } else {
                        v66 = *(uint64_u *)v60;
                        if (v66 == 0) {
                            v64 = v62;
                            v65 = v63;
                        } else {
                            sub_144d9c130(v66);
                            v64 = *(uint16_u *)v61;
                            v65 = *(uint16_u *)&local_190[8];
                        }
                    }
                    if (v64 != v65) {
                        *(uint16_u *)v61 = v65;
                        *(uint16_u *)(((char *)(v15)) + 1218) = v65;
                        if (v65 == 0) {
                            *(uint64_u *)v60 = 0;
                            goto L_b50;
                        }
                        *(ptr_u *)&local_638[40] = a3;
                        v67 = (void *)sub_144d9c140(4, (uint32_t)v65 << 2);
                        v68 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v69 = v_eq32x8(v68, v68);
                        v70 = (uint64_t)v65 + 0x3fffffffffffffff;
                        v71 = v70 & 0x3fffffffffffffff;
                        v72 = v71 - ((uint32_t)v70 & 7) + 8;
                        v73 = or256(v_shuffle64x4(zext256_64(v71), zext256_64(v71), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v74 = 0;
                        v75 = 0;
                        do {
                            v76 = ((char *)(v67)) + v74;
                            v74 = v74 + 32;
                            v77 = v_shuffle64x4(zext256_64(v75), zext256_64(v75), 0, 0, 0, 0);
                            v78 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v76 + 24), (uint128_t)((uint64_t)v76 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v76 + 16), (uint128_t)((uint64_t)v76 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v76 + 8), (uint128_t)((uint64_t)v76 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v76, (uint128_t)((uint64_t)v76 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v79 = xor256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), v69);
                            v80 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v77, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v73)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v77, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v73)));
                            v81 = xor256(v_shuffle64x4(v80, v80, 0, 2, 1, 3), v69);
                            v82 = (((uint128_t)v_truncsats32to16x4(extract128_256(v81, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v81))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v79, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v79)));
                            v83 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v82, v82, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v67,   v75,   0,   trunc128_256(v83),   0,   extract128_256(v83, 128));
                            v75 = v75 + 8;
                        } while (v72 != v75);
                        *(ptr_u *)v60 = v67;
                        v65 = *(uint16_u *)v61;
                        a3 = *(ptr_u *)&local_638[40];
                    } else {
                        v67 = *(ptr_u *)v60;
                    }
                    if (v65 != 0) {
                        v84 = *(ptr_u *)local_190;
                        v85 = (uint32_t)v65 << 2;
                        v86 = 0;
                        do {
                            *(uint32_u *)(((char *)(v67)) + v86) = *(uint32_u *)(((char *)(v84)) + v86);
                            v86 = v86 + 4;
                        } while (v85 != v86);
                    }
                }
            L_b50:
                v87 = *(v256_u *)&local_190[16];
                *(v256_u *)(((char *)(v15)) + 1248) = *(v256_u *)&local_190[40];
                *(v256_u *)(((char *)(v15)) + 1224) = v87;
                sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v15)) + 1280)), ((struct s_140008d40_0 *)(local_148)));
                memcpy(((char *)(v15)) + 1296, &local_138, 157);
                sub_1407d1e30(((struct class_1466e56c0 *)(local_438)));
                local_308 = this->f0x24_32;
                v88 = ((char *)(v15)) + 1456;
                v89 = *(v256_u *)local_438;
                v90 = *(v256_u *)&local_438[32];
                v91 = *(v256_u *)&local_438[64];
                *(v256_u *)(((char *)(v15)) + 1552) = *(v256_u *)&local_438[96];
                *(v256_u *)(((char *)(v15)) + 1520) = v91;
                *(v256_u *)(((char *)(v15)) + 1488) = v90;
                *(v256_u *)v88 = v89;
                *(uint8_t *)(((char *)(v15)) + 1584) = *(uint8_t *)&local_438[128];
                *(uint32_u *)(((char *)(v15)) + 1588) = *(uint32_u *)&local_438[132];
                v92 = *(v256_u *)&local_438[136];
                *(v256_u *)(((char *)(v15)) + 1620) = *(v256_u *)&local_438[164];
                *(v256_u *)(((char *)(v15)) + 1592) = v92;
                if ((void *)v88 != local_438) {
                    v93 = *(uint32_u *)&local_438[212];
                    *(uint32_u *)(((char *)(v15)) + 1668) = v93;
                    if (v93 != 0) {
                        v94 = (int64_t)v93 << 2;
                        v95 = 0;
                        do {
                            *(uint32_u *)(((char *)(v15)) + v95 + 1652) = *(uint32_u *)(local_638 + v95 + 708);
                            v95 = v95 + 4;
                        } while (v94 != v95);
                    }
                }
                v96 = ((char *)(v15)) + 1672;
                if ((void *)v96 != local_360) {
                    v97 = ((char *)(v15)) + 1680;
                    v98 = *(uint16_u *)v97;
                    v99 = *(uint16_u *)&local_360[8];
                    if (v98 == v99 || *(uint16_u *)(((char *)(v15)) + 1682) == 0) {
                        v100 = v98;
                        v101 = v99;
                    } else {
                        v102 = *(uint64_u *)v96;
                        if (v102 == 0) {
                            v100 = v98;
                            v101 = v99;
                        } else {
                            sub_144d9c130(v102);
                            v100 = *(uint16_u *)v97;
                            v101 = *(uint16_u *)&local_360[8];
                        }
                    }
                    if (v100 != v101) {
                        *(uint16_u *)v97 = v101;
                        *(uint16_u *)(((char *)(v15)) + 1682) = v101;
                        if (v101 == 0) {
                            *(uint64_u *)v96 = 0;
                            goto L_b70;
                        }
                        *(ptr_u *)&local_638[40] = a3;
                        v103 = (void *)sub_144d9c140(4, (uint32_t)v101 << 2);
                        v104 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v105 = v_eq32x8(v104, v104);
                        v106 = (uint64_t)v101 + 0x3fffffffffffffff;
                        v107 = v106 & 0x3fffffffffffffff;
                        v108 = v107 - ((uint32_t)v106 & 7) + 8;
                        v109 = or256(v_shuffle64x4(zext256_64(v107), zext256_64(v107), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v110 = 0;
                        v111 = 0;
                        do {
                            v112 = ((char *)(v103)) + v110;
                            v110 = v110 + 32;
                            v113 = v_shuffle64x4(zext256_64(v111), zext256_64(v111), 0, 0, 0, 0);
                            v114 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v112 + 24), (uint128_t)((uint64_t)v112 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v112 + 16), (uint128_t)((uint64_t)v112 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v112 + 8), (uint128_t)((uint64_t)v112 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v112, (uint128_t)((uint64_t)v112 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v115 = xor256(v_shuffle64x4(v114, v114, 0, 2, 1, 3), v105);
                            v116 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v113, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v109)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v113, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v109)));
                            v117 = xor256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), v105);
                            v118 = (((uint128_t)v_truncsats32to16x4(extract128_256(v117, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v117))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v115, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v115)));
                            v119 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v118, v118, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v103,   v111,   0,   trunc128_256(v119),   0,   extract128_256(v119, 128));
                            v111 = v111 + 8;
                        } while (v108 != v111);
                        *(ptr_u *)v96 = v103;
                        v101 = *(uint16_u *)v97;
                        a3 = *(ptr_u *)&local_638[40];
                    } else {
                        v103 = *(ptr_u *)v96;
                    }
                    if (v101 != 0) {
                        v120 = *(ptr_u *)local_360;
                        v121 = (uint32_t)v101 << 2;
                        v122 = 0;
                        do {
                            *(uint32_u *)(((char *)(v103)) + v122) = *(uint32_u *)(((char *)(v120)) + v122);
                            v122 = v122 + 4;
                        } while (v121 != v122);
                    }
                }
            L_b70:
                v123 = *(v256_u *)&local_360[16];
                *(v256_u *)(((char *)(v15)) + 1712) = *(v256_u *)&local_360[40];
                *(v256_u *)(((char *)(v15)) + 1688) = v123;
                sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v15)) + 1744)), ((struct s_140008d40_0 *)(local_318)));
                memcpy(((char *)(v15)) + 1760, &local_308, 157);
                if (this->f0x29_8 == 1) {
                    v124 = ((char *)(v15)) + 352;
                    v125 = *(uint16_u *)v124;
                    if (((uint8_t)v125 & 2) == 0) {
                        *(uint16_u *)v124 = v125 | 2;
                    }
                }
                if (this->f0x2a_8 == 1) {
                    v126 = ((char *)(v15)) + 352;
                    v127 = *(uint16_u *)v126;
                    if (((uint8_t)v127 & 4) == 0) {
                        *(uint16_u *)v126 = v127 | 4;
                    }
                }
                *(ptr_u *)a3 = v15;
                sub_1403c9020(((struct s_140008d40_0 *)(local_318)));
                if (*(uint16_u *)&local_360[10] != 0) {
                    v128 = *(uint64_u *)local_360;
                    if (v128 != 0) {
                        sub_144d9c130(v128);
                    }
                }
                sub_1403c9020(((struct s_140008d40_0 *)(local_148)));
                if (*(uint16_u *)&local_190[10] != 0) {
                    v129 = *(uint64_u *)local_190;
                    if (v129 != 0) {
                        sub_144d9c130(v129);
                    }
                }
                sub_1403c9020(((struct s_140008d40_0 *)(local_4e8)));
                if (*(uint16_u *)&local_530[10] != 0) {
                    v130 = *(uint64_u *)local_530;
                    if (v130 != 0) {
                        sub_144d9c130(v130);
                    }
                }
                return ((uint64_t)v15 & 0xffffffffffffff00) | 1;
            }
            v7 = v11 ? v7 : v10;
        }
        __trap("bp");
    }
    return 0;
}

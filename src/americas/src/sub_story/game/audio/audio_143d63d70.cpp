#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d63d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_140289570.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/physics/physics_14086c4f0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_1410e9ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/scene/scene_141323bf0.h"
#include "americas/src/sub_story/game/physics/physics_1415aa3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa410.h"
#include "americas/src/sub_story/game/renderer/renderer_141805410.h"
#include "americas/src/sub_story/game/peds/peds_1418056d0.h"
#include "americas/src/sub_story/game/task/ai_1418853f0.h"
#include "americas/src/sub_story/game/audio/audio_1419ff780.h"
#include "americas/src/sub_story/game/weapons/weapons_141d46430.h"
#include "americas/src/sub_story/game/renderer/renderer_142012ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_142012d10.h"
#include "americas/src/sub_story/game/renderer/renderer_142012d30.h"
#include "americas/src/sub_story/game/system/system_1432eaf30.h"
#include "americas/src/sub_story/game/system/system_1432eafa0.h"
#include "americas/src/sub_story/game/system/system_1432eafc0.h"
#include "americas/src/sub_story/game/system/system_1432eafe0.h"
#include "americas/src/sub_story/game/peds/peds_1432eb270.h"
#include "americas/src/sub_story/game/frontend/frontend_1432eb400.h"
#include "americas/src/sub_story/game/frontend/frontend_1432eb420.h"
#include "americas/src/sub_story/game/scene/scene_143e2f7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fda820.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550db10.h"
#include "americas/src/sub_story/game/physics/physics_1457b69e0.h"
#include "americas/src/sub_story/game/physics/physics_145d50480.h"
#include "americas/src/sub_story/game/physics/physics_145d504a0.h"
#include "americas/src/sub_story/game/physics/physics_145d504c0.h"
#include "americas/src/sub_story/game/physics/physics_145d504e0.h"
#include "americas/src/sub_story/game/physics/physics_145d50500.h"
#include "americas/src/sub_story/game/physics/physics_145d50520.h"
#include "americas/src/sub_story/game/physics/physics_145d50540.h"
#include "americas/src/sub_story/game/physics/physics_145d50560.h"
#include "americas/src/sub_story/game/physics/physics_145d50580.h"
#include "americas/src/sub_story/game/physics/physics_145d505a0.h"

void sub_143d63d70(struct s_143d63d70_0 *a1, struct s_143d63d70_1 *a2)
{
    struct class_146546490 *v1, *v77;
    uint16_t v2, v3, v4, v5, v11, v12, v13, v14, v36, v37, v38, v39, v48, v49, v50, v51, v61, v62, v63,
        v64, v76;
    uint64_t v6, v7, v9, v10, v15, v19, v20, v21, v23, v24, v34, v35, v40, v41, v42, v43, v46, v47, v52,
        v53, v54, v55, v58, v59, v65, v66, v67, v68, v71, v72, v79, v81, v84, v88;
    void *v8, *v16, *v25, *v33, *v44, *v45, *v56, *v57, *v69, *v70, *v73, *v75, *v78, *v85;
    v256_t v17, v18, v22, v26, v27, v28, v29, v30, v32, v60, v74;
    uint128_t v31;
    float v80, v82;
    uint32_t v83, v86, v87;
    uint64_t local_a0;

    a1->f0x121_8 = a1->f0x121_8 | 1;
    v1 = (struct class_146546490 *)a1->f0x88_64;
    if (v1 == NULL) {
        v1 = (struct class_146546490 *)sub_144f97130(512);
        if (v1 != NULL) {
            v1->f0x28_32 = 0;
            *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
            v1->vt = ((struct class_146546490_vtbl *)((void *)&g_146546490));
            ((struct class_146559680 *)((struct class_146559680 *)((uint64_t)v1 + 48)))->ctor();
            v1->f0xe8_32 = 0;
            *(v256_u *)(((char *)((void *)v1)) + 200) = v256(0, 0, 0, 0);
            v1->f0xc0_64 = (uint64_t)&g_1465c10d8;
            v1->f0x118_32 = 0;
            *(uint128_t *)(((char *)((void *)v1)) + 240) = 0;
            v1->f0x100_32 = 0;
            v1->f0x108_64 = 0;
            v1->f0x10d_64 = 0;
            *(v256_u *)(((char *)((void *)v1)) + 288) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v1)) + 304) = v256(0, 0, 0, 0);
            *(uint128_u *)(((char *)((void *)v1)) + 360) = 0;
            v1->f0x180_32 = 0xffffffff;
            v1->f0x184_64 = 0x7f7fffff00000000;
            v1->f0x18c_32 = 0;
            v1->f0x190_8 = 0;
            v1->f0x1a8_64 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 408) = 0;
            v1->f0x1b0_32 = 0x1ffff;
            *(uint128_u *)(((char *)((void *)v1)) + 436) = 0;
            v1->f0x1c4_64 = 0xffffffff00000000;
            v1->f0x1d0_32 = 0xbf800000;
            *(v256_u *)(((char *)((void *)v1)) + 468) = v256(0, 0, 0, 0);
            a1->f0x88_64 = (uint64_t)v1;
            a1->f0x90_8 = 0;
        }
    }
    v1->f0x38_32 = a2->f0x8_32;
    if ((void *)&v1->f0x40_64 != &a2->f0x10_64) {
        v2 = v1->f0x48_16;
        v3 = a2->f0x18_16;
        if (v2 == v3 || v1->f0x4a_16 == 0) {
            v4 = v2;
            v5 = v3;
        } else {
            v6 = v1->f0x40_64;
            if (v6 == 0) {
                v4 = v2;
                v5 = v3;
            } else {
                sub_144d9c130(v6);
                v4 = v1->f0x48_16;
                v5 = a2->f0x18_16;
            }
        }
        if (v4 == v5) {
            v7 = v1->f0x40_64;
        } else {
            v1->f0x48_16 = v5;
            v1->f0x4a_16 = v5;
            if (v5 == 0) {
                v1->f0x40_64 = 0;
                goto L_b12;
            }
            v7 = sub_144d9c140(4, (uint32_t)v5 << 2);
            v1->f0x40_64 = v7;
            v5 = v1->f0x48_16;
        }
        if (v5 != 0) {
            v8 = (void *)a2->f0x10_64;
            v9 = (uint32_t)v5 << 2;
            v10 = 0;
            do {
                *(uint32_u *)(v7 + v10) = *(uint32_u *)(((char *)(v8)) + v10);
                v10 = v10 + 4;
            } while (v9 != v10);
        }
    }
L_b12:
    if ((void *)&v1->f0x50_64 != &a2->f0x20_64) {
        v11 = v1->f0x58_16;
        v12 = a2->f0x28_16;
        if (v11 == v12 || v1->f0x5a_16 == 0) {
            v13 = v11;
            v14 = v12;
        } else {
            v15 = v1->f0x50_64;
            if (v15 == 0) {
                v13 = v11;
                v14 = v12;
            } else {
                sub_144d9c130(v15);
                v13 = v1->f0x58_16;
                v14 = a2->f0x28_16;
            }
        }
        if (v13 != v14) {
            v1->f0x58_16 = v14;
            v1->f0x5a_16 = v14;
            if (v14 == 0) {
                v1->f0x50_64 = 0;
                goto L_b28;
            }
            local_a0 = (uint64_t)&a2->f0x20_64;
            v16 = (void *)sub_144d9c140(4, (uint32_t)v14 << 2);
            v17 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v18 = v_eq32x8(v17, v17);
            v19 = (uint64_t)v14 + 0x3fffffffffffffff;
            v20 = v19 & 0x3fffffffffffffff;
            v21 = v20 - ((uint32_t)v19 & 7) + 8;
            v22 = or256(v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v23 = 0;
            v24 = 0;
            do {
                v25 = ((char *)(v16)) + v23;
                v23 = v23 + 32;
                v26 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
                v27 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 24), (uint128_t)((uint64_t)v25 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v25 + 16), (uint128_t)((uint64_t)v25 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 8), (uint128_t)((uint64_t)v25 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v25, (uint128_t)((uint64_t)v25 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v18);
                v29 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
                v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v18);
                v31 = (((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28)));
                v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v16,   v24,   0,   trunc128_256(v32),   0,   extract128_256(v32, 128));
                v24 = v24 + 8;
            } while (v21 != v24);
            v1->f0x50_64 = (uint64_t)v16;
            v14 = v1->f0x58_16;
        } else {
            v16 = (void *)v1->f0x50_64;
        }
        if (v14 != 0) {
            v33 = (void *)a2->f0x20_64;
            v34 = (uint32_t)v14 << 2;
            v35 = 0;
            do {
                *(uint32_u *)(((char *)(v16)) + v35) = *(uint32_u *)(((char *)(v33)) + v35);
                v35 = v35 + 4;
            } while (v34 != v35);
        }
    }
L_b28:
    if ((void *)&v1->f0x60_64 != &a2->f0x30_64) {
        v36 = v1->f0x68_16;
        v37 = a2->f0x38_16;
        if (v36 == v37 || v1->f0x6a_16 == 0) {
            v38 = v36;
            v39 = v37;
        } else {
            v40 = v1->f0x60_64;
            if (v40 == 0) {
                v38 = v36;
                v39 = v37;
            } else {
                sub_144d9c130(v40);
                v38 = v1->f0x68_16;
                v39 = a2->f0x38_16;
            }
        }
        if (v38 != v39) {
            v1->f0x68_16 = v39;
            v1->f0x6a_16 = v39;
            if (v39 == 0) {
                v1->f0x60_64 = 0;
                goto L_b46;
            }
            v41 = (uint32_t)v39 << 3;
            v42 = sub_144d9c140(8, v41);
            v43 = 0;
            do {
                v44 = (void *)(v42 + v43);
                if (v44 != NULL) {
                    *(uint64_u *)v44 = 0;
                }
                v43 = v43 + 8;
            } while (v41 != v43);
            v1->f0x60_64 = v42;
            v39 = v1->f0x68_16;
        } else {
            v42 = v1->f0x60_64;
        }
        if (v39 != 0) {
            v45 = (void *)a2->f0x30_64;
            v46 = (uint32_t)v39 << 3;
            v47 = 0;
            do {
                *(uint64_u *)(v42 + v47) = *(uint64_u *)(((char *)(v45)) + v47);
                v47 = v47 + 8;
            } while (v46 != v47);
        }
    }
L_b46:
    if ((void *)&v1->f0x70_64 != &a2->f0x40_64) {
        v48 = v1->f0x78_16;
        v49 = a2->f0x48_16;
        if (v48 == v49 || v1->f0x7a_16 == 0) {
            v50 = v48;
            v51 = v49;
        } else {
            v52 = v1->f0x70_64;
            if (v52 == 0) {
                v50 = v48;
                v51 = v49;
            } else {
                sub_144d9c130(v52);
                v50 = v1->f0x78_16;
                v51 = a2->f0x48_16;
            }
        }
        if (v50 != v51) {
            v1->f0x78_16 = v51;
            v1->f0x7a_16 = v51;
            if (v51 == 0) {
                v1->f0x70_64 = 0;
                goto L_b64;
            }
            v53 = (uint32_t)v51 << 3;
            v54 = sub_144d9c140(8, v53);
            v55 = 0;
            do {
                v56 = (void *)(v54 + v55);
                if (v56 != NULL) {
                    *(uint64_u *)v56 = 0;
                }
                v55 = v55 + 8;
            } while (v53 != v55);
            v1->f0x70_64 = v54;
            v51 = v1->f0x78_16;
        } else {
            v54 = v1->f0x70_64;
        }
        if (v51 != 0) {
            v57 = (void *)a2->f0x40_64;
            v58 = (uint32_t)v51 << 3;
            v59 = 0;
            do {
                *(uint64_u *)(v54 + v59) = *(uint64_u *)(((char *)(v57)) + v59);
                v59 = v59 + 8;
            } while (v58 != v59);
        }
    }
L_b64:
    v60 = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)(((char *)((void *)v1)) + 140) = *(v256_u *)(((char *)((void *)a2)) + 92);
    *(v256_u *)(((char *)((void *)v1)) + 128) = v60;
    if ((void *)&v1->f0xb0_64 != &a2->f0x80_64) {
        v61 = v1->f0xb8_16;
        v62 = a2->f0x88_16;
        if (v61 == v62 || v1->f0xba_16 == 0) {
            v63 = v61;
            v64 = v62;
        } else {
            v65 = v1->f0xb0_64;
            if (v65 == 0) {
                v63 = v61;
                v64 = v62;
            } else {
                sub_144d9c130(v65);
                v63 = v1->f0xb8_16;
                v64 = a2->f0x88_16;
            }
        }
        if (v63 == v64) {
            v66 = v1->f0xb0_64;
        } else {
            v1->f0xb8_16 = v64;
            v1->f0xba_16 = v64;
            if (v64 == 0) {
                v1->f0xb0_64 = 0;
                goto L_b77;
            }
            v67 = (uint32_t)v64 << 6;
            v66 = sub_144d9c140(4, v67);
            v68 = 0;
            do {
                v69 = (void *)(v66 + v68);
                if (v69 != NULL) {
                    sub_143e2f7e0(((struct s_140694d10_34 *)(v69)));
                }
                v68 = v68 + 64;
            } while (v67 != v68);
            v1->f0xb0_64 = v66;
            v64 = v1->f0xb8_16;
        }
        if (v64 != 0) {
            v70 = (void *)a2->f0x80_64;
            v71 = (uint32_t)v64 << 6;
            v72 = 0;
            do {
                v73 = ((char *)(v70)) + v72;
                v74 = *(v256_u *)v73;
                v75 = (void *)(v66 + v72);
                *(v256_u *)(((char *)(v75)) + 32) = *(v256_u *)(((char *)(v73)) + 32);
                *(v256_u *)v75 = v74;
                v72 = v72 + 64;
            } while (v71 != v72);
        }
    }
L_b77:
    v76 = a2->f0x88_16;
    v77 = (struct class_146546490 *)a1->f0x88_64;
    if (v76 != 0) {
        v78 = (void *)a2->f0x80_64;
        v79 = (uint32_t)v76 << 6;
        v80 = v77->f0x184_f32;
        v81 = 0;
        do {
            v82 = f32_max_x86(v80, *(float_u *)(((char *)(v78)) + v81 + 48));
            v81 = v81 + 64;
            v77->f0x184_f32 = v82;
            v80 = v82;
        } while (v79 != v81);
    }
    v83 = a1->f0x114_32;
    if (v83 != a1->f0x110_32) {
        v84 = v83;
        v85 = (void *)a1->f0x118_64;
    } else {
        v86 = (v83 > 1 ? v83 >> 1 : 1) + v83;
        v85 = (void *)sub_144d9c140(8, (uint64_t)v86 << 3);
        v87 = a1->f0x114_32;
        if (v87 != 0) {
            memcpy(v85, ((void *)(a1->f0x118_64)), (uint64_t)v87 << 3);
        }
        v88 = a1->f0x118_64;
        if (v88 != 0) {
            sub_144d9c130(v88);
        }
        a1->f0x118_64 = (uint64_t)v85;
        a1->f0x110_32 = v86;
        v84 = a1->f0x114_32;
    }
    a1->f0x114_32 = v84 + 1;
    *(ptr_u *)(((char *)(v85)) + ((uint64_t)(uint32_t)v84 << 3)) = ((char *)((void *)v77)) + 192;
    return;
}

uint64_t sub_143d64560(struct s_143d64560_0 *a1, struct s_143d64560_1 *a2)
{
    uint128_t xmm7;
    uint8_t v1, v16, v220;
    int32_t v2, v8, v195, v258, v382;
    uint64_t v3, v10, v13, v14, v18, v19, v23, v43, v45, v50, v51, v52, v58, v60, v61, v72, v73, v74,
        v78, v82, v84, v85, v88, v89, v97, v98, v103, v117, v121, v140, v142, v147, v149, v178, v179,
        v181, v182, v191, v197, v198, v219, v221, v228, v236, v242, v248, v249, v250, v251, v252, v253,
        v254, v263, v267, v268, v291, v292, v313, v315, v317, v323, v324, v344, v350, v352, v354, v361,
        v363, v366, v369, v370, v371, v372, v374, v375, v377, v379, v387, v388, v389, v390, v392, v393,
        v397, v398, v401, v403, v404, v407, v424, v425, v430, v431, v432, v434, v439;
    int64_t v4, v9, v102;
    void *v5, *v20, *v22, *v24, *v25, *v26, *v30, *v31, *v44, *v46, *v49, *v53, *v62, *v75, *v79, *v95,
        *v99, *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v115, *v120, *v122, *v123, *v127,
        *v128, *v145, *v150, *v151, *v152, *v156, *v157, *v169, *v173, *v180, *v189, *v196, *v199, *v208,
        *v212, *v224, *v225, *v226, *v230, *v233, *v234, *v239, *v261, *v266, *v269, *v270, *v271, *v274,
        *v276, *v290, *v293, *v294, *v295, *v298, *v300, *v312, *v314, *v321, *v322, *v325, *v326, *v327,
        *v331, *v332, *v348, *v349, *v351, *v353, *v359, *v360, *v362, *v364, *v373, *v376, *v378, *v380,
        *v385, *v399, *v400, *v402, *v409, *v410, *v413, *v415, *v417, *v426, *v429, *v435, *v438;
    uint32_t v6, v17, v21, v80, v81, v96, v100, v105, v116, v119, v146, v148, v174, v176, v190, v200,
        v202, v203, v204, v205, v206, v207, v210, v211, v214, v215, v216, v217, v222, v227, v240, v262,
        v386, v395, v396, v408, v411, v422, v423, v433, v436, v437, v440;
    struct s_143d64560_32 *v7, *v101, *v194;
    uint128_t v11, v12, v29, v34, v35, v36, v37, v41, v68, v93, v104, v126, v131, v132, v133, v134, v138,
        v155, v160, v161, v162, v163, v167, v187, v192, v193, v209, v213, v255, v275, v279, v280, v281,
        v282, v286, v299, v303, v304, v305, v306, v310, v330, v335, v336, v337, v338, v342, v391;
    uint16_t v15, v47, v48, v71, v114, v144, v172, v177, v232, v237, v238, v265, v289, v320, v347, v358;
    v256_t v27, v28, v32, v33, v38, v39, v40, v42, v54, v55, v56, v57, v59, v63, v64, v65, v66, v67, v69,
        v76, v77, v83, v86, v87, v90, v91, v92, v94, v124, v125, v129, v130, v135, v136, v137, v139, v153,
        v154, v158, v159, v164, v165, v166, v168, v170, v171, v175, v183, v184, v185, v186, v188, v259,
        v260, v272, v273, v277, v278, v283, v284, v285, v287, v296, v297, v301, v302, v307, v308, v309,
        v311, v328, v329, v333, v334, v339, v340, v341, v343, v383, v384, v427, v428;
    struct s_143d64560_41 *v70;
    struct s_143d64560_33 *v118;
    struct s_143d64560_34 *v141;
    struct s_143d64560_35 *v143;
    struct s_143d64560_37 *v201;
    struct s_143d64560_39 *v218;
    struct s_143d64560_40 *v223, *v229, *v231, *v235;
    struct s_143d64560_42 *v241, *v264, *v288, *v316, *v318, *v345, *v356, *v381, *v394, *v405, *v421;
    struct s_143d64560_43 *v243;
    struct s_143d64560_44 *v244;
    struct s_143d64560_45 *v245;
    struct s_143d64560_46 *v246;
    struct s_143d64560_47 *v247;
    struct s_143d64560_48 *v256;
    struct s_143d64560_49 *v257;
    struct s_143d64560_51 *v319;
    struct s_143d64560_53 *v346;
    struct s_143d64560_54 *v355;
    struct s_143d64560_55 *v357;
    struct s_143d64560_56 *v365;
    struct s_143d64560_57 *v367;
    struct s_143d64560_58 *v368;
    struct s_143d64560_59 *v406;
    struct s_1450caf90_0 *v412;
    struct s_1450caf90_0 *v414;
    struct s_1450caf90_0 *v416;
    struct s_1450cb0e0_0 *v418;
    struct s_1450cb0e0_0 *v419;
    struct s_1450cb0e0_0 *v420;
    uint8_t local_2b8[72];
    uint8_t local_270[40];
    uint8_t local_238[96];
    uint8_t local_1d8[48];
    uint8_t local_1a0[264];

    sub_1401e5130(a1, a2);
    v1 = a1->f0x121_8 & 4;
    *(ptr_u *)&local_2b8[48] = a1;
    *(ptr_u *)&local_2b8[40] = a2;
    if (v1 != 0) {
        if (a1->f0xd8_64 != 0) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_238))->ctor_92();
            if ((uint8_t)sub_144e681a0(a2->f0x9c_32, ((struct s_144e68240_1 *)(local_238))) != 0) {
                *(uint8_t *)(a1->f0xd8_64 + 672) = 1;
                sub_1432eaf30(((void *)(*(uint64_u *)&local_238[32])), ((struct class_1463e2020 *)(local_270)));
                v2 = *(uint32_u *)&local_270[4];
                v3 = *(uint64_u *)&local_270[8];
                if (v3 != 0) {
                    sub_144d9c130(v3);
                }
                if ((uint8_t)sub_1419ffce0(((void *)(*(uint64_u *)&local_238[32]))) == 0) {
                    if ((uint8_t)sub_142012d30(((void *)(*(uint64_u *)&local_238[32]))) == 0) {
                        if ((uint8_t)sub_1432eafa0(((void *)(*(uint64_u *)&local_238[32]))) == 0) {
                            if ((uint8_t)sub_1432eafe0(((void *)(*(uint64_u *)&local_238[32]))) == 0) {
                                if (((v2 == 4) & (uint8_t)sub_1432eafc0(((void *)(*(uint64_u *)&local_238[32])))) != 1) goto L_b35;
                                if (*(int32_u *)(a1->f0xd8_64 + 452) < 1) goto L_b35;
                                v4 = 0;
                                for (;;) {
                                    sub_1432eaf30(((void *)(*(uint64_u *)&local_238[32])), ((struct class_1463e2020 *)(local_270)));
                                    v5 = *(ptr_u *)&local_270[8];
                                    v6 = *(uint32_u *)(((char *)(v5)) + (v4 << 2));
                                    sub_144d9c130(((uint64_t)(v5)));
                                    if (v6 == 0) goto L_b35;
                                    v7 = (struct s_143d64560_32 *)a1->f0xd8_64;
                                    v4 = v4 + 1;
                                    v8 = v7->f0x1c4_32;
                                    if (v4 >= v8) {
                                        if (v8 < 1) goto L_b35;
                                        *(v256_u *)&local_1a0[56] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                                        *(v256_u *)&local_1a0[232] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
                                        v9 = 0;
                                        v10 = 72;
                                        v11 = u128(0x8000000000000000, 0x8000000000000000);
                                        v12 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
                                        do {
                                            v13 = v7->f0x1c8_64;
                                            *(uint64_u *)&local_1a0[88] = v9;
                                            *(uint64_u *)&local_1a0[120] = v10;
                                            *(uint64_u *)&local_2b8[32] = 0;
                                            *(uint64_u *)&local_2b8[64] = v13;
                                            v14 = 0;
                                            v15 = 0;
                                            v16 = 7;
                                            v17 = 0;
                                            for (;;) {
                                                sub_1432eaf30(((void *)(*(uint64_u *)&local_238[32])), ((struct class_1463e2020 *)(local_270)));
                                                v18 = *(uint32_u *)&local_270[4];
                                                v19 = *(uint64_u *)&local_270[8];
                                                if (v19 != 0) {
                                                    sub_144d9c130(v19);
                                                }
                                                if (v14 >= v18) break;
                                                sub_1432eaf30(((void *)(*(uint64_u *)&local_238[32])), ((struct class_1463e2020 *)(local_270)));
                                                v20 = *(ptr_u *)&local_270[8];
                                                v21 = *(uint32_u *)(((char *)(v20)) + (v14 << 2));
                                                sub_144d9c130(((uint64_t)(v20)));
                                                if ((uint16_t)v14 != v15) {
                                                    v22 = *(ptr_u *)&local_2b8[32];
                                                } else {
                                                    *(uint8_t *)&local_2b8[56] = v16;
                                                    v23 = (uint64_t)v15 << 2;
                                                    v22 = (void *)sub_144d9c140(4, v23 + 64);
                                                    v24 = *(ptr_u *)&local_2b8[32];
                                                    memcpy(v22, v24, v23);
                                                    v25 = ((char *)(v22)) + v23;
                                                    v26 = ((char *)(v25)) + 28;
                                                    v27 = concat256_128(__clobbered_ymm6h, v11);
                                                    v28 = v_eq32x8(v27, v27);
                                                    v29 = (uint64_t)v25 + 48;
                                                    v30 = ((char *)(v25)) + 52;
                                                    v31 = ((char *)(v25)) + 60;
                                                    v32 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 24), (uint128_t)(uint64_t)v26, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v25 + 16), (uint128_t)((uint64_t)v25 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 8), (uint128_t)((uint64_t)v25 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v25, (uint128_t)((uint64_t)v25 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                                    v33 = xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v28);
                                                    v34 = ((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33));
                                                    v35 = v_shuffle64x2((uint128_t)((uint64_t)v25 + 40), (uint128_t)((uint64_t)v25 + 44), 0, 2);
                                                    v36 = v_shuffle64x2((uint128_t)((uint64_t)v25 + 32), (uint128_t)((uint64_t)v25 + 36), 0, 2);
                                                    v37 = (uint64_t)v25 + 56;
                                                    v38 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v34, v34, 0, 2, 1, 3)), 31);
                                                    __unknown("unlifted vpmaskmovd mem=rw",   v26,   trunc128_256(v38),   0,   extract128_256(v38, 128),   0);
                                                    v39 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v37, (uint128_t)(uint64_t)v31, 0, 2), v_shuffle64x2(v29, (uint128_t)(uint64_t)v30, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v35, v36), v256(0, 0, 0, 0))));
                                                    v40 = xor256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v28);
                                                    v41 = ((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40));
                                                    v42 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v41, v41, 0, 2, 1, 3)), 31);
                                                    __unknown("unlifted vpmaskmovd mem=rw",   v31,   trunc128_256(v42),   0,   extract128_256(v42, 128),   0);
                                                    if (v24 != NULL) {
                                                        sub_144d9c130(((uint64_t)(v24)));
                                                    }
                                                    v16 = *(uint8_t *)&local_2b8[56];
                                                    v15 = (uint32_t)v15 + 16;
                                                    v11 = trunc128_256(v28);
                                                }
                                                *(ptr_u *)&local_2b8[32] = v22;
                                                *(uint32_u *)(((char *)(v22)) + ((uint64_t)(uint16_t)v14 << 2)) = v21;
                                                v14 = v14 + 1;
                                                v16 = v16 + 1;
                                                v17 = v17 + 1;
                                                a1 = ((struct class_146545c10 *)(*(ptr_u *)&local_2b8[48]));
                                            }
                                            v43 = *(uint64_u *)&local_1a0[88] * 656;
                                            v44 = *(ptr_u *)&local_2b8[64];
                                            v45 = *(uint64_u *)(a1->f0xd8_64 + 120) + ((uint64_t)*(uint32_u *)(((char *)(v44)) + v43 + 48) << 5);
                                            v46 = (void *)(v45 + 8);
                                            v47 = *(uint16_u *)v46;
                                            if (v47 == (uint16_t)v14) {
                                                v48 = v47;
                                                v49 = *(ptr_u *)&local_2b8[32];
                                            } else {
                                                v49 = *(ptr_u *)&local_2b8[32];
                                                if (*(uint16_u *)(v45 + 10) == 0) {
                                                    v48 = v47;
                                                } else {
                                                    v50 = *(uint64_u *)v45;
                                                    if (v50 == 0) {
                                                        v48 = v47;
                                                    } else {
                                                        sub_144d9c130(v50);
                                                        v48 = *(uint16_u *)v46;
                                                        v44 = *(ptr_u *)&local_2b8[64];
                                                        v49 = *(ptr_u *)&local_2b8[32];
                                                    }
                                                }
                                            }
                                            if (v48 != (uint16_t)v14) {
                                                *(uint16_u *)v46 = v14;
                                                *(uint16_u *)(v45 + 10) = v14;
                                                if ((uint16_t)v14 == 0) {
                                                    *(uint64_u *)v45 = 0;
                                                    v51 = *(uint64_u *)&local_1a0[88];
                                                    v52 = *(uint64_u *)&local_1a0[120];
                                                    goto L_b100;
                                                }
                                                *(uint64_u *)&local_1a0[160] = v45;
                                                *(uint64_u *)&local_2b8[56] = v43;
                                                v53 = (void *)sub_144d9c140(4, (uint32_t)(uint16_t)v14 << 2);
                                                v54 = *(v256_u *)&local_1a0[56];
                                                v55 = concat256_128(__clobbered_ymm7h, v12);
                                                v56 = v_eq32x8(v55, v55);
                                                v57 = zext256_64(((uint64_t)(uint16_t)v14 + 0x3fffffffffffffff) & 0x3fffffffffffffff);
                                                v58 = (((uint64_t)(uint16_t)v17 - 1) & 0x3fffffffffffffff) - ((uint32_t)v16 & 7) + 8;
                                                v59 = or256(v54, v_shuffle64x4(v57, v57, 0, 0, 0, 0));
                                                v60 = 0;
                                                v61 = 0;
                                                do {
                                                    v62 = ((char *)(v53)) + v60;
                                                    v60 = v60 + 32;
                                                    v63 = v_shuffle64x4(zext256_64(v61), zext256_64(v61), 0, 0, 0, 0);
                                                    v64 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v62 + 24), (uint128_t)((uint64_t)v62 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v62 + 16), (uint128_t)((uint64_t)v62 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v62 + 8), (uint128_t)((uint64_t)v62 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v62, (uint128_t)((uint64_t)v62 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                                    v65 = xor256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), v56);
                                                    v66 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v54, or256(v63, v256(0x7, 0x6, 0x5, 0x4))), v59)), v_truncsats32to16x8(v_sgt64x4(xor256(v54, or256(v63, v256(0x3, 0x2, 0x1, 0x0))), v59)));
                                                    v67 = xor256(v_shuffle64x4(v66, v66, 0, 2, 1, 3), v56);
                                                    v68 = (((uint128_t)v_truncsats32to16x4(extract128_256(v67, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v67))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v65, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v65)));
                                                    v69 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v68, v68, 0, 2, 1, 3)), 31);
                                                    __unknown("unlifted vpmaskmovd mem=rw",   v53,   v61,   trunc128_256(v69),   0,   extract128_256(v69, 128),   0);
                                                    v61 = v61 + 8;
                                                } while (v58 != v61);
                                                v70 = ((struct s_140040120_33 *)(*(ptr_u *)&local_1a0[160]));
                                                a1 = ((struct class_146545c10 *)(*(ptr_u *)&local_2b8[48]));
                                                v52 = *(uint64_u *)&local_1a0[120];
                                                v51 = *(uint64_u *)&local_1a0[88];
                                                v44 = *(ptr_u *)&local_2b8[64];
                                                v49 = *(ptr_u *)&local_2b8[32];
                                                v43 = *(uint64_u *)&local_2b8[56];
                                                v70->f0x0_64 = (uint64_t)v53;
                                                v71 = v70->f0x8_16;
                                            } else {
                                                v71 = v14;
                                                v53 = *(ptr_u *)v45;
                                                v51 = *(uint64_u *)&local_1a0[88];
                                                v52 = *(uint64_u *)&local_1a0[120];
                                            }
                                            if (v71 != 0) {
                                                v72 = (uint32_t)v71 << 2;
                                                v73 = 0;
                                                do {
                                                    *(uint32_u *)(((char *)(v53)) + v73) = *(uint32_u *)(((char *)(v49)) + v73);
                                                    v73 = v73 + 4;
                                                } while (v72 != v73);
                                            }
                                        L_b100:
                                            v74 = v43 + (uint64_t)v44;
                                            sub_142012ca0(((void *)(*(uint64_u *)&local_238[32])), ((struct class_1463e2020 *)(local_270)));
                                            v75 = *(ptr_u *)&local_270[8];
                                            *(uint128_t *)(*(uint64_u *)(a1->f0xd8_64 + 120) + ((uint64_t)*(uint32_u *)(v74 + 48) << 5) + 16) = *(uint128_t *)(((char *)(v75)) + (v51 << 4));
                                            sub_144d9c130(((uint64_t)(v75)));
                                            v76 = *(v256_u *)&local_1a0[56];
                                            v77 = *(v256_u *)&local_1a0[232];
                                            v78 = *(uint64_u *)&local_2b8[64];
                                            v79 = (void *)(v74 + 68);
                                            v80 = *(uint32_u *)v79;
                                            v81 = (uint16_t)v14;
                                            v82 = (uint16_t)v14;
                                            v83 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                                            if (v80 >= v81) {
                                                v84 = __clobbered_rdx;
                                            } else {
                                                v84 = (uint64_t)v80 << 2;
                                                v85 = v78 + (v52 + v84);
                                                v86 = zext256_64(((v82 << 2) - v84 - 4) >> 2);
                                                v87 = or256(v_shuffle64x4(v86, v86, 0, 0, 0, 0), v76);
                                                v88 = (((((uint64_t)(uint16_t)v17 << 2) - v84 - 4) >> 2) + 8) & 0xfffffffffffffff8;
                                                v89 = 0;
                                                do {
                                                    v90 = v_shuffle64x4(zext256_64(v89), zext256_64(v89), 0, 0, 0, 0);
                                                    v91 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v90, v256(0x7, 0x6, 0x5, 0x4)), v76), v87)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v90, v256(0x3, 0x2, 0x1, 0x0)), v76), v87)));
                                                    v92 = xor256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), v_eq32x8(v83, v83));
                                                    v93 = ((uint128_t)v_truncsats32to16x4(extract128_256(v92, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v92));
                                                    v94 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v93, v93, 0, 2, 1, 3)), 31);
                                                    __unknown("unlifted vpmaskmovd mem=rw",   v89,   v85,   trunc128_256(v94),   trunc128_256(v77),   extract128_256(v94, 128),   extract128_256(v77, 128));
                                                    v89 = v89 + 8;
                                                } while (v88 != v89);
                                            }
                                            *(uint32_u *)v79 = v81;
                                            v95 = (void *)(v74 + 92);
                                            v96 = *(uint32_u *)v95;
                                            if (v96 < v81) {
                                                v97 = (uint64_t)v96 << 1;
                                                memset(((void *)(v74 + v97 + 96)), (v84 & 0xffffffffffffff00) | 255, (v82 << 1) - v97);
                                            }
                                            v98 = *(uint64_u *)&local_2b8[32];
                                            *(uint32_u *)v95 = v81;
                                            if (v15 != 0 && v98 != 0) {
                                                sub_144d9c130(v98);
                                            }
                                            v7 = (struct s_143d64560_32 *)a1->f0xd8_64;
                                            a2 = ((struct s_140001440_32 *)(*(ptr_u *)&local_2b8[40]));
                                            v9 = v51 + 1;
                                            v10 = v52 + 656;
                                            v11 = trunc128_256(v76);
                                            v12 = trunc128_256(v77);
                                        } while (v9 < (int32_t)v7->f0x1c4_32);
                                        xmm7 = trunc128_256(v77);
                                        goto L_b35;
                                    }
                                }
                            }
                        }
                    }
                }
                if (v2 >= 1) {
                    sub_1432eaf30(((void *)(*(uint64_u *)&local_238[32])), ((struct class_1463e2020 *)(local_270)));
                    v99 = *(ptr_u *)&local_270[8];
                    v100 = *(uint32_u *)v99;
                    sub_144d9c130(((uint64_t)(v99)));
                    if (v100 != 0) {
                        v101 = (struct s_143d64560_32 *)a1->f0xd8_64;
                        if ((int32_t)v101->f0x1c4_32 >= 1) {
                            *(uint32_u *)&local_1a0[232] = v2;
                            *(v256_u *)&local_1a0[88] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                            *(v256_u *)&local_1a0[120] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
                            v102 = 0;
                            v103 = 72;
                            v104 = u128(0x8000000000000000, 0x8000000000000000);
                            v105 = v2;
                            do {
                                v106 = (void *)v101->f0x1c8_64;
                                *(uint64_u *)&local_2b8[56] = v103;
                                v107 = (void *)v101->f0x78_64;
                                *(uint64_u *)&local_2b8[64] = v102;
                                v108 = ((char *)(v106)) + v102 * 656;
                                v109 = ((char *)(v108)) + 48;
                                v110 = ((char *)(v107)) + ((uint64_t)*(uint32_u *)v109 << 5);
                                v111 = ((char *)(v110)) + 8;
                                *(uint16_u *)v111 = 0;
                                v112 = *(ptr_u *)&local_238[32];
                                *(ptr_u *)&local_2b8[32] = v110;
                                sub_1432eaf30(v112, ((struct class_1463e2020 *)(local_270)));
                                v113 = *(ptr_u *)&local_270[8];
                                v114 = *(uint16_u *)v111;
                                v115 = *(ptr_u *)v110;
                                v116 = *(uint32_u *)v113;
                                if (v114 != *(uint16_u *)(((char *)(v110)) + 10)) {
                                    v117 = v114;
                                    v118 = ((struct s_140123730_33 *)(*(ptr_u *)&local_2b8[32]));
                                    v119 = v116;
                                    v120 = v115;
                                } else {
                                    *(uint32_u *)&local_1a0[56] = v116;
                                    v121 = (uint64_t)v114 << 2;
                                    v120 = (void *)sub_144d9c140(4, v121 + 64);
                                    memcpy(v120, v115, v121);
                                    v122 = ((char *)(v120)) + v121;
                                    v123 = ((char *)(v122)) + 28;
                                    v124 = concat256_128(__clobbered_ymm6h, v104);
                                    v125 = v_eq32x8(v124, v124);
                                    v126 = (uint64_t)v122 + 48;
                                    v127 = ((char *)(v122)) + 52;
                                    v128 = ((char *)(v122)) + 60;
                                    v129 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v122 + 24), (uint128_t)(uint64_t)v123, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v122 + 16), (uint128_t)((uint64_t)v122 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v122 + 8), (uint128_t)((uint64_t)v122 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v122, (uint128_t)((uint64_t)v122 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                    v130 = xor256(v_shuffle64x4(v129, v129, 0, 2, 1, 3), v125);
                                    v131 = ((uint128_t)v_truncsats32to16x4(extract128_256(v130, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v130));
                                    v132 = v_shuffle64x2((uint128_t)((uint64_t)v122 + 40), (uint128_t)((uint64_t)v122 + 44), 0, 2);
                                    v133 = v_shuffle64x2((uint128_t)((uint64_t)v122 + 32), (uint128_t)((uint64_t)v122 + 36), 0, 2);
                                    v134 = (uint64_t)v122 + 56;
                                    v135 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v131, v131, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=rw",   v123,   trunc128_256(v135),   0,   extract128_256(v135, 128),   0);
                                    v136 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v134, (uint128_t)(uint64_t)v128, 0, 2), v_shuffle64x2(v126, (uint128_t)(uint64_t)v127, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v132, v133), v256(0, 0, 0, 0))));
                                    v137 = xor256(v_shuffle64x4(v136, v136, 0, 2, 1, 3), v125);
                                    v138 = ((uint128_t)v_truncsats32to16x4(extract128_256(v137, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v137));
                                    v139 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v138, v138, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=rw",   v128,   trunc128_256(v139),   0,   extract128_256(v139, 128),   0);
                                    if (v115 != NULL) {
                                        sub_144d9c130(((uint64_t)(v115)));
                                    }
                                    v118 = ((struct s_140123730_33 *)(*(ptr_u *)&local_2b8[32]));
                                    v105 = *(uint32_u *)&local_1a0[232];
                                    v119 = *(uint32_u *)&local_1a0[56];
                                    v118->f0xa_16 = v114 + 16;
                                    v118->f0x0_64 = (uint64_t)v120;
                                    v117 = v118->f0x8_16;
                                    v104 = trunc128_256(v125);
                                    a1 = ((struct class_146545c10 *)(*(ptr_u *)&local_2b8[48]));
                                }
                                v118->f0x8_16 = v117 + 1;
                                *(uint32_u *)(((char *)(v120)) + ((uint64_t)(uint16_t)v117 << 2)) = v119;
                                sub_144d9c130(((uint64_t)(v113)));
                                v140 = *(uint64_u *)&local_2b8[56];
                                if (v105 == 2) {
                                    sub_1432eaf30(((void *)(*(uint64_u *)&local_238[32])), ((struct class_1463e2020 *)(local_270)));
                                    v141 = ((struct s_140001550_33 *)(*(ptr_u *)&local_270[8]));
                                    if (v141->f0x4_32 == 0) {
                                        sub_144d9c130(((uint64_t)(v141)));
                                    } else {
                                        v142 = sub_1419ffce0(((void *)(*(uint64_u *)&local_238[32])));
                                        sub_144d9c130(((uint64_t)(v141)));
                                        a1 = ((struct class_146545c10 *)(*(ptr_u *)&local_2b8[48]));
                                        if ((uint8_t)v142 == 0) {
                                            sub_1432eaf30(((void *)(*(uint64_u *)&local_238[32])), ((struct class_1463e2020 *)(local_270)));
                                            v143 = ((struct s_140001550_33 *)(*(ptr_u *)&local_270[8]));
                                            v144 = v118->f0x8_16;
                                            v145 = (void *)v118->f0x0_64;
                                            v146 = v143->f0x4_32;
                                            if (v144 != v118->f0xa_16) {
                                                v147 = v144;
                                                v148 = v146;
                                            } else {
                                                *(uint32_u *)&local_1a0[56] = v146;
                                                v149 = (uint64_t)v144 << 2;
                                                v150 = (void *)sub_144d9c140(4, v149 + 64);
                                                memcpy(v150, v145, v149);
                                                v151 = ((char *)(v150)) + v149;
                                                v152 = ((char *)(v151)) + 28;
                                                v153 = concat256_128(__clobbered_ymm6h, v104);
                                                v154 = v_eq32x8(v153, v153);
                                                v155 = (uint64_t)v151 + 48;
                                                v156 = ((char *)(v151)) + 52;
                                                v157 = ((char *)(v151)) + 60;
                                                v158 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v151 + 24), (uint128_t)(uint64_t)v152, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v151 + 16), (uint128_t)((uint64_t)v151 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v151 + 8), (uint128_t)((uint64_t)v151 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v151, (uint128_t)((uint64_t)v151 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                                v159 = xor256(v_shuffle64x4(v158, v158, 0, 2, 1, 3), v154);
                                                v160 = ((uint128_t)v_truncsats32to16x4(extract128_256(v159, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v159));
                                                v161 = v_shuffle64x2((uint128_t)((uint64_t)v151 + 40), (uint128_t)((uint64_t)v151 + 44), 0, 2);
                                                v162 = v_shuffle64x2((uint128_t)((uint64_t)v151 + 32), (uint128_t)((uint64_t)v151 + 36), 0, 2);
                                                v163 = (uint64_t)v151 + 56;
                                                v164 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v160, v160, 0, 2, 1, 3)), 31);
                                                __unknown("unlifted vpmaskmovd mem=rw",   v152,   trunc128_256(v164),   0,   extract128_256(v164, 128),   0);
                                                v165 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v163, (uint128_t)(uint64_t)v157, 0, 2), v_shuffle64x2(v155, (uint128_t)(uint64_t)v156, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v161, v162), v256(0, 0, 0, 0))));
                                                v166 = xor256(v_shuffle64x4(v165, v165, 0, 2, 1, 3), v154);
                                                v167 = ((uint128_t)v_truncsats32to16x4(extract128_256(v166, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v166));
                                                v168 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v167, v167, 0, 2, 1, 3)), 31);
                                                __unknown("unlifted vpmaskmovd mem=rw",   v157,   trunc128_256(v168),   0,   extract128_256(v168, 128),   0);
                                                if (v145 != NULL) {
                                                    sub_144d9c130(((uint64_t)(v145)));
                                                }
                                                v118 = ((struct s_140123730_33 *)(*(ptr_u *)&local_2b8[32]));
                                                v105 = *(uint32_u *)&local_1a0[232];
                                                v148 = *(uint32_u *)&local_1a0[56];
                                                v118->f0xa_16 = v144 + 16;
                                                v118->f0x0_64 = (uint64_t)v150;
                                                v147 = v118->f0x8_16;
                                                v145 = v150;
                                                a1 = ((struct class_146545c10 *)(*(ptr_u *)&local_2b8[48]));
                                                v140 = *(uint64_u *)&local_2b8[56];
                                            }
                                            v118->f0x8_16 = v147 + 1;
                                            *(uint32_u *)(((char *)(v145)) + ((uint64_t)(uint16_t)v147 << 2)) = v148;
                                            sub_144d9c130(((uint64_t)(v143)));
                                        }
                                    }
                                }
                                sub_142012ca0(((void *)(*(uint64_u *)&local_238[32])), ((struct class_1463e2020 *)(local_270)));
                                v169 = *(ptr_u *)&local_270[8];
                                *(uint128_t *)(*(uint64_u *)(a1->f0xd8_64 + 120) + ((uint64_t)*(uint32_u *)v109 << 5) + 16) = *(uint128_t *)v169;
                                sub_144d9c130(((uint64_t)(v169)));
                                v170 = *(v256_u *)&local_1a0[88];
                                v171 = *(v256_u *)&local_1a0[120];
                                v172 = v118->f0x8_16;
                                v173 = ((char *)(v108)) + 68;
                                v174 = *(uint32_u *)v173;
                                a2 = ((struct s_140001440_32 *)(*(ptr_u *)&local_2b8[40]));
                                v175 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                                if (v174 >= v172) {
                                    v176 = v172;
                                    v177 = v172;
                                    v178 = v174;
                                } else {
                                    v179 = (uint64_t)v174 << 2;
                                    v180 = ((char *)(v106)) + (v140 + v179);
                                    v181 = ((uint64_t)v172 << 2) - v179 - 4;
                                    v182 = ((v181 >> 2) + 8) & 0xfffffffffffffff8;
                                    v183 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v181), zext256_64(v181), 0, 0, 0, 0), 2), v170);
                                    v178 = 0;
                                    do {
                                        v184 = v_shuffle64x4(zext256_64(v178), zext256_64(v178), 0, 0, 0, 0);
                                        v185 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v184, v256(0x7, 0x6, 0x5, 0x4)), v170), v183)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v184, v256(0x3, 0x2, 0x1, 0x0)), v170), v183)));
                                        v186 = xor256(v_shuffle64x4(v185, v185, 0, 2, 1, 3), v_eq32x8(v175, v175));
                                        v187 = ((uint128_t)v_truncsats32to16x4(extract128_256(v186, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v186));
                                        v188 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v187, v187, 0, 2, 1, 3)), 31);
                                        __unknown("unlifted vpmaskmovd mem=rw",   v178,   v180,   trunc128_256(v188),   trunc128_256(v171),   extract128_256(v188, 128),   extract128_256(v171, 128));
                                        v178 = v178 + 8;
                                    } while (v182 != v178);
                                    v176 = *(uint16_u *)(*(uint64_u *)&local_2b8[32] + 8);
                                    v177 = v176;
                                }
                                *(uint32_u *)v173 = v172;
                                v189 = ((char *)(v108)) + 92;
                                v190 = *(uint32_u *)v189;
                                if (v190 >= v176) goto continue_b34;
                                if (v190 != v177) {
                                    v191 = (uint64_t)v190 << 1;
                                    memset(((char *)(v108)) + v191 + 96, (v178 & 0xffffffffffffff00) | 255, ((uint64_t)v177 << 1) - v191);
                                }
                            continue_b34:
                                *(uint32_u *)v189 = v176;
                                v101 = (struct s_143d64560_32 *)a1->f0xd8_64;
                                v102 = *(uint64_u *)&local_2b8[64] + 1;
                                v103 = v140 + 656;
                                v104 = trunc128_256(v170);
                            } while (v102 < (int32_t)v101->f0x1c4_32);
                            xmm7 = trunc128_256(v171);
                        }
                    }
                }
            L_b35:
                ((void (*)(FD_ANYARGS))sub_142012d10)(*(uint64_u *)&local_238[32],   &v192);
                if (as_f32((uint32_t)v192) > 0.0f) {
                    ((void (*)(FD_ANYARGS))sub_142012d10)(*(uint64_u *)&local_238[32],   &v193);
                    v194 = (struct s_143d64560_32 *)a1->f0xd8_64;
                    v194->f0xa8_32 = v193;
                    if (v194->f0xa0_f32 > as_f32((uint32_t)v193)) {
                        v194->f0xa0_32 = v193;
                    }
                    v195 = v194->f0x1c4_32;
                    if (v195 >= 1) {
                        v196 = (void *)v194->f0x1c8_64;
                        v197 = (int64_t)v195 * 656;
                        v198 = 0;
                        do {
                            v199 = ((char *)(v196)) + v198;
                            *(uint32_u *)(((char *)(v199)) + 332) = v193;
                            *(uint32_u *)(((char *)(v199)) + 308) = v193;
                            v198 = v198 + 656;
                        } while (v197 != v198);
                    }
                }
            }
        }
    }
    v200 = a2->f0x9c_32;
    v201 = (struct s_143d64560_37 *)sub_144fe37f0(v200);
    v202 = v201->f0x30_32;
    if (v202 != 0) {
        v203 = v202 - 1;
        v204 = *(uint32_u *)(*(uint64_u *)&g_146c42960 + 104);
        v205 = ((v204 >> 16) ^ v204) * 0x85ebca6b;
        v206 = ((v205 >> 13) ^ v205) * 0xc2b2ae35;
        v207 = (v206 >> 16) ^ v206;
        v208 = (void *)v201->f0x38_64;
        v209 = (uint8_t)v207 & 0x7f;
        v210 = v207 >> 7;
        for (;;) {
            v211 = v210 & v203;
            v212 = ((char *)(v208)) + (uint64_t)v211 * 144;
            v213 = *(uint128_t *)v212;
            v214 = movemask8x16(v_eq8x16(v213, v_shuffle8x16(v209, v209, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v214 != 0) {
                v215 = (uint16_t)v214;
                do {
                    v216 = ctz32(v215);
                    if (*(uint32_u *)(((char *)(v212)) + ((uint64_t)v216 << 3) + 16) != v204) goto continue_143d64e11;
                    v217 = (v211 << 4) | v216;
                    if (v217 == -1) goto break_b124;
                    v218 = ((struct s_140082520_32 *)(*(ptr_u *)(v201->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v208)) + (uint64_t)(v217 >> 4) * 144 + ((uint64_t)(v216 & 0xf) << 3) + 20) << 3))));
                    if (v218 == NULL) goto break_b124;
                    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_238))->ctor_111();
                    v219 = sub_144e681a0(v200, ((struct s_144e68240_1 *)(local_238)));
                    if ((uint8_t)v219 == 0) goto break_b124;
                    v220 = a1->f0x121_8;
                    v221 = (v219 & 0xffffffffffffff00) | v220;
                    if ((v220 & 1) == 0) {
                        v222 = v218->f0x50_32;
                        if (v222 != 0) {
                            v221 = sub_140289570(((void *)(*(uint64_u *)&local_2b8[40])), v222, local_270);
                            if ((uint8_t)v221 != 0) {
                                ((void (*)(FD_ANYARGS))sub_143d63d70)(a1, v218,   &v221);
                            }
                        }
                        v221 = (v221 & 0xffffffffffffff00) | a1->f0x121_8;
                    }
                    if (((uint8_t)v221 & 1) == 0) goto break_b124;
                    if (a1->f0x88_64 == 0) goto break_b124;
                    sub_1432eb270(((void *)(*(uint64_u *)&local_238[32])), ((struct class_1463e2020 *)(local_270)));
                    if (*(uint32_u *)local_270 != 0) {
                        sub_1432eb270(((void *)(*(uint64_u *)&local_238[32])), ((struct class_1463e2020 *)(local_270)));
                        *(uint32_u *)(a1->f0x88_64 + 128) = *(uint32_u *)local_270;
                    }
                    if ((uint8_t)sub_141324300(((void *)(*(uint64_u *)&local_238[32]))) == 0) {
                        if ((uint8_t)sub_141324350(((void *)(*(uint64_u *)&local_238[32]))) == 0) {
                            if ((uint8_t)sub_141324370(((void *)(*(uint64_u *)&local_238[32]))) == 0) goto break_b124;
                            v223 = (struct s_143d64560_40 *)a1->f0x88_64;
                            v223->f0x48_16 = 0;
                            v224 = (void *)v223->f0x40_64;
                            if (v223->f0x4a_16 == 0) {
                                v225 = (void *)sub_144d9c140(4, 64);
                                if (v224 != NULL) {
                                    sub_144d9c130(((uint64_t)(v224)));
                                }
                                v223->f0x4a_16 = 16;
                                v223->f0x40_64 = (uint64_t)v225;
                                v226 = ((char *)((void *)v223)) + 72;
                                v227 = 6;
                                v228 = *(uint16_u *)v226;
                                v224 = v225;
                            } else {
                                v228 = 0;
                                v226 = ((char *)((void *)v223)) + 72;
                                v227 = 6;
                            }
                        } else {
                            v229 = (struct s_143d64560_40 *)a1->f0x88_64;
                            v229->f0x38_32 = 1;
                            v229->f0x48_16 = 0;
                            v224 = (void *)v229->f0x40_64;
                            if (v229->f0x4a_16 == 0) {
                                v230 = (void *)sub_144d9c140(4, 64);
                                if (v224 != NULL) {
                                    sub_144d9c130(((uint64_t)(v224)));
                                }
                                v229->f0x4a_16 = 16;
                                v229->f0x40_64 = (uint64_t)v230;
                                v226 = ((char *)((void *)v229)) + 72;
                                v227 = 2;
                                v228 = *(uint16_u *)v226;
                                v224 = v230;
                            } else {
                                v228 = 0;
                                v226 = ((char *)((void *)v229)) + 72;
                                v227 = 2;
                            }
                        }
                    } else {
                        v231 = (struct s_143d64560_40 *)a1->f0x88_64;
                        v231->f0x48_16 = 0;
                        v232 = v231->f0x4a_16;
                        v233 = (void *)v231->f0x40_64;
                        if (v232 == 0) {
                            v234 = (void *)sub_144d9c140(4, 64);
                            if (v233 != NULL) {
                                sub_144d9c130(((uint64_t)(v233)));
                            }
                            v231->f0x4a_16 = 16;
                            v231->f0x40_64 = (uint64_t)v234;
                            v235 = (struct s_143d64560_40 *)a1->f0x88_64;
                            v236 = v231->f0x48_16;
                            v233 = v234;
                            v237 = v235->f0x4a_16;
                            v224 = (void *)v235->f0x40_64;
                        } else {
                            v236 = 0;
                            v235 = v231;
                            v237 = v232;
                            v224 = v233;
                        }
                        v231->f0x48_16 = v236 + 1;
                        *(uint32_u *)(((char *)(v233)) + ((uint64_t)(uint16_t)v236 << 2)) = 1;
                        v238 = v235->f0x48_16;
                        if (v238 != v237) {
                            v228 = v238;
                            v226 = ((char *)((void *)v235)) + 72;
                            v227 = 5;
                        } else {
                            v239 = (void *)sub_144d9c140(4, ((uint64_t)v237 << 2) + 64);
                            memcpy(v239, v224, (uint32_t)v237 << 2);
                            if (v224 != NULL) {
                                sub_144d9c130(((uint64_t)(v224)));
                            }
                            v235->f0x4a_16 = v237 + 16;
                            v235->f0x40_64 = (uint64_t)v239;
                            v226 = ((char *)((void *)v235)) + 72;
                            v227 = 5;
                            v228 = *(uint16_u *)v226;
                            v224 = v239;
                        }
                    }
                    *(uint16_u *)v226 = v228 + 1;
                    *(uint32_u *)(((char *)(v224)) + ((uint64_t)(uint16_t)v228 << 2)) = v227;
                    goto break_b124;
                continue_143d64e11:
                    v240 = (v215 - 1) & v215;
                    v215 = v240;
                } while (v215 != 0);
            }
            if (movemask8x16(v_select8x16(v213, v_neg8x16(v213), v213) & v_ne8x16(v213, 0)) != 0) break;
            v210 = v211 + 1;
        }
    }
break_b124:
    v241 = (struct s_143d64560_42 *)a1->f0xb0_64;
    if (((v241 != NULL) & (a1->f0x121_8 >> 4)) != 1) {
        return (uint64_t)v241;
    }
    v242 = (int32_t)v241->f0xd00_32;
    *(uint64_u *)&local_2b8[32] = 0;
    *(uint128_t *)&local_1a0[200] = 0;
    *(uint64_u *)&local_2b8[56] = v242;
    *(uint64_u *)&local_1a0[216] = 0;
    *(uint64_u *)&local_1a0[184] = 0;
    *(uint64_u *)&local_1a0[168] = 0xffffffff;
    *(uint64_u *)&local_1a0[176] = 0;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_270))->ctor_91();
    v243 = ((struct s_140001440_32 *)(*(ptr_u *)&local_2b8[40]));
    for (;;) {
        if ((uint8_t)sub_144e681a0(v243->f0x9c_32, ((struct s_144e68240_1 *)(local_270))) == 0) break;
        v244 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_270[24]));
        v245 = (struct s_143d64560_45 *)sub_1415aa410(((void *)(*(uint64_u *)&local_270[32])));
        v246 = (struct s_143d64560_46 *)sub_1432eb400(((void *)(*(uint64_u *)&local_270[32])));
        v247 = (struct s_143d64560_47 *)sub_1432eb420(((void *)(*(uint64_u *)&local_270[32])));
        if (*(int32_u *)(a1->f0xb0_64 + 3312) <= 5) {
            if (v245->f0x4_32 != 0) {
                v248 = *(int32_u *)&local_2b8[32];
                v249 = (uint64_t)local_2b8 + (v248 << 2);
                v250 = v249 + 448;
                *(uint64_u *)&local_2b8[32] = v248;
                v251 = v249 + 480;
                v252 = 0;
                v253 = 0;
                for (;;) {
                    sub_1418853f0(((struct s_1418853f0_0 *)(local_238)));
                    v254 = v252 << 2;
                    *(uint32_u *)local_238 = *(uint32_u *)(v245->f0x8_64 + v254);
                    *(uint128_t *)&local_238[16] = *(uint128_t *)(v246->f0x8_64 + v253);
                    if (*(uint8_t *)(v247->f0x8_64 + v252) != 0) {
                        v255 = u128(0x40490fdb, 0x0);
                    } else {
                        v255 = 0;
                    }
                    v256 = ((struct s_143d64560_48 *)(*(ptr_u *)&local_2b8[48]));
                    *(uint128_t *)&local_238[32] = v255;
                    v257 = (struct s_143d64560_49 *)v256->f0xb0_64;
                    v258 = v257->f0xcf0_32;
                    v257->f0xcf0_32 = v258 + 1;
                    v259 = *(v256_u *)local_238;
                    v260 = *(v256_u *)&local_238[32];
                    v261 = ((char *)((void *)v257)) + (int64_t)v258 * 96;
                    *(v256_u *)(((char *)(v261)) + 2800) = *(v256_u *)&local_238[64];
                    *(v256_u *)(((char *)(v261)) + 2768) = v260;
                    *(v256_u *)(((char *)(v261)) + 2736) = v259;
                    v262 = v244->f0x20_32;
                    *(uint32_u *)(v250 + v254) = v252;
                    *(uint32_u *)(v251 + v254) = v262;
                    v263 = v252 + 1;
                    if (v263 < v245->f0x4_32) {
                        v252 = v263;
                        v253 = v253 + 16;
                    } else {
                        break;
                    }
                }
                a1 = ((struct class_146545c10 *)(*(ptr_u *)&local_2b8[48]));
                v243 = ((struct s_140001440_32 *)(*(ptr_u *)&local_2b8[40]));
                *(uint64_u *)&local_2b8[32] = *(uint64_u *)&local_2b8[32] + v252 + 1;
            }
        }
        if ((uint8_t)sub_1410ea240(((void *)(*(uint64_u *)&local_270[32]))) != 0) {
            v264 = (struct s_143d64560_42 *)a1->f0xb0_64;
            v265 = v264->f0xa58_16;
            v266 = (void *)v264->f0xa50_64;
            if (v265 != v264->f0xa5a_16) {
                v267 = v265;
            } else {
                v268 = (uint64_t)v265 << 2;
                v269 = (void *)sub_144d9c140(4, v268 + 64);
                memcpy(v269, v266, v268);
                v270 = ((char *)(v269)) + v268;
                v271 = ((char *)(v270)) + 28;
                v272 = concat256_128(__clobbered_ymm7h, xmm7);
                v273 = v_eq32x8(v272, v272);
                v274 = ((char *)(v270)) + 60;
                v275 = (uint64_t)v270 + 48;
                v276 = ((char *)(v270)) + 52;
                v277 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v270 + 24), (uint128_t)(uint64_t)v271, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v270 + 16), (uint128_t)((uint64_t)v270 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v270 + 8), (uint128_t)((uint64_t)v270 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v270, (uint128_t)((uint64_t)v270 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v278 = xor256(v_shuffle64x4(v277, v277, 0, 2, 1, 3), v273);
                v279 = ((uint128_t)v_truncsats32to16x4(extract128_256(v278, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v278));
                v280 = v_shuffle64x2((uint128_t)((uint64_t)v270 + 40), (uint128_t)((uint64_t)v270 + 44), 0, 2);
                v281 = v_shuffle64x2((uint128_t)((uint64_t)v270 + 32), (uint128_t)((uint64_t)v270 + 36), 0, 2);
                v282 = (uint64_t)v270 + 56;
                v283 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v279, v279, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v271,   trunc128_256(v283),   0,   extract128_256(v283, 128),   0);
                v284 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v282, (uint128_t)(uint64_t)v274, 0, 2), v_shuffle64x2(v275, (uint128_t)(uint64_t)v276, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v280, v281), v256(0, 0, 0, 0))));
                v285 = xor256(v_shuffle64x4(v284, v284, 0, 2, 1, 3), v273);
                v286 = ((uint128_t)v_truncsats32to16x4(extract128_256(v285, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v285));
                v287 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v286, v286, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v274,   trunc128_256(v287),   0,   extract128_256(v287, 128),   0);
                if (v266 != NULL) {
                    sub_144d9c130(((uint64_t)(v266)));
                }
                v264->f0xa5a_16 = v265 + 16;
                v264->f0xa50_64 = (uint64_t)v269;
                v267 = v264->f0xa58_16;
                v266 = v269;
                xmm7 = trunc128_256(v273);
            }
            v264->f0xa58_16 = v267 + 1;
            a1 = ((struct class_146545c10 *)(*(ptr_u *)&local_2b8[48]));
            *(uint32_u *)(((char *)(v266)) + ((uint64_t)(uint16_t)v267 << 2)) = 0xb3e9614;
        }
        if ((uint8_t)sub_1410ea260(((void *)(*(uint64_u *)&local_270[32]))) == 0) continue;
        v288 = (struct s_143d64560_42 *)a1->f0xb0_64;
        v289 = v288->f0xa58_16;
        v290 = (void *)v288->f0xa50_64;
        if (v289 != v288->f0xa5a_16) {
            v291 = v289;
        } else {
            v292 = (uint64_t)v289 << 2;
            v293 = (void *)sub_144d9c140(4, v292 + 64);
            memcpy(v293, v290, v292);
            v294 = ((char *)(v293)) + v292;
            v295 = ((char *)(v294)) + 28;
            v296 = concat256_128(__clobbered_ymm7h, xmm7);
            v297 = v_eq32x8(v296, v296);
            v298 = ((char *)(v294)) + 60;
            v299 = (uint64_t)v294 + 48;
            v300 = ((char *)(v294)) + 52;
            v301 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v294 + 24), (uint128_t)(uint64_t)v295, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v294 + 16), (uint128_t)((uint64_t)v294 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v294 + 8), (uint128_t)((uint64_t)v294 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v294, (uint128_t)((uint64_t)v294 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v302 = xor256(v_shuffle64x4(v301, v301, 0, 2, 1, 3), v297);
            v303 = ((uint128_t)v_truncsats32to16x4(extract128_256(v302, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v302));
            v304 = v_shuffle64x2((uint128_t)((uint64_t)v294 + 40), (uint128_t)((uint64_t)v294 + 44), 0, 2);
            v305 = v_shuffle64x2((uint128_t)((uint64_t)v294 + 32), (uint128_t)((uint64_t)v294 + 36), 0, 2);
            v306 = (uint64_t)v294 + 56;
            v307 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v303, v303, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v295,   trunc128_256(v307),   0,   extract128_256(v307, 128),   0);
            v308 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v306, (uint128_t)(uint64_t)v298, 0, 2), v_shuffle64x2(v299, (uint128_t)(uint64_t)v300, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v304, v305), v256(0, 0, 0, 0))));
            v309 = xor256(v_shuffle64x4(v308, v308, 0, 2, 1, 3), v297);
            v310 = ((uint128_t)v_truncsats32to16x4(extract128_256(v309, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v309));
            v311 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v310, v310, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v298,   trunc128_256(v311),   0,   extract128_256(v311, 128),   0);
            if (v290 != NULL) {
                sub_144d9c130(((uint64_t)(v290)));
            }
            v288->f0xa5a_16 = v289 + 16;
            v288->f0xa50_64 = (uint64_t)v293;
            v291 = v288->f0xa58_16;
            v290 = v293;
            xmm7 = trunc128_256(v297);
        }
        v288->f0xa58_16 = v291 + 1;
        a1 = ((struct class_146545c10 *)(*(ptr_u *)&local_2b8[48]));
        *(uint32_u *)(((char *)(v290)) + ((uint64_t)(uint16_t)v291 << 2)) = 0xef74fb74;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_1a0))->ctor_90();
    for (;;) {
        if ((uint8_t)sub_144e681a0(v243->f0x9c_32, ((struct s_144e68240_1 *)(local_1a0))) == 0) break;
        v312 = *(ptr_u *)&local_1a0[32];
        *(uint64_u *)&local_1a0[88] = *(uint64_u *)&local_1a0[24];
        v313 = ((uint64_t)(sub_1415aa3f0(v312)));
        v314 = *(ptr_u *)&local_1a0[32];
        *(uint64_u *)&local_2b8[64] = v313;
        v315 = sub_145d50540(v314);
        v316 = (struct s_143d64560_42 *)a1->f0xb0_64;
        *(uint64_u *)&local_1a0[120] = v315;
        v316->f0xa38_32 = 7;
        v317 = 0;
        for (;;) {
            if (v317 >= *(uint32_u *)(((char *)(sub_14086c900(((void *)(*(uint64_u *)&local_1a0[32]))))) + 4)) break;
            v318 = (struct s_143d64560_42 *)a1->f0xb0_64;
            v319 = (struct s_143d64560_51 *)sub_14086c900(((void *)(*(uint64_u *)&local_1a0[32])));
            v320 = v318->f0xa58_16;
            v321 = (void *)v319->f0x8_64;
            v322 = (void *)v318->f0xa50_64;
            if (v320 != v318->f0xa5a_16) {
                v323 = v320;
                goto continue_b154;
            }
            v324 = (uint64_t)v320 << 2;
            v325 = (void *)sub_144d9c140(4, v324 + 64);
            memcpy(v325, v322, v324);
            v326 = ((char *)(v325)) + v324;
            v327 = ((char *)(v326)) + 28;
            v328 = concat256_128(__clobbered_ymm7h, xmm7);
            v329 = v_eq32x8(v328, v328);
            v330 = (uint64_t)v326 + 48;
            v331 = ((char *)(v326)) + 52;
            v332 = ((char *)(v326)) + 60;
            v333 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v326 + 24), (uint128_t)(uint64_t)v327, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v326 + 16), (uint128_t)((uint64_t)v326 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v326 + 8), (uint128_t)((uint64_t)v326 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v326, (uint128_t)((uint64_t)v326 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v334 = xor256(v_shuffle64x4(v333, v333, 0, 2, 1, 3), v329);
            v335 = ((uint128_t)v_truncsats32to16x4(extract128_256(v334, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v334));
            v336 = v_shuffle64x2((uint128_t)((uint64_t)v326 + 40), (uint128_t)((uint64_t)v326 + 44), 0, 2);
            v337 = v_shuffle64x2((uint128_t)((uint64_t)v326 + 32), (uint128_t)((uint64_t)v326 + 36), 0, 2);
            v338 = (uint64_t)v326 + 56;
            v339 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v335, v335, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v327,   trunc128_256(v339),   0,   extract128_256(v339, 128),   0);
            v340 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v338, (uint128_t)(uint64_t)v332, 0, 2), v_shuffle64x2(v330, (uint128_t)(uint64_t)v331, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v336, v337), v256(0, 0, 0, 0))));
            v341 = xor256(v_shuffle64x4(v340, v340, 0, 2, 1, 3), v329);
            v342 = ((uint128_t)v_truncsats32to16x4(extract128_256(v341, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v341));
            v343 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v342, v342, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v332,   trunc128_256(v343),   0,   extract128_256(v343, 128),   0);
            if (v322 != NULL) {
                sub_144d9c130(((uint64_t)(v322)));
            }
            v318->f0xa5a_16 = v320 + 16;
            v318->f0xa50_64 = (uint64_t)v325;
            v323 = v318->f0xa58_16;
            v322 = v325;
            a1 = ((struct class_146545c10 *)(*(ptr_u *)&local_2b8[48]));
            xmm7 = trunc128_256(v329);
        continue_b154:
            v318->f0xa58_16 = v323 + 1;
            *(uint32_u *)(((char *)(v322)) + ((uint64_t)(uint16_t)v323 << 2)) = *(uint32_u *)(((char *)(v321)) + (v317 << 2));
            v317 = v317 + 1;
        }
        v344 = 0;
        for (;;) {
            if (v344 >= *(uint32_u *)(((char *)(sub_14086c920(((void *)(*(uint64_u *)&local_1a0[32]))))) + 4)) break;
            v345 = (struct s_143d64560_42 *)a1->f0xb0_64;
            v346 = (struct s_143d64560_53 *)sub_14086c920(((void *)(*(uint64_u *)&local_1a0[32])));
            v347 = v345->f0xa68_16;
            v348 = (void *)v346->f0x8_64;
            v349 = (void *)v345->f0xa60_64;
            if (v347 != v345->f0xa6a_16) {
                v350 = v347;
                v351 = v349;
            } else {
                v352 = (uint64_t)v347 << 3;
                v351 = (void *)sub_144d9c140(8, v352 + 128);
                memcpy(v351, v349, v352);
                if (v351 != NULL) {
                    *(uint64_u *)(((char *)(v351)) + v352) = 0;
                }
                v353 = ((char *)(v351)) + v352;
                *(v256_u *)(((char *)(v353)) + 8) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v353)) + 40) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v353)) + 72) = v256(0, 0, 0, 0);
                *(uint128_u *)(((char *)(v353)) + 104) = 0;
                *(uint64_u *)(((char *)(v353)) + 120) = 0;
                if (v349 != NULL) {
                    sub_144d9c130(((uint64_t)(v349)));
                }
                v345->f0xa6a_16 = v347 + 16;
                v345->f0xa60_64 = (uint64_t)v351;
                v350 = v345->f0xa68_16;
            }
            v345->f0xa68_16 = v350 + 1;
            *(uint64_u *)(((char *)(v351)) + ((uint64_t)(uint16_t)v350 << 3)) = *(uint64_u *)(((char *)(v348)) + (v344 << 3));
            v344 = v344 + 1;
        }
        v354 = 0;
        for (;;) {
            v355 = (struct s_143d64560_54 *)sub_14086c940(((void *)(*(uint64_u *)&local_1a0[32])));
            v356 = (struct s_143d64560_42 *)a1->f0xb0_64;
            if (v354 >= v355->f0x4_32) break;
            v357 = (struct s_143d64560_55 *)sub_14086c940(((void *)(*(uint64_u *)&local_1a0[32])));
            v358 = v356->f0xa78_16;
            v359 = (void *)v357->f0x8_64;
            v360 = (void *)v356->f0xa70_64;
            if (v358 != v356->f0xa7a_16) {
                v361 = v358;
                v362 = v360;
            } else {
                v363 = (uint64_t)v358 << 3;
                v362 = (void *)sub_144d9c140(8, v363 + 128);
                memcpy(v362, v360, v363);
                if (v362 != NULL) {
                    *(uint64_u *)(((char *)(v362)) + v363) = 0;
                }
                v364 = ((char *)(v362)) + v363;
                *(v256_u *)(((char *)(v364)) + 8) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v364)) + 40) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v364)) + 72) = v256(0, 0, 0, 0);
                *(uint128_u *)(((char *)(v364)) + 104) = 0;
                *(uint64_u *)(((char *)(v364)) + 120) = 0;
                if (v360 != NULL) {
                    sub_144d9c130(((uint64_t)(v360)));
                }
                v356->f0xa7a_16 = v358 + 16;
                v356->f0xa70_64 = (uint64_t)v362;
                v361 = v356->f0xa78_16;
            }
            v356->f0xa78_16 = v361 + 1;
            *(uint64_u *)(((char *)(v362)) + ((uint64_t)(uint16_t)v361 << 3)) = *(uint64_u *)(((char *)(v359)) + (v354 << 3));
            v354 = v354 + 1;
        }
        if ((int32_t)v356->f0xcf0_32 > 5) goto continue_b180;
        v365 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_2b8[64]));
        if (v365->f0x4_32 == 0) goto continue_b180;
        v366 = *(int32_u *)&local_2b8[32];
        v367 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_1a0[88]));
        v368 = ((struct s_140001140_32 *)(*(ptr_u *)&local_1a0[120]));
        v369 = (uint64_t)local_2b8 + (v366 << 2);
        *(uint64_u *)&local_1a0[56] = v366;
        v370 = v369 + 480;
        *(uint64_u *)&local_2b8[32] = v369 + 448;
        v371 = 0;
        v372 = 0;
        for (;;) {
            sub_1418853f0(((struct s_1418853f0_0 *)(local_238)));
            v373 = *(ptr_u *)&local_1a0[32];
            v374 = v371 << 2;
            *(uint32_u *)local_238 = *(uint32_u *)(v365->f0x8_64 + v374);
            *(uint128_t *)&local_238[16] = *(uint128_t *)(v368->f0x8_64 + v372);
            v375 = sub_1457b69e0(v373);
            v376 = *(ptr_u *)&local_1a0[32];
            *(uint8_t *)&local_238[56] = v375;
            v377 = sub_145d50560(v376);
            v378 = *(ptr_u *)&local_1a0[32];
            *(uint8_t *)&local_238[57] = v377;
            v379 = sub_145d50580(v378);
            v380 = *(ptr_u *)&local_1a0[32];
            *(uint8_t *)&local_238[68] = v379;
            *(uint8_t *)&local_238[76] = (uint8_t)sub_145d505a0(v380);
            v381 = (struct s_143d64560_42 *)a1->f0xb0_64;
            v382 = v381->f0xcf0_32;
            v381->f0xcf0_32 = v382 + 1;
            v383 = *(v256_u *)local_238;
            v384 = *(v256_u *)&local_238[32];
            v385 = ((char *)((void *)v381)) + (int64_t)v382 * 96;
            *(v256_u *)(((char *)(v385)) + 2800) = *(v256_u *)&local_238[64];
            *(v256_u *)(((char *)(v385)) + 2768) = v384;
            *(v256_u *)(((char *)(v385)) + 2736) = v383;
            v386 = v367->f0x20_32;
            *(uint32_u *)(*(uint64_u *)&local_2b8[32] + v374) = v371;
            *(uint32_u *)(v370 + v374) = v386;
            v387 = v371 + 1;
            if (v387 < v365->f0x4_32) {
                v371 = v387;
                v372 = v372 + 16;
            } else {
                break;
            }
        }
        *(uint64_u *)&local_2b8[32] = *(uint64_u *)&local_1a0[56] + v371 + 1;
    continue_b180:
        v243 = ((struct s_140001440_32 *)(*(ptr_u *)&local_2b8[40]));
        v388 = sub_145d50480(((void *)(*(uint64_u *)&local_1a0[32])));
        *(uint8_t *)(a1->f0xb0_64 + 2712) = v388;
        v389 = sub_145d504a0(((void *)(*(uint64_u *)&local_1a0[32])));
        *(uint8_t *)(a1->f0xb0_64 + 2713) = v389;
        v390 = sub_145d504c0(((void *)(*(uint64_u *)&local_1a0[32])));
        *(uint8_t *)(a1->f0xb0_64 + 2715) = v390;
        ((void (*)(FD_ANYARGS))sub_145d504e0)(*(uint64_u *)&local_1a0[32],   &v391);
        *(uint32_u *)(a1->f0xb0_64 + 2716) = v391;
        v392 = sub_145d50500(((void *)(*(uint64_u *)&local_1a0[32])));
        *(uint8_t *)(a1->f0xb0_64 + 2721) = v392;
        v393 = sub_145d50520(((void *)(*(uint64_u *)&local_1a0[32])));
        *(uint8_t *)(a1->f0xb0_64 + 2722) = v393;
    }
    v394 = (struct s_143d64560_42 *)a1->f0xb0_64;
    v395 = v394->f0xcf0_32;
    v394->f0xd00_32 = v395;
    v396 = v394->f0x664_32;
    if (v396 >= v395) {
        if (v396 > v395) {
            a1 = ((struct class_146545c10 *)(*(ptr_u *)&local_2b8[48]));
            v397 = ((uint64_t)v396 << 4) + ((uint64_t)v396 << 5);
            v398 = ((uint64_t)v395 << 4) + ((uint64_t)v395 << 5);
            do {
                v399 = ((char *)((void *)v394)) + v398;
                *(uint32_u *)(((char *)(v399)) + 1676) = 0;
                v400 = ((char *)(v399)) + 1680;
                v401 = *(uint64_u *)v400;
                if (v401 != 0) {
                    sub_144d9c130(v401);
                }
                *(uint32_u *)(((char *)(v399)) + 1672) = 0;
                *(uint64_u *)v400 = 0;
                v398 = v398 + 48;
            } while (v397 != v398);
        }
    } else {
        v402 = ((char *)((void *)v394)) + 1672;
        v403 = ((uint64_t)v395 << 4) + ((uint64_t)v395 << 5);
        v404 = ((uint64_t)v396 << 4) + ((uint64_t)v396 << 5);
        for (;;) {
            *(uint128_u *)(((char *)(v402)) + v404) = 0;
            v404 = v404 + 48;
            if (v403 == v404) break;
        }
    }
    v394->f0x664_32 = v395;
    v241 = ((struct class_146545c08 *)(*(ptr_u *)&local_2b8[56]));
    v405 = (struct s_143d64560_42 *)a1->f0xb0_64;
    if ((uint32_t)(uint64_t)v241 >= v405->f0xd00_32) {
        return (uint64_t)v241;
    }
    v406 = ((struct s_143d64560_59 *)(*(ptr_u *)&local_2b8[48]));
    *(uint64_u *)&local_2b8[32] = *(uint32_u *)&local_2b8[56];
    v407 = 0;
    do {
        *(uint32_u *)&local_238[40] = 0;
        *(v256_u *)&local_238[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_238 = (void *)&g_1465c10d8;
        *(uint32_u *)&local_238[88] = 0;
        *(uint32_u *)&local_238[64] = 0;
        *(uint128_t *)&local_238[48] = 0;
        *(uint64_u *)&local_238[77] = 0;
        *(uint64_u *)&local_238[72] = 0;
        *(uint128_t *)local_1d8 = 0;
        *(uint32_u *)&local_1d8[16] = 2;
        *(uint128_u *)&local_1d8[32] = 0;
        *(uint128_u *)&local_1d8[20] = 0;
        v408 = v405->f0x34_32;
        v405->f0x34_32 = v408 + 1;
        v409 = ((char *)((void *)v405)) + (uint64_t)v408 * 144;
        v410 = ((char *)(v409)) + 64;
        ((struct class_1465c1168 *)((struct class_1465c1168 *)v410))->ctor();
        *(ptr_u *)v410 = (void *)&g_1465c10d8;
        v411 = *(uint32_u *)&local_238[64];
        *(uint128_t *)(((char *)(v409)) + 112) = 0;
        *(uint32_u *)(((char *)(v409)) + 128) = v411;
        v412 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_238[72]));
        v413 = ((char *)(v409)) + 136;
        *(ptr_u *)v413 = v412;
        if (v412 != NULL) {
            sub_1450caf90(v412, v413);
        }
        *(uint32_u *)(((char *)(v409)) + 152) = *(uint32_u *)&local_238[88];
        *(uint64_u *)(((char *)(v409)) + 144) = *(uint64_u *)&local_238[80];
        v414 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1d8));
        v415 = ((char *)(v409)) + 160;
        *(ptr_u *)v415 = v414;
        if (v414 != NULL) {
            sub_1450caf90(v414, v415);
        }
        *(uint128_u *)(((char *)(v409)) + 168) = *(uint128_u *)&local_1d8[8];
        v416 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d8[24]));
        v417 = ((char *)(v409)) + 184;
        *(ptr_u *)v417 = v416;
        if (v416 != NULL) {
            sub_1450caf90(v416, v417);
        }
        *(uint128_t *)(((char *)(v409)) + 192) = *(uint128_t *)&local_1d8[32];
        *(ptr_u *)local_238 = (void *)&g_1465c10d8;
        v418 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d8[24]));
        if (v418 != NULL) {
            sub_1450cb0e0(v418, &local_1d8[24]);
        }
        *(uint64_u *)&local_1d8[24] = 0;
        v419 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1d8));
        if (v419 != NULL) {
            sub_1450cb0e0(v419, local_1d8);
        }
        *(uint64_u *)local_1d8 = 0;
        v420 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_238[72]));
        if (v420 != NULL) {
            sub_1450cb0e0(v420, &local_238[72]);
        }
        v421 = (struct s_143d64560_42 *)v406->f0xb0_64;
        v422 = v421->f0x3a4_32;
        v423 = (uint32_t)*(uint64_u *)&local_2b8[32] + (uint32_t)v407;
        v424 = (uint32_t)(*(uint64_u *)&local_2b8[56] + v407);
        v425 = (v424 << 4) + (v424 << 7);
        v421->f0x3a4_32 = v422 + 1;
        v426 = ((char *)((void *)v421)) + v424 * 96;
        v427 = *(v256_u *)(((char *)(v426)) + 2736);
        v428 = *(v256_u *)(((char *)(v426)) + 2768);
        v429 = ((char *)((void *)v421)) + (uint64_t)v422 * 96;
        *(v256_u *)(((char *)(v429)) + 1008) = *(v256_u *)(((char *)(v426)) + 2800);
        *(v256_u *)(((char *)(v429)) + 976) = v428;
        *(v256_u *)(((char *)(v429)) + 944) = v427;
        v430 = v406->f0xb0_64 + v425;
        *(uint8_t *)(v430 + 147) = 1;
        *(uint32_u *)(v430 + 180) = v423;
        v431 = (uint64_t)local_2b8 + (v407 << 2);
        *(uint32_u *)(v430 + 172) = *(uint32_u *)(v431 + 480);
        v432 = v406->f0xb0_64 + v425;
        *(uint32_u *)(v432 + 168) = *(uint32_u *)(v431 + 448);
        v433 = v406->f0x114_32;
        if (v433 != v406->f0x110_32) {
            v434 = v433;
            v435 = (void *)v406->f0x118_64;
        } else {
            v436 = (v433 < 2 ? 1 : v433 >> 1) + v433;
            v435 = (void *)sub_144d9c140(8, (uint64_t)v436 << 3);
            v437 = v406->f0x114_32;
            if (v437 != 0) {
                v438 = (void *)v406->f0x118_64;
                *(ptr_u *)&local_2b8[40] = v435;
                memcpy(v435, v438, (uint64_t)v437 << 3);
                v435 = *(ptr_u *)&local_2b8[40];
            }
            v439 = v406->f0x118_64;
            if (v439 != 0) {
                *(ptr_u *)&local_2b8[40] = v435;
                sub_144d9c130(v439);
                v435 = *(ptr_u *)&local_2b8[40];
            }
            v406->f0x118_64 = (uint64_t)v435;
            v406->f0x110_32 = v436;
            v434 = v406->f0x114_32;
        }
        v407 = v407 + 1;
        v406->f0x114_32 = v434 + 1;
        *(uint64_u *)(((char *)(v435)) + ((uint64_t)(uint32_t)v434 << 3)) = v432 + 64;
        v405 = (struct s_143d64560_42 *)v406->f0xb0_64;
        v440 = (uint32_t)*(uint64_u *)&local_2b8[32] + (uint32_t)v407;
    } while (v405->f0xd00_32 > v440);
    return v440;
}

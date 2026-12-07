#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce2980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce2910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf5fe0.h"

struct class_146673230 *class_14634df80::vf20(struct s_142ce2980_1 *a2)
{
    struct s_142ce2980_34 *v1;
    struct s_142ce2980_35 *v2;
    uint64_t v3, v4, v5, v6, v9, v12, v13, v32, v33, v34, v36, v37, v48, v49, v60, v61, v67, v71, v72,
        v73, v75, v76, v86, v87, v97, v107, v108, v109, v111, v112, v122, v123, v134, v135, v141, v145,
        v146, v147, v149, v150, v160, v161, v163, v164, v165;
    bool v7;
    uint32_t v8, v15, v18, v22, v92, v101;
    void *v10, *v29, *v38, *v47, *v54, *v68, *v77, *v85, *v104, *v113, *v121, *v124, *v128, *v142, *v151,
        *v159;
    struct class_146673230 *v11;
    uint16_t v14, v28, v46, v62, v63, v64, v65, v103, v136, v137, v138, v139;
    uint8_t v16, v24, v94, v95, v98;
    struct s_142ce2980_36 *v17;
    v256_t v19, v21, v23, v25, v26, v30, v31, v35, v39, v40, v41, v42, v43, v45, v50, v51, v55, v56, v57,
        v58, v69, v70, v74, v78, v79, v80, v81, v82, v84, v88, v89, v90, v91, v93, v99, v100, v105, v106,
        v110, v114, v115, v116, v117, v118, v120, v126, v129, v130, v131, v132, v143, v144, v148, v152,
        v153, v154, v155, v156, v158, v162;
    uint128_t v20, v44, v83, v119, v157;
    int32_t v27, v59, v102, v133;
    int8_t v52, v125;
    struct class_146673230 *v53, *v66;
    struct s_142ce2980_40 *v96;
    struct class_146673230 *v127, *v140;
    uint8_t local_658[80];
    uint8_t local_608[196];
    uint8_t local_544[92];
    uint8_t local_4e8[16];
    uint8_t local_4d8[160];
    uint8_t local_438[196];
    uint8_t local_374[20];
    uint8_t local_360[72];
    uint128_t local_318;
    uint32_t local_308;
    uint8_t local_268[196];
    uint8_t local_1a4[20];
    uint8_t local_190[72];
    uint128_t local_148;
    uint32_t local_138;

    v1 = (struct s_142ce2980_34 *)sub_144f200a0(*(uint32_u *)(a2->f0x108_64 + 104));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_146673230 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            v12 = v2->f0x18_64;
            *(ptr_u *)&local_658[40] = v11;
            if (v12 != 0) {
                sub_14004c030(v2, v11);
                v11 = ((struct class_146673230 *)(*(ptr_u *)&local_658[40]));
            }
            ((struct class_146673230 *)(v11))->ctor(v1, ((struct s_145bf6240_1 *)(this->f0x20_64)));
            v13 = *(uint64_u *)&local_658[40] + 352;
            v14 = *(uint16_u *)v13;
            if (((uint8_t)~(uint32_t)v14 & 0x14) != 0) {
                *(uint16_u *)v13 = (uint32_t)v14 | 0x14;
            }
            if (((uint8_t)v14 & 2) == 0 && this->f0x34_8 != 0) {
                *(uint16_u *)v13 = v14 | 0x16;
            }
            sub_1407d1e30(((struct class_1466e56c0 *)(local_608)));
            if (v1 == NULL) {
                v15 = 0x1ffff;
            } else {
                v16 = v1->f0x30_8;
                v17 = ((struct s_142ce2980_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
                v18 = (uint32_t)(((uint64_t)v1 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                v15 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_608[56] = v15;
            v19 = *(v256_u *)local_608;
            v20 = *(uint128_u *)&local_608[32];
            v21 = *(v256_u *)&local_608[80];
            *(uint64_u *)&local_268[64] = *(uint64_u *)&local_608[64];
            *(uint64_u *)&local_268[48] = *(uint64_u *)&local_608[48];
            v22 = *(uint32_u *)&local_608[56];
            *(v256_u *)local_268 = v19;
            v23 = *(v256_u *)&local_608[96];
            *(uint128_u *)&local_268[32] = v20;
            *(uint32_u *)&local_268[56] = v22;
            *(uint32_u *)&local_268[60] = *(uint32_u *)&local_608[60];
            *(uint32_u *)&local_268[72] = *(uint32_u *)&local_608[72];
            *(v256_u *)&local_268[80] = v21;
            *(v256_u *)&local_268[96] = v23;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v24 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint8_t *)&local_268[128] = *(uint8_t *)&local_608[128];
                if (v24 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint8_t *)&local_268[128] = *(uint8_t *)&local_608[128];
            }
            v25 = *(v256_u *)&local_608[136];
            v26 = *(v256_u *)&local_608[164];
            v27 = *(uint32_u *)&local_544[16];
            *(uint32_u *)&local_268[132] = *(uint32_u *)&local_608[132];
            *(v256_u *)&local_268[136] = v25;
            *(v256_u *)&local_268[164] = v26;
            *(uint32_u *)&local_1a4[16] = v27;
            if (v27 != 0) {
                memcpy(local_1a4, local_544, (int64_t)v27 << 2);
            }
            *(ptr_u *)&local_658[48] = local_544;
            v28 = *(uint16_u *)&local_544[28];
            *(uint64_u *)local_190 = 0;
            *(uint32_u *)&local_190[8] = 0;
            if (v28 != 0) {
                *(uint16_u *)&local_190[8] = v28;
                *(uint16_u *)&local_190[10] = v28;
                v29 = (void *)sub_144d9c140(4, (uint64_t)v28 << 2);
                v30 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v31 = v_eq32x8(v30, v30);
                v32 = (uint64_t)v28 + 0x3fffffffffffffff;
                v33 = v32 & 0x3fffffffffffffff;
                v34 = v33 - ((uint32_t)v32 & 7) + 8;
                v35 = or256(v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v36 = 0;
                v37 = 0;
                do {
                    v38 = ((char *)(v29)) + v36;
                    v36 = v36 + 32;
                    v39 = v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0);
                    v40 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v38 + 24), (uint128_t)((uint64_t)v38 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v38 + 16), (uint128_t)((uint64_t)v38 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v38 + 8), (uint128_t)((uint64_t)v38 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v38, (uint128_t)((uint64_t)v38 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v41 = xor256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), v31);
                    v42 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)));
                    v43 = xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v31);
                    v44 = (((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v41, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v41)));
                    v45 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v44, v44, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v29,   v37,   0,   trunc128_256(v45),   0,   extract128_256(v45, 128));
                    v37 = v37 + 8;
                } while (v34 != v37);
                *(ptr_u *)local_190 = v29;
                v46 = *(uint16_u *)&local_190[8];
                if (v46 != 0) {
                    v47 = *(ptr_u *)&local_544[20];
                    v48 = (uint32_t)v46 << 2;
                    v49 = 0;
                    do {
                        *(uint32_u *)(((char *)(v29)) + v49) = *(uint32_u *)(((char *)(v47)) + v49);
                        v49 = v49 + 4;
                    } while (v48 != v49);
                }
            }
            v50 = *(v256_u *)&local_544[60];
            v51 = *(v256_u *)&local_544[36];
            v52 = *(uint8_t *)&local_4e8[15];
            *(ptr_u *)&local_658[64] = local_4e8;
            *(v256_u *)&local_190[40] = v50;
            *(v256_u *)&local_190[16] = v51;
            if (v52 < 0) {
                local_148 = *(uint128_t *)local_4e8;
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(&local_148)), ((void *)(*(uint64_u *)local_4e8)), *(uint16_u *)&local_4e8[8]);
            }
            *(ptr_u *)&local_658[56] = &local_138;
            *(ptr_u *)&local_658[72] = local_4d8;
            memcpy(&local_138, local_4d8, 157);
            v53 = ((struct class_146673230 *)(*(ptr_u *)&local_658[40]));
            local_138 = this->f0x28_32;
            *(uint32_u *)&local_268[140] = 1;
            v54 = ((char *)((void *)v53)) + 528;
            v55 = *(v256_u *)&local_268[32];
            v56 = *(v256_u *)&local_268[64];
            v57 = *(v256_u *)&local_268[96];
            *(v256_u *)v54 = *(v256_u *)local_268;
            *(v256_u *)(((char *)((void *)v53)) + 560) = v55;
            *(v256_u *)(((char *)((void *)v53)) + 592) = v56;
            *(v256_u *)(((char *)((void *)v53)) + 624) = v57;
            v53->f0x290_8 = *(uint8_t *)&local_268[128];
            v53->f0x294_32 = *(uint32_u *)&local_268[132];
            v58 = *(v256_u *)&local_268[136];
            *(v256_u *)(((char *)((void *)v53)) + 692) = *(v256_u *)&local_268[164];
            *(v256_u *)(((char *)((void *)v53)) + 664) = v58;
            if ((void *)v54 != local_268) {
                v59 = *(uint32_u *)&local_1a4[16];
                v53->f0x2e4_32 = v59;
                if (v59 != 0) {
                    v60 = (int64_t)v59 << 2;
                    v61 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v53)) + v61 + 724) = *(uint32_u *)(local_658 + v61 + 1204);
                        v61 = v61 + 4;
                    } while (v60 != v61);
                }
            }
            if ((void *)&v53->f0x2e8_64 != local_190) {
                v62 = v53->f0x2f0_16;
                v63 = *(uint16_u *)&local_190[8];
                if (v62 == v63 || v53->f0x2f2_16 == 0) {
                    v64 = v62;
                    v65 = v63;
                    v66 = v53;
                } else {
                    v67 = v53->f0x2e8_64;
                    if (v67 == 0) {
                        v64 = v62;
                        v65 = v63;
                        v66 = v53;
                    } else {
                        sub_144d9c130(v67);
                        v66 = ((struct class_146673230 *)(*(ptr_u *)&local_658[40]));
                        v64 = v66->f0x2f0_16;
                        v65 = *(uint16_u *)&local_190[8];
                    }
                }
                if (v64 != v65) {
                    v66->f0x2f0_16 = v65;
                    v66->f0x2f2_16 = v65;
                    if (v65 == 0) {
                        v53->f0x2e8_64 = 0;
                        v53 = v66;
                        goto L_b50;
                    }
                    v68 = (void *)sub_144d9c140(4, (uint32_t)v65 << 2);
                    v69 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v70 = v_eq32x8(v69, v69);
                    v71 = (uint64_t)v65 + 0x3fffffffffffffff;
                    v72 = v71 & 0x3fffffffffffffff;
                    v73 = v72 - ((uint32_t)v71 & 7) + 8;
                    v74 = or256(v_shuffle64x4(zext256_64(v72), zext256_64(v72), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v75 = 0;
                    v76 = 0;
                    do {
                        v77 = ((char *)(v68)) + v75;
                        v75 = v75 + 32;
                        v78 = v_shuffle64x4(zext256_64(v76), zext256_64(v76), 0, 0, 0, 0);
                        v79 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v77 + 24), (uint128_t)((uint64_t)v77 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v77 + 16), (uint128_t)((uint64_t)v77 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v77 + 8), (uint128_t)((uint64_t)v77 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v77, (uint128_t)((uint64_t)v77 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v80 = xor256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), v70);
                        v81 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v78, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v74)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v78, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v74)));
                        v82 = xor256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), v70);
                        v83 = (((uint128_t)v_truncsats32to16x4(extract128_256(v82, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v82))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v80, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v80)));
                        v84 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v83, v83, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v68,   v76,   0,   trunc128_256(v84),   0,   extract128_256(v84, 128));
                        v76 = v76 + 8;
                    } while (v73 != v76);
                    v66 = ((struct class_146673230 *)(*(ptr_u *)&local_658[40]));
                    v66->f0x2e8_64 = (uint64_t)v68;
                    v65 = v66->f0x2f0_16;
                } else {
                    v68 = (void *)v53->f0x2e8_64;
                }
                if (v65 == 0) {
                    v53 = v66;
                } else {
                    v85 = *(ptr_u *)local_190;
                    v86 = (uint32_t)v65 << 2;
                    v87 = 0;
                    do {
                        *(uint32_u *)(((char *)(v68)) + v87) = *(uint32_u *)(((char *)(v85)) + v87);
                        v87 = v87 + 4;
                    } while (v86 != v87);
                    v53 = v66;
                }
            }
        L_b50:
            v88 = *(v256_u *)&local_190[16];
            *(v256_u *)(((char *)((void *)v53)) + 784) = *(v256_u *)&local_190[40];
            *(v256_u *)(((char *)((void *)v53)) + 760) = v88;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v53)) + 816)), ((struct s_140008d40_0 *)(&local_148)));
            memcpy(((char *)((void *)v53)) + 832, ((void *)(*(uint64_u *)&local_658[56])), 157);
            v89 = *(v256_u *)&local_608[32];
            v90 = *(v256_u *)local_608;
            v91 = *(v256_u *)&local_608[80];
            *(uint64_u *)&local_438[64] = *(uint64_u *)&local_608[64];
            v92 = *(uint32_u *)&local_608[72];
            *(v256_u *)&local_438[32] = v89;
            v93 = *(v256_u *)&local_608[96];
            *(v256_u *)local_438 = v90;
            *(uint32_u *)&local_438[72] = v92;
            *(v256_u *)&local_438[80] = v91;
            *(v256_u *)&local_438[96] = v93;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v94 = *(uint8_t *)&local_608[128];
                v95 = v94;
                v96 = ((struct s_142ce2980_40 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint8_t *)&local_438[128] = v94;
                if (v96->f0x8_8 != 0) {
                    v97 = 232;
                } else {
                    sub_1455db994();
                    v97 = 232;
                }
            } else {
                v98 = *(uint8_t *)&local_608[128];
                *(uint8_t *)&local_438[128] = v98;
                v97 = 232;
                v95 = v98;
            }
            v99 = *(v256_u *)&local_608[136];
            v100 = *(v256_u *)&local_608[164];
            v101 = *(uint32_u *)&local_608[132];
            v102 = *(uint32_u *)&local_544[16];
            *(ptr_u *)&local_658[56] = &local_148;
            *(uint32_u *)&local_438[132] = v101;
            *(v256_u *)&local_438[136] = v99;
            *(v256_u *)&local_438[164] = v100;
            *(uint32_u *)&local_374[16] = v102;
            if (v102 != 0) {
                memcpy(local_374, ((void *)(*(uint64_u *)&local_658[48])), (int64_t)v102 << 2);
            }
            *(uint64_u *)local_360 = 0;
            *(uint32_u *)&local_360[8] = 0;
            *(ptr_u *)&local_658[48] = ((char *)((void *)local_608)) + v97;
            v103 = *(uint16_u *)&local_544[28];
            if (v103 != 0) {
                *(uint16_u *)&local_360[8] = v103;
                *(uint16_u *)&local_360[10] = v103;
                v104 = (void *)sub_144d9c140(4, (uint64_t)v103 << 2);
                v105 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v106 = v_eq32x8(v105, v105);
                v107 = (uint64_t)v103 + 0x3fffffffffffffff;
                v108 = v107 & 0x3fffffffffffffff;
                v109 = v108 - ((uint32_t)v107 & 7) + 8;
                v110 = or256(v_shuffle64x4(zext256_64(v108), zext256_64(v108), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v111 = 0;
                v112 = 0;
                do {
                    v113 = ((char *)(v104)) + v111;
                    v111 = v111 + 32;
                    v114 = v_shuffle64x4(zext256_64(v112), zext256_64(v112), 0, 0, 0, 0);
                    v115 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v113 + 24), (uint128_t)((uint64_t)v113 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v113 + 16), (uint128_t)((uint64_t)v113 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v113 + 8), (uint128_t)((uint64_t)v113 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v113, (uint128_t)((uint64_t)v113 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v116 = xor256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), v106);
                    v117 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v114, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v110)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v114, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v110)));
                    v118 = xor256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), v106);
                    v119 = (((uint128_t)v_truncsats32to16x4(extract128_256(v118, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v118))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v116, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v116)));
                    v120 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v119, v119, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v104,   v112,   0,   trunc128_256(v120),   0,   extract128_256(v120, 128));
                    v112 = v112 + 8;
                } while (v109 != v112);
                v121 = *(ptr_u *)&local_544[20];
                v122 = (uint32_t)v103 << 2;
                *(ptr_u *)local_360 = v104;
                v123 = 0;
                do {
                    *(uint32_u *)(((char *)(v104)) + v123) = *(uint32_u *)(((char *)(v121)) + v123);
                    v123 = v123 + 4;
                } while (v122 != v123);
            }
            v124 = *(ptr_u *)&local_658[48];
            v125 = *(uint8_t *)&local_4e8[15];
            v126 = *(v256_u *)v124;
            *(v256_u *)&local_360[40] = *(v256_u *)(((char *)(v124)) + 24);
            *(v256_u *)&local_360[16] = v126;
            if (v125 < 0) {
                local_318 = *(uint128_t *)*(uint64_u *)&local_658[64];
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(&local_318)), ((void *)(*(uint64_u *)local_4e8)), *(uint16_u *)&local_4e8[8]);
                v95 = *(uint8_t *)&local_438[128];
            }
            memcpy(&local_308, ((void *)(*(uint64_u *)&local_658[72])), 157);
            v127 = ((struct class_146673230 *)(*(ptr_u *)&local_658[40]));
            local_308 = this->f0x2c_32;
            v128 = ((char *)((void *)v127)) + 992;
            v129 = *(v256_u *)local_438;
            v130 = *(v256_u *)&local_438[32];
            v131 = *(v256_u *)&local_438[64];
            *(v256_u *)(((char *)((void *)v127)) + 1088) = *(v256_u *)&local_438[96];
            *(v256_u *)(((char *)((void *)v127)) + 1056) = v131;
            *(v256_u *)(((char *)((void *)v127)) + 1024) = v130;
            *(v256_u *)v128 = v129;
            v127->f0x460_8 = v95;
            v127->f0x464_32 = *(uint32_u *)&local_438[132];
            v132 = *(v256_u *)&local_438[136];
            *(v256_u *)(((char *)((void *)v127)) + 1156) = *(v256_u *)&local_438[164];
            *(v256_u *)(((char *)((void *)v127)) + 1128) = v132;
            if ((void *)v128 != local_438) {
                v133 = *(uint32_u *)&local_374[16];
                v127->f0x4b4_32 = v133;
                if (v133 != 0) {
                    v134 = (int64_t)v133 << 2;
                    v135 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v127)) + v135 + 1188) = *(uint32_u *)(local_658 + v135 + 740);
                        v135 = v135 + 4;
                    } while (v134 != v135);
                }
            }
            if ((void *)&v127->f0x4b8_64 != local_360) {
                v136 = v127->f0x4c0_16;
                v137 = *(uint16_u *)&local_360[8];
                if (v136 == v137 || v127->f0x4c2_16 == 0) {
                    v138 = v136;
                    v139 = v137;
                    v140 = v127;
                } else {
                    v141 = v127->f0x4b8_64;
                    if (v141 == 0) {
                        v138 = v136;
                        v139 = v137;
                        v140 = v127;
                    } else {
                        sub_144d9c130(v141);
                        v140 = ((struct class_146673230 *)(*(ptr_u *)&local_658[40]));
                        v138 = v140->f0x4c0_16;
                        v139 = *(uint16_u *)&local_360[8];
                    }
                }
                if (v138 != v139) {
                    v140->f0x4c0_16 = v139;
                    v140->f0x4c2_16 = v139;
                    if (v139 == 0) {
                        v127->f0x4b8_64 = 0;
                        v127 = v140;
                        goto L_b84;
                    }
                    v142 = (void *)sub_144d9c140(4, (uint32_t)v139 << 2);
                    v143 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v144 = v_eq32x8(v143, v143);
                    v145 = (uint64_t)v139 + 0x3fffffffffffffff;
                    v146 = v145 & 0x3fffffffffffffff;
                    v147 = v146 - ((uint32_t)v145 & 7) + 8;
                    v148 = or256(v_shuffle64x4(zext256_64(v146), zext256_64(v146), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v149 = 0;
                    v150 = 0;
                    do {
                        v151 = ((char *)(v142)) + v149;
                        v149 = v149 + 32;
                        v152 = v_shuffle64x4(zext256_64(v150), zext256_64(v150), 0, 0, 0, 0);
                        v153 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v151 + 24), (uint128_t)((uint64_t)v151 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v151 + 16), (uint128_t)((uint64_t)v151 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v151 + 8), (uint128_t)((uint64_t)v151 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v151, (uint128_t)((uint64_t)v151 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v154 = xor256(v_shuffle64x4(v153, v153, 0, 2, 1, 3), v144);
                        v155 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v152, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v148)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v152, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v148)));
                        v156 = xor256(v_shuffle64x4(v155, v155, 0, 2, 1, 3), v144);
                        v157 = (((uint128_t)v_truncsats32to16x4(extract128_256(v156, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v156))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v154, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v154)));
                        v158 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v157, v157, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v142,   v150,   0,   trunc128_256(v158),   0,   extract128_256(v158, 128));
                        v150 = v150 + 8;
                    } while (v147 != v150);
                    v140 = ((struct class_146673230 *)(*(ptr_u *)&local_658[40]));
                    v140->f0x4b8_64 = (uint64_t)v142;
                    v139 = v140->f0x4c0_16;
                } else {
                    v142 = (void *)v127->f0x4b8_64;
                }
                if (v139 == 0) {
                    v127 = v140;
                } else {
                    v159 = *(ptr_u *)local_360;
                    v160 = (uint32_t)v139 << 2;
                    v161 = 0;
                    do {
                        *(uint32_u *)(((char *)(v142)) + v161) = *(uint32_u *)(((char *)(v159)) + v161);
                        v161 = v161 + 4;
                    } while (v160 != v161);
                    v127 = v140;
                }
            }
        L_b84:
            v162 = *(v256_u *)&local_360[16];
            *(v256_u *)(((char *)((void *)v127)) + 1248) = *(v256_u *)&local_360[40];
            *(v256_u *)(((char *)((void *)v127)) + 1224) = v162;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v127)) + 1280)), ((struct s_140008d40_0 *)(&local_318)));
            memcpy(((char *)((void *)v127)) + 1296, &local_308, 157);
            sub_1403c9020(((struct s_140008d40_0 *)(&local_318)));
            if (*(uint16_u *)&local_360[10] != 0) {
                v163 = *(uint64_u *)local_360;
                if (v163 != 0) {
                    sub_144d9c130(v163);
                }
            }
            sub_1403c9020(((struct s_140008d40_0 *)(*(uint64_u *)&local_658[56])));
            if (*(uint16_u *)&local_190[10] != 0) {
                v164 = *(uint64_u *)local_190;
                if (v164 != 0) {
                    sub_144d9c130(v164);
                }
            }
            sub_1403c9020(((struct s_140008d40_0 *)(*(uint64_u *)&local_658[64])));
            if (*(uint16_u *)&local_544[30] != 0) {
                v165 = *(uint64_u *)&local_544[20];
                if (v165 != 0) {
                    sub_144d9c130(v165);
                }
            }
            return ((struct class_146673230 *)(*(ptr_u *)&local_658[40]));
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

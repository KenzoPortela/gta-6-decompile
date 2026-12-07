#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424484d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f920.h"
#include "americas/src/sub_story/game/peds/peds_1404b7120.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/peds/peds_1407c36d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c4390.h"
#include "americas/src/sub_story/game/scene/scene_140952420.h"
#include "americas/src/sub_story/game/vfx/vfx_140984280.h"
#include "americas/src/sub_story/game/camera/camera_142448f60.h"
#include "americas/src/sub_story/game/vfx/vfx_142448f90.h"
#include "americas/src/sub_story/game/camera/camera_142449000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/stats/stats_144fc2280.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/audio/audio_1453d32f0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/system/system_1453f62d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14542ba00.h"
#include "americas/src/sub_story/game/system/system_14555d150.h"
#include "americas/src/sub_story/game/system/system_14555d570.h"
#include "americas/src/sub_story/game/system/system_14555d600.h"

void class_146546070::vf2(void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v9, v11, v12, v13, v14, v16, v21, v23, v24, v25, v30, v54, v55, v56,
        v62, v71, v80, v88, v89, v92;
    uint64_t v3, v7, v10, v15, v18, v19, v22, v26, v27, v28, v36, v37, v38, v39, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v57, v61, v64, v65, v66, v70, v73, v78, v91;
    struct s_1424484d0_37 *v8;
    struct s_1424484d0_32 *v17, *v90;
    struct s_1424484d0_33 *v20;
    void *v29, *v33, *v34, *v59, *v60, *v63, *v68, *v69, *v72, *v74;
    bool v31;
    struct s_1424484d0_34 *v32;
    struct s_1424484d0_36 *v35;
    struct s_140092760_0 *v40;
    struct s_142448f90_0 *v41;
    struct s_144debad0_0 *v42;
    struct s_140092760_0 *v43;
    int32_t v58, v67;
    struct s_1424484d0_38 *v75;
    struct s_1452cda60_0 *v76;
    struct s_1452cda60_1 *v77;
    struct s_140092760_0 *v79;
    uint16_t v81;
    struct s_140092760_0 *v82;
    struct s_1424484d0_39 *v83;
    float v84, v85, v86;
    uint128_t v87;
    uint8_t local_1d8[55];
    uint8_t local_1a1;
    uint8_t local_1a0[8];
    uint8_t local_198[8];
    uint64_t local_190;
    uint8_t local_188[8];
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[32];
    uint8_t local_148[24];
    uint64_t local_130;
    uint8_t local_128[176];

    sub_144e52970(&local_1a1, 0);
    v1 = *(uint32_u *)a2;
    if (v1 == 2) {
        v2 = this->f0x50_32;
        v3 = this->f0x58_64;
        v4 = v2 << 4;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)((v5 & 0xf) + ((uint64_t)(v5 >> 4) * 2576 + v3)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(v5 >> 4) * 2576 + (v5 & 0xf) * 160;
        if (v7 == (uint64_t)(v2 & 0xfffffff) * 2576) {
            sub_144e52950(local_1a1);
            return;
        }
        v8 = (struct s_1424484d0_37 *)(v7 + 16 + v3);
        v9 = v4;
        do {
            v10 = this->f0x10_64;
            if (v10 == 0) goto continue_b84;
            v8->f0x39_8 = 5;
            VCALL(&v8->f0x30_64, 1)(((char *)((void *)v8)) + 48, v8, v10, 1);
            if (v8->f0x38_8 != 5) {
                if (v5 != v9) {
                    for (;;) {
                        v11 = v5 + 1;
                        if (v11 >= v9) {
                            if (v11 == v9) break;
                            v5 = v11;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v11 & 0xf) + ((uint64_t)(v11 >> 4) * 2576 + v3)))) {
                                v5 = v11;
                                goto continue_b84;
                            }
                            v5 = v11;
                        }
                    }
                    v5 = v9;
                } else {
                    v9 = v5;
                }
            } else {
                if (v5 != v9) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)((v5 & 0xf) + ((uint64_t)(v5 >> 4) * 2576 + v3)))) break;
                        v12 = v5 + 1;
                        if (v9 == v12) {
                            v5 = v9;
                            break;
                        }
                        v5 = v12;
                    }
                }
                sub_1407c4390(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 80)), v5);
                v3 = this->f0x58_64;
                v13 = this->f0x50_32 << 4;
                if (v5 == v13) {
                    v9 = v5;
                } else {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)((v5 & 0xf) + ((uint64_t)(v5 >> 4) * 2576 + v3)))) {
                            v9 = v13;
                            break;
                        }
                        v14 = v5 + 1;
                        if (v13 == v14) {
                            v9 = v13;
                            v5 = v9;
                            break;
                        }
                        v5 = v14;
                    }
                }
            }
        continue_b84:
            v15 = (v5 & 0xf) * 160 + ((uint64_t)(v5 >> 4) * 2576 + v3);
            v8 = (struct s_1424484d0_37 *)(v15 + 16);
        } while (v15 != (uint64_t)(this->f0x50_32 & 0xfffffff) * 2576 + this->f0x58_64);
    } else {
        if (v1 != 3) {
            sub_144e52950(local_1a1);
            return;
        }
        this->f0x24_32 = 0;
        v16 = this->f0x44_32;
        if (v16 != 0) {
            v17 = (struct s_1424484d0_32 *)this->f0x48_64;
            v18 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 5);
            v19 = 0;
            do {
                v20 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)((void *)v17)) + v19)));
                if (v20 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v20->f0x30_64)));
                }
                v19 = v19 + 48;
            } while (v18 != v19);
        }
        this->f0x44_32 = 0;
        this->f0x34_32 = 0;
        v21 = this->f0x50_32;
        v22 = this->f0x58_64;
        v23 = v21 << 4;
        if (v23 == 0) {
            v24 = 0;
        } else {
            v24 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)((v24 & 0xf) + ((uint64_t)(v24 >> 4) * 2576 + v22)))) break;
                v25 = v24 + 1;
                if (v23 == v25) {
                    v24 = v23;
                    break;
                }
                v24 = v25;
            }
        }
        v26 = (uint64_t)(v21 & 0xfffffff) * 2576;
        v27 = (uint64_t)(v24 >> 4) * 2576 + (v24 & 0xf) * 160;
        if (v27 != v26) {
            v28 = v26 + 16;
            v29 = (void *)(v27 + 16);
            do {
                *(uint8_t *)(((char *)(v29)) + v22 + 57) = 5;
                if (v24 == v23) {
                    v30 = v23;
                    goto continue_b22;
                }
                v30 = v24 + 1;
                for (;;) {
                    v31 = v30 == v23;
                    if (v30 >= v23) {
                        if (v31) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)((v30 & 0xf) + ((uint64_t)(v30 >> 4) * 2576 + v22)))) goto continue_b22;
                    v30 = v30 + 1;
                }
                v30 = v23;
            continue_b22:
                v29 = (void *)((uint64_t)(v30 >> 4) * 2576 + (v30 & 0xf) * 160 + 16);
                v24 = v30;
            } while ((uint64_t)v29 != v28);
        }
        v32 = (struct s_1424484d0_34 *)this->f0x10_64;
        if (v32 == NULL) {
            sub_144e52950(local_1a1);
            return;
        }
        v33 = ((char *)((void *)this)) + 32;
        v34 = ((char *)((void *)this)) + 48;
        sub_14555d150(((char *)((void *)v32)) + (uint64_t)v32->f0x78_32 * 48 + 128, ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
        sub_14555d570(((char *)((void *)v32)) + (uint64_t)v32->f0x78_32 * 48 + 128, ((struct s_14065f9a0_0 *)(v33)));
        sub_14555d600(((char *)((void *)v32)) + (uint64_t)v32->f0x78_32 * 48 + 128, ((struct s_14065f9a0_0 *)(v34)));
        if (this->f0x34_32 != 0 || this->f0x24_32 != 0 || this->f0x44_32 != 0 || this->f0x54_32 != 0) {
            v35 = ((struct s_140295a80_34 *)(*(ptr_u *)*(uint64_u *)(v32->f0x1d0_64 + 8)));
            if ((uint8_t)sub_14049f920(v35) != 0) {
                if (this->f0x24_32 != 0) {
                    v36 = (uint64_t)local_1d8 - (uint64_t)local_128;
                    *(uint64_u *)&local_148[16] = v36 + 88;
                    *(uint64_u *)&local_148[8] = v36 + 72;
                    v37 = 0;
                    do {
                        v38 = v37 << 3;
                        sub_140092750(local_188, sub_144d9e2f0(((struct s_1400525e0_35 *)(*(uint64_u *)(this->f0x28_64 + v38))), 0x56b9106c));
                        sub_140092750(local_198, sub_144d9e2f0(((struct s_1400525e0_35 *)(*(uint64_u *)(this->f0x28_64 + v38))), 0x38cf6738));
                        sub_140092750(local_1a0, sub_144d9e2f0(((struct s_1400525e0_35 *)(*(uint64_u *)(this->f0x28_64 + v38))), 0xa6a28692));
                        sub_144debac0(local_148, ((void *)(sub_144d9e2f0(((struct s_1400525e0_35 *)(*(uint64_u *)(this->f0x28_64 + v38))), 0xcff74a31))));
                        sub_140092750(&local_130, sub_144d9e2f0(((struct s_1400525e0_35 *)(*(uint64_u *)(this->f0x28_64 + v38))), 0x81f504f9));
                        v39 = *(uint64_u *)local_188;
                        if ((uint8_t)sub_142448f60(((struct s_140088f00_0 *)(v39))) == 0) goto continue_b50;
                        local_190 = 1;
                        sub_142448f90(((struct s_14001a900_38 *)(v39)), &local_190);
                        v40 = ((struct s_140014c20_0 *)(*(ptr_u *)local_198));
                        local_16c = 0;
                        sub_140092760(v40, &local_16c);
                        v41 = ((struct s_14001a900_38 *)(*(ptr_u *)local_1a0));
                        local_180 = 1;
                        sub_142448f90(v41, &local_180);
                        v42 = ((struct s_140014c20_0 *)(*(ptr_u *)local_148));
                        local_170 = 0xffffffff;
                        sub_144debad0(v42, &local_170);
                        v43 = (struct s_140092760_0 *)local_130;
                        local_174 = 0;
                        sub_140092760(v43, &local_174);
                        v44 = local_180;
                        v45 = *(uint64_u *)&local_148[16];
                        local_178 = 2;
                        v46 = v44 + (uint64_t)&local_180;
                        v47 = v44 != 1 ? v46 : 0;
                        v48 = sub_144fc2280(((void *)((uint8_t)sub_1402a6b60(((void *)(v44 == 1 ? v44 : v45 + v44))) == 0 ? (uint64_t)&g_14678d1ba : v47)), 0);
                        v49 = sub_1453f62d0(((void *)(*(uint64_u *)&g_146d9e8a8)), *(uint16_u *)&g_146d9e8c4, (uint32_t)v48, &local_178);
                        if (local_178 == 0) {
                            v50 = local_190;
                            v51 = v50 != 1 ? v50 + (uint64_t)&local_190 : 0;
                            v52 = (uint8_t)sub_1402a6b60(((void *)(v50 == 1 ? v50 : *(uint64_u *)&local_148[8] + v50))) == 0 ? (uint64_t)&g_14678d1ba : v51;
                            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, v52,   &v53);
                            v54 = local_16c;
                            v55 = local_170;
                            *(ptr_u *)local_168 = v35;
                            *(uint32_u *)&local_168[8] = v53;
                            *(ptr_u *)local_128 = local_168;
                            *(uint32_u *)&local_168[12] = v54;
                            v56 = local_174;
                            *(uint64_u *)&local_168[16] = v49;
                            *(uint32_u *)&local_168[24] = v55;
                            *(ptr_u *)&local_128[8] = (void *)sub_142449000;
                            *(ptr_u *)&local_128[16] = (void *)sub_1403a85f0;
                            *(ptr_u *)&local_128[24] = (void *)sub_140004380;
                            *(uint32_u *)&local_168[28] = v56;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_128)));
                            v44 = local_180;
                            v46 = v44 + (uint64_t)&local_180;
                        }
                        if (((v46 == 0) | (v44 == 1)) == 0) {
                            v57 = *(uint64_u *)&g_149e4ff18;
                            if (((v57 <= v46) & (v57 != 0) & (v57 + 0x1000000 > v46)) == 0) {
                                sub_144d9c130(v46);
                            } else {
                                v58 = *(uint32_u *)&g_149e4ff10;
                                if (v58 != 0) {
                                    v59 = *(ptr_u *)&g_149e4ff08;
                                    v60 = v59;
                                    v61 = ((uint64_t)(uint32_t)v58 << 3) + ((uint64_t)(uint32_t)v58 << 4);
                                    for (;;) {
                                        if (*(uint64_u *)v60 == v46) {
                                            *(uint8_t *)(((char *)(v60)) + 16) = 0;
                                            break;
                                        }
                                        if (v61 == 24) break;
                                        v60 = ((char *)(v60)) + 24;
                                        v61 = v61 - 24;
                                    }
                                    if (v58 >= 1) {
                                        v62 = v58 - 1;
                                        v63 = ((char *)(v59)) + (uint64_t)v62 * 24;
                                        if (*(uint64_u *)v63 == v46) {
                                            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v63)) + 8);
                                            *(uint32_u *)&g_149e4ff10 = v62;
                                        }
                                    }
                                }
                            }
                        }
                        v64 = local_190;
                        v65 = v64 + (uint64_t)&local_190;
                        if (((v65 == 0) | (v64 == 1)) != 0) goto continue_b50;
                        v66 = *(uint64_u *)&g_149e4ff18;
                        if (((v66 <= v65) & (v66 != 0) & (v66 + 0x1000000 > v65)) == 0) {
                            sub_144d9c130(v65);
                        } else {
                            v67 = *(uint32_u *)&g_149e4ff10;
                            if (v67 == 0) goto continue_b50;
                            v68 = *(ptr_u *)&g_149e4ff08;
                            v69 = v68;
                            v70 = ((uint64_t)(uint32_t)v67 << 3) + ((uint64_t)(uint32_t)v67 << 4);
                            for (;;) {
                                if (*(uint64_u *)v69 == v65) {
                                    *(uint8_t *)(((char *)(v69)) + 16) = 0;
                                    break;
                                }
                                if (v70 == 24) break;
                                v69 = ((char *)(v69)) + 24;
                                v70 = v70 - 24;
                            }
                            if (v67 < 1) goto continue_b50;
                            v71 = v67 - 1;
                            v72 = ((char *)(v68)) + (uint64_t)v71 * 24;
                            if (*(uint64_u *)v72 == v65) {
                                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v72)) + 8);
                                *(uint32_u *)&g_149e4ff10 = v71;
                            }
                        }
                    continue_b50:
                        v37 = v37 + 1;
                    } while (v37 < this->f0x24_32);
                }
                if (this->f0x34_32 != 0) {
                    v73 = 0;
                    do {
                        if (sub_1453df200(v35->f0x30_8) == 0) goto continue_b92;
                        v74 = (void *)VCALL(v35, 45)(v35, 1);
                        if (v74 == NULL) goto continue_b92;
                        v75 = (struct s_1424484d0_38 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v74, 44)(v74))), 0x461e92af);
                        if (v75 != NULL) {
                            v76 = (struct s_1452cda60_0 *)v75->f0x48_64;
                            v77 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(v75->f0x40_64)));
                            sub_1452cda60(v76, v77, 1, 1);
                            v78 = v73 << 3;
                            sub_140092750(local_168, sub_144d9e2f0(((struct s_1400525e0_35 *)(*(uint64_u *)(this->f0x38_64 + v78))), 0x439ad969));
                            v79 = ((struct s_140014c20_0 *)(*(ptr_u *)local_168));
                            *(uint32_u *)local_198 = 0;
                            sub_140092760(v79, local_198);
                            v80 = *(uint32_u *)local_198;
                            v81 = v80 == 0x7585d45d ? 514 : ((uint32_t)(v80 == 0x6fa34840) << 6) | 0x222;
                            sub_140092750(local_188, sub_144d9e2f0(((struct s_1400525e0_35 *)(*(uint64_u *)(this->f0x38_64 + v78))), 0x1b60404d));
                            v82 = ((struct s_140014c20_0 *)(*(ptr_u *)local_188));
                            *(uint32_u *)local_1a0 = 0;
                            sub_140092760(v82, local_1a0);
                            v83 = ((struct s_140014650_35 *)(*(ptr_u *)(this->f0x38_64 + v78)));
                            v84 = v83->f0x48_f32;
                            v85 = v83->f0x4c_f32;
                            v86 = v85 - v84;
                            v87 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v84 <= v85), (uint128_t)as_u32(v86 + 1.0f), (uint128_t)as_u32(v86));
                            sub_14542ba00(((struct s_14542ba00_0 *)(local_128)));
                            v88 = *(uint32_u *)local_1a0;
                            *(ptr_u *)&local_128[168] = v35;
                            *(uint32_u *)&local_128[72] = 2;
                            *(uint32_u *)&local_128[76] = v88;
                            *(uint32_u *)&local_128[88] = 10;
                            *(uint32_u *)&local_128[92] = v87;
                            *(uint16_u *)&local_128[86] = v81;
                            sub_140952e10(((struct s_140952e10_0 *)(local_128)), 0);
                        }
                    continue_b92:
                        v73 = v73 + 1;
                    } while (v73 < this->f0x34_32);
                }
                v89 = this->f0x44_32;
                if (v89 != 0) {
                    v90 = (struct s_1424484d0_32 *)this->f0x48_64;
                    v91 = ((uint64_t)v89 << 4) + ((uint64_t)v89 << 5);
                    do {
                        sub_1407c36d0(((struct s_1400525e0_35 *)(v90->f0x0_64)), v90->f0x29_8, local_188);
                        v92 = *(uint32_u *)local_188;
                        if (v92 == 0) goto continue_b100;
                        *(uint128_t *)local_168 = 0;
                        if ((uint8_t)sub_140194450(((struct s_144dd3390_0 *)(sub_144ddb100(0))), v92, ((struct s_140194450_2 *)(local_168))) != 0) {
                            if ((uint8_t)sub_144dd33e0(((void *)(*(uint64_u *)local_168)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_168[8])), 262, 0) != 0) {
                                *(uint64_u *)local_128 = 0;
                                *(uint16_u *)&local_128[8] = 0x4e20;
                                *(uint8_t *)&local_128[10] = 0;
                                *(uint8_t *)local_198 = 0;
                                *(uint8_t *)local_1a0 = 0;
                                *(uint64_u *)&local_128[12] = 8;
                                sub_140984280(this, ((struct s_140013a90_1 *)(local_168)), v90, ((struct s_140984280_3 *)(local_128)), ((uint64_t)(local_198)), ((uint64_t)(local_1a0)));
                                goto continue_b100;
                            }
                        }
                        sub_140984af0(this, v90, 0);
                    continue_b100:
                        v90 = ((struct s_1404f09f0_1 *)(((char *)((void *)v90)) + 48));
                        v91 = v91 - 48;
                    } while (v91 != 0);
                }
            }
        }
        sub_1453d32f0(this, 1);
    }
    sub_144e52950(local_1a1);
    return;
}

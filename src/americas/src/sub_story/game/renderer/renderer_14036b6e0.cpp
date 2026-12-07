#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1400602a0.h"
#include "americas/src/sub_story/game/system/system_14006bee0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/streaming/streaming_140310f00.h"
#include "americas/src/sub_story/game/streaming/streaming_140310f10.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/physics/physics_140793a90.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/physics/physics_1413b86f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e30.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d53050.h"
#include "americas/src/sub_story/game/physics/physics_1424e8310.h"
#include "americas/src/sub_story/game/physics/physics_1424e8480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144e683c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_14500dc40.h"
#include "americas/src/sub_story/game/peds/peds_1450e7610.h"
#include "americas/src/sub_story/game/task/ai_145362830.h"
#include "americas/src/sub_story/game/streaming/streaming_145bebfa0.h"
#include "americas/src/sub_story/game/system/system_145eb3ec0.h"

void sub_14036b6e0(void)
{
    struct s_14036b6e0_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v26, v28, v30, v32, v35, v38, v41, v45, v46, v51, v58, v59, v60, v61,
        v63, v66, v70, v74, v77, v81, v84, v85;
    void *v3, *v4, *v10, *v11, *v27, *v31, *v36, *v37, *v39, *v43, *v44, *v47, *v48, *v54, *v55, *v62,
        *v64, *v67, *v76, *v78, *v83, *v86;
    uint64_t v5, v6, v12, v13, v19, v20, v29, v33, v49, v50, v56, v57, v68, v69, v71, v73, v79, v80, v82;
    struct s_14036b6e0_33 *v8;
    int32_t v9, v53;
    struct s_14036b6e0_34 *v17;
    uint8_t v18;
    struct s_141d40f90_0 *v21;
    struct s_14036b6e0_35 *v22;
    struct s_1406eb740_0 *v23;
    struct s_1406eb740_2 *v24;
    struct s_1406eb740_2 *v25;
    struct s_14036b6e0_36 *v34;
    struct s_14036b6e0_41 *v40;
    struct s_14036b6e0_42 *v42;
    struct s_14036b6e0_43 *v52;
    struct s_14036b6e0_37 *v65;
    struct s_14036b6e0_38 *v72;
    uint16_t v75;
    uint64_t local_2b0;
    uint8_t local_2a4[12];
    uint8_t local_298[40];
    uint8_t local_258[40];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f40));
    if (v1 != NULL) {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v2 = v1->f0x14_32;
            if (v2 == 0) goto L_b19;
            v3 = (void *)v1->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v5 = (uint64_t)v2 << 2;
            v6 = 0;
            for (;;) {
                v7 = *(uint32_u *)(((char *)(v3)) + v6);
                v8 = ((struct s_140049890_34 *)(((char *)(v4)) + v7));
                if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == 0xb17395df) break;
                v6 = v6 + 4;
                if (v5 == v6) goto L_b19;
            }
        } else {
            v9 = v1->f0x14_32 - 1;
            if (v9 < 0) goto L_b19;
            v10 = (void *)v1->f0x18_64;
            v11 = *(ptr_u *)&g_14ab83ec0;
            v12 = 0;
            v13 = (uint32_t)v9;
            for (;;) {
                v14 = (uint32_t)(v12 + v13) >> 1;
                v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
                v8 = ((struct s_140049890_34 *)(((char *)(v11)) + v15));
                v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
                if (v16 == 0xb17395df) break;
                if (v16 > 0xb17395df) {
                    v13 = v14 - 1;
                } else {
                    v12 = v14 + 1;
                }
                if ((int32_t)v12 > (int32_t)v13) goto L_b19;
            }
        }
        if (v8 != NULL && v8->f0x19_8 == 1) {
            *(uint8_t *)&g_14763b94a = 1;
        }
    }
L_b19:
    *(uint16_u *)&g_14763b948 = (uint16_t)sub_1408e8930(0xf03f33ba, 3);
    sub_145bebfa0(((struct s_1402e7620_0 *)(local_258)));
    memcpy(&g_14763b5b0, local_258, 512);
    *(uint128_u *)&local_258[16] = 0;
    *(uint64_u *)&local_258[29] = 0;
    *(ptr_u *)local_258 = (void *)&g_14763b5b0;
    *(uint64_u *)&local_258[8] = 512;
    sub_140b69420(((struct class_1461e0350 *)(&g_14763b570)), 32, 16, 0, ((uint64_t)(local_258)), 260, 0);
    v17 = (struct s_14036b6e0_34 *)sub_141adcc20(((void *)("deferred_lighting")), 0);
    *(ptr_u *)&g_14763b938 = v17;
    v18 = (uint8_t)sub_144f28cd0(((void *)(v17->f0xc80_64)), v17->f0xcf8_16, 0xf7dde412);
    if (v18 != 255) {
        v19 = (uint64_t)*(uint8_t *)(v17->f0xc70_64 + (uint64_t)((*(uint32_u *)(v17->f0xc68_64 + ((uint64_t)v18 << 2)) >> 15) & 0x1ff) * 24 + 5) << 3;
        v20 = *(uint64_u *)(v17->f0xc60_64 + v19);
    } else {
        v20 = 0;
    }
    *(uint64_u *)&g_14763b800 = v20;
    *(uint16_u *)&g_14763b908 = (uint16_t)sub_1408e8930(0x943726a5, 1);
    *(uint16_u *)&g_14763b90a = (uint16_t)sub_1408e8930(0x87796932, 3);
    v21 = (struct s_141d40f90_0 *)sub_144f97130(120);
    sub_141c86e30(v21);
    *(ptr_u *)&g_14763b900 = v21;
    *(v256_u *)(((char *)((void *)v21)) + 88) = v256(0, 0, 0, 0);
    sub_141d40f90(v21, 0, 1, 4, 2, 0, 2, 255, 41, 0);
    sub_140b69420(((struct class_1461e0350 *)(&g_14763b7b0)), 1, 16, 0, 0, 260, 0);
    v22 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_14763b938));
    *(uint8_t *)&g_1468a94aa = (uint8_t)sub_144f28cd0(((void *)(v22->f0xc80_64)), v22->f0xcf8_16, 0x7019a3e2);
    *(uint16_u *)&g_14763b924 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xce100247, 3, 226);
    *(uint16_u *)&g_14763b930 = (uint16_t)sub_1408e8930(0xc7ad6092, 1);
    *(ptr_u *)local_258 = local_298;
    *(uint64_u *)&local_258[8] = 16;
    *(uint128_u *)&local_258[16] = 0;
    *(uint128_t *)local_298 = 0;
    *(uint64_u *)&local_258[29] = 0;
    v23 = (struct s_1406eb740_0 *)sub_1406ebaa0(1, 16, 1, ((struct s_14006dc20_1 *)(local_258)), 392, 0, 45, 0, 0);
    v24 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14763b928));
    *(ptr_u *)&g_14763b940 = v23;
    *(uint64_u *)local_2a4 = 0xffffffff00000000;
    *(uint32_u *)&local_2a4[8] = 0;
    v25 = (struct s_1406eb740_2 *)sub_1406eb740(v23, ((struct s_14005d3e0_1 *)(local_2a4)), v24);
    v26 = *(uint32_u *)&g_14763b524;
    *(ptr_u *)&g_14763b928 = v25;
    if (v26 > 63) {
        v27 = *(ptr_u *)&g_14763b528;
    } else if (*(uint32_u *)&g_14763b520 > 63) {
        v28 = v26;
        v27 = *(ptr_u *)&g_14763b528;
        v29 = (uint64_t)v28 << 2;
        memset(((char *)(v27)) + v29, 0, 256 - v29);
    } else {
        v27 = (void *)sub_144d9c140(4, 256);
        v30 = *(uint32_u *)&g_14763b524;
        v31 = *(ptr_u *)&g_14763b528;
        if (v30 != 0) {
            memcpy(v27, v31, (uint64_t)v30 << 2);
        }
        if (v31 != NULL) {
            sub_144d9c130(((uint64_t)(v31)));
            v32 = *(uint32_u *)&g_14763b524;
        } else {
            v32 = v30;
        }
        *(ptr_u *)&g_14763b528 = v27;
        *(uint32_u *)&g_14763b520 = 64;
        if (v32 != 64) {
            v33 = (uint64_t)v32 << 2;
            memset(((char *)(v27)) + v33, 0, 256 - v33);
        }
    }
    *(uint32_u *)&g_14763b524 = 64;
    *(v256_u *)(((char *)(v27)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v27)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v27)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v27)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v27)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v27)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v27)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v27 = v256(0, 0, 0, 0);
    if (*(uint32_u *)&g_14763b510 * 1392 <= 6399) {
        sub_1424e8310(((struct s_1400598b0_0 *)(&g_14763b510)), 64);
    }
    v34 = (struct s_14036b6e0_36 *)sub_145eb3ec0();
    v35 = v34->f0x4_32;
    if (v35 != 0) {
        v36 = (void *)v34->f0x8_64;
        v37 = ((char *)(v36)) + ((uint64_t)v35 << 2);
        do {
            v38 = *(uint32_u *)v36;
            v39 = (void *)(v38 == 0 ? (uint64_t)v38 : *(uint64_u *)&g_14ab83ec0 + v38);
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_258))->ctor_95();
            if ((uint8_t)sub_144e682e0(((struct class_1463e2310 *)(v39)), ((struct s_144e68240_1 *)(local_258))) == 0) goto continue_b61;
            v40 = (struct s_14036b6e0_41 *)sub_14014b530(((void *)(*(uint64_u *)&local_258[32])));
            v41 = v40->f0x34_32;
            v42 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
            if (((v42 == NULL) | (v41 == 0)) != 0) goto continue_b61;
            v43 = (void *)v40->f0x38_64;
            v44 = ((char *)(v43)) + ((uint64_t)v41 << 2);
            for (;;) {
                if (v42 != NULL) {
                    v45 = *(uint32_u *)v43;
                    if (v45 != 0) {
                        if (v42->f0x20_8 != 1 || v42->f0x21_8 == 1) {
                            v46 = v42->f0x14_32;
                            if (v46 == 0) goto L_b85;
                            v47 = (void *)v42->f0x18_64;
                            v48 = *(ptr_u *)&g_14ab83ec0;
                            v49 = (uint64_t)v46 << 2;
                            v50 = 0;
                            for (;;) {
                                v51 = *(uint32_u *)(((char *)(v47)) + v50);
                                v52 = ((struct s_140049890_34 *)(((char *)(v48)) + v51));
                                if (*(uint32_u *)((v51 != 0 ? (uint64_t)v52 : (uint64_t)v51) + 32) == v45) break;
                                v50 = v50 + 4;
                                if (v49 == v50) goto L_b85;
                            }
                        } else {
                            v53 = v42->f0x14_32 - 1;
                            if (v53 < 0) goto L_b85;
                            v54 = (void *)v42->f0x18_64;
                            v55 = *(ptr_u *)&g_14ab83ec0;
                            v56 = 0;
                            v57 = (uint32_t)v53;
                            for (;;) {
                                v58 = (uint32_t)(v56 + v57) >> 1;
                                v59 = *(uint32_u *)(((char *)(v54)) + ((uint64_t)v58 << 2));
                                v52 = ((struct s_140049890_34 *)(((char *)(v55)) + v59));
                                v60 = *(uint32_u *)((v59 != 0 ? (uint64_t)v52 : (uint64_t)v59) + 32);
                                if (v60 == v45) break;
                                if (v60 > v45) {
                                    v57 = v58 - 1;
                                } else {
                                    v56 = v58 + 1;
                                }
                                if ((int32_t)v56 > (int32_t)v57) goto L_b85;
                            }
                        }
                        if (v52 != NULL && v52->f0x19_8 == 1) {
                            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_298))->ctor_105();
                            if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_298)), ((struct s_1400065c0_32 *)(v52))) != 0) {
                                v61 = *(uint32_u *)(sub_1453633d0(((void *)(*(uint64_u *)&local_298[32]))) + 16);
                                sub_1424e8480(v61);
                            }
                        }
                    }
                }
            L_b85:
                v43 = ((char *)(v43)) + 4;
                if (v43 == v44) break;
                v42 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
            }
        continue_b61:
            v36 = ((char *)(v36)) + 4;
        } while (v36 != v37);
    }
    if (*(uint32_u *)&g_14763b540 <= 2047) {
        v62 = (void *)sub_144d9c140(4, 8192);
        v63 = *(uint32_u *)&g_14763b544;
        v64 = *(ptr_u *)&g_14763b548;
        if (v63 != 0) {
            memcpy(v62, v64, (uint64_t)v63 << 2);
        }
        if (v64 != NULL) {
            sub_144d9c130(((uint64_t)(v64)));
        }
        *(ptr_u *)&g_14763b548 = v62;
        *(uint32_u *)&g_14763b540 = 2048;
    }
    if (*(uint32_u *)&g_14763b530 * 1392 <= 0x31fff) {
        sub_140793a90(((struct s_1400598b0_0 *)(&g_14763b530)), 2048);
    }
    v65 = (struct s_14036b6e0_37 *)sub_145eb3f50();
    v66 = v65->f0x4_32;
    if (v66 == 0) {
        sub_141d53050();
        return;
    }
    v67 = (void *)v65->f0x8_64;
    v68 = (uint64_t)v66 << 2;
    v69 = 0;
    do {
        v70 = *(uint32_u *)(((char *)(v67)) + v69);
        v71 = v70 == 0 ? (uint64_t)v70 : *(uint64_u *)&g_14ab83ec0 + v70;
        v72 = ((struct s_140001830_35 *)(*(ptr_u *)(v71 + 40)));
        if (v72 == NULL) goto continue_b53;
        v73 = v72->f0x10_64;
        if (*(uint32_u *)(((char *)(sub_140310f00(((void *)(v73))))) + 4) == 0) goto continue_b53;
        if (*(uint32_u *)(((char *)(sub_1450e7610(((void *)(v73))))) + 4) == 0) goto continue_b53;
        v74 = *(uint32_u *)&g_14763b534;
        v75 = v74 > 2046 ? 2047 : v74;
        v76 = (void *)(v71 + 32);
        sub_1413b86f0(((struct s_1400598b0_0 *)(&g_14763b530)), ((struct s_1400155c0_1 *)(local_258)), v76);
        v77 = *(uint32_u *)&local_258[12];
        v78 = *(ptr_u *)local_258;
        v79 = v77 & 0xf;
        v80 = v77 >> 4;
        if (*(uint8_t *)&local_258[16] == 1) {
            *(uint32_u *)(((char *)(v78)) + v80 * 144 + (v79 << 3) + 16) = *(uint32_u *)v76;
        }
        *(uint16_u *)(((char *)(v78)) + v80 * 144 + (v79 << 3) + 20) = v75;
        v81 = *(uint32_u *)&g_14763b544;
        if (v81 != *(uint32_u *)&g_14763b540) {
            v82 = v81;
            v83 = *(ptr_u *)&g_14763b548;
        } else {
            v84 = (v81 < 2 ? 1 : v81 >> 1) + v81;
            v83 = (void *)sub_144d9c140(4, (uint64_t)v84 << 2);
            v85 = *(uint32_u *)&g_14763b544;
            v86 = *(ptr_u *)&g_14763b548;
            if (v85 != 0) {
                local_2b0 = (uint64_t)v83;
                memcpy(v83, v86, (uint64_t)v85 << 2);
                v83 = (void *)local_2b0;
            }
            if (v86 != NULL) {
                sub_144d9c130(((uint64_t)(v86)));
                v82 = *(uint32_u *)&g_14763b544;
            } else {
                v82 = v85;
            }
            *(ptr_u *)&g_14763b548 = v83;
            *(uint32_u *)&g_14763b540 = v84;
        }
        *(uint32_u *)&g_14763b544 = v82 + 1;
        *(uint32_u *)(((char *)(v83)) + ((uint64_t)(uint32_t)v82 << 2)) = *(uint32_u *)v76;
    continue_b53:
        v69 = v69 + 4;
    } while (v68 != v69);
    sub_141d53050();
    return;
}

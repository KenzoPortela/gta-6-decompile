#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140395160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c070.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d1a0.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/game/system/system_140b202b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_141181d70.h"
#include "americas/src/sub_story/game/streaming/streaming_142015a10.h"
#include "americas/src/sub_story/game/streaming/streaming_142015f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14335a8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a110f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/task/ai_144ed2120.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140395160(struct s_140395160_0 *a1)
{
    uint64_t r15;
    float v1, v43;
    uint8_t v2, v31, v34, v40, v44, v48, v61;
    uint64_t v3, v4, v10, v23, v28, v29, v53, v54, v58, v59;
    uint128_t v5, v45, v46, v47, v50, v62, v63, v64, v65;
    uint32_t v6, v7, v8, v11, v13, v15, v22, v24, v25, v26, v27, v30, v33, v35, v37, v38, v42;
    bool v9, v12, v17, v21, v49, v66;
    int64_t v14, v16, v18, v19, v20;
    void *v32, *v55;
    struct s_140395160_34 *v36;
    struct s_140395160_32 *v39;
    struct s_140395160_33 *v41;
    struct s_1400f70b0_0 *v51;
    int32_t v52, v57;
    struct s_1400f70b0_0 *v56;
    struct s_143372180_0 *v60;
    uint8_t local_4148[48];
    uint8_t local_4118[76];
    uint128_t local_40c8;
    uint128_t local_40b8;
    uint128_t local_40a8;
    uint128_t local_4098;
    uint128_t local_4088;
    uint128_t local_4078;
    uint8_t local_4068[32];
    uint8_t local_4048[113];

    __chkstk();
    sub_14049d1a0(a1, local_4118);
    v1 = *(float_u *)&local_4118[68];
    v2 = *(uint8_t *)local_4118;
    v3 = (r15 & 0xffffffffffffff00) | v2;
    if (v2 != 1) {
        if (!(v1 > 0.0f)) {
            return;
        }
    }
    if (v2 != 1) {
        v4 = (uint64_t)local_4118;
        v5 = (uint128_t)as_u32(v1);
    } else if ((a1->f0x3c0_32 & 4) != 0) {
        v4 = (uint64_t)local_4118;
        v5 = (uint128_t)as_u32(v1);
    } else {
        v6 = *(uint32_u *)&local_4118[72];
        v7 = *(uint32_u *)&g_149df7250;
        for (;;) {
        continue_b6:
            if ((v7 & 0x1ff0000) == 0) {
                v8 = atomic_cas32((uint64_t)&g_149df7250, v7, v7 + 1);
                v9 = v7 == v8;
                if (v7 == v8) break;
                v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
            } else {
                v10 = v7;
                v11 = atomic_cas32((uint64_t)&g_149df7250, v7, v7 + 256);
                v12 = v7 == v11;
                if (v7 != v11) {
                    v7 = v12 ? v10 : (uint64_t)v11;
                    continue;
                }
                v13 = ((uint32_t)*(uint64_u *)&g_149df7258 >> 7) & 0xffffff;
                v14 = *(uint64_u *)&g_149df7258;
                v15 = v13;
                while (v15 != 0) {
                    if (v14 < 4294967296) {
                        pause();
                        v14 = *(uint64_u *)&g_149df7258;
                    } else {
                        v16 = atomic_cas64((uint64_t)&g_149df7258, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                        v17 = v14 == v16;
                        v18 = v17 ? v14 : v16;
                        if (v14 == v18) {
                            v7 = v10;
                            goto continue_b6;
                        }
                        v14 = v18;
                    }
                    v15 = v15 - 1;
                }
                v19 = *(uint64_u *)&g_149df7258;
                do {
                    *(uint64_u *)local_4068 = v19;
                    for (; v19 <= 4294967295; v19 = *(uint64_u *)local_4068) {
                        if ((uint8_t)sub_140006180(&g_149df7258, 1, local_4068) != 0) {
                            v7 = v10;
                            goto continue_b6;
                        }
                    }
                    v20 = atomic_cas64((uint64_t)&g_149df7258, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v21 = v19 == v20;
                    v19 = v21 ? v19 : v20;
                } while (*(uint64_u *)local_4068 != (uint64_t)v19);
                v7 = v10;
            }
        }
        v22 = (uint32_t)sub_144e98420(a1);
        if (v22 == 0) {
            v23 = 0;
        } else {
            v24 = *(uint32_u *)&g_149df7268;
            if (v24 == 0) {
                v23 = 0;
            } else {
                v25 = v24 - 1;
                v26 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
                v28 = *(uint64_u *)&g_149df7270;
                v29 = ((v27 >> 16) ^ v27) & v25;
                v30 = *(uint32_u *)(v28 + (v29 << 3));
                v31 = v30 != 0;
                if (((v30 == v22) | (v30 == 0)) == 0) {
                    v32 = (void *)(v28 + 8);
                    for (;;) {
                        v29 = (uint32_t)(((uint64_t)v32 + (v29 << 3) - v28) >> 3) & v25;
                        v33 = *(uint32_u *)(v28 + (v29 << 3));
                        v34 = v33 != 0;
                        v31 = v34;
                        if ((v34 & (v33 != v22)) == 0) break;
                    }
                }
                if (v31 != 0) {
                    v35 = *(uint32_u *)(v28 + (v29 << 3) + 4);
                    if (v35 == 0x1ffff) {
                        v23 = 0;
                    } else {
                        v36 = *(ptr_u *)&g_14abb6918;
                        v37 = v35 & 0x1ffff;
                        v38 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2));
                        if ((~v38 & v36->f0x30_32) != 0) {
                            v23 = 0;
                        } else if ((v38 & 0x7fe0000) != (v35 & 0xfffe0000)) {
                            v23 = 0;
                        } else {
                            v23 = v37 * v36->f0x8_32 + v36->f0x0_64;
                        }
                    }
                } else {
                    v23 = 0;
                }
            }
        }
        sub_140323580(&g_149df7250);
        v39 = (struct s_140395160_32 *)sub_145230430(a1);
        *(v256_u *)&local_4048[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_4048 = v256(0, 0, 0, 0);
        *(v256_u *)local_4068 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_4048[64] = 0x3f8000003f800000;
        *(uint64_u *)&local_4048[72] = 0x3f8000003f800000;
        *(uint64_u *)&local_4048[80] = 0x3f8000003f800000;
        *(uint64_u *)&local_4048[88] = 0x3f8000003f800000;
        *(uint64_u *)&local_4048[96] = 0;
        *(uint32_u *)&local_4048[104] = 0;
        v40 = *(uint8_t *)&local_4048[112] & 0xe0;
        *(uint8_t *)&local_4048[108] = (((uint8_t)((v6 >> 8) & 1) & (((uint8_t)v6 & 0x60) != 0)) << 2) | (((uint8_t)v6 >> 5) & 3) | (*(uint8_t *)&local_4048[108] & 0xf8);
        *(uint8_t *)&local_4048[112] = ((uint8_t)(v6 << 1) & 0xc) | (((((uint8_t)v6 >> 4) | (uint8_t)v6) & 1) << 1) | ((((uint8_t)v6 >> 3) & 1) | v40) | ((uint8_t)v6 & 0x10);
        ((void (*)(FD_ANYARGS))sub_140a6ecb0)(&local_4048[44], *(uint32_u *)(a1->f0x0_64 + 560), v40, __noarg);
        v41 = (struct s_140395160_33 *)a1->f0x0_64;
        if (v41 == NULL) {
            v42 = 0;
        } else {
            v42 = v41->f0x230_32;
        }
        v43 = *(float_u *)&local_4118[68];
        *(uint32_u *)&local_4048[48] = v42;
        *(float_u *)&local_4048[52] = v43;
        sub_142015a10(a1, &local_4048[32], &local_4048[40]);
        if (v39 != NULL) {
            v44 = v39->f0x30_8;
            if (v44 != 4) {
                if ((((int8_t)v6 > -1) & (v44 == 2)) == 0) goto L_14039548f;
            } else if ((int8_t)v6 <= -1) goto L_14039548f;
            v45 = *(uint128_t *)&local_4118[32];
            local_40a8 = v45;
            sub_140691710(local_4068, v39, &local_40a8);
            local_40b8 = *(uint128_t *)&local_4118[48];
            sub_140691710(local_4048, v39, &local_40b8);
            *(ptr_u *)&local_4048[16] = v39;
            *(uint128_t *)&local_4068[16] = v45;
            goto L_b35;
        }
    L_14039548f:
        v46 = *(uint128_t *)&local_4118[32];
        v47 = *(uint128_t *)&local_4118[48];
        *(uint64_u *)&local_4048[16] = 0;
        *(uint128_t *)local_4068 = v46;
        *(uint128_t *)&local_4068[16] = v46;
        *(uint128_t *)local_4048 = v47;
    L_b35:
        *(uint8_t *)&local_4048[56] = a1->f0x1098_8;
        *(uint64_u *)&local_4048[24] = v23;
        v4 = sub_14049c070(*(uint32_u *)(a1->f0x0_64 + 540));
        v48 = *(uint8_t *)&local_4048[108];
        v49 = v4 == 0;
        if (((v49 | ~v48) & 1) == 0) {
            *(uint64_u *)&local_4048[96] = *(uint64_u *)v4;
            *(uint128_t *)&local_4048[64] = *(uint128_t *)(v4 + 16);
            *(uint128_t *)&local_4048[80] = *(uint128_t *)(v4 + 32);
            *(uint32_u *)&local_4048[104] = *(uint32_u *)(v4 + 48);
        }
        if (v43 > 0.0f) {
            if ((*(uint8_t *)&local_4048[112] & 0x1e) == 0) {
                if ((((v48 & 2) == 0) & (v48 ^ 1)) == 0) {
                    sub_143a110f0(local_4068);
                }
            } else {
                sub_141181d70(local_4068);
            }
        }
        if (v49 || *(uint64_u *)(v4 + 56) == 0) {
            v5 = (uint128_t)as_u32(v43);
        } else {
            sub_142015f40(a1);
            v5 = (uint128_t)as_u32(v43);
        }
    }
    if (v2 != 2) {
        if ((uint8_t)(v3 - 4) <= 2) {
            v50 = insert128(v5, as_u32(as_f32((uint32_t)v5) + as_f32((uint32_t)v5)), 0, 32);
            v51 = *(ptr_u *)&g_14ab72e08;
            local_4078 = *(uint128_t *)&local_4118[16];
            v52 = (uint32_t)sub_144f8d270(v51, &local_4078, v50, local_4068, 1024, 0);
            if (v52 >= 1) {
                v53 = (uint64_t)(uint32_t)v52 << 4;
                v54 = 0;
                do {
                    v55 = (void *)(*(uint64_u *)(*(uint64_u *)(local_4148 + v54 + 224) - 32) & 0xfffffffffffffff0);
                    if (v55 != NULL) {
                        sub_143371dc0(v55, local_4118);
                    }
                    v54 = v54 + 16;
                } while (v53 != v54);
                v4 = (uint64_t)local_4118;
            }
            v56 = *(ptr_u *)&g_14a9ec940;
            local_4088 = *(uint128_t *)&local_4118[16];
            v57 = (uint32_t)sub_144f8d270(v56, &local_4088, v50, local_4068, 1024, 0);
            if (v57 >= 1) {
                v58 = (uint64_t)(uint32_t)v57 << 4;
                v59 = 0;
                do {
                    v60 = (struct s_143372180_0 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_4148 + v59 + 224) - 1780));
                    if (v60 != NULL) {
                        sub_143372180(v60, local_4118);
                    }
                    v59 = v59 + 16;
                } while (v58 != v59);
                v4 = (uint64_t)local_4118;
            }
            sub_143371d60(local_4118);
        }
        if ((v2 & 0xfe) != 2) {
            return;
        }
        v61 = v2 == 3;
    } else {
        sub_143371d60(local_4118);
        v61 = 0;
    }
    v62 = *(uint128_t *)(sub_145073c10() + 432);
    v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v64 = *(uint128_t *)(sub_145073c10() + 400);
    local_4098 = v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v62);
    local_40c8 = v64;
    ((__regs_t (*)(FD_ANYARGS))sub_140b202b0)(local_4118, &local_4098, &local_40c8, 1, 1, 1,   &v65);
    if ((uint8_t)sub_140b6d330(*(uint64_u *)(a1->f0x0_64 + 72), 0xb19506b0) != 0) {
        v65 = sub_144ed2120(a1, 0xb19506b0);
    }
    v66 = v2 == 2;
    if (!(as_f32((uint32_t)v65) > 0.0f)) {
        return;
    }
    if ((v66 | v61) == 0) {
        return;
    }
    sub_14335a8a0((uint32_t)v66 ^ 3, v65, 0.0f, 1.0f); return;
}

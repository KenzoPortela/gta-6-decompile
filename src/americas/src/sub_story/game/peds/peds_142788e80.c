#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142788e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400158e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_1405181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/peds/peds_140ace090.h"
#include "americas/src/sub_story/game/stats/stats_1412bce40.h"
#include "americas/src/sub_story/game/peds/peds_1412ffe10.h"
#include "americas/src/sub_story/game/peds/peds_141716090.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/peds/peds_144fdde80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/peds/peds_14501d9c0.h"
#include "americas/src/sub_story/game/peds/peds_145031140.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_1453808f0.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/renderer/renderer_145457460.h"

void sub_142788e80(struct s_142788e80_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_142788e80_32 *r12;
    struct s_142788e80_33 *v1;
    uint64_t v2, v11, v32, v43;
    struct s_142788e80_34 *v3, *v5;
    struct s_142788e80_35 *v4;
    uint32_t v6, v7, v8, v12, v14, v17, v19, v22, v23, v24, v26, v29, v34, v35, v36, v38, v39, v40, v41,
        v42, v44, v45, v49, v50, v51;
    bool v9, v10;
    void *v13, *v15, *v16, *v21, *v27, *v46, *v47;
    struct s_142788e80_36 *v18;
    uint8_t v20, v25;
    float v28, v48;
    struct s_142788e80_37 *v30;
    struct s_142788e80_32 *v31, *v37;
    uint128_t v33;
    uint8_t local_a7;
    uint8_t local_a6;
    uint8_t local_a5;
    uint8_t local_a4[4];
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    if ((int32_t)a1->f0x23338_32 >= 1) {
        if (a1->f0xc_32 <= 255) {
            v1 = (void *)a1 + 0x23138;
            v2 = 1;
            for (;;) {
                v3 = (struct s_142788e80_34 *)v1->f0x0_64;
                if (v3->f0x30_8 == 4) {
                    v4 = (struct s_142788e80_35 *)v3->f0x20_64;
                    if (v4 != NULL) {
                        if ((v4->f0x54_8 & 4) != 0 && (int32_t)v3->f0xb4_32 < 0) {
                            sub_14501d9c0(a1, v3);
                            v5 = (struct s_142788e80_34 *)v1->f0x0_64;
                            if ((uint8_t)sub_144fdde80(v5->f0x9c_32) == 0) goto L_b8;
                            sub_140651480(*(uint64_u *)&g_14ab56e30, v5, 27, 1, 1, 5);
                            goto L_b8;
                        }
                    }
                }
                sub_141716090(a1, v3, (a3 & 0xffffffffffffff00) | v1->f0x8_8, v1->f0x9_8, 0);
                sub_14501d9c0(a1, v1->f0x0_64);
            L_b8:
                if (v2 >= a1->f0x23338_32) break;
                if (a1->f0xc_32 >= 256) break;
                v1 = (void *)v1 + 16;
                a3 = __clobbered_r8;
                v2 = v2 + 1;
            }
        }
        a1->f0x23338_32 = 0;
    }
    sub_145457460(local_68);
    v6 = (uint32_t)sub_1453808f0(0);
    v7 = *(uint32_u *)&g_149188514 & v6;
    local_9c = v6;
    v8 = *(uint32_u *)&g_149188518;
    local_a7 = 1;
    v9 = v7 == 0;
    v10 = (v8 & *(uint32_u *)&g_149188500) != 0;
    if ((uint8_t)sub_144dacd70() == 0 && *(uint8_t *)&g_1497df83b == 0) {
        local_a7 = *(uint8_t *)&g_1497df83d;
    }
    local_a5 = *(uint8_t *)&g_14aaec157;
    v11 = ((void * (*)(FD_ANYARGS))sub_144f8c6a0)(0);
    v12 = a1->f0xc_32;
    local_98 = v11;
    if (v12 == 0) {
        a1->f0x4_32 = a1->f0x4_32 + 1;
        return;
    }
    v13 = (void *)a1 + 16;
    local_a0 = 0;
    local_90 = (uint64_t)v13;
    local_a6 = v9 & v10;
    *(uint32_u *)local_a4 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
    v14 = 0;
    do {
        v15 = (void *)(local_90 + (int64_t)(int32_t)v14 * 352);
        v16 = v15 + 240;
        v17 = *(uint32_u *)v16;
        v18 = (struct s_142788e80_36 *)sub_144dd0bd0(v17);
        if (v18 == NULL) {
            v19 = v17;
            v20 = 0;
            r12 = NULL;
        } else {
            v21 = v15 + 192;
            v22 = *(uint32_u *)v21;
            if (((uint8_t)v22 & 1) != 0) {
                v19 = v17;
                v20 = 0;
                r12 = NULL;
            } else {
                if ((~v22 & 0x600) != 0) {
                    v23 = v22;
                    v20 = 0;
                } else {
                    v24 = v18->f0xb4_32;
                    v20 = v24 >> 31;
                    v25 = !((v22 >> 14) & 1) & ((int32_t)v24 > -1);
                    if ((int16_t)v22 > -1 || v25 != 0) {
                        *(uint32_u *)(v15 + 252) = 0x437a0000;
                        v26 = (v22 & 0xffff7ffe) | ((uint32_t)(v25 ^ 1) << 15);
                        *(uint32_u *)v21 = v26;
                        v23 = v26;
                    } else {
                        v27 = v15 + 252;
                        v28 = *(float_u *)v27 - (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef50;
                        if (0.0f > v28) {
                            *(uint32_u *)v27 = 0;
                            *(uint32_u *)v21 = v22;
                            v19 = v17;
                            r12 = (struct s_142788e80_32 *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                            goto L_b28;
                        }
                        *(float_u *)v27 = v28;
                        *(uint32_u *)v21 = v22;
                        if (0.0f >= v28) {
                            v19 = v17;
                            r12 = (struct s_142788e80_32 *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                            goto L_b28;
                        }
                        v23 = v22;
                    }
                }
                if ((v23 >> 9) & 1) {
                    v19 = v17;
                    r12 = NULL;
                } else {
                    r12 = (struct s_142788e80_32 *)sub_144dd0bd0(v17);
                    if ((~r12->f0xa4_32 & 0x7ffe) != 0) {
                        v29 = r12->f0xa0_32;
                        if ((uint8_t)sub_144d9d7a0((uint16_t)v29, v29 >> 16) != 0) goto continue_b35;
                    }
                    if (r12->f0x30_8 == 3) {
                        v30 = (struct s_142788e80_37 *)sub_144e63d10(r12->f0x9c_32);
                        if (v30 != NULL) {
                            if (sub_1450021f0(v30->f0x234_32, v30->f0xb30_32) != 0) goto continue_b35;
                        }
                    }
                    v31 = (struct s_142788e80_32 *)sub_144f3a220(*(uint32_u *)(v15 + 244));
                    local_88 = *(uint128_t *)((void *)r12 + 112);
                    sub_144dc3790(&local_88, &local_78);
                    if (local_9c != 0) {
                        v32 = sub_145031140(0);
                        v33 = local_78;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v33, *(uint128_u *)(v32 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v32, v33)) & 3) == 0) {
                            if (((uint8_t)((v23 >> 16) & 1) | local_a7) == 0) {
                                if (local_a6 == 0) {
                                    if (v31 != NULL) {
                                        v34 = v23 | 0x10000;
                                        *(uint32_u *)v21 = v34;
                                        v23 = v34;
                                    } else if ((uint8_t)sub_144ebbeb0(r12) != 0) {
                                        v35 = v23 | 0x10000;
                                        *(uint32_u *)v21 = v35;
                                        v23 = v35;
                                    }
                                } else if (v31 != NULL) {
                                    v36 = v31->f0x9c_32;
                                    v37 = (struct s_142788e80_32 *)sub_1450f21c0(v36);
                                    if ((v23 & 0x140) != 0) {
                                        r12 = (struct s_142788e80_32 *)(uint64_t)v36;
                                        v38 = v23 | 0x10000;
                                        *(uint32_u *)v21 = v38;
                                        v23 = v38;
                                    } else {
                                        if (v37 != NULL) {
                                            if ((uint8_t)sub_144ead4e0(v37->f0x8_64, v37->f0x28_64) != 0) {
                                                r12 = (struct s_142788e80_32 *)(uint64_t)v36;
                                                v39 = v23 | 0x10000;
                                                *(uint32_u *)v21 = v39;
                                                v23 = v39;
                                                goto L_b62;
                                            }
                                        }
                                        r12 = (struct s_142788e80_32 *)sub_144eda820(v36);
                                        if (r12 == NULL) {
                                            r12 = (struct s_142788e80_32 *)(uint64_t)v36;
                                        } else if ((uint8_t)sub_1453d8250(r12, 0, 0, 1) != 0) {
                                            v40 = v23 | 0x10000;
                                            *(uint32_u *)v21 = v40;
                                            v23 = v40;
                                        } else if ((r12->f0x14_8 & 2) != 0) {
                                            v41 = v23 | 0x10000;
                                            *(uint32_u *)v21 = v41;
                                            v23 = v41;
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b62:
                    if ((~local_a7 & !((v23 >> 16) & 1)) != 0) {
                        if (local_a0 > 9) goto continue_b35;
                        v42 = a1->f0x4_32;
                        if (*(uint32_u *)(v15 + 224) >= v42) goto continue_b35;
                        local_a0 = local_a0 + 1;
                        *(uint32_u *)local_a4 = 0;
                        v43 = v42;
                    } else {
                        v43 = a1->f0x4_32;
                    }
                    ((void (*)(FD_ANYARGS))sub_1406da3f0)(v43, v15, local_68, __noarg);
                    sub_1405181c0(v15);
                    v44 = *(uint32_u *)v21;
                    v45 = (v44 & 0xfffeffff) | ((uint32_t)(*(uint32_u *)&g_14abbef44 - *(uint32_u *)(v15 + 228) > 30) << 16);
                    v46 = (void *)local_98;
                    *(uint32_u *)v21 = v45;
                    if (((v31 != v46) & !((v44 >> 13) & 1)) != 0) {
                        if (v31 != NULL) {
                            if ((v44 >> 14) & 1) {
                                v47 = v15 + 252;
                                v48 = *(float_u *)v47 - (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef50;
                                *(float_u *)v47 = v48;
                                if (!(0.0f >= v48)) {
                                    v19 = *(uint32_u *)v16;
                                    r12 = NULL;
                                    goto L_b28;
                                }
                                *(uint32_u *)v47 = 0;
                                v49 = v44 | 0x10000;
                                goto L_b72;
                            }
                            v50 = v45 | ((uint32_t)(uint8_t)sub_144e23920(v31->f0x9c_32) << 14);
                            *(uint32_u *)v21 = v50;
                        }
                        v19 = *(uint32_u *)v16;
                        r12 = NULL;
                        goto L_b28;
                    }
                    v49 = v44 | 0x10000;
                L_b72:
                    *(uint32_u *)v21 = v49;
                    v19 = *(uint32_u *)v16;
                    r12 = NULL;
                }
            }
        }
    L_b28:
        if (sub_144dd0bd0(v19) != 0) {
            if (((*(uint16_u *)(v15 + 206) > 1) & ((uint8_t)(uint64_t)r12 ^ 1)) != 0) goto continue_b35;
        }
        sub_1412ffe10(a1, v15);
        v14 = v14 - 1;
        if ((uint8_t)(uint64_t)r12 == 0) goto continue_b35;
        if (v20 == 0) {
            sub_140ace090(a1, v18);
        } else if ((uint8_t)sub_144fdde80(v18->f0x9c_32) != 0) {
            sub_140651480(*(uint64_u *)&g_14ab56e30, v18, 27, 1, 1, 5);
        }
    continue_b35:
        v51 = v14 + 1;
        v14 = v51;
    } while (v14 < a1->f0xc_32);
    if ((*(uint8_t *)local_a4 & 1) == 0) {
        return;
    }
    a1->f0x4_32 = a1->f0x4_32 + 1;
    return;
}

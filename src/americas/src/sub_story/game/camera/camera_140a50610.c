#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a50610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/camera/camera_140a505e0.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d19820.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/network/network_142107db0.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/task/ai_143c711c0.h"
#include "americas/src/sub_story/game/physics/physics_1446906e0.h"
#include "americas/src/sub_story/game/physics/physics_144690710.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_140a50610(struct class_14665a4f0 *a1, struct s_140a50610_1 *a2)
{
    struct s_140a50610_32 *v1;
    uint64_t v2, v5, v7, v11, v12, v18, v20, v22, v25, v26, v34, v38;
    void *v3, *v41;
    int32_t v4, v6, v10, v17, v19, v24;
    struct s_140a50610_33 *v8;
    uint32_t v9, v13, v14, v15, v23, v35;
    struct s_140a50610_37 *v16;
    struct s_140a50610_34 *v21;
    struct s_140a50610_35 *v27;
    struct s_140a50610_36 *v28;
    uint128_t v29, v30, v31, v45;
    struct s_140a50610_39 *v32;
    struct s_140a50610_40 *v33;
    struct s_140a50610_43 *v36;
    float v37;
    struct s_140a50610_38 *v39, *v42;
    struct s_140a50610_44 *v40;
    struct s_14501bf10_0 *v43;
    struct s_140a50610_42 *v44;
    uint8_t local_1c8[47];
    uint8_t local_199;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;

    v1 = (struct s_140a50610_32 *)sub_145311dc0(a1);
    if (v1 == NULL) {
        v2 = 0;
        sub_140a42280(a1, v2); return;
    }
    sub_140004b40(&g_149e44478);
    v3 = (void *)sub_140a50d20(*(uint64_u *)*(uint64_u *)&g_14a9ec5b0, v1);
    if (v3 != NULL) {
        sub_140a50c80(v3, 5, a2);
    }
    sub_144d9dab0(&g_149e44478);
    v4 = a1->f0x68_32;
    if (v4 != 0) {
        if (a1->f0x20_64 != 0) {
            if ((a1->f0xca_8 & 1) == 0) {
                if (__builtin_expect(!!(v4 >= 1), 0)) {
                    v5 = (uint64_t)(uint32_t)v4 + 1;
                    v6 = 0;
                    do {
                        v7 = *(uint64_u *)((void *)a1 + (v5 << 3) + 16);
                        if (v7 != 0) {
                            *(uint64_u *)(local_1c8 + ((int64_t)v6 << 3) + 120) = v7;
                            v6 = v6 + 1;
                        }
                        v5 = v5 - 1;
                    } while (v5 > 1);
                    while (v6 != 0) {
                        v8 = *(ptr_u *)(local_1c8 + ((int64_t)v6 << 3) + 112);
                        if (__builtin_expect(!!((v8->f0xd0_32 & 0x7ff) == 427), 1)) {
                            v9 = a1->f0x9f4_32;
                            if (((uint8_t)v9 & 0x10) == 0) goto L_b15;
                            a1->f0x9f4_32 = v9 & 0xffffffef;
                            if (v8->f0x182_8 != 1) {
                                v2 = 2;
                                sub_140a42280(a1, v2); return;
                            }
                            if (sub_143c71210(v8->f0x148_32, v8->f0x188_32) == (uint64_t)v1) {
                                sub_143c711c0(v8, sub_145311de0(a1));
                                goto L_b15;
                            }
                            v2 = 2;
                            sub_140a42280(a1, v2); return;
                        }
                        v10 = v8->f0x68_32;
                        v6 = v6 - 1;
                        if (v10 < 1) continue;
                        v11 = (int64_t)v10 + 1;
                        do {
                            v12 = *(uint64_u *)((void *)v8 + (v11 << 3) + 16);
                            if (v12 != 0) {
                                *(uint64_u *)(local_1c8 + ((int64_t)v6 << 3) + 120) = v12;
                                v6 = v6 + 1;
                            }
                            v11 = v11 - 1;
                        } while (v11 > 1);
                    }
                }
                v13 = a1->f0x9f4_32;
                if (((uint8_t)v13 & 0x10) != 0) {
                    a1->f0x9f4_32 = v13 & 0xffffffef;
                    v2 = 2;
                    sub_140a42280(a1, v2); return;
                }
                v8 = NULL;
            L_b15:
                local_199 = 0;
                if (__builtin_expect(!!((uint8_t)sub_140a50e80(a1, &local_199) == 0), 1)) {
                    v14 = a2->f0x9c_32;
                    if (__builtin_expect(!!((uint8_t)sub_145451d40(v14, 67) != 0), 0)) {
                        if ((uint8_t)sub_144e2e0f0(v14, 0) == 0) {
                            v2 = 0;
                            sub_140a42280(a1, v2); return;
                        }
                    }
                    if (v8 == NULL) {
                        return;
                    }
                    v15 = (int32_t)(v8->f0xd0_32 << 7) >> 25;
                    if (__builtin_expect(!!(v15 != 1), 0)) {
                        if (v15 != 0) {
                            return;
                        }
                        v16 = (struct s_140a50610_37 *)sub_1452da260(a2);
                        if (v16 != NULL && v16->f0x15f0_32 == 0) {
                            if (v8->f0xd4_f32 > 15.0f) {
                                v2 = 34;
                                sub_140a42280(a1, v2); return;
                            }
                        }
                    } else {
                        v17 = a1->f0x68_32;
                        if (v17 >= 1) {
                            v18 = (int64_t)v17 + 1;
                            v19 = 0;
                            do {
                                v20 = *(uint64_u *)((void *)a1 + (v18 << 3) + 16);
                                if (v20 != 0) {
                                    *(uint64_u *)(local_1c8 + ((int64_t)v19 << 3) + 120) = v20;
                                    v19 = v19 + 1;
                                }
                                v18 = v18 - 1;
                            } while (v18 > 1);
                            while (v19 != 0) {
                                v21 = *(ptr_u *)(local_1c8 + ((int64_t)v19 << 3) + 112);
                                if (__builtin_expect(!!((v21->f0xd0_32 & 0x7ff) == 159), 0)) {
                                    v22 = a1->f0x9f8_64;
                                    a1->f0x9f8_64 = v22 | 0x2000000000;
                                    if ((v22 >> 30) & 1) break;
                                    if ((uint8_t)sub_140a505e0(a2, v1) == 0) break;
                                    v23 = v1->f0x9c_32;
                                    if ((uint8_t)sub_144e52860(v23) == 0) break;
                                    if ((uint8_t)sub_144f68b50(v23) == 0) break;
                                    a1->f0x9fb_8 = a1->f0x9fb_8 | 0x40;
                                    break;
                                }
                                v24 = v21->f0x68_32;
                                v19 = v19 - 1;
                                if (v24 < 1) continue;
                                v25 = (int64_t)v24 + 1;
                                do {
                                    v26 = *(uint64_u *)((void *)v21 + (v25 << 3) + 16);
                                    if (v26 != 0) {
                                        *(uint64_u *)(local_1c8 + ((int64_t)v19 << 3) + 120) = v26;
                                        v19 = v19 + 1;
                                    }
                                    v25 = v25 - 1;
                                } while (v25 > 1);
                            }
                        }
                        v27 = (struct s_140a50610_35 *)sub_144dd7540(v1->f0x9c_32);
                        if (v27 == NULL) {
                            return;
                        }
                        if ((v27->f0x10_8 & 0x20) != 0) {
                            v28 = (struct s_140a50610_36 *)v27->f0x898_64;
                            if (v28 != NULL) {
                                if ((uint8_t)sub_14145c4e0(v27->f0x8_64, 0) == 0) goto L_b37;
                            }
                        }
                        sub_144690710(a1, *(uint32_u *)&g_14a950894);
                        v28 = (struct s_140a50610_36 *)v27->f0x898_64;
                        if (v28 == NULL) {
                            return;
                        }
                    L_b37:
                        local_188 = *(uint128_t *)((void *)v1 + 112);
                        sub_144dc3790(&local_188, &local_168);
                        local_198 = *(uint128_t *)((void *)a2 + 112);
                        sub_144dc3790(&local_198, &local_178);
                        v29 = v_fsub32x4(local_178, local_168);
                        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 3600.0f)), 0)) {
                            if ((uint8_t)(v28->f0xfa_8 - 12) >= 3) {
                                return;
                            }
                        }
                        v32 = (struct s_140a50610_39 *)sub_140d19820(a2, 0, 0, 0, 0);
                        if (v32 == NULL) {
                            return;
                        }
                        v33 = (struct s_140a50610_40 *)v32->f0x28_64;
                        if (v33 != NULL) {
                            if ((*(uint8_t *)(v33->f0x10_64 + 840) & 0x10) != 0) {
                                v34 = sub_144f3aef0(a2->f0x9c_32);
                                if (v34 != 0) {
                                    sub_145478af0(v34 + 16, 147, *(uint32_u *)&g_14abbef40);
                                    sub_140a46d60(a1, 1, 0);
                                    v2 = 2;
                                    sub_140a42280(a1, v2); return;
                                }
                            }
                        }
                    }
                    return;
                }
                if (__builtin_expect(!!(local_199 != 1), 1)) {
                    v2 = 22;
                    sub_140a42280(a1, v2); return;
                }
                v35 = a2->f0x9c_32;
                if ((uint8_t)sub_140d12ed0(v35) == 0) {
                    v2 = 22;
                    sub_140a42280(a1, v2); return;
                }
                v36 = (struct s_140a50610_43 *)sub_14526f780(v35);
                if (v36 == NULL) {
                    v2 = 22;
                    sub_140a42280(a1, v2); return;
                }
                v37 = v36->f0x1770_f32;
                if (!(v37 > as_f32((uint32_t)sub_1451e9e50(a2->f0xf8_16, 0.0f, 1.0f, 0x684ff05e)))) {
                    v2 = 22;
                    sub_140a42280(a1, v2); return;
                }
                v38 = sub_144f3aef0(v35);
                if (v38 == 0) {
                    v2 = 22;
                    sub_140a42280(a1, v2); return;
                }
                ((int32_t (*)(FD_ANYARGS))sub_145478af0)(v38 + 16, 149, *(uint32_u *)&g_14abbef40, 94);
                v36->f0x1c98_32 = 0;
                ((void (*)(FD_ANYARGS))sub_140a46d60)(a1, 1, 0, 94);
                v39 = (struct s_140a50610_38 *)a1->f0x10_64;
                v40 = (struct s_140a50610_44 *)sub_140a394e0(v39->f0x20_64, v39->f0x9c_32);
                if (v40 != NULL) {
                    v41 = (void *)v40->f0x10_64;
                    if ((*(uint8_t *)(v41 + 840) & 0x10) != 0) {
                        v2 = 2;
                        sub_140a42280(a1, v2); return;
                    }
                    if ((*(uint8_t *)(v41 + 844) & 0x20) != 0) {
                        v2 = 2;
                        sub_140a42280(a1, v2); return;
                    }
                }
                v2 = 22;
                sub_140a42280(a1, v2); return;
            }
        }
    }
    v42 = (struct s_140a50610_38 *)a1->f0x10_64;
    v43 = (struct s_14501bf10_0 *)sub_144dd7540(v42->f0x9c_32);
    if (v43 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_14501bf10(v43) != 0), 0)) {
            if (__builtin_expect(!!((a1->f0x9f6_8 & 4) != 0), 1)) {
                v2 = 34;
                sub_140a42280(a1, v2); return;
            }
            if (((v42->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
                if ((uint8_t)sub_1400825f0(v42) == 0) {
                    v44 = (struct s_140a50610_42 *)a1->f0x18_64;
                    if (v44 != NULL && (v44->f0xd0_32 & 0x7ff) == 402) {
                        sub_1446906e0(v44);
                        v2 = 34;
                        sub_140a42280(a1, v2); return;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((a1->f0x9fb_8 & 0x40) != 0), 0)) {
        v45 = sub_145255c10(a2->f0xf8_16, *(uint32_u *)&g_14a95087c, *(uint32_u *)&g_14a95084c);
        sub_142107db0(a1, v45);
    }
    v2 = 0;
    sub_140a42280(a1, v2); return;
}

void sub_140a50c80(void *a1, uint32_t a2, void *a3)
{
    void *v1, *v3, *v7, *v8, *v10;
    uint64_t v2, v5;
    struct s_140a50c80_32 *v4, *v6, *v9, *v11;

    v1 = a1 + 40;
    v2 = (uint64_t)a2 << 6;
    v3 = a1 + v2;
    v4 = v3 + 56;
    v5 = *(uint64_u *)(v3 + 64);
    if (__builtin_expect(!!(*(uint64_u *)(v3 + 48) == (uint64_t)a3), 0)) {
        v6 = v3 + 40;
        if (v5 != (uint64_t)a3 || v4->f0x0_32 <= v6->f0x0_32) {
            v4 = v6;
        }
    } else if (v5 != (uint64_t)a3) {
        v7 = v1 + v2;
        if (*(uint64_u *)(v7 + 40) == (uint64_t)a3) {
            v4 = v7 + 32;
            goto L_b11;
        }
        if (*(uint64_u *)(v7 + 56) == (uint64_t)a3) {
            v4 = v7 + 48;
            goto L_b13;
        }
        return;
    }
    v8 = v1 + v2;
    if (*(uint64_u *)(v8 + 40) == (uint64_t)a3) {
        v9 = v8 + 32;
        if (v9->f0x0_32 > v4->f0x0_32) {
            v4 = v9;
        }
    }
L_b11:
    v10 = v1 + v2;
    if (__builtin_expect(!!(*(uint64_u *)(v10 + 56) == (uint64_t)a3), 0)) {
        v11 = v10 + 48;
        if (v11->f0x0_32 > v4->f0x0_32) {
            v4 = v11;
        }
    }
L_b13:
    v4->f0x0_32 = *(uint32_u *)&g_14abbef40;
    v4->f0x8_64 = (uint64_t)a3;
    return;
}

void *sub_140a50d20(struct s_140a50d20_0 *a1, struct s_1450bc1b0_1 *a2)
{
    int32_t v1, v3;
    int64_t v2, v6;
    struct s_140a50d20_0 *v4;
    uint32_t v5, v10;
    struct s_140a50d20_32 *v7;
    struct s_140b162f0_0 *v8;
    uint128_t v9;
    struct s_140a50d20_33 *v11;

    v1 = a1->f0x1400_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        v2 = v1;
        v3 = v1;
    } else {
        v4 = a1;
        v5 = 0xffffffff;
        v6 = 0;
        v3 = v1;
        do {
            v7 = (struct s_140a50d20_32 *)v4->f0x278_64;
            if (v7 != NULL) {
                if ((void *)v7 == a2) {
                    return (void *)v4;
                }
                if (v5 != -1) goto continue_b9;
                v8 = (struct s_140b162f0_0 *)sub_144fa1860(v7->f0x9c_32);
                if (v8 == NULL) {
                    v5 = 0xffffffff;
                } else {
                    ((void * (*)(FD_ANYARGS))sub_140b162f0)(v8, 11,   &v9);
                    v10 = f32_to_i64_trunc(as_f32((uint32_t)v9) * 1000.0f);
                    v11 = (struct s_140a50d20_33 *)((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(v7->f0x9c_32, 11);
                    if (v11 != NULL) {
                        v10 = v10 << ((uint8_t)(v11->f0x234_32 >> 17) & 1);
                    }
                    v5 = -(int32_t)((uint32_t)sub_142e82600(v4, 0, v10) == 0) | (uint32_t)v6;
                    v3 = a1->f0x1400_32;
                }
            }
        continue_b9:
            v6 = v6 + 1;
            v2 = v3;
            v4 = (void *)v4 + 640;
        } while (v6 < v2);
        if (v3 == 8) {
            if ((int32_t)v5 < 0) {
                return NULL;
            }
            v4 = (void *)a1 + (uint64_t)v5 * 640;
            sub_142e823b0(v4);
            sub_1450bc1b0((void *)v4 + 624, a2);
            return (void *)v4;
        }
    }
    a1->f0x1400_32 = v3 + 1;
    v4 = (void *)a1 + v2 * 640;
    sub_1450bc1b0((void *)v4 + 624, a2);
    return (void *)v4;
}

int32_t sub_140a50e80(struct class_14665a4f0 *a1, void *a2)
{
    struct s_140a50e80_32 *v1;
    int32_t v2, v4, v12;
    uint64_t v3, v5, v13, v14;
    struct s_140a50e80_33 *v6;
    uint32_t v7, v8;
    uint128_t v9, v10, v11;
    uint8_t local_178[32];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;

    v1 = (struct s_140a50e80_32 *)a1->f0x10_64;
    if (((v1->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        return 0;
    }
    if ((uint8_t)sub_1400825f0(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140d14080(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return 0;
    }
    v2 = a1->f0x68_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (int64_t)v2 + 1;
    v4 = 0;
    do {
        v5 = *(uint64_u *)((void *)a1 + (v3 << 3) + 16);
        if (v5 != 0) {
            *(uint64_u *)(local_178 + ((int64_t)v4 << 3) + 80) = v5;
            v4 = v4 + 1;
        }
        v3 = v3 - 1;
    } while (v3 > 1);
    for (;;) {
        if (v4 == 0) break;
        v6 = *(ptr_u *)(local_178 + ((int64_t)v4 << 3) + 72);
        v7 = v6->f0xd0_32;
        if ((v7 & 0x7ff) == 427) {
            v8 = (int32_t)(v7 << 7) >> 25;
            if (__builtin_expect(!!(v8 != 1), 1)) {
                if (v8 != 0) break;
                if (!(v6->f0xd4_f32 > 5.0f)) break;
                *(uint8_t *)a2 = 1;
            } else {
                sub_144ff9ee0(sub_145311de0(a1), &local_138, 0);
                local_158 = *(uint128_t *)(a1->f0x10_64 + 112);
                sub_144dc3790(&local_158, &local_148);
                v9 = v_fsub32x4(local_148, local_138);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x4461000044610000, 0x4461000044610000), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    if (!(v6->f0x174_f32 > 30.0f)) break;
                    if ((uint8_t)sub_144e2e0f0(v1->f0x9c_32, 0) != 0) {
                        return 0;
                    }
                    v1 = NULL;
                }
            }
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        v12 = v6->f0x68_32;
        v4 = v4 - 1;
        if (v12 < 1) continue;
        v13 = (int64_t)v12 + 1;
        do {
            v14 = *(uint64_u *)((void *)v6 + (v13 << 3) + 16);
            if (v14 != 0) {
                *(uint64_u *)(local_178 + ((int64_t)v4 << 3) + 80) = v14;
                v4 = v4 + 1;
            }
            v13 = v13 - 1;
        } while (v13 > 1);
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140767660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/camera/camera_140602480.h"
#include "americas/src/sub_story/game/camera/camera_140603290.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a85da0.h"
#include "americas/src/sub_story/game/system/system_140fc51d0.h"
#include "americas/src/sub_story/game/stats/stats_14262ca10.h"
#include "americas/src/sub_story/game/peds/peds_143804c00.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e686a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4270.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/scene/scene_145334d30.h"
#include "americas/src/sub_story/game/task/ai_1453ba3e0.h"

void sub_140767660(struct s_140767660_0 *a1, struct s_140767660_1 *a2)
{
    float v1, v36;
    uint8_t v2, v3, v7, v30, v31, v33, v38, v43, v48, v50, v51;
    void *v4, *v15, *v19, *v35;
    struct s_140767660_37 *v5;
    bool v6, v47;
    struct s_140767660_34 *v8;
    uint32_t v9, v10, v11, v12, v13, v14, v17, v18, v21, v22, v23, v24, v26, v28, v29, v32, v34, v37,
        v39, v40, v42, v46, v49, v52, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    uint128_t v16, v20, v41;
    struct s_140767660_36 *v25;
    uint64_t v27, v44, v45, v65;
    struct s_140768580_0 *v53;
    struct s_140768580_0 *v54;
    struct s_140767cf0_0 *v64;
    uint8_t local_59;

    v1 = a2->f0x4_f32;
    v2 = a2->f0x0_8;
    v3 = a2->f0x2_8;
    v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((a1->f0x12_8 & 4) != 0) {
        v5 = (struct s_140767660_37 *)sub_144eb3750(*(uint32_u *)(v4 + 156));
        if (v5 != NULL) {
            if ((uint8_t)sub_144da28f0(v5->f0x9c_32) != 0) {
                local_59 = 1;
                sub_14262ca10(0x1324c9da, &local_59, 0, 0);
            }
        }
    }
    v6 = v2 == 0;
    if (__builtin_expect(!!(!v6), 0)) {
        v7 = *(uint8_t *)(v4 + 250);
        if (v7 <= 6 && ((uint32_t)98 >> ((uint32_t)v7 & 0x1f)) & 1) {
            if ((a1->f0x10_8 & 4) == 0) {
                v8 = (struct s_140767660_34 *)sub_144fe37f0(*(uint32_u *)(v4 + 156));
                if (v8 != NULL) {
                    v9 = v8->f0x30_32;
                    if (v9 != 0) {
                        v10 = v9 - 1;
                        v11 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
                        v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
                        v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
                        v14 = (v13 >> 16) ^ v13;
                        v15 = (void *)v8->f0x38_64;
                        v16 = (uint8_t)v14 & 0x7f;
                        v17 = v14 >> 7;
                        for (;;) {
                            v18 = v17 & v10;
                            v19 = v15 + (uint64_t)v18 * 144;
                            v20 = *(uint128_t *)v19;
                            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v21 != 0) {
                                v22 = (uint16_t)v21;
                                do {
                                    v23 = ctz32(v22);
                                    if (*(uint32_u *)(v19 + ((uint64_t)v23 << 3) + 16) != v11) goto continue_14076788c;
                                    v24 = (v18 << 4) | v23;
                                    if (v24 == -1) goto break_b4;
                                    v25 = *(ptr_u *)(v8->f0x28_64 + ((uint64_t)*(uint32_u *)(v15 + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) + 20) << 3));
                                    if (v25 == NULL) goto break_b4;
                                    sub_140767e60(a1, v25->f0x110_32);
                                    goto break_b4;
                                continue_14076788c:
                                    v26 = (v22 - 1) & v22;
                                    v22 = v26;
                                } while (v22 != 0);
                            }
                            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                            v17 = v18 + 1;
                        }
                    }
                }
            }
        }
    }
break_b4:
    if (__builtin_expect(!!(a2->f0x3_8 != 1), 0)) {
        v27 = sub_140603290(a1, sub_144eb3750(*(uint32_u *)(v4 + 156)));
        v28 = a1->f0x10_32;
        if (__builtin_expect(!!((uint8_t)v27 == 0), 0)) {
            v29 = v28;
            v30 = 0;
            v31 = 0;
        } else {
            v31 = 1;
            v29 = v28;
            v30 = (v28 & 8) >> 3;
        }
    } else {
        v29 = a1->f0x10_32;
        v30 = 0;
        v31 = 0;
    }
    a1->f0x7c_8 = v31;
    if (__builtin_expect(!!(v6 || v3 != 0), 0)) {
        if (((uint8_t)v29 & 4) != 0) {
            return;
        }
        if (((uint8_t)v29 & 8) == 0) {
            if (__builtin_expect(!!((v29 >> 14) & 1), 0)) {
                a1->f0x10_32 = v29 & 0xffffbff3;
                if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                    ((fn_t)a1->f0x30_64)((void *)a1 + 24, 14);
                }
            }
            sub_140767fc0(a1);
            if (__builtin_expect(!!(v3 == 0), 1)) {
                if (__builtin_expect(!!(v1 >= 0.0f), 0)) {
                    v32 = a1->f0x10_32;
                    v33 = 1;
                    if (((uint8_t)v32 & 0x10) == 0) goto L_b54;
                    a1->f0x10_32 = v32 & 0xffffffef;
                    if ((a1->f0x28_64 | a1->f0x18_64) == 0) goto L_b54;
                    ((fn_t)a1->f0x30_64)((void *)a1 + 24, 4);
                    goto L_b54;
                }
                v34 = a1->f0xc4_32;
                v35 = (void *)a1->f0xc8_64;
                if (as_f32((uint32_t)sub_144e686a0(v34, v35)) > 0.0f) {
                    v36 = as_f32((uint32_t)sub_14004a6b0(v34, v35));
                    if (v36 == 0.0f) goto L_b77;
                }
                v37 = a1->f0x10_32;
                if ((v37 >> 12) & 1) {
                    if (((uint8_t)v37 & 0x10) == 0) {
                        v38 = v37;
                        v33 = (v38 & 0x10) == 0;
                        goto L_b54;
                    }
                    v39 = v37;
                    v40 = 0;
                } else {
                    ((void (*)(FD_ANYARGS))sub_1407688a0)(a1,   &v41);
                    if (!(as_f32((uint32_t)v41) >= 1.0f)) {
                        v44 = *(uint64_u *)&g_14ab7ef38;
                        v45 = (uint64_t)(uint32_t)v44 * 0x5cdcfaa7 + (v44 >> 32);
                        *(uint64_u *)&g_14ab7ef38 = v45;
                        v46 = a1->f0x10_32;
                        v47 = as_f32((uint32_t)v41) > (float)(int32_t)((uint32_t)v45 & 0x7fffff) * 1.1920929e-7f;
                        if ((uint8_t)((v46 & 0x10) >> 4) == (uint8_t)v47) {
                            v48 = v46;
                            v33 = (v48 & 0x10) == 0;
                            goto L_b54;
                        }
                        v39 = v46;
                        v40 = (uint32_t)v47 << 4;
                    } else {
                        v42 = a1->f0x10_32;
                        if (__builtin_expect(!!((uint8_t)((v46 & 0x10) >> 4) == (uint8_t)v47), 0)) {
                            v43 = v42;
                            v33 = (v43 & 0x10) == 0;
                            goto L_b54;
                        }
                        v39 = v42;
                        v40 = 16;
                    }
                }
                v49 = (v39 & 0xffffffef) | v40;
                a1->f0x10_32 = v49;
                if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                    v50 = v49;
                    v33 = (v50 & 0x10) == 0;
                    goto L_b54;
                }
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 4);
                v51 = a1->f0x10_32;
                v33 = (v51 & 0x10) == 0;
                goto L_b54;
            }
        L_b77:
            v52 = a1->f0x10_32;
            if (((uint8_t)v52 & 0x10) != 0) {
                v33 = 0;
            } else {
                a1->f0x10_32 = v52 | 0x10;
                if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                    v33 = 0;
                } else {
                    ((fn_t)a1->f0x30_64)((void *)a1 + 24, 4);
                    v33 = 0;
                }
            }
        L_b54:
            v53 = (struct s_140768580_0 *)sub_14506c3d0(*(uint32_u *)(v4 + 156));
            if (v53 != NULL) {
                sub_140768580(v53, v33, v1);
            }
            if (v30 == 0) {
                a1->f0x60_32 = *(uint32_u *)&g_14abbef40;
            }
        } else {
            if (v30 != 0) {
                a1->f0x60_32 = *(uint32_u *)&g_14abbef40;
            }
            v54 = (struct s_140768580_0 *)sub_14506c3d0(*(uint32_u *)(v4 + 156));
            if (v54 != NULL) {
                sub_140768580(v54, 1, v1);
            }
        }
    } else {
        if (((uint8_t)v29 & 4) == 0) {
            v55 = v29 | 4;
            a1->f0x10_32 = v55;
            if (__builtin_expect(!!((a1->f0x28_64 | a1->f0x18_64) != 0), 0)) {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 2);
                v29 = a1->f0x10_32;
            } else {
                v29 = v55;
            }
        }
        if (__builtin_expect(!!(((uint8_t)v29 & 8) != 0), 0)) {
            v56 = v29 & 0xfffffff7;
            a1->f0x10_32 = v56;
            if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                v29 = v56;
            } else {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 3);
                v29 = a1->f0x10_32;
            }
        }
        if ((v29 >> 12) & 1) {
            v57 = v29 & 0xffffefff;
            a1->f0x10_32 = v57;
            if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                v29 = v57;
            } else {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 12);
                v29 = a1->f0x10_32;
            }
        }
        if ((v29 >> 8) & 1) {
            v58 = v29 & 0xfffffeff;
            a1->f0x10_32 = v58;
            if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                v29 = v58;
            } else {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 8);
                v29 = a1->f0x10_32;
            }
        }
        if ((v29 >> 9) & 1) {
            v59 = v29 & 0xfffffdff;
            a1->f0x10_32 = v59;
            if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                v29 = v59;
            } else {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 9);
                v29 = a1->f0x10_32;
            }
        }
        if ((v29 >> 18) & 1) {
            v60 = v29 & 0xfffbffff;
            a1->f0x10_32 = v60;
            if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                v29 = v60;
            } else {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 18);
                v29 = a1->f0x10_32;
            }
        }
        if (((uint8_t)v29 & 0x10) != 0) {
            v61 = v29 & 0xffffffef;
            a1->f0x10_32 = v61;
            if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                v29 = v61;
            } else {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 4);
                v29 = a1->f0x10_32;
            }
        }
        if (!((v29 >> 14) & 1)) {
            a1->f0x10_32 = v29 | 0x4000;
            if (__builtin_expect(!!((a1->f0x28_64 | a1->f0x18_64) != 0), 0)) {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 14);
            }
        }
        sub_140767d60(a1, *(uint32_u *)(v4 + 156));
        v62 = *(uint32_u *)&g_14abbef40;
        a1->f0x64_32 = v62;
        a1->f0x60_32 = v62;
        v63 = a1->f0xec_32;
        if (v63 != 0) {
            v64 = (struct s_140767cf0_0 *)a1->f0xf0_64;
            v65 = ((uint64_t)v63 << 5) + ((uint64_t)v63 << 8);
            do {
                sub_140767cf0(v64, 1);
                v64 = (void *)v64 + 288;
                v65 = v65 - 288;
            } while (v65 != 0);
        }
        sub_140767d20(v4);
        sub_140767cd0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 136), a1);
    }
    return;
}

void sub_140767cd0(struct s_140054d50_0 *a1, void *a2)
{
    struct s_140767cd0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499aadb8;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}

void sub_140767cf0(struct s_140767cf0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (a1->f0xec_8 != a2) {
        if (a2 != 0) {
            v1 = 0;
        } else {
            v1 = a1->f0x68_32;
        }
        a1->f0x6c_32 = v1;
    }
    a1->f0xec_8 = a2;
    a1->f0xee_8 = a1->f0xee_8 & (a2 ^ 1);
    return;
}

void sub_140767d20(struct s_140767d20_0 *a1)
{
    uint64_t v1;

    v1 = sub_144fcff50(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_140901330(v1);
        sub_140fc51d0(a1, 0); return;
    }
    return;
}

void sub_140767d60(struct s_140767d60_0 *a1, uint32_t a2)
{
    struct s_140767d60_32 *v1;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v10;
    uint8_t v6;

    v1 = (struct s_140767d60_32 *)sub_144eb3750(a2);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(v2) != 0), 0)) {
            v3 = a1->f0x10_32;
            if (!((v3 >> 22) & 1)) {
                v4 = v3;
                v5 = 0x400000;
                v6 = 0;
                goto L_b13;
            }
            if ((v3 >> 23) & 1) {
                v7 = v3;
                v8 = 0;
                goto L_b16;
            }
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_145226d60(v2) != 0), 0)) {
            v6 = 1;
        } else if ((uint8_t)sub_140051b90(v1->f0x20_64) != 0) {
            v6 = 1;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    v9 = a1->f0x10_32;
    if ((v9 >> 22) & 1) {
        v4 = v9;
        v5 = 0;
    L_b13:
        v10 = (v4 & 0xffbfffff) | v5;
        a1->f0x10_32 = v10;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v7 = v10;
        } else {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 22);
            v7 = a1->f0x10_32;
        }
    } else {
        v7 = v9;
    }
    if (v6 == (uint8_t)((v7 >> 23) & 1)) {
        return;
    }
    v8 = (uint32_t)v6 << 23;
L_b16:
    a1->f0x10_32 = (v7 & 0xff7fffff) | v8;
    if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
        return;
    }
    ((fn_t)a1->f0x30_64)((void *)a1 + 24, 23); return;
}

void sub_140767e60(struct s_140767e60_0 *a1, uint128_t a2)
{
    int32_t v1, v6;
    void *v2, *v9;
    uint64_t v3, v5;
    uint128_t v4, v11;
    int64_t v7;
    float v8, v10, v12;

    v1 = a1->f0xec_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0xf0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    v4 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    v5 = 0;
    v6 = v1;
    v7 = 1;
    for (;;) {
        if (v2 != NULL) {
            if (*(uint8_t *)(v3 + 250) != 1) {
                v8 = 1.0f;
            } else {
                v8 = as_f32((uint32_t)sub_140767f60(*(uint32_u *)(v3 + 156), v2 + v5));
                v6 = a1->f0xec_32;
            }
            v9 = v2 + v5;
            v10 = *(float_u *)(v9 + 112);
            if (*(uint8_t *)(v9 + 236) != 0) {
                v11 = *(uint32_u *)(v9 + 116);
            } else {
                v11 = 0;
            }
            v12 = f32_min_x86(as_f32((uint32_t)v4), v8) * v10;
            *(uint32_u *)(v9 + 52) = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v12 < as_f32((uint32_t)v11)), 0, 32), v11, (uint128_t)as_u32(f32_min_x86(v10, v12)));
        }
        if (v7 >= v6) break;
        v2 = (void *)a1->f0xf0_64;
        v5 = v5 + 288;
        v7 = v7 + 1;
    }
    return;
}

float sub_140767f60(uint32_t a1, struct s_140767f60_1 *a2)
{
    struct s_140767f60_32 *v1;
    struct s_140a83930_0 *v2;
    struct s_140767f60_33 *v3;
    uint64_t v4;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 1.0f;
    }
    v1 = (struct s_140767f60_32 *)sub_144db7b80(a1);
    if (v1 == NULL) {
        return 1.0f;
    }
    v2 = (struct s_140a83930_0 *)sub_14006e7f0(*(uint32_u *)((v1->f0x8_64 & 0xfffffffffffffff0) + 156), 0x4f086e3);
    if (v2 == NULL) {
        return 1.0f;
    }
    v3 = (struct s_140767f60_33 *)a2->f0x18_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = v3->f0x4_32;
    }
    return sub_140a83930(v2, v4);
}

void sub_140767fc0(struct s_140767fc0_0 *a1)
{
    uint32_t v1;

    sub_140767cd0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2264), a1);
    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 8) == 0), 0)) {
        a1->f0x10_32 = v1 | 8;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 3); return;
        }
    }
    return;
}

void sub_140768020(struct s_140768020_0 *a1, void *a2, uint64_t a3, struct s_1453ba9a0_0 *a4, uint64_t a5)
{
    struct s_140768020_0 *v1, *v2, *v6, *v7;
    uint64_t v3, v11;
    void *v4, *v13;
    float v5;
    v256_t v8, v9;
    int64_t v10, v12;
    uint8_t local_98[96];

    if (__builtin_expect(!!((int64_t)a3 < 33), 0)) {
        if (a1 == a2) {
            return;
        }
        v1 = (void *)a1 + 96;
        if (v1 == a2) {
            return;
        }
        v2 = v1;
        v3 = 0;
        do {
            sub_1453ba9a0(local_98, v2);
            v4 = *(ptr_u *)&local_98[8];
            v5 = *(float_u *)v4;
            if (__builtin_expect(!!(!(*(float_u *)a1->f0x8_64 > v5)), 0)) {
                if (!(*(float_u *)*(uint64_u *)((void *)v2 - 88) > v5)) {
                    v6 = v2;
                    goto continue_b10;
                }
                v7 = v2;
                for (;;) {
                    v6 = (void *)v7 - 96;
                    *(v256_u *)((void *)v7 + 64) = *(v256_u *)((void *)v7 - 32);
                    *(v256_u *)((void *)v7 + 32) = *(v256_u *)((void *)v7 - 64);
                    *(v256_u *)v7 = *(v256_u *)v6;
                    if (*(float_u *)*(uint64_u *)((void *)v7 - 184) > *(float_u *)v4) {
                        v7 = v6;
                    } else {
                        break;
                    }
                }
            } else {
                memmove(v1, a1, v3 * 96 + 96);
                v6 = a1;
            }
        continue_b10:
            v8 = *(v256_u *)local_98;
            v9 = *(v256_u *)&local_98[32];
            v2 = (void *)v2 + 96;
            *(v256_u *)((void *)v6 + 64) = *(v256_u *)&local_98[64];
            *(v256_u *)((void *)v6 + 32) = v9;
            *(v256_u *)v6 = v8;
            v3 = v3 + 1;
        } while (v2 != a2);
    } else {
        v10 = a5;
        v11 = a3 >> 1;
        v12 = a3 - v11;
        v13 = (void *)a1 + v12 * 96;
        if (__builtin_expect(!!(v12 > v10), 0)) {
            sub_140768020(a1, v13, v12, a4, v10);
            sub_140768020(v13, a2, v11, a4, v10);
        } else {
            sub_1407681d0(a1, v13, v12, a4);
            sub_1407681d0(v13, a2, v11, a4);
        }
        sub_140768290(a1, v13, a2, v12, v11, a4, v10);
    }
    return;
}

void sub_1407681d0(struct s_140768350_0 *a1, void *a2, uint64_t a3, struct s_1453ba9a0_0 *a4)
{
    void *v1;
    int64_t v2;

    sub_140768350(a1, a2, a3);
    if (__builtin_expect(!!((int64_t)a3 <= 32), 1)) {
        return;
    }
    sub_1438058e0(a1, a2, a4, a3);
    v1 = (void *)a4 + a3 * 96;
    sub_143805960(a4, v1, a1, 64, a3);
    if (a3 >= 129) {
        v2 = 128;
        do {
            sub_143805960(a1, a2, a4, v2, a3);
            sub_143805960(a4, v1, a1, v2 << 1, a3);
            v2 = v2 << 2;
        } while (v2 < (int64_t)a3);
    }
    return;
}

void sub_140768290(struct s_140768290_0 *a1, struct s_140768290_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v6;
    float v4;
    void *v5, *v7;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a2 == a3 || (void *)a1 == a2) {
        return;
    }
    v4 = *(float_u *)a2->f0x8_64;
    for (;;) {
        if (*(float_u *)a1->f0x8_64 > v4) break;
        a1 = (void *)a1 + 96;
        if ((void *)a1 == a2) {
            return;
        }
        a4 = a4 - 1;
    }
    v5 = a3 - 96;
    v6 = v1 + 1;
    for (;;) {
        v7 = v5 + 96;
        if (v5 == a2) {
            sub_143804e10(a1, a2, v7); return;
        }
        v6 = v6 - 1;
        if (!(*(float_u *)*(uint64_u *)((void *)a2 - 88) > *(float_u *)*(uint64_u *)(v5 + 8))) {
            v5 = v5 - 96;
        } else {
            break;
        }
    }
    if (a4 == 1) {
        sub_143804ea0(a1, a2, v7); return;
    }
    sub_143804f20(a1, a2, v7, a4, v6, v2, v3);
    return;
}

void sub_140768350(struct s_140768350_0 *a1, void *a2, int64_t a3)
{
    struct s_140768350_0 *v1, *v2, *v6, *v7, *v15, *v16, *v20, *v21;
    uint64_t v3, v8, v17;
    void *v4, *v9, *v18;
    float v5, v19;
    v256_t v10, v11, v12, v13, v22, v23;
    int64_t v14;
    uint8_t local_a8[96];

    if (__builtin_expect(!!(a3 > 32), 0)) {
        v1 = (void *)a1 + 96;
        for (;;) {
            v2 = v1;
            v3 = 96;
            do {
                sub_1453ba9a0(local_a8, v2);
                v4 = *(ptr_u *)&local_a8[8];
                v5 = *(float_u *)v4;
                if (__builtin_expect(!!(!(*(float_u *)a1->f0x8_64 > v5)), 0)) {
                    if (!(*(float_u *)*(uint64_u *)((void *)v2 - 88) > v5)) {
                        v6 = v2;
                        goto continue_b17;
                    }
                    v7 = v2;
                    for (;;) {
                        v6 = (void *)v7 - 96;
                        *(v256_u *)((void *)v7 + 64) = *(v256_u *)((void *)v7 - 32);
                        *(v256_u *)((void *)v7 + 32) = *(v256_u *)((void *)v7 - 64);
                        *(v256_u *)v7 = *(v256_u *)v6;
                        if (*(float_u *)*(uint64_u *)((void *)v7 - 184) > *(float_u *)v4) {
                            v7 = v6;
                        } else {
                            break;
                        }
                    }
                } else {
                    v8 = 0;
                    do {
                        v9 = (void *)v2 + v8;
                        v10 = *(v256_u *)(v9 - 96);
                        v11 = *(v256_u *)(v9 - 64);
                        *(v256_u *)(v9 + 64) = *(v256_u *)(v9 - 32);
                        *(v256_u *)(v9 + 32) = v11;
                        *(v256_u *)v9 = v10;
                        v8 = v8 - 96;
                    } while (v3 + v8 != 0);
                    v6 = a1;
                }
            continue_b17:
                v12 = *(v256_u *)local_a8;
                v13 = *(v256_u *)&local_a8[32];
                *(v256_u *)((void *)v6 + 64) = *(v256_u *)&local_a8[64];
                *(v256_u *)((void *)v6 + 32) = v13;
                *(v256_u *)v6 = v12;
                v2 = (void *)v2 + 96;
                v3 = v3 + 96;
            } while (v3 != 3072);
            v14 = a3 - 32;
            a1 = (void *)a1 + 3072;
            v1 = (void *)v1 + 3072;
            if (a3 < 65) break;
            a3 = v14;
        }
    }
    if (a1 == a2) {
        return;
    }
    v15 = (void *)a1 + 96;
    if (v15 == a2) {
        return;
    }
    v16 = v15;
    v17 = 0;
    do {
        sub_1453ba9a0(local_a8, v16);
        v18 = *(ptr_u *)&local_a8[8];
        v19 = *(float_u *)v18;
        if (__builtin_expect(!!(*(float_u *)a1->f0x8_64 > v19), 0)) {
            memmove(v15, a1, v17 * 96 + 96);
            v20 = a1;
        } else {
            if (__builtin_expect(!!(!(*(float_u *)*(uint64_u *)((void *)v16 - 88) > v19)), 1)) {
                v20 = v16;
                goto continue_b6;
            }
            v21 = v16;
            for (;;) {
                v20 = (void *)v21 - 96;
                *(v256_u *)((void *)v21 + 64) = *(v256_u *)((void *)v21 - 32);
                *(v256_u *)((void *)v21 + 32) = *(v256_u *)((void *)v21 - 64);
                *(v256_u *)v21 = *(v256_u *)v20;
                if (!(*(float_u *)*(uint64_u *)((void *)v21 - 184) > *(float_u *)v18)) break;
                v21 = v20;
            }
        }
    continue_b6:
        v22 = *(v256_u *)local_a8;
        v23 = *(v256_u *)&local_a8[32];
        v16 = (void *)v16 + 96;
        *(v256_u *)((void *)v20 + 64) = *(v256_u *)&local_a8[64];
        *(v256_u *)((void *)v20 + 32) = v23;
        *(v256_u *)v20 = v22;
        v17 = v17 + 1;
    } while (v16 != a2);
    return;
}

void sub_140768580(struct s_140768580_0 *a1, uint8_t a2, uint128_t a3)
{
    struct s_140768580_32 *v1;
    uint64_t v2, v3, v4, v8, v13, v23, v25;
    float v5, v18, v19, v22, v24;
    struct s_140768580_33 *v6;
    bool v7, v20;
    void *v9, *v10, *v14, *v15;
    uint128_t v11, v12, v21;
    uint8_t v16, v17;
    uint32_t local_b4;
    uint8_t local_b0[56];

    v1 = (struct s_140768580_32 *)a1->f0xb0_64;
    v2 = sub_1450572a0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        a3 = insert128(a3, as_u32(f32_max_x86(as_f32((uint32_t)a3), 0.0f)), 0, 32);
        v3 = 9;
    } else {
        if (a2 == 0) {
            v4 = 0;
            v5 = 2.0f;
        } else {
            v4 = *(uint8_t *)(v2 + 108) == 0;
            v5 = *(float_u *)(g_14615f7d0 + (v4 << 2));
        }
        v6 = (struct s_140768580_33 *)sub_1401a2ae0(a1);
        if (as_f32((uint32_t)a3) >= 0.0f) {
            v1 = (struct s_140768580_32 *)a1->f0xb0_64;
            v3 = 9;
        } else {
            v7 = v6 == NULL;
            if (v7 || (uint8_t)(v6->f0xcc_8 - 1) >= 2) {
                v8 = sub_140768840(a1);
                if (v8 != 0) {
                    v9 = (void *)(v8 + 248);
                    v10 = (void *)(v8 + 252);
                    v11 = *(uint32_u *)v9;
                    v12 = *(uint32_u *)v10;
                } else {
                    v13 = sub_140768870(a1);
                    if (v13 != 0) {
                        v14 = (void *)(v13 + 364);
                        v15 = (void *)(v13 + 368);
                        v11 = *(uint32_u *)v14;
                        v12 = *(uint32_u *)v15;
                    } else {
                        v11 = 0x3e99999a;
                        v12 = 0x3f19999a;
                    }
                }
                if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
                    v16 = (uint8_t)sub_144dd0a60(v1->f0x9c_32);
                    v17 = v7 | v16;
                    if (v16 != 0) {
                        v18 = 2.5f;
                    } else {
                        v18 = v5;
                    }
                    if (v17 == 0) {
                        v11 = v6->f0x4c_32;
                        v12 = v6->f0x50_32;
                    } else {
                        v5 = v18;
                    }
                } else {
                    if (v7) {
                        if (*(uint8_t *)(v2 + 124) == 0) {
                            v19 = as_f32((uint32_t)v11);
                            goto L_b20;
                        }
                        v19 = as_f32((uint32_t)v11);
                        v12 = v11;
                        goto L_b20;
                    }
                    v11 = v6->f0x4c_32;
                    v12 = v6->f0x50_32;
                }
                v20 = *(uint8_t *)(v2 + 124) != 0;
                if (v20) {
                    v21 = v11;
                } else {
                    v21 = v12;
                }
                if (v7 || v20) {
                    v19 = as_f32((uint32_t)v11);
                    v12 = v21;
                } else {
                    sub_144f86dc0(local_b0);
                    sub_144dd3330(v6->f0x54_32, &local_b4);
                    if ((uint8_t)sub_144f86e10(local_b0, local_b4) == 0) {
                        v19 = as_f32((uint32_t)v11);
                    } else {
                        v22 = as_f32((uint32_t)sub_144d9ff70(local_b0, sub_144ebf090(a1)));
                        v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) * v22), 0, 32);
                        v19 = v22 * as_f32((uint32_t)v11);
                    }
                }
            L_b20:
                v23 = *(uint64_u *)&g_14ab7ef38;
                v24 = v19 * v5;
                v25 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v25;
                v1 = (struct s_140768580_32 *)a1->f0xb0_64;
                a3 = insert128(v12, as_u32(f32_fma((float)(int32_t)((uint32_t)v25 & 0x7fffff), f32_fma(-v5, as_f32((uint32_t)v12), v24) * -1.1920929e-7f, v24)), 0, 32);
                v3 = 9;
            } else {
                v1 = (struct s_140768580_32 *)a1->f0xb0_64;
                a3 = 0;
                v3 = 9;
            }
        }
    }
    sub_140a86170(v1, v3, a3);
    sub_144fb4270(a1->f0xb0_64, 9);
    return;
}

void *sub_140768840(void *a1)
{
    struct s_140768840_32 *v1;
    void *v2;

    v1 = (struct s_140768840_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0x99896358);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0x10_64;
    } else {
        v2 = NULL;
    }
    return v2;
}

void *sub_140768870(void *a1)
{
    struct s_140768870_32 *v1;
    void *v2;

    v1 = (struct s_140768870_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0xc0ecdc9a);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0x10_64;
    } else {
        v2 = NULL;
    }
    return v2;
}

void sub_1407688a0(struct s_1407688a0_0 *a1)
{
    uint64_t v1, v8;
    void *v2, *v3;
    uint8_t v4, v10;
    uint32_t v5;
    struct s_1407688a0_32 *v6;
    uint128_t v7;
    bool v9;

    v1 = sub_140838160(a1->f0xec_32, a1->f0xf0_64);
    if ((uint8_t)v1 != 0) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = v2 + 250;
    v4 = *(uint8_t *)v3;
    if (__builtin_expect(!!(v4 == 1), 0)) {
        if ((uint8_t)sub_140602780(v2) != 0) {
            return;
        }
        v5 = *(uint32_u *)(v2 + 156);
        v6 = (struct s_1407688a0_32 *)sub_144eb3750(v5);
        if (v6 != NULL) {
            v6 = (struct s_1407688a0_32 *)sub_144e238f0(v6->f0x9c_32);
            if ((uint8_t)(uint64_t)v6 != 0 && (a1->f0x10_8 & 0xc0) != 0) {
                v6 = (struct s_1407688a0_32 *)sub_144ec2d10(v5);
                if (v6 != NULL) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(v6,   &v7);
                    v8 = VCALL(v2, 144)(v2, 1);
                    if (0.0f >= as_f32((uint32_t)v7) && (uint8_t)v8 != 0) {
                        return;
                    }
                    v6 = (struct s_1407688a0_32 *)VCALL(v2, 144)(v2, 1);
                    v9 = f32_unordered(as_f32((uint32_t)v7), 0.0f);
                    if (!f32_lessgreater(as_f32((uint32_t)v7), 0.0f) && !v9 && (uint8_t)(uint64_t)v6 == 0) {
                        return;
                    }
                }
            }
        }
        v10 = *(uint8_t *)v3;
    } else {
        v10 = v4;
    }
    if (v10 == 5) {
        if ((uint8_t)sub_140a82f90(*(uint32_u *)(v2 + 156)) != 0) {
            return;
        }
    }
    return;
}

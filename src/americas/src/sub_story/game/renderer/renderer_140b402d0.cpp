#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fac740.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/camera/camera_144a610e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451c14b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145479a00.h"
#include "americas/src/sub_story/game/renderer/renderer_145479ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145479b30.h"

uint64_t class_1466ccc30::vf5(struct s_1400016d0_33 *a2)
{
    float v1;
    uint64_t v2, v5, v11, v24, v27, v33, v38, v45, v48, v53;
    uint8_t v3, v16, v19, v20, v29, v30;
    struct s_140b40850_0 *v4;
    struct s_140b402d0_32 *v6;
    struct s_140b402d0_33 *v7;
    uint128_t v8;
    uint32_t v9, v12, v23, v26, v31, v34, v35, v36, v44, v47, v50, v51;
    void *v10, *v13, *v18, *v21, *v25, *v28, *v37, *v39, *v43, *v46, *v49;
    struct s_140b402d0_34 *v14;
    struct s_140b402d0_35 *v15;
    struct s_140b40890_1 *v17;
    struct s_140b402d0_39 *v22;
    struct s_140b402d0_36 *v32;
    struct s_140b402d0_37 *v40;
    struct s_140b402d0_38 *v41;
    struct s_140b40890_1 *v42;
    struct s_140b402d0_40 *v52;
    uint8_t local_9a;
    uint8_t local_99[9];
    uint8_t local_8c[12];
    uint32_t local_7c;

    sub_140b40a10(this);
    if (*(uint32_u *)&g_14abbef40 - this->f0x4a0_32 > 500) {
        sub_140b40ca0(this);
    }
    sub_144fe3370(((struct s_1400016d0_33 *)(this->f0x8_64)), local_8c, &local_7c, 0);
    v1 = as_f32(local_7c);
    if (this->f0x34_32 == 0) {
        if (6.5f > v1) {
            return sub_140b40c90(((void *)(this->f0x10_64)));
        }
    }
    this->f0x4a9_8 = 0;
    if (__builtin_expect(!!(v1 >= 6.5f), 0)) {
        v2 = sub_145479b30(((struct s_1400016d0_33 *)(this->f0x8_64)), a2, ((char *)((void *)this)) + 1194, ((char *)((void *)this)) + 1195, ((uint64_t)(((char *)((void *)this)) + 1196)));
        this->f0x4a9_8 = v2;
        v3 = v2;
    } else {
        v3 = 0;
    }
    if (this->f0x4a8_8 == 0) {
        v4 = (struct s_140b40850_0 *)sub_144db7a10(*(uint32_u *)(this->f0x8_64 + 156));
        if (v4 != NULL) {
            if (__builtin_expect(!!(v3 != 0), 0)) {
                if ((int32_t)a2->f0x15f4_32 >= (int8_t)this->f0x4aa_8) {
                    v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    goto L_b9;
                }
            }
            v5 = 0;
        L_b9:
            sub_140b40850(v4, v5);
        }
    }
    v6 = (struct s_140b402d0_32 *)this->f0x8_64;
    v7 = (struct s_140b402d0_33 *)sub_144f855e0(v6->f0x9c_32);
    if (v7 != NULL && v7->f0x1e0_8 == 31) {
        return (uint64_t)v7;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(v6, 0.0, 1.0f, 0.0,   &v8);
    if (this->f0x34_32 != 0) {
        v9 = *(uint32_u *)local_8c;
        v10 = ((char *)((void *)this)) + 56;
        v11 = 0;
        v12 = 0;
        for (;;) {
            v13 = ((char *)(v10)) + (v11 * 9 + v11 * 18 + v11);
            v14 = (struct s_140b402d0_34 *)sub_144dd0bd0(*(uint32_u *)v13);
            v15 = (struct s_140b402d0_35 *)sub_144e24640(v14->f0x9c_32);
            v16 = v15->f0x7c0_8;
            v17 = (struct s_140b40890_1 *)v15->f0x780_64;
            v18 = ((char *)(v13)) + 27;
            *(uint8_t *)v18 = 0;
            if (v15->f0x63c_8 == 1) {
                v19 = v15->f0x63d_8;
                v20 = v15->f0x63e_8;
                *(uint32_u *)&local_99[1] = v12;
                *(ptr_u *)&local_8c[4] = v15;
                v21 = ((char *)(v13)) + 16;
                if ((uint8_t)sub_140b40890(a2, ((struct s_1400016d0_33 *)((v16 & 2) == 0 ? 0 : (uint64_t)v17)), v19, v20, ((uint64_t)(v21)), ((uint64_t)(((char *)(v13)) + 17)), ((uint64_t)(((char *)(v13)) + 18)), ((uint64_t)(((char *)(v13)) + 19))) != 0) {
                    v22 = ((struct s_1402254e0_33 *)(*(ptr_u *)&local_8c[4]));
                    v23 = v22->f0x408_32;
                    if (v23 != 0) {
                        v24 = (uint64_t)v23 * 0xffffffffffffffe4;
                        v25 = ((char *)(v13)) + 4;
                        v26 = *(uint32_u *)(this->f0x8_64 + 156);
                        v27 = 1036;
                        for (;;) {
                            v28 = ((char *)((void *)v22)) + v27;
                            if (*(uint32_u *)v28 == v26) break;
                            if (v24 + v27 == 1008) goto L_b22;
                            v27 = v27 + 28;
                        }
                        if ((uint8_t)sub_140b40f60(this, a2, v14, ((struct s_140b402d0_38 *)(v22)), ((uint64_t)(v25)), ((uint64_t)(((char *)(v28)) + 4)), 0, (uint32_t)v8, v9, v1, ((uint64_t)(local_99))) != 0) {
                            *(uint8_t *)v18 = 1;
                        }
                        v29 = *(uint8_t *)local_99;
                        v30 = *(uint8_t *)&local_99[1] & 1;
                        *(uint8_t *)(((char *)(v13)) + 26) = v29;
                        *(uint16_u *)(((char *)(v13)) + 24) = *(uint16_u *)v21;
                        v12 = v30 != 0 ? 1 : (uint32_t)v29;
                        goto L_b15;
                    }
                }
            L_b22:
                v12 = *(uint32_u *)&local_99[1];
            }
        L_b15:
            v31 = this->f0x34_32;
            v11 = v11 + 1;
            if (v11 >= v31) break;
        }
        if (__builtin_expect(!!(v31 != 0 && ((uint8_t)v12 & 1) == 0), 0)) {
            v32 = ((struct s_140b402d0_36 *)(((char *)((void *)this)) + 68));
            v33 = 0;
            v34 = v31;
            do {
                if (v32->f0xf_8 == 1) {
                    sub_140b41ca0(this, a2, v32->f0x0_32);
                    v34 = this->f0x34_32;
                }
                v33 = v33 + 1;
                v32 = ((struct s_140b402d0_36 *)(((char *)((void *)v32)) + 28));
            } while (v33 < v34);
        }
    }
    if (__builtin_expect(!!(this->f0x4a9_8 != 1), 1)) {
        v35 = a2->f0x160c_32;
        this->f0x4a4_32 = v35;
        return v35;
    }
    if (this->f0x26c_32 == 0) {
        v35 = a2->f0x160c_32;
        this->f0x4a4_32 = v35;
        return v35;
    }
    v36 = *(uint32_u *)local_8c;
    v37 = ((char *)((void *)this)) + 624;
    *(ptr_u *)&local_99[1] = ((char *)((void *)this)) + 56;
    v38 = 0;
    do {
        v39 = ((char *)(v37)) + (v38 * 9 + v38 * 18 + v38);
        v40 = (struct s_140b402d0_37 *)sub_144dd0bd0(*(uint32_u *)v39);
        v41 = (struct s_140b402d0_38 *)sub_144e24640(v40->f0x9c_32);
        if ((v41->f0x7c0_8 & 2) == 0) {
            v42 = NULL;
        } else {
            v42 = (struct s_140b40890_1 *)v41->f0x780_64;
        }
        v43 = ((char *)(v39)) + 27;
        *(uint8_t *)v43 = 0;
        if ((uint8_t)sub_140b40890(a2, v42, *(uint8_t *)(((char *)(v39)) + 24), *(uint8_t *)(((char *)(v39)) + 25), ((uint64_t)(((char *)(v39)) + 16)), ((uint64_t)(((char *)(v39)) + 17)), ((uint64_t)(((char *)(v39)) + 18)), ((uint64_t)(((char *)(v39)) + 19))) == 0) goto continue_b46;
        v44 = v41->f0x1d0_32;
        if (v44 == 0) goto continue_b46;
        v45 = (uint64_t)v44 * 0xffffffffffffffe4;
        v46 = ((char *)(v39)) + 4;
        v47 = *(uint32_u *)(this->f0x8_64 + 156);
        v48 = 468;
        for (;;) {
            v49 = ((char *)((void *)v41)) + v48;
            if (*(uint32_u *)v49 == v47) break;
            if (v45 + v48 == 440) goto continue_b46;
            v48 = v48 + 28;
        }
        if ((uint8_t)sub_140b40f60(this, a2, v40, v41, ((uint64_t)(v46)), ((uint64_t)(((char *)(v49)) + 4)), 1, (uint32_t)v8, v36, v1, ((uint64_t)(&local_9a))) == 0) goto continue_b46;
        if (*(uint8_t *)(((char *)(v39)) + 26) != 1 || local_9a != 0) goto continue_b46;
        v50 = this->f0x34_32;
        if (v50 != 0) {
            v51 = v40->f0x9c_32;
            v52 = ((struct s_140b402d0_40 *)(*(ptr_u *)&local_99[1]));
            v53 = (uint64_t)v50 * 9 + (uint64_t)v50 * 18 + v50;
            do {
                if (v52->f0x0_32 != v51) goto continue_140b407c8;
                if (v52->f0x1a_8 == 0) break;
                goto continue_b46;
            continue_140b407c8:
                v52 = ((struct s_140b402d0_40 *)(((char *)((void *)v52)) + 28));
                v53 = v53 - 28;
            } while (v53 != 0);
        }
        *(uint8_t *)v43 = 1;
        sub_140b41ca0(this, a2, *(uint32_u *)(((char *)(v39)) + 12));
    continue_b46:
        v38 = v38 + 1;
    } while (v38 < this->f0x26c_32);
    v35 = a2->f0x160c_32;
    this->f0x4a4_32 = v35;
    return v35;
}

int32_t sub_140b40850(struct s_140b40850_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x220_32;
    a1->f0x220_32 = ((uint32_t)((uint8_t)v1 ^ a2) & 1) ^ v1;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        return sub_1401bcc70(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 16))), a1);
    }
    return v1;
}

int8_t sub_140b40890(struct s_140b40890_0 *a1, struct s_140b40890_1 *a2, int8_t a3, int8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4, *v7, *v9;
    int32_t v5;
    uint32_t v6, v10, v13, v17, v18, v22, v23;
    uint64_t v8, v21;
    uint64_t v11, v14;
    int8_t v12, v15, v16, v19, v20, v24;

    v1 = (void *)a6;
    v2 = (void *)a8;
    v3 = (void *)a7;
    v4 = (void *)a5;
    *(uint8_t *)v4 = a1->f0x15f0_8;
    *(uint8_t *)v3 = a2->f0x15f0_8;
    *(uint8_t *)v2 = 255;
    v5 = a2->f0x15f0_32;
    *(uint8_t *)v1 = 255;
    if (v5 <= a3) {
        return 0;
    }
    if (v5 < a4) {
        return 0;
    }
    if (a3 >= a4) {
        v6 = *(int8_t *)v4;
        return a1->f0x15f0_32 != v6;
    }
    v7 = ((char *)((void *)a2)) + 16;
    v8 = a3;
    do {
        v9 = ((char *)(v7)) + v8 * 160;
        v10 = *(uint32_u *)(((char *)(v9)) + 88);
        v11 = sub_145479a00(((struct class_1463cd390 *)(a1)), v10, 0, 0);
        if (v8 < 1) {
            v12 = *(uint8_t *)v4;
        } else if ((uint8_t)v11 == 255) {
            v12 = *(uint8_t *)v4;
        } else {
            v13 = (int8_t)v11;
            if ((int8_t)v11 < 1) {
                v12 = *(uint8_t *)v4;
            } else {
                v14 = (uint64_t)(v13 - 1) * 160;
                v15 = *(uint8_t *)v4;
                if (*(uint32_u *)(((char *)((void *)a1)) + v14 + 104) != *(uint32_u *)(((char *)(v9)) - 72)) {
                    v16 = (uint8_t)v11 + 1;
                    *(uint8_t *)v4 = v15 < (int8_t)v11 ? (uint32_t)(uint8_t)v15 : (uint32_t)(uint8_t)v11;
                    v17 = a1->f0x15f0_32;
                    v18 = v16 < (int8_t)v17 ? (uint32_t)(uint8_t)v16 : v17;
                    v19 = *(uint8_t *)v1;
                    *(uint8_t *)v1 = v19 > (int8_t)v18 ? (uint32_t)(uint8_t)v19 : v18;
                    v20 = *(uint8_t *)v3;
                    v21 = v8 + 1;
                    *(uint8_t *)v3 = v20 >= (int8_t)v8 ? (uint32_t)v8 : (uint32_t)(uint8_t)v20;
                    v22 = a2->f0x15f0_32;
                    v23 = (int8_t)v21 >= (int8_t)v22 ? v22 : (uint32_t)v21;
                    v24 = *(uint8_t *)v2;
                    *(uint8_t *)v2 = v24 > (int8_t)v23 ? (uint32_t)(uint8_t)v24 : v23;
                    v8 = v21;
                    continue;
                }
                v12 = v15;
            }
        }
        if (a1->f0x15f0_32 != (uint32_t)v12) break;
        v8 = v8 + 1;
    } while (v8 < a4);
    v6 = *(int8_t *)v4;
    return a1->f0x15f0_32 != v6;
}

void sub_140b40a10(struct class_1466ccc30 *a1)
{
    int32_t v1, v13;
    void *v2;
    int64_t v3, v16;
    struct s_145119520_1 *v4;
    struct s_145479ab0_0 *v5, *v18;
    uint128_t v6, v7, v11, v19, v20, v24;
    uint32_t v8, v9, v12, v21, v22;
    uint64_t v10, v15, v23;
    struct s_140b40a10_32 *v14;
    struct s_145479ab0_1 *v17;
    uint8_t local_d2;
    uint8_t local_d1[9];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x34_32 - 1;
    if (v1 >= 0) {
        *(ptr_u *)&local_d1[1] = ((char *)((void *)a1)) + 56;
        v2 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)v1 * 9 + (uint64_t)(uint32_t)v1 * 18 + (uint32_t)v1) + 56;
        v3 = (uint64_t)(uint32_t)v1 + 1;
        for (;;) {
            v4 = (struct s_145119520_1 *)sub_144dd0bd0(*(uint32_u *)v2);
            if (v4 != NULL) {
                local_88 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                sub_144dc3790(&local_88, local_c8);
                v5 = (struct s_145479ab0_0 *)a1->f0x8_64;
                local_98 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                sub_144dc3790(&local_98, &local_68);
                v6 = v_fsub32x4(*(uint128_t *)local_c8, local_68);
                v7 = v_fmul32x4(v6, v6);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 40000.0f)) {
                    if ((uint8_t)sub_145119520(v5, v4) != 0) goto continue_b5;
                }
            }
            v8 = a1->f0x34_32;
            v9 = v8 - 1;
            if (__builtin_expect(!!((uint32_t)v3 != v8), 0)) {
                v10 = *(uint64_u *)&local_d1[1] + ((uint64_t)v9 * 9 + (uint64_t)v9 * 18 + v9);
                v11 = *(uint128_u *)v10;
                *(uint128_u *)(((char *)(v2)) + 12) = *(uint128_u *)(v10 + 12);
                *(uint128_u *)v2 = v11;
            }
            a1->f0x34_32 = v9;
        continue_b5:
            if (v3 > 1) {
                v2 = ((char *)(v2)) - 28;
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    v12 = a1->f0x26c_32;
    v13 = v12 - 1;
    if (v13 < 0) {
        return;
    }
    *(ptr_u *)&local_d1[1] = ((char *)((void *)a1)) + 624;
    v14 = ((struct s_140b40a10_32 *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v13 * 9 + (uint64_t)(uint32_t)v13 * 18 + (uint32_t)v13) + 624));
    v15 = v12;
    v16 = (uint64_t)(uint32_t)v13 + 1;
    for (;;) {
        v17 = (struct s_145479ab0_1 *)sub_144dd0bd0(v14->f0x0_32);
        if (v17 != NULL) {
            local_a8 = *(uint128_t *)(((char *)((void *)v17)) + 112);
            sub_144dc3790(&local_a8, local_c8);
            v18 = (struct s_145479ab0_0 *)a1->f0x8_64;
            local_b8 = *(uint128_t *)(((char *)((void *)v18)) + 112);
            sub_144dc3790(&local_b8, &local_78);
            v19 = v_fsub32x4(*(uint128_t *)local_c8, local_78);
            v20 = v_fmul32x4(v19, v19);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 40000.0f)) {
                if ((uint8_t)sub_145479ab0(v18, v17, local_c8, local_d1, ((uint64_t)(&local_d2))) != 0) {
                    v14->f0x1a_8 = *(uint8_t *)local_c8;
                    v14->f0x18_8 = *(uint8_t *)local_d1;
                    v14->f0x19_8 = local_d2;
                    v21 = v15;
                    goto continue_b12;
                }
            }
        }
        v22 = v15 - 1;
        if ((uint32_t)v16 != (uint32_t)v15) {
            v23 = *(uint64_u *)&local_d1[1] + ((uint64_t)v22 * 9 + (uint64_t)v22 * 18 + v22);
            v24 = *(uint128_u *)v23;
            *(uint128_u *)(((char *)((void *)v14)) + 12) = *(uint128_u *)(v23 + 12);
            *(uint128_u *)v14 = v24;
        }
        a1->f0x26c_32 = v22;
        v21 = v22;
    continue_b12:
        if (v16 > 1) {
            v14 = ((struct s_140b40a10_32 *)(((char *)((void *)v14)) - 28));
            v15 = v21;
            v16 = v16 - 1;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_140b40c90(void *a1)
{
    return sub_144dc1d10(a1, 14);
}

void sub_140b40ca0(struct class_1466ccc30 *a1)
{
    uint64_t v1, v9, v19, v21, v26, v28;
    void *v2, *v4, *v5, *v13, *v15, *v24, *v33;
    int32_t v3, v7;
    int64_t v6;
    uint32_t v8, v11, v12, v18, v20, v22, v23, v25, v27, v29;
    struct s_140b40ca0_33 *v10;
    struct s_140b40ca0_32 *v14;
    uint128_t v16, v17;
    uint8_t v30, v31, v32;
    uint8_t local_aa;
    uint8_t local_a9;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    a1->f0x4a0_32 = *(uint32_u *)&g_14abbef40;
    v1 = sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    v2 = (void *)(v1 + 2632);
    v3 = *(uint32_u *)v2;
    if (v3 < 1) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 56;
    v5 = ((char *)((void *)a1)) + 624;
    v6 = 0;
    v7 = v3;
    do {
        v8 = *(uint32_u *)(v1 + (v6 << 2) + 2536);
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_b23;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) goto continue_b23;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_b23;
        v12 = v10->f0x30_32;
        if ((v11 & v12) != v12) goto continue_b23;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_b23;
        v14 = (struct s_140b40ca0_32 *)a1->f0x8_64;
        v15 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
        local_88 = *(uint128_t *)(((char *)((void *)v14)) + 112);
        sub_144dc3790(&local_88, local_a8);
        local_98 = *(uint128_t *)(((char *)(v15)) + 112);
        sub_144dc3790(&local_98, &local_78);
        v16 = v_fsub32x4(*(uint128_t *)local_a8, local_78);
        v17 = v_fmul32x4(v16, v16);
        if (!(40000.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))) goto continue_b23;
        v18 = a1->f0x34_32;
        if (v18 != a1->f0x30_32) {
            if (v18 != 0) {
                v19 = (uint64_t)v18 * 9 + (uint64_t)v18 * 18 + v18;
                v20 = *(uint32_u *)(((char *)(v15)) + 156);
                v21 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v4)) + v21) == v20) goto L_b15;
                    v21 = v21 + 28;
                } while (v19 != v21);
            }
            if ((uint8_t)sub_145119520(v14, ((struct s_1400016d0_33 *)(v15))) != 0) {
                v22 = a1->f0x34_32;
                v23 = *(uint32_u *)(((char *)(v15)) + 156);
                a1->f0x34_32 = v22 + 1;
                v24 = ((char *)(v4)) + ((uint64_t)v22 * 9 + (uint64_t)v22 * 18 + v22);
                *(uint32_u *)v24 = v23;
                *(uint64_u *)(((char *)(v24)) + 4) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)(v24)) + 12) = 0xffffffff7f7fffff;
                *(uint64_u *)(((char *)(v24)) + 20) = 0xffff00000000;
            }
        }
    L_b15:
        v25 = a1->f0x26c_32;
        if (v25 != a1->f0x268_32) {
            v26 = (uint64_t)v25 * 9 + (uint64_t)v25 * 18 + v25;
            if (v25 != 0) {
                v27 = *(uint32_u *)(((char *)(v15)) + 156);
                v28 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v5)) + v28) == v27) goto L_140b40f1a;
                    v28 = v28 + 28;
                } while (v26 != v28);
            }
            if ((uint8_t)sub_145479ab0(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_140001440_32 *)(v15)), local_a8, &local_a9, ((uint64_t)(&local_aa))) != 0) {
                v29 = *(uint32_u *)(((char *)(v15)) + 156);
                v31 = local_aa;
                v30 = local_a9;
                v32 = *(uint8_t *)local_a8;
                a1->f0x26c_32 = v25 + 1;
                v33 = ((char *)(v5)) + v26;
                *(uint32_u *)v33 = v29;
                *(uint64_u *)(((char *)(v33)) + 4) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)(v33)) + 12) = 0xffffffff7f7fffff;
                *(uint32_u *)(((char *)(v33)) + 20) = 0;
                *(uint8_t *)(((char *)(v33)) + 24) = v30;
                *(uint8_t *)(((char *)(v33)) + 25) = v31;
                *(uint8_t *)(((char *)(v33)) + 26) = v32;
                *(uint8_t *)(((char *)(v33)) + 27) = 0;
            }
        }
    L_140b40f1a:
        v7 = *(uint32_u *)v2;
    continue_b23:
        v6 = v6 + 1;
    } while (v6 < v7);
    return;
}

int32_t sub_140b40f60(struct class_1466ccc30 *a1, struct s_140b40f60_1 *a2, struct s_140b40f60_2 *a3, struct s_140b40f60_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint64_t a11)
{
    struct s_140b40f60_32 *v1;
    struct s_140b40f60_33 *v2;
    struct s_140b40f60_34 *v3;
    uint8_t v4;
    bool v5, v41, v63, v64;
    float v6, v7, v9, v10, v17, v28, v29, v30, v42, v51, v59, v60, v61;
    int32_t v8, v18, v21, v22, v26, v27, v37, v43, v53, v55, v66;
    struct s_140b40f60_2 *v11, *v13, *v57, *v65;
    struct s_140b40f60_35 *v12;
    uint128_t v14, v23, v24, v31, v38, v39, v40, v44, v45, v46, v47, v48, v49, v50, v52, v56, v58;
    uint8_t v15;
    uint32_t v16, v19, v20, v33, v34, v35, v36;
    uint64_t v25;
    struct s_140b40f60_36 *v32;
    struct s_14000bc90_0 *v54;
    struct s_140b40f60_37 *v62;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_10c[8];
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[16];

    *(uint8_t *)a11 = 0;
    if (__builtin_expect(!!((a4->f0x7c0_8 & 2) == 0), 0)) {
        return 0;
    }
    v1 = (struct s_140b40f60_32 *)a4->f0x780_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_140b40f60_33 *)a1->f0x10_64;
    v3 = (struct s_140b40f60_34 *)sub_1451aef30(v2->f0x0_32, v2->f0x98_64);
    if (v3 != NULL) {
        if (((uint64_t)(sub_144f8cb60(v3->f0x50_32))) == (uint64_t)a3) {
            return 0;
        }
    }
    v4 = a7;
    sub_144fe3370(a3, &local_fc, &local_100, 0);
    v5 = v4 != 0;
    if (v5) {
        v6 = 0.0f;
        v7 = 3.5f;
    } else {
        v6 = 3.5f;
        v7 = 0.0f;
    }
    v8 = a10;
    v9 = as_f32(a9);
    v10 = as_f32(local_100);
    v11 = (struct s_140b40f60_2 *)a1->f0x8_64;
    v12 = (struct s_140b40f60_35 *)a5;
    v13 = v5 ? v11 : a3;
    if (v5) {
        v14 = v8;
    } else {
        v14 = (uint128_t)as_u32(v10);
    }
    v16 = (int8_t)v12->f0xd_8;
    v15 = v12->f0xc_8;
    v17 = f32_fma(0.5f, v9 + as_f32(local_fc), 0.25f);
    local_114 = (int8_t)v12->f0xe_8;
    local_110 = (int8_t)v12->f0xf_8;
    if (a1->f0x4a4_32 != a2->f0x160c_32 || v12->f0x10_32 != v1->f0x160c_32) {
        v18 = a2->f0x15f0_32;
        local_118 = v15;
        *(uint32_u *)&local_10c[4] = v16;
        v19 = v18 - 1;
        v20 = v16 < v19 ? v16 : v19;
        v21 = (uint32_t)sub_1451c14b0(a2, insert128(__clobbered_xmm1, as_u32((float)((v15 > 1 ? (int32_t)v15 : 1) - 1)), 0, 32), v14 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint32_u *)local_f8 = v21;
        v22 = (uint32_t)sub_1451c14b0(a2, insert128(__clobbered_xmm3, as_u32((float)v20), 0, 32), v14);
        ((void (*)(FD_ANYARGS))sub_140b41920)(a2, v1, v11, v13, (uint32_t)v14, v17, 0, v21, v22, local_114, local_110, local_f8,   &v23);
        v12->f0x0_32 = v23;
        if (f32_lessgreater(as_f32((uint32_t)v23), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v23), 3.4028235e38f)) {
            ((void (*)(FD_ANYARGS))sub_140b41920)(a2, v1, a1->f0x8_64, v13, (uint32_t)v14, v17, 1, *(uint32_u *)local_f8, v22, local_114, local_110, 0,   &v24);
            v12->f0x4_32 = v24;
            if (!f32_lessgreater(as_f32((uint32_t)v24), 3.4028235e38f) && !f32_unordered(as_f32((uint32_t)v24), 3.4028235e38f)) {
                v12->f0x4_32 = v22;
            }
        }
        v25 = ((uint64_t)(uint32_t)v20 & 0xffffffffffffff00) | a7;
        v26 = local_118;
        v27 = *(uint32_u *)&local_10c[4];
        v12->f0x10_32 = v1->f0x160c_32;
    } else {
        v27 = v16;
        v26 = v15;
        v25 = v4;
    }
    v28 = v12->f0x0_f32;
    v29 = v12->f0x4_f32;
    if (!(v28 >= v29)) {
        v30 = as_f32(a8);
        local_118 = v26;
        local_104 = as_u32(v28);
        ((__regs_t (*)(FD_ANYARGS))sub_140b416f0)(a2, a1->f0x8_64, __noarg, v8, v6, &local_104,   &v31);
        v12->f0x8_32 = v31;
        if (f32_lessgreater(as_f32((uint32_t)v31), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v31), 3.4028235e38f)) {
            v32 = (struct s_140b40f60_36 *)a6;
            if (__builtin_expect(!!(v32 == NULL), 0)) {
                v33 = local_114;
                v34 = local_110;
                v35 = v1->f0x15f0_32 - 1;
                v36 = v34 < v35 ? v34 : v35;
                v37 = (uint32_t)sub_1451c14b0(v1, insert128(__clobbered_xmm4, as_u32((float)((v33 > 1 ? v33 : 1) - 1)), 0, 32), v14 ^ u128(0x8000000080000000, 0x8000000080000000));
                *(uint32_u *)local_f8 = v37;
                v38 = sub_1451c14b0(v1, insert128(__clobbered_xmm4, as_u32((float)v36), 0, 32), v14);
                ((void (*)(FD_ANYARGS))sub_140b41920)(v1, a2, a3, v13, (uint32_t)v14, v17, 0, v37, (uint32_t)v38, local_118, v27, local_f8,   &v39);
                *(uint32_u *)local_10c = v39;
                if (f32_lessgreater(as_f32((uint32_t)v39), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v39), 3.4028235e38f)) {
                    ((void (*)(FD_ANYARGS))sub_140b41920)(v1, a2, a3, v13, (uint32_t)v14, v17, 1, *(uint32_u *)local_f8, (uint32_t)v38, local_118, v27, 0,   &v40);
                    v41 = f32_unordered(as_f32((uint32_t)v40), 3.4028235e38f);
                    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v40), 3.4028235e38f) || v41), 0)) {
                        v38 = v40;
                    }
                } else {
                    v38 = 0x7f7fffff;
                }
                v42 = as_f32((uint32_t)v39);
                v25 = ((uint64_t)(uint32_t)v36 & 0xffffffffffffff00) | a7;
            } else {
                v42 = v32->f0x0_f32;
                *(float_u *)local_10c = v42;
                v38 = v32->f0x4_32;
            }
            if (__builtin_expect(!!(v42 >= as_f32((uint32_t)v38)), 1)) {
                v43 = 0;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a3, 0.0, 1.0f, 0.0,   &v44);
                ((__regs_t (*)(FD_ANYARGS))sub_140b416f0)(v1, a3, __noarg, v10, v7, local_10c,   &v45);
                if (f32_lessgreater(as_f32((uint32_t)v45), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v45), 3.4028235e38f)) {
                    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a2, local_104, 1,   &v46);
                    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a2, v29, 1,   &v47);
                    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v1, v45, 1,   &v48);
                    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v1, *(uint32_u *)local_10c, 1,   &v49);
                    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v1, v38, 1,   &v50);
                    if (as_f32((uint32_t)v44) > as_f32((uint32_t)v50) + (v7 + v10)) {
                        v43 = 0;
                    } else {
                        v51 = as_f32((uint32_t)v47) + (v6 + as_f32(a10));
                        v52 = insert128(v47, as_u32(v51), 0, 32);
                        if (!(as_f32((uint32_t)v46) + 0.5f >= v30)) {
                            *(uint8_t *)a11 = (uint8_t)(v_fcmp_ole32x4(0, v52) & v_fcmp_olt32x4(v46, v49)) & 1;
                            return 0;
                        }
                        v53 = a3->f0x9c_32;
                        v54 = (struct s_14000bc90_0 *)sub_144eb35a0(a3->f0x30_8, v53);
                        if (v54 == NULL) {
                            v55 = v53;
                        } else {
                            if (as_f32((uint32_t)v49) + 0.8f > as_f32((uint32_t)sub_14000bc90(v54, a3, 1))) {
                                return 0;
                            }
                            v55 = a3->f0x9c_32;
                        }
                        sub_144eb3690(local_f8, v55);
                        v56 = *(uint128_t *)local_f8;
                        v57 = (struct s_140b40f60_2 *)a1->f0x8_64;
                        v58 = v_fmul32x4(v56, v56);
                        v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
                        v60 = as_f32(rsqrtss(as_u32(v59)));
                        v61 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v59), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v60 * v60 * v59, -0.5f, 0.5f), v60, v60) * v59), 0, 32)));
                        v62 = (struct s_140b40f60_37 *)sub_144eb35a0(v57->f0x30_8, v57->f0x9c_32);
                        v63 = v62 == NULL;
                        if (__builtin_expect(!!(!v63 && (uint8_t)v25 == 0), 0)) {
                            if (0.1f > v61 && (v62->f0x19b_8 & 1) != 0) {
                                return 0;
                            }
                        }
                        v43 = (v25 & 0xffffffffffffff00) | 1;
                        v64 = !(0.5f > as_f32((uint32_t)v48));
                        if (__builtin_expect(!!(!v63 && (v64 | (uint8_t)v25) != 0), 0)) {
                            if (as_f32((uint32_t)sub_14000bc90(((struct s_14000bc90_0 *)(v62)), a3, 0)) > v51) {
                                v65 = (struct s_140b40f60_2 *)a1->f0x8_64;
                                v66 = *(uint32_u *)(sub_144e24670(v65->f0x9c_32) + 4268);
                                if ((as_f32((uint32_t)v49) + -1.5f) / f32_max_x86(v61, 1e-6f) > as_f32((uint32_t)sub_140facf70(v65, v52, v66)) + 1.0f) {
                                    v43 = 0;
                                }
                            }
                        }
                    }
                } else {
                    v43 = 0;
                }
            }
        } else {
            v43 = 0;
        }
    } else {
        v43 = 0;
    }
    return v43;
}

__regs_t sub_140b416f0(struct s_144dc76b0_0 *a1, struct s_140b416f0_1 *a2, uint64_t a3, float a4, uint32_t a5, uint64_t a6)
{
    uint128_t xmm2;
    uint64_t rax;
    uint32_t v1;
    void *v2, *v7, *v14;
    float v3, v8, v9, v15, v16;
    uint128_t v4, v6, v10, v11, v12, v13, v17, v18, v19, v20;
    struct s_140b416f0_32 *v5;

    v1 = a5;
    v2 = (void *)a6;
    v3 = *(float_u *)v2;
    if (__builtin_expect(!!(v3 == 3.4028235e38f), 0)) {
        return __regs(  rax,   0x7f7fffff);
    }
    v4 = sub_1451c14b0(a1, v3, (uint128_t)v1 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint32_u *)v2 = v4;
    v5 = (struct s_140b416f0_32 *)sub_144eb35a0(a2->f0x30_8, a2->f0x9c_32);
    if (v5 == NULL) {
        rax = ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a1, v4, 1,   &v6);
        return __regs(  rax,   v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) + 0.8f < as_f32((uint32_t)xmm2)), 0, 32), (uint128_t)*(uint32_u *)v2, v4));
    }
    if (v5->f0xec_16 != 0xffff) {
        if (3.4028235e38f > v5->f0x17c_f32) {
            v7 = ((char *)((void *)v5)) + 208;
            if (sub_144f4a770(((struct s_1402f5410_3 *)(v7))) != 0) {
                v8 = f32_fma(a4, 0.5f, v5->f0x17c_f32);
                v9 = v8 + *(float_u *)(((char *)(sub_144f4a770(((struct s_1402f5410_3 *)(v7))))) + 140);
                v10 = insert128(0x3f000000, as_u32(v9), 0, 32);
                if (v9 > 0.0f) {
                    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(a1, v10, __noarg, __noarg,   &v11);
                    if (as_f32((uint32_t)v11) > as_f32((uint32_t)v4)) {
                        v12 = sub_140b418d0(((struct s_1402f5410_3 *)(v7)));
                        ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(a1, v12, __noarg, __noarg,   &v13);
                        v4 = insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v13))), 0, 32);
                    }
                }
            }
        }
    }
    if (v5->f0x1bc_16 == 0xffff) {
        rax = ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a1, v4, 1,   &v6);
        return __regs(  rax,   v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) + 0.8f < as_f32((uint32_t)xmm2)), 0, 32), (uint128_t)*(uint32_u *)v2, v4));
    }
    if (!(3.4028235e38f > v5->f0x24c_f32)) {
        rax = ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a1, v4, 1,   &v6);
        return __regs(  rax,   v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) + 0.8f < as_f32((uint32_t)xmm2)), 0, 32), (uint128_t)*(uint32_u *)v2, v4));
    }
    v14 = ((char *)((void *)v5)) + 416;
    if (sub_144f4a770(((struct s_1402f5410_3 *)(v14))) != 0) {
        v15 = f32_fma(a4, 0.5f, v5->f0x24c_f32);
        v16 = v15 + *(float_u *)(((char *)(sub_144f4a770(((struct s_1402f5410_3 *)(v14))))) + 140);
        v17 = insert128(0x3f000000, as_u32(v16), 0, 32);
        if (v16 > 0.0f) {
            ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(a1, v17, __noarg, __noarg,   &v18);
            if (as_f32((uint32_t)v18) > as_f32((uint32_t)v4)) {
                v19 = sub_140b418d0(((struct s_1402f5410_3 *)(v14)));
                ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(a1, v19, __noarg, __noarg,   &v20);
                v4 = insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v20))), 0, 32);
            }
        }
    }
    rax = ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a1, v4, 1,   &v6);
    return __regs(  rax,   v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) + 0.8f < as_f32((uint32_t)xmm2)), 0, 32), (uint128_t)*(uint32_u *)v2, v4));
}

float sub_140b418d0(struct s_140b418d0_0 *a1)
{
    struct s_140b418d0_32 *v1;
    uint32_t v2;
    float v3;

    v1 = (struct s_140b418d0_32 *)sub_144f4a770(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0x7f7fffff;
    } else {
        v3 = v1->f0x88_f32;
        if (v3 != 3.4028235e38f) {
            v2 = as_u32((v3 - a1->f0xb0_f32) * v1->f0x8c_f32);
        } else {
            v2 = 0x7f7fffff;
        }
    }
    return as_f32(v2);
}

void sub_140b41920(struct s_140b41a70_0 *a1, void *a2, void *a3, struct s_140b41920_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint8_t v1;
    float v2, v7;
    uint128_t v3, v4;
    uint64_t v5;
    uint32_t v6;
    uint8_t local_8d;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[32];
    uint8_t local_60[80];

    v1 = a4->f0xfa_8;
    v2 = as_f32(a5);
    v3 = a8;
    v4 = a9;
    v5 = a12;
    *(ptr_u *)local_60 = a1;
    *(ptr_u *)&local_60[8] = &a10;
    *(ptr_u *)&local_60[16] = &a11;
    *(ptr_u *)&local_60[24] = a2;
    v6 = *(uint32_u *)(g_146183910 + ((uint64_t)(v1 == 1) << 2));
    *(ptr_u *)&local_60[32] = &local_8d;
    local_8d = a4 == a3;
    *(ptr_u *)&local_60[40] = &local_88;
    *(ptr_u *)&local_60[48] = &local_84;
    *(ptr_u *)&local_60[56] = &local_8c;
    *(ptr_u *)&local_60[64] = &a6;
    *(ptr_u *)&local_60[72] = &a7;
    *(ptr_u *)local_80 = local_60;
    *(ptr_u *)&local_80[8] = (void *)sub_144a610e0;
    *(ptr_u *)&local_80[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    local_84 = v6;
    local_88 = as_u32(v2 * 0.6f);
    v7 = f32_fma(v2, 0.054054055f, -0.35135135f);
    local_8c = v_select32x4(insert128(0x3d5d67c9, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3f4ccccd, as_u32(f32_fma(f32_min_x86(1.0f, v7), 0.8f, 0.2f)), 0, 32));
    sub_140b41a70(a1, ((struct s_140007b80_0 *)(local_80)), v3, v4, v5);
    return;
}

float sub_140b41a70(struct s_140b41a70_0 *a1, struct s_140b41a70_1 *a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    float v2, v4, v9, v17, v19;
    uint128_t v3, v5, v6, v8, v14, v18;
    uint8_t v7, v15, v16;
    uint64_t v10, v11, v12, v13;

    v1 = (void *)a5;
    v2 = f32_max_x86(as_f32((uint32_t)a3), 0.0f);
    v3 = insert128(a3, as_u32(v2), 0, 32);
    v4 = f32_min_x86(as_f32((uint32_t)a4), (float)(int32_t)(a1->f0x15f0_32 - 1));
    v5 = insert128(a4, as_u32(v4), 0, 32);
    if (v2 > v4) {
        return 3.4028235e38f;
    }
    v6 = 0x40800000;
    v7 = 0;
    v8 = v3;
    v9 = as_f32((uint32_t)v3);
    v10 = 0;
    for (;;) {
        v11 = a2->f0x0_64;
        v12 = a2->f0x8_64;
        if (v11 == 0) {
            v13 = ((fn_t)v12)(v11);
        } else {
            v13 = ((fn_t)v12)(v11, v3);
        }
        if (__builtin_expect(!!(!(as_f32((uint32_t)v6) > 0.0f)), 0)) {
            v13 = (v13 & 0xffffffffffffff00) | ((uint8_t)v13 ^ 1);
        }
        if (__builtin_expect(!!((uint8_t)v13 != 0), 0)) {
            v14 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v14 = v6;
        }
        v15 = v7 | (uint8_t)v13;
        v7 = v15;
        v16 = v15 & 1;
        if (__builtin_expect(!!(v16 != 0), 0)) {
            if ((uint8_t)v13 == 0) {
                if (__builtin_expect(!!(as_f32((uint32_t)v6) > 0.0f), 0)) {
                    v9 = as_f32((uint32_t)v3);
                }
                v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v6)), v5, v3);
            } else {
                v9 = f32_min_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v3));
                v5 = insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v3))), 0, 32);
            }
            if (0.25f >= f32_max_x86(as_f32((uint32_t)v14 ^ 0x80000000), as_f32((uint32_t)v14))) {
                v17 = as_f32((uint32_t)v5);
                break;
            }
            v6 = insert128(0x3f000000, as_u32(0.5f * as_f32((uint32_t)v14)), 0, 32);
        } else {
            v6 = v14;
        }
        v18 = sub_1451c14b0(a1, v3, v6);
        if (__builtin_expect(!!(as_f32((uint32_t)v18) > v9 && as_f32((uint32_t)v5) > as_f32((uint32_t)v18)), 0)) {
            v19 = as_f32((uint32_t)v3) - as_f32((uint32_t)v18);
            if (f32_max_x86(as_f32((uint32_t)(insert128(v3, as_u32(v19), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v19) > 1.1920929e-7f) goto continue_140b41ba4;
        }
    L_b23:
        if (v16 != 0) {
            v17 = as_f32((uint32_t)v5);
            break;
        }
        return 3.4028235e38f;
    continue_140b41ba4:
        if ((uint32_t)v10 >= 999) goto L_b23;
        v8 = v3;
        v10 = (uint32_t)(v10 + 1);
        v3 = v18;
    }
    if (v1 != NULL) {
        *(float_u *)v1 = v17;
    }
    return (v9 + v17) * 0.5f;
}

void sub_140b41ca0(struct class_1466ccc30 *a1, struct s_1402f7d20_0 *a2, uint128_t a3)
{
    struct s_144dc2ce0_2 *v1;
    uint32_t v2, v4, v12, v16, v17, v18;
    struct s_144dc2c90_1 *v3, *v5;
    uint64_t v6, v21, v22;
    uint16_t v7, v8;
    struct s_140b41ca0_36 *v9;
    void *v10, *v11, *v19, *v20;
    int16_t v13;
    struct s_140b41ca0_38 *v14;
    int64_t v15, v23;
    uint8_t local_118[56];
    uint32_t local_e0;
    uint8_t local_dc[4];
    uint8_t local_d8[16];

    v1 = (struct s_144dc2ce0_2 *)sub_14000b0d0(((struct s_14000af30_32 *)(a1->f0x10_64)), a1);
    sub_144dc2ce0(((struct s_1402f1f00_0 *)(local_d8)), ((struct s_14000af30_32 *)(a1->f0x10_64)), v1);
    v2 = *(uint32_u *)local_d8;
    a1->f0x18_32 = v2;
    v3 = ((struct s_1414e0810_1 *)(*(ptr_u *)&local_d8[8]));
    a1->f0x20_64 = (uint64_t)v3;
    if (__builtin_expect(!!(sub_144dc2c90(v2, v3) == 0), 0)) {
        sub_1402f1f00(((struct s_1402f1f00_0 *)(((char *)((void *)a1)) + 24)));
        v4 = a1->f0x18_32;
        v3 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    } else {
        v4 = v2;
    }
    if (sub_144dc2c90(v4, v3) == 0) {
        return;
    }
    *(uint32_u *)local_dc = 0;
    local_e0 = 0;
    sub_1402f7d20(a2, ((struct s_1400016d0_33 *)(a1->f0x8_64)), local_d8, a3, 0, ((uint64_t)(local_dc)), ((uint64_t)(&local_e0)));
    v5 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    *(uint32_u *)sub_144dc2c90(a1->f0x18_32, v5) = 3;
    v6 = ((uint64_t)(((char *)(sub_144dc2c90(a1->f0x18_32, v5))) + 211));
    *(uint8_t *)v6 = *(uint8_t *)v6 | 4;
    *(uint8_t *)(((char *)(sub_144dc2c90(a1->f0x18_32, v5))) + 212) = 0;
    v7 = *(uint16_u *)local_dc;
    *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v5))) + 4) = v7;
    v8 = local_e0 + 1;
    *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v5))) + 6) = v8;
    v9 = (struct s_140b41ca0_36 *)sub_144dc2c90(a1->f0x18_32, v5);
    v9->f0xc_32 = 0;
    v10 = (void *)v9->f0x10_64;
    v11 = ((char *)((void *)v9)) + 24;
    if (__builtin_expect(!!(v11 != v10 && v10 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v10)));
        v5 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    }
    v9->f0x10_64 = (uint64_t)v11;
    v9->f0x8_32 = 10;
    v12 = a1->f0x18_32;
    v13 = *(uint16_u *)(((char *)(sub_144dc2c90(v12, v5))) + 4);
    v14 = (struct s_140b41ca0_38 *)sub_144dc2c90(v12, v5);
    if (v13 >= (int16_t)v14->f0x6_16) {
        return;
    }
    v15 = v13;
    do {
        v16 = v14->f0xc_32;
        if (__builtin_expect(!!(v16 == v14->f0x8_32), 0)) {
            v17 = (v16 < 2 ? 1 : v16 >> 1) + v16;
            if (v17 < 11) {
                v18 = v16;
                v19 = ((char *)((void *)v14)) + 24;
            } else {
                v19 = (void *)sub_144d9c140(4, (uint64_t)v17 << 4);
                v18 = v14->f0xc_32;
            }
            if (v18 != 0) {
                memcpy(v19, ((void *)(v14->f0x10_64)), (uint64_t)v18 << 4);
            }
            v20 = (void *)v14->f0x10_64;
            if (((v20 == NULL) | ((uint64_t)v14 + 24 == (uint64_t)v20)) == 0) {
                sub_144d9c130(((uint64_t)(v20)));
            }
            v14->f0x10_64 = (uint64_t)v19;
            v14->f0x8_32 = v17;
            v21 = v14->f0xc_32;
        } else {
            v21 = v16;
            v19 = (void *)v14->f0x10_64;
        }
        v14->f0xc_32 = v21 + 1;
        v22 = ((uint64_t)(uint32_t)v21 << 4) + (uint64_t)v19;
        if (v19 != NULL) {
            *(uint64_u *)v22 = 0xbf800000;
            *(uint32_u *)(v22 + 8) = 0;
            *(uint16_u *)(v22 + 12) = 0xffff;
        }
        v23 = v15 + 1;
        *(uint32_u *)v22 = *(uint32_u *)(local_118 + (v15 << 2) + 64);
        v14 = (struct s_140b41ca0_38 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
        v15 = v23;
    } while (v15 < (int16_t)v14->f0x6_16);
    return;
}

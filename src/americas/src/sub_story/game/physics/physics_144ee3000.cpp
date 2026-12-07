#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_14003ee70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140075f50.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/audio/audio_140076140.h"
#include "americas/src/sub_story/game/audio/audio_1400761a0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794690.h"
#include "americas/src/sub_story/game/physics/physics_141fcc610.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/physics/physics_144db6f60.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/physics/physics_144fda6a0.h"
#include "americas/src/sub_story/game/physics/physics_144fda6f0.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_1453c6260.h"

void sub_144ee3000(uint32_t a1, void *a2, struct s_140075a70_1 *a3, struct s_1400763f0_2 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint32_t a9, uint64_t a10)
{
    struct s_140075f50_0 *v1;
    struct s_144ee3e10_0 *v2;
    uint8_t v3, v4, v8, v10, v14, v17, v22, v24, v28, v30, v34;
    struct s_140075a70_2 *v5, *v15;
    int32_t v6;
    uint64_t v7, v9, v11, v16, v18, v19, v23, v25, v29, v31;
    struct s_144ee3000_34 *v12;
    struct s_144ee3000_35 *v13;
    struct s_144ee3000_38 *v20;
    struct s_144ee3000_39 *v21;
    struct s_144ee3000_36 *v26;
    struct s_144ee3000_37 *v27;
    struct s_144ee3000_32 *v32;
    struct s_144ee3000_33 *v33;
    uint64_t local_80;

    v1 = (struct s_140075f50_0 *)a10;
    v2 = (struct s_144ee3e10_0 *)a6;
    v3 = a8;
    v4 = a7;
    v5 = (struct s_140075a70_2 *)a5;
    v6 = a9;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        return;
    }
    v7 = a1;
    v8 = (v5 != NULL) & v4;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v9 = v7 << 3;
        v10 = v3 ^ 1;
        v11 = 0;
        for (;;) {
            v12 = ((struct s_14003ee70_0 *)(*(ptr_u *)(((char *)(a2)) + v11)));
            v13 = (struct s_144ee3000_35 *)v12->f0x0_64;
            if (v13 != NULL && v13->f0x155_8 != 3) {
                v14 = v12->f0x54_8;
                if ((v14 & 8) == 0) {
                    if (((v14 >> 2) & v10) == 0) {
                        if ((((v14 & 4) >> 2) | v4) == 1) {
                            sub_1450228c0(v13, v6);
                        }
                        if (v8 != 0) {
                            v15 = v5;
                        } else {
                            v15 = NULL;
                        }
                        sub_140075a70(v12, a3, v15);
                    }
                }
            }
            v11 = v11 + 8;
            if (__builtin_expect(!!(v9 == v11), 0)) {
                return;
            }
        }
    }
    if (v8 != 0) {
        v16 = v7 << 3;
        v17 = v3 ^ 1;
        v18 = 0;
        v19 = 0;
        for (;;) {
            v20 = ((struct s_14003ee70_0 *)(*(ptr_u *)(((char *)(a2)) + v18)));
            v21 = (struct s_144ee3000_39 *)v20->f0x0_64;
            if (v21 == NULL || v21->f0x155_8 == 3) goto continue_b46;
            v22 = v20->f0x54_8;
            if ((v22 & 8) != 0) goto continue_b46;
            if (((v22 >> 2) & v17) != 0) goto continue_b46;
            sub_1450228c0(v21, v6);
            sub_140075a70(v20, a3, v5);
            if (v1 != NULL) {
                if ((uint8_t)sub_144ee3360(v1) != 0) {
                    v19 = sub_144ee33c0(v20, a3, a4, v2);
                    goto continue_b46;
                }
            }
            sub_1400763f0(v20, a3, a4, v2);
        continue_b46:
            v18 = v18 + 8;
            if (__builtin_expect(!!(v16 == v18), 1)) {
                if (__builtin_expect(!!(((uint8_t)v19 & 1) != 0), 1)) {
                    sub_140075f50(v1, v5); return;
                }
                return;
            }
        }
    }
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v24 = v3 ^ 1;
        v23 = v7 << 3;
        v25 = 0;
        for (;;) {
            v26 = ((struct s_14003ee70_0 *)(*(ptr_u *)(((char *)(a2)) + v25)));
            v27 = (struct s_144ee3000_37 *)v26->f0x0_64;
            if (v27 != NULL && v27->f0x155_8 != 3) {
                v28 = v26->f0x54_8;
                if ((v28 & 8) == 0) {
                    if (((v28 >> 2) & v24) == 0) {
                        local_80 = (uint64_t)a4;
                        if ((((v28 & 4) >> 2) | v4) != 1) {
                            sub_140075a70(v26, a3, 0);
                        } else {
                            sub_1450228c0(v27, v6);
                            sub_140075a70(v26, a3, 0);
                            sub_1400763f0(v26, a3, a4, v2);
                        }
                    }
                }
            }
            v25 = v25 + 8;
            if (__builtin_expect(!!(v23 == v25), 1)) {
                return;
            }
        }
    }
    v29 = v7 << 3;
    v30 = v3 ^ 1;
    v31 = 0;
    v19 = 0;
    for (;;) {
        v32 = ((struct s_14003ee70_0 *)(*(ptr_u *)(((char *)(a2)) + v31)));
        v33 = (struct s_144ee3000_33 *)v32->f0x0_64;
        if (v33 != NULL && v33->f0x155_8 != 3) {
            v34 = v32->f0x54_8;
            if (__builtin_expect(!!((v34 & 8) == 0), 1)) {
                if (((v34 >> 2) & v30) == 0) {
                    if ((((v34 & 4) >> 2) | v4) != 1) {
                        sub_140075a70(v32, a3, 0);
                    } else {
                        sub_1450228c0(v33, v6);
                        sub_140075a70(v32, a3, 0);
                        if ((uint8_t)sub_144ee3360(v1) == 0) {
                            sub_1400763f0(v32, a3, a4, v2);
                        } else {
                            v19 = sub_144ee33c0(v32, a3, a4, v2);
                        }
                    }
                }
            }
        }
        v31 = v31 + 8;
        if (v29 != v31) continue;
        if (__builtin_expect(!!(((uint8_t)v19 & 1) != 0), 1)) {
            sub_140075f50(v1, v5); return;
        }
        return;
    }
}

int8_t sub_144ee3360(void *a1)
{
    return sub_144ee3370(a1, 9);
}

int8_t sub_144ee3370(void *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_144ee3370_32 *v3;
    struct s_144ee3370_33 *v4;

    v1 = a2;
    if (((uint64_t)0x8120 >> (v1 & 0x3f)) & 1) {
        return 0;
    }
    v2 = *(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_14a95df30 + 192);
    if (v2 != 255) {
        v3 = ((struct s_140075fa0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v2 << 3) + 16)));
        if (v3 != NULL) {
            v4 = ((struct s_140001550_33 *)(*(ptr_u *)(v3->f0xe0_64 + (v1 << 3))));
            if (v4 != NULL) {
                return v4->f0x4_32 != 0;
            }
        }
    }
    return 0;
}

int8_t sub_144ee33c0(struct s_144ee33c0_0 *a1, struct s_144ee33c0_1 *a2, struct s_144ee33c0_2 *a3, struct s_144ee3e10_0 *a4)
{
    void *v1, *v4, *v16, *v75;
    uint128_t v2, v3, v13, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v77;
    uint64_t v5, v6, v7, v11, v14, v15, v19, v21, v23, v81, v83, v85;
    uint16_t v8, v9, v10, v17;
    struct s_144ee33c0_32 *v12;
    uint32_t v18, v22, v28;
    int16_t v20;
    uint8_t v24, v25;
    struct s_144ee33c0_40 *v76;
    struct s_144ee33c0_36 *v78;
    struct s_144ee4640_1 *v79;
    struct class_14667b090 *v80;
    struct class_14667b090 *v82;
    struct s_144ee33c0_33 *v84;
    uint8_t local_191[25];
    uint8_t local_178[32];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[24];
    uint64_t local_110;
    uint8_t local_108[16];
    uint8_t local_f8[16];

    if ((a1->f0x54_8 & 2) == 0 || a1->f0x0_64 == 0) {
        return 0;
    }
    v1 = (void *)a2->f0x10_64;
    *(ptr_u *)&local_191[1] = a1;
    v2 = *(uint128_t *)(((char *)(v1)) + 16);
    v3 = v_shuffle32x4(v2, *(uint128_u *)(((char *)(v1)) + 32), 3, 0, 7, 4);
    v4 = (void *)a3->f0x0_64;
    v5 = *(uint64_u *)(((char *)(v4)) + 176);
    if (__builtin_expect(!!(v5 != (uint64_t)sub_144f6f700), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v5))(a3)   == 0) {
            a1 = ((struct s_14003ee70_0 *)(*(ptr_u *)&local_191[1]));
            *(uint32_u *)&local_191[13] = 0;
            goto L_b6;
        }
        v4 = (void *)a3->f0x0_64;
        a1 = ((struct s_14003ee70_0 *)(*(ptr_u *)&local_191[1]));
    }
    v6 = *(uint64_u *)(((char *)(v4)) + 1384);
    if (v6 != (uint64_t)class_146535930__vf173) {
        v7 = ((fn_t)v6)(a3);
    } else {
        v7 = class_146535930__vf173((struct class_146535930 *)a3);
    }
    *(uint32_u *)&local_191[13] = v7;
L_b6:
    v8 = a1->f0x22_16;
    v9 = a1->f0x20_16;
    v10 = v8 - v9;
    if (v8 == v9) {
        return 0;
    }
    v11 = a1->f0x8_64;
    v12 = (struct s_144ee33c0_32 *)a1->f0x10_64;
    *(uint64_u *)&local_191[17] = v11;
    *(uint64_u *)&local_178[24] = 0;
    v13 = v_fadd32x4(v_shuffle32x4(v2, v3, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = ((uint32_t)((uint64_t)v9 * 5) << 4) + v12->f0x20_64 + 68;
    *(uint64_u *)&local_128[16] = (uint64_t)((uint32_t)v10 << 4) * 5;
    v15 = 0;
    do {
        v16 = (void *)(v14 + v15);
        v17 = *(uint16_u *)v16;
        if (v17 == 0xffff) goto continue_b18;
        v18 = *(uint32_u *)(((char *)(v16)) - 40);
        v19 = *(uint64_u *)(a3->f0x0_64 + 176);
        if (v19 != (uint64_t)sub_144f6f700) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v19))(a3)   == 0) goto L_b23;
        }
        v20 = (uint16_t)sub_144ee3c10(a3, (uint32_t)*(int16_u *)(((char *)(v16)) - 4));
        if (v20 != -1) {
            v21 = *(uint64_u *)(a3->f0x1a8_64 + 32) + (int64_t)v20 * 112;
            v22 = *(uint32_u *)(v21 + 12);
            if (__builtin_expect(!!(v22 == 0), 0)) {
                v18 = *(uint32_u *)(v21 + 8);
            } else {
                v18 = v22;
            }
        }
    L_b23:
        v23 = v18;
        *(uint8_t *)local_191 = 0;
        sub_144ee4200(a4, v23 + 0x8255246c00000000, local_191);
        v24 = *(uint8_t *)local_191;
        if (__builtin_expect(!!(v24 != 0), 0)) {
            v25 = v24;
            v26 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            if ((uint8_t)sub_144ee3e10(a4, v23 + 0x4410c15b00000000, local_178) != 0) {
                v27 = *(uint128_t *)local_178;
            } else {
                v27 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            }
            v28 = *(int16_u *)(((char *)(v16)) - 4);
            sub_144db6f60(a2, local_128, v28);
            sub_144db6f00(a2, local_f8, v28);
            sub_144db6f30(a2, local_108, v28);
            v29 = *(uint128_t *)local_108;
            v30 = *(uint32_u *)&local_108[12];
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = v_fadd32x4(v29, v29);
            v33 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
            v34 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
            v35 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
            v36 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
            v37 = v_fmuladd32x4(v34, v32, v_fmul32x4(v35, v31));
            v38 = v_fmuladd32x4(v_fneg32x4(v31), v36, v_fmul32x4(v33, v32));
            v39 = v_fmuladd32x4(v_fneg32x4(v36), v34, v_fneg32x4(v_fmuladd32x4(v33, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v40 = *(uint32_u *)&local_128[8];
            v41 = *(uint32_u *)&local_128[4];
            v42 = *(uint32_u *)local_128;
            v43 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v13), v_shuffle32x4(v39, v_shuffle32x4(v37, v38, 0, 5, 2, 3), 4, 5, 2, 3));
            v44 = *(uint32_u *)(((char *)(v16)) - 56);
            v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            v46 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v13), v_shuffle32x4(v37, v_shuffle32x4(v38, v39, 0, 5, 2, 3), 4, 5, 2, 3));
            v47 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v13), v_shuffle32x4(v38, v_shuffle32x4(v39, v37, 0, 5, 2, 3), 4, 5, 2, 3));
            v48 = *(uint128_t *)(((char *)(v16)) - 68);
            v49 = v_fadd32x4(v48, v48);
            v50 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
            v51 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
            v52 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
            v53 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
            v54 = v_fmuladd32x4(v51, v49, v_fmul32x4(v52, v45));
            v55 = v_fmuladd32x4(v_fneg32x4(v45), v53, v_fmul32x4(v50, v49));
            v56 = v_fmuladd32x4(v_fneg32x4(v53), v51, v_fneg32x4(v_fmuladd32x4(v50, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v57 = (uint32_t)v56;
            v58 = (uint32_t)v55;
            v59 = v_fmuladd32x4(v43, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v47, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
            v60 = (uint32_t)v54;
            v61 = v_fmuladd32x4(v43, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v47, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
            v62 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fmuladd32x4(v43, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v47, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
            v65 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v66 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = rsqrtps(v68);
            v70 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = rsqrtps(v72);
            v74 = rsqrtps(v65);
            v25 = *(uint8_t *)local_191;
            v26 = v_fmul32x4(v27, v_shuffle32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v65), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v68), 0, 4, 1, 5), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v72), 0, 4, 1, 5));
        }
        v75 = *(ptr_u *)(*(uint64_u *)&local_191[17] + 136);
        if ((v25 & 1) != 0) {
            if (v75 == NULL || (*(uint8_t *)(*(uint64_u *)&local_191[17] + 156) & 1) == 0) {
                v76 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_191[17]));
                sub_1453c6260(v76, 0xffffffffffffffff, 0xffffffffffffffff, 0);
                v75 = (void *)v76->f0x88_64;
            }
            *(uint64_u *)(((char *)(v75)) + ((uint32_t)v17 << 4) + 8) = 0;
        } else if (v75 != NULL) {
            sub_144ee3d30(((struct s_144ee3d30_0 *)(*(uint64_u *)(((char *)(v16)) - 36))), *(uint16_u *)(((char *)(v16)) - 12), local_178, &local_110);
            *(uint64_u *)(((char *)(v75)) + ((uint32_t)v17 << 4) + 8) = local_110;
        }
        if (*(uint8_t *)&local_191[13] == 0) goto continue_b18;
        *(uint128_t *)local_178 = 0;
        sub_144ee3e10(a4, v23 | 0xeb6a847b00000000, local_178);
        if (__builtin_expect(!!((uint8_t)sub_1400761a0(((struct s_14003ee70_0 *)(*(uint64_u *)&local_191[1])), v17) == 0), 0)) {
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v26, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v26, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0), 0)) {
                v77 = *(uint128_t *)local_178;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v77, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v77, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) goto continue_b18;
            }
        }
        v78 = ((struct s_144ee33c0_36 *)(*(ptr_u *)&local_191[1]));
        v79 = ((struct s_144ee4640_1 *)(*(ptr_u *)(*(uint64_u *)(v78->f0x10_64 + 32) + ((uint32_t)((uint64_t)(uint16_t)(v78->f0x20_16 + v17) * 5) << 4) + 40)));
        v80 = (struct class_14667b090 *)sub_140076140(((struct s_14002eb40_35 *)(v78->f0x8_64)), v17, ((struct s_14107e2e0_76 *)(v79)));
        local_138 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_148 = v26;
        v81 = (uint64_t)v80->vt->vf16;
        if (__builtin_expect(!!(v81 != (uint64_t)class_14667bba0__vf16), 0)) {
            if (v81 != (uint64_t)class_14667b290__vf16) {
                if (__builtin_expect(!!(v81 != (uint64_t)class_14667b090__vf16), 0)) {
                    ((fn_t)v81)(v80, v79, &local_148);
                } else {
                    class_14667b090__vf16(v80, ((struct class_14667b360 *)(v79)), ((struct s_140005a50_0 *)(&local_148)));
                }
            } else {
                class_14667b290__vf16((struct class_14667b290 *)v80, ((struct class_14667b360 *)(v79)), ((struct s_140005a50_0 *)(&local_148)), &local_138);
            }
        } else {
            class_14667bba0__vf16((struct class_14667bba0 *)v80, v79, ((struct s_140005a50_0 *)(&local_148)), &local_138);
        }
        v82 = (struct class_14667b090 *)sub_140076140(((struct s_14002eb40_35 *)(*(uint64_u *)(*(uint64_u *)&local_191[1] + 8))), v17, ((struct s_14107e2e0_76 *)(v79)));
        local_158 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v79)) + 64), *(uint128_u *)local_178);
        v83 = (uint64_t)v82->vt->vf4;
        if (v83 == (uint64_t)class_14667bba0__vf4) {
            class_14667bba0__vf4((struct class_14667bba0 *)v82, &local_158);
        } else if (v83 != (uint64_t)class_14667b290__vf4) {
            if (__builtin_expect(!!(v83 != (uint64_t)class_14667b090__vf4), 1)) {
                ((fn_t)v83)(v82, &local_158);
            } else {
                class_14667b090__vf4(v82, &local_158);
            }
        } else {
            class_14667b290__vf4((struct class_14667b290 *)v82, &local_158);
        }
        v84 = ((struct s_141fcc610_33 *)(*(ptr_u *)&local_191[1]));
        ((void (*)(FD_ANYARGS))sub_144ee3be0)(v84->f0x0_64, v84->f0x54_8,   &v85);
        *(uint64_u *)&local_178[24] = (v85 & 0xffffffffffffff00) | 1;
    continue_b18:
        v15 = v15 + 80;
    } while (*(uint64_u *)&local_128[16] != v15);
    if (__builtin_expect(!!((*(uint8_t *)&local_178[24] & 1) != 0), 1)) {
        sub_1402b3bd0(((struct s_14002cd70_0 *)(*(uint64_u *)*(uint64_u *)&local_191[1])), 0);
        return 1;
    }
    return 0;
}

void sub_144ee3be0(struct s_144ee3be0_0 *a1, uint8_t a2)
{
    if (a1 == NULL || a1->f0x10_32 == 0 || (a2 & 1) != 0) {
        return;
    }
    sub_144ee3c00(a1); return;
}

uint64_t sub_144ee3c00(struct s_140076200_1 *a1)
{
    return ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140076200(a1);
}

int32_t sub_144ee3c10(struct s_144ee3c10_0 *a1, int32_t a2)
{
    uint64_t rax;
    struct s_144ee3c10_32 *v1;
    uint32_t v2;
    struct s_144ee3c10_33 *v3;
    int32_t v4;
    struct s_144ee3c10_35 *v5, *v8, *v11;
    bool v6;
    struct s_144ee3c10_37 *v7, *v10;
    struct s_144ee3c10_36 *v9;
    uint32_t local_24;

    if (__builtin_expect(!!(a2 == -1), 1)) {
        return (rax & 0xffffffffffff0000) | 0xffff;
    }
    v1 = (struct s_144ee3c10_32 *)a1->f0x170_64;
    v2 = a2;
    if (v1 == NULL) {
        v3 = (struct s_144ee3c10_33 *)a1->f0x1a8_64;
        sub_14002cb00(((struct class_146208640 *)(a1)), &local_24, (uint32_t)a2);
        return sub_1400b8cd0(((void *)(v3->f0x20_64)), v3->f0x34_16, ((struct s_14002cb00_35 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x1a8_64 + 24) + 24))), local_24);
    }
    v4 = v1->f0x1c4_32;
    if (v4 > a2) {
        return (uint32_t)*(uint16_u *)(v1->f0x1c8_64 + (uint64_t)v2 * 6 + 2);
    }
    v5 = (struct s_144ee3c10_35 *)v1->f0x100_64;
    v6 = v5->f0x1a0_64 == 0;
    if (__builtin_expect(!!(v6), 0)) {
        v7 = (struct s_144ee3c10_37 *)v1->f0x468_64;
        if (v7 == NULL) {
            v7 = (struct s_144ee3c10_37 *)v1->f0x4a0_64;
        }
        v8 = (struct s_144ee3c10_35 *)v7->f0x100_64;
    } else {
        v8 = v5;
    }
    v9 = (struct s_144ee3c10_36 *)v8->f0x178_64;
    if (__builtin_expect(!!((int32_t)v9->f0x1d4_32 <= a2), 1)) {
        return ((uint64_t)v9 & 0xffffffffffff0000) | 0xffff;
    }
    do {
        if (v6) {
            v10 = (struct s_144ee3c10_37 *)v1->f0x468_64;
            if (v10 == NULL) {
                v10 = (struct s_144ee3c10_37 *)v1->f0x4a0_64;
            }
            v11 = (struct s_144ee3c10_35 *)v10->f0x100_64;
        } else {
            v11 = v5;
        }
        v9 = (struct s_144ee3c10_36 *)sub_144e2c200(((struct class_146699e40 *)(v11->f0x178_64)), v2);
        if ((uint32_t)(uint64_t)v9 == -1) {
            return ((uint64_t)v9 & 0xffffffffffff0000) | 0xffff;
        }
        v2 = (uint32_t)(uint64_t)v9;
    } while ((int32_t)(uint64_t)v9 >= v4);
    return (uint32_t)*(uint16_u *)(v1->f0x1c8_64 + (uint64_t)v2 * 6 + 2);
}

void sub_144ee3d30(struct s_144ee3d30_0 *a1, uint16_t a2, void *a3, void *a4)
{
    uint64_t v1, v3, v6, v8, v13;
    uint8_t v2;
    struct s_144ee3d30_32 *v4;
    void *v5, *v10, *v11;
    struct s_144ee3d30_34 *v7;
    struct s_144ee3d30_35 *v9;
    struct s_144ee3d30_33 *v12;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x10_64 == 0;
    }
    if (v2 == 0) {
        v3 = a1->f0x10_64;
        *(uint64_u *)a3 = v1;
    } else {
        v4 = (struct s_144ee3d30_32 *)a1->f0x30_64;
        if (v4 == NULL) {
            v5 = (void *)a1->f0x38_64;
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                v6 = *(uint64_u *)v5 + ((uint32_t)a2 << 6);
                *(uint64_u *)a3 = *(uint64_u *)(v6 + 40);
                v3 = *(uint64_u *)(v6 + 48);
            } else {
                v7 = (struct s_144ee3d30_34 *)a1->f0x40_64;
                if (__builtin_expect(!!(v7 == NULL), 0)) {
                    *(uint64_u *)a3 = 0xffffffffffffffff;
                    v8 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)a3 = v7->f0x28_64;
                    v8 = v7->f0x30_64;
                }
                *(uint64_u *)a4 = v8;
                v9 = (struct s_144ee3d30_35 *)a1->f0x48_64;
                if (v9 == NULL || v9->f0x10_8 != 6) {
                    return;
                }
                v10 = (void *)v9->f0x88_64;
                if (v10 == NULL) {
                    return;
                }
                v11 = ((char *)(v10)) + ((uint32_t)a2 << 4);
                *(uint64_u *)a3 = *(uint64_u *)a3 & *(uint64_u *)v11;
                v3 = *(uint64_u *)a4 & *(uint64_u *)(((char *)(v11)) + 8);
            }
        } else {
            v12 = (struct s_144ee3d30_33 *)v4->f0x10_64;
            *(uint64_u *)a3 = v12->f0x28_64;
            *(uint64_u *)a4 = v12->f0x30_64;
            v13 = v4->f0x28_64 + ((uint32_t)((uint64_t)a2 * 5) << 4);
            *(uint64_u *)a3 = *(uint64_u *)a3 & *(uint64_u *)(v13 + 56);
            v3 = *(uint64_u *)a4 & *(uint64_u *)(v13 + 64);
        }
    }
    *(uint64_u *)a4 = v3;
    return;
}

int32_t sub_144ee3e10(struct s_144ee3e10_0 *a1, uint64_t a2, void *a3)
{
    uint64_t r15;
    uint64_t v1, v2, v6, v18, v21, v22, v23, v25, v26, v27, v28, v29, v32, v35, v45;
    uint32_t v3, v4, v7, v10, v11, v19, v20, v30, v31, v33, v39, v40, v42, v43;
    bool v5, v8, v13, v17, v34, v38, v41, v47;
    int64_t v9, v12, v14, v15, v16, v36, v37, v44, v46;
    struct s_144ee3e10_33 *v24;
    uint64_t local_48;

    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        r15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint8_t *)(r15 + 5184) = 1;
        v2 = sub_1400063f0();
        *(uint64_u *)(r15 + 5176) = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (__builtin_expect(!!(v2 != v1), 1)) {
        v3 = a1->f0x0_32;
        for (;;) {
        continue_b6:
            if ((v3 & 0x1ff0000) == 0) {
                v4 = atomic_cas32((uint64_t)a1, v3, v3 + 1);
                v5 = v3 == v4;
                if (v5) {
                    r15 = (uint64_t)&local_48;
                    break;
                }
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            } else {
                v6 = v3;
                v7 = atomic_cas32((uint64_t)a1, v3, v3 + 256);
                v8 = v3 == v7;
                if (v3 != v7) {
                    v3 = v8 ? v6 : (uint64_t)v7;
                    continue;
                }
                v9 = a1->f0x8_64;
                v10 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
                v11 = v10;
                while (v11 != 0) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = a1->f0x8_64;
                    } else {
                        v12 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v13 = v9 == v12;
                        v14 = v13 ? v9 : v12;
                        if (v9 == v14) {
                            v3 = v6;
                            goto continue_b6;
                        }
                        v9 = v14;
                    }
                    v11 = v11 - 1;
                }
                v15 = a1->f0x8_64;
                do {
                    local_48 = v15;
                    for (; v15 <= 4294967295; v15 = local_48) {
                        if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 8, 1, &local_48) != 0) {
                            v3 = v6;
                            goto continue_b6;
                        }
                    }
                    v16 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v17 = v15 == v16;
                    v15 = v17 ? v15 : v16;
                } while (local_48 != (uint64_t)v15);
                v3 = v6;
            }
        }
    }
    if (a2 == 0) {
        v18 = 0;
    } else {
        v19 = a1->f0x28_32;
        if (v19 == 0) {
            v18 = 0;
        } else {
            v20 = v19 - 1;
            v21 = ((a2 + 0x651e95c4d06fbfb1) ^ 8) * 0x9ddfea08eb382d69;
            v22 = ((v21 >> 47) ^ v21 ^ 8) * 0x9ddfea08eb382d69;
            v23 = a1->f0x30_64;
            v24 = (struct s_144ee3e10_33 *)(v23 + ((uint64_t)((((uint32_t)(v22 >> 47) ^ (uint32_t)v22) * 0xeb382d69) & v20) << 4));
            v25 = *(uint64_u *)v24;
            if (v25 == 0) {
                v18 = 0;
            } else {
                do {
                    if (v25 != a2) goto continue_144ee3fea;
                    v26 = v24->f0x8_64;
                    if ((v26 & 0x3c00000000000000) != 0x2000000000000000) goto continue_144ee3fea;
                    if (((uint32_t)(v26 >> 62) | 2) == 3) {
                        v18 = 1;
                        r15 = 0;
                        goto L_b32;
                    }
                    *(uint128_t *)a3 = *(uint128_u *)(a1->f0x48_64 + ((uint32_t)v26 & 0x3ffffff));
                    v18 = 1;
                    r15 = (r15 & 0xffffffffffffff00) | 1;
                    goto L_b32;
                continue_144ee3fea:
                    v24 = (struct s_144ee3e10_33 *)(v23 + ((uint64_t)((uint32_t)(((uint64_t)v24 - v23 + 16) >> 4) & v20) << 4));
                    v25 = *(uint64_u *)v24;
                } while (v25 != 0);
                v18 = 0;
            }
        }
    }
L_b32:
    v27 = a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint8_t *)(v28 + 5184) = 1;
        v29 = sub_1400063f0();
        *(uint64_u *)(v28 + 5176) = v29;
    } else {
        v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v29 == v27) {
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
    }
    v30 = atomic_add32((uint64_t)a1, 0xffffffff);
    v31 = v30 - 1;
    if ((uint8_t)v31 != 0) {
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
    }
    if (__builtin_expect(!!((v31 & 0xff0000) != 0), 0)) {
        v32 = v31;
        for (;;) {
            if (((uint32_t)v32 & 0xff0000) == 0) {
                return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
            }
            v33 = atomic_cas32((uint64_t)a1, (uint32_t)v32, (uint32_t)(v32 - 0x10000));
            v34 = (uint32_t)v32 == v33;
            v35 = v34 ? (uint64_t)(uint32_t)v32 : (uint64_t)v33;
            if ((uint32_t)v32 != v33) {
                v32 = v35;
            } else {
                v36 = a1->f0x10_64;
                for (;;) {
                    local_48 = v36;
                    for (;;) {
                        if (v36 > -1) {
                            v37 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v36, (uint64_t)(v36 + 4294967296));
                            v38 = v36 == v37;
                            v36 = v38 ? v36 : v37;
                            if (local_48 == (uint64_t)v36) goto break_b53;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 16, 1, &local_48) != 0) goto break_b53;
                        v36 = local_48;
                    }
                }
            }
        break_b53:
            if (v34) {
                return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
            }
        }
    }
    if ((v31 & 0xff00) == 0) {
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
    }
    v39 = a1->f0x0_32;
    for (;;) {
        v40 = atomic_cas32((uint64_t)a1, v39, v39 & 0xffff00ff);
        v41 = v39 == v40;
        v42 = v41 ? (uint64_t)v39 : (uint64_t)v40;
        if (v39 != v40) {
            v39 = v42;
        } else {
            break;
        }
    }
    v43 = (v42 >> 8) & 0xff;
    if (v43 == 0) {
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
    }
    v44 = a1->f0x8_64;
    v45 = (uint64_t)v43 << 32;
    local_48 = v44;
    for (;;) {
        if (v44 < 0) {
            if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 8, v43, &local_48) != 0) break;
            v44 = local_48;
        } else {
            v46 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v44, v44 + v45);
            v47 = v44 == v46;
            v44 = v47 ? v44 : v46;
            if (local_48 == (uint64_t)v44) break;
            local_48 = v44;
        }
    }
    return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
}

int32_t sub_144ee4200(struct s_144ee4200_0 *a1, uint64_t a2, void *a3)
{
    uint64_t r15;
    int64_t v1, v2, v6, v18, v21, v22, v23, v25, v26, v27, v28, v29, v32, v35, v45;
    uint32_t v3, v4, v7, v10, v11, v19, v20, v30, v31, v33, v39, v40, v42, v43;
    bool v5, v8, v13, v17, v34, v38, v41, v47;
    int64_t v9, v12, v14, v15, v16, v36, v37, v44, v46;
    struct s_144ee4200_33 *v24;
    uint64_t local_48;

    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        r15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint8_t *)(r15 + 5184) = 1;
        v2 = sub_1400063f0();
        *(uint64_u *)(r15 + 5176) = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (__builtin_expect(!!(v2 != v1), 1)) {
        v3 = a1->f0x0_32;
        for (;;) {
        continue_b6:
            if ((v3 & 0x1ff0000) == 0) {
                v4 = atomic_cas32((uint64_t)a1, v3, v3 + 1);
                v5 = v3 == v4;
                if (v5) {
                    r15 = (uint64_t)&local_48;
                    break;
                }
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            } else {
                v6 = v3;
                v7 = atomic_cas32((uint64_t)a1, v3, v3 + 256);
                v8 = v3 == v7;
                if (v3 != v7) {
                    v3 = v8 ? v6 : (uint64_t)v7;
                    continue;
                }
                v9 = a1->f0x8_64;
                v10 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
                v11 = v10;
                while (v11 != 0) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = a1->f0x8_64;
                    } else {
                        v12 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v13 = v9 == v12;
                        v14 = v13 ? v9 : v12;
                        if (v9 == v14) {
                            v3 = v6;
                            goto continue_b6;
                        }
                        v9 = v14;
                    }
                    v11 = v11 - 1;
                }
                v15 = a1->f0x8_64;
                do {
                    local_48 = v15;
                    for (; v15 <= 4294967295; v15 = local_48) {
                        if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 8, 1, &local_48) != 0) {
                            v3 = v6;
                            goto continue_b6;
                        }
                    }
                    v16 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v17 = v15 == v16;
                    v15 = v17 ? v15 : v16;
                } while (local_48 != (uint64_t)v15);
                v3 = v6;
            }
        }
    }
    if (a2 == 0) {
        v18 = 0;
    } else {
        v19 = a1->f0x28_32;
        if (v19 == 0) {
            v18 = 0;
        } else {
            v20 = v19 - 1;
            v21 = a2 * 0x9ddfea08eb382d69 + 0x7927fb4e8c3fbc99;
            v23 = a1->f0x30_64;
            v22 = ((v21 >> 47) ^ v21) * 0x9ddfea08eb382d69;
            v24 = (struct s_144ee4200_33 *)(v23 + ((uint64_t)((((uint32_t)(v22 >> 47) ^ (uint32_t)v22) * 0xeb382d69) & v20) << 4));
            v25 = *(uint64_u *)v24;
            if (v25 == 0) {
                v18 = 0;
            } else {
                do {
                    if (v25 != a2) goto continue_144ee43ca;
                    v26 = v24->f0x8_64;
                    if ((v26 & 0x3c00000000000000) != 0) goto continue_144ee43ca;
                    if (((uint32_t)(v26 >> 62) | 2) == 3) {
                        v18 = 1;
                        r15 = 0;
                        goto L_b32;
                    }
                    *(uint8_t *)a3 = *(uint8_t *)(a1->f0x48_64 + ((uint32_t)v26 & 0x3ffffff)) & 1;
                    v18 = 1;
                    r15 = (r15 & 0xffffffffffffff00) | 1;
                    goto L_b32;
                continue_144ee43ca:
                    v24 = (struct s_144ee4200_33 *)(v23 + ((uint64_t)((uint32_t)(((uint64_t)v24 - v23 + 16) >> 4) & v20) << 4));
                    v25 = *(uint64_u *)v24;
                } while (v25 != 0);
                v18 = 0;
            }
        }
    }
L_b32:
    v27 = a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint8_t *)(v28 + 5184) = 1;
        v29 = sub_1400063f0();
        *(uint64_u *)(v28 + 5176) = v29;
    } else {
        v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v29 == v27) {
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
    }
    v30 = atomic_add32((uint64_t)a1, 0xffffffff);
    v31 = v30 - 1;
    if ((uint8_t)v31 != 0) {
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
    }
    if (__builtin_expect(!!((v31 & 0xff0000) != 0), 0)) {
        v32 = v31;
        for (;;) {
            if (((uint32_t)v32 & 0xff0000) == 0) {
                return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
            }
            v33 = atomic_cas32((uint64_t)a1, (uint32_t)v32, (uint32_t)(v32 - 0x10000));
            v34 = (uint32_t)v32 == v33;
            v35 = v34 ? (uint64_t)(uint32_t)v32 : (uint64_t)v33;
            if ((uint32_t)v32 != v33) {
                v32 = v35;
            } else {
                v36 = a1->f0x10_64;
                for (;;) {
                    local_48 = v36;
                    for (;;) {
                        if (v36 > -1) {
                            v37 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v36, (uint64_t)(v36 + 4294967296));
                            v38 = v36 == v37;
                            v36 = v38 ? v36 : v37;
                            if (local_48 == (uint64_t)v36) goto break_b53;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 16, 1, &local_48) != 0) goto break_b53;
                        v36 = local_48;
                    }
                }
            }
        break_b53:
            if (v34) {
                return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
            }
        }
    }
    if ((v31 & 0xff00) == 0) {
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
    }
    v39 = a1->f0x0_32;
    for (;;) {
        v40 = atomic_cas32((uint64_t)a1, v39, v39 & 0xffff00ff);
        v41 = v39 == v40;
        v42 = v41 ? (uint64_t)v39 : (uint64_t)v40;
        if (v39 != v40) {
            v39 = v42;
        } else {
            break;
        }
    }
    v43 = (v42 >> 8) & 0xff;
    if (v43 == 0) {
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
    }
    v44 = a1->f0x8_64;
    v45 = (uint64_t)v43 << 32;
    local_48 = v44;
    for (;;) {
        if (v44 < 0) {
            if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 8, v43, &local_48) != 0) break;
            v44 = local_48;
        } else {
            v46 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v44, v44 + v45);
            v47 = v44 == v46;
            v44 = v47 ? v44 : v46;
            if (local_48 == (uint64_t)v44) break;
            local_48 = v44;
        }
    }
    return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
}

uint64_t class_146535930__vf173(struct class_146535930 *self)
{
    uint64_t rax;
    uint64_t v1;
    uint16_t v2, v3;

    if (self->f0x155_8 != 13) {
        v1 = 0;
    } else if (self->f0x156_8 == 1) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = *(uint16_u *)(self->f0x48_64 + 248);
        v3 = v2 - (uint32_t)(v2 / 10) * 10;
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_14abbef44 % 10 == v3);
    }
    return v1;
}

int8_t class_14667bba0__vf16(struct class_14667bba0 *self, struct s_144ee4640_1 *a2, struct s_144ee4640_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v18;
    int64_t v10, v19;
    uint8_t v17;
    uint128_t local_68;
    uint128_t local_58;

    v1 = self->f0x74_32;
    v2 = a3->f0x0_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a3->f0x8_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_fmax_x86_32x4(v3, v5);
    v7 = v_fmin_x86_32x4(v3, v5);
    v8 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)(((char *)((void *)self)) + 112), (uint128_t)self->f0x78_32, 0, 4, 2, 3), v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0, 4, 1, 5);
    v9 = *(uint128_t *)a4;
    v10 = a2->f0x70_64;
    v11 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v_fsub32x4(v7, v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fsub32x4(v6, v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v6, v7), (uint128_t)v10);
    v12 = a3->f0x4_32;
    v13 = (uint32_t)v11;
    v14 = (uint128_t)as_u32(as_f32((uint32_t)(v10 >> 32)) + as_f32((uint32_t)v10) + a2->f0x78_f32);
    v15 = v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fneg32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_shuffle32x4(v13, v13, 0, 0, 0, 0)))), 0);
    v16 = v_shuffle32x4(v11, v15, 0, 1, 6, 3);
    v17 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v16) & v_fcmp_ole32x4(v16, v_fadd32x4(v8, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7;
    if (v17 == 7) {
        return v17 != 7;
    }
    v18 = v_fmul32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)((void *)a2)) + 64));
    local_68 = v18;
    v19 = (uint64_t)self->vt->vf4;
    if (__builtin_expect(!!(v19 != (uint64_t)class_14667bba0__vf4), 0)) {
        ((fn_t)v19)(self, v18, &local_68);
    } else {
        class_14667bba0__vf4(self, &local_68);
    }
    sub_144ee4910(self, v11, v_shuffle32x4(v11, v11, 1, 1, 3, 3), v_shuffle64x2(v15, v15, 1, 2));
    local_58 = v_fmul32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), *(uint128_u *)a3);
    sub_144ee47b0(self, &local_58);
    return v17 != 7;
}

void sub_144ee47b0(void *a1, void *a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 80;
    *(uint128_t *)v1 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)v1, 0, 1, 2, 7);
    return;
}

uint128_t class_14667bba0__vf4(struct class_14667bba0 *self, void *a2)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;

    v1 = ((char *)((void *)self)) + 64;
    v2 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)v1, 0, 1, 2, 7);
    *(uint128_t *)v1 = v2;
    v3 = (uint64_t)self->vt->vf24;
    if (v3 != (uint64_t)class_14667bba0__vf24) {
        return ((fn_t)v3)(self, v2, class_14667bba0__vf24);
    }
    return ((float (*)(FD_ANYARGS))class_14667bba0__vf24)(self, 0);
}

float class_14667bba0__vf24(struct class_14667bba0 *self)
{
    float v1, v2, v3, v4, v5, v10, v11, v14;
    uint128_t v6, v7, v8, v12;
    void *v9, *v13;

    v1 = self->f0x70_f32;
    v2 = self->f0x78_f32;
    v3 = f32_max_x86(v1, self->f0x74_f32);
    v4 = v1 * v1;
    v5 = f32_fma(v2, 0.5f, v3);
    self->f0x14_f32 = v5;
    v6 = v_shuffle32x4((uint128_t)as_u32(v3), insert128(0x3f000000, as_u32(v5), 0, 32), 0, 4, 2, 3);
    v7 = *(uint128_t *)(((char *)((void *)self)) + 64);
    v8 = v_fsub32x4(v7, v_shuffle32x4(v6, (uint128_t)as_u32(v3), 0, 1, 4, 4));
    self->f0x30_64 = v8;
    self->f0x38_32 = (uint32_t)(v8 >> 64);
    v9 = ((char *)((void *)self)) + 32;
    *(uint128_t *)v9 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v6, (uint128_t)as_u32(v3), 0, 1, 4, 3), v7), *(uint128_u *)v9, 0, 1, 2, 7);
    v10 = f32_fma(v1, 1.3333334f, v2);
    v11 = 1.0f / v10;
    v12 = insert128(0x3f800000, as_u32(v11 * 0.33333334f * f32_fma(v4, f32_fma(v1, 1.6f, v2 * 2.25f), v2 * v2 * f32_fma(v2, 0.25f, v1))), 0, 32);
    v13 = ((char *)((void *)self)) + 96;
    *(uint128_t *)v13 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v12, (uint128_t)as_u32(v4 * 0.5f * f32_fma(v1, 1.0666667f, v2) * v11), 0, 4, 2, 3), v12, 0, 1, 4, 3), *(uint128_u *)v13, 0, 1, 2, 7);
    v14 = v4 * 3.1415927f * v10;
    self->f0x6c_f32 = v14;
    return v14;
}

void sub_144ee4910(struct class_14667bba0 *a1, float a2, float a3, float a4)
{
    uint128_t v1, v2, v3, v8;
    float v4, v5;
    void *v6, *v7;
    uint64_t v9;

    if (__builtin_expect(!!(!(0.001f > a2)), 0)) {
        if (!(0.001f > a3)) {
            a1->f0x70_f32 = a2;
            a1->f0x74_f32 = a3;
            v1 = (uint128_t)as_u32(a2);
            v2 = (uint128_t)as_u32(a3);
            a1->f0x78_32 = as_u32(a4);
            v3 = v_fmin_x86_32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
            goto L_b3;
        }
    }
    v4 = f32_max_x86(0.001f, a2);
    v5 = f32_max_x86(0.001f, a3);
    a1->f0x70_f32 = v4;
    a1->f0x74_f32 = v5;
    a1->f0x78_32 = as_u32(a4);
    v3 = v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0));
L_b3:
    if (__builtin_expect(!!(v_fcmp_ole32x4(0, v3) == 0), 0)) {
        a1->f0x2c_32 = 0x3d23d70a;
    } else {
        v6 = ((char *)((void *)a1)) + 32;
        *(uint128_t *)v6 = v_shuffle32x4(v3, *(uint128_u *)v6, 4, 5, 6, 3);
    }
    v7 = ((char *)((void *)a1)) + 64;
    v8 = v_shuffle32x4(0, *(uint128_u *)v7, 0, 1, 2, 7);
    *(uint128_t *)v7 = v8;
    v9 = (uint64_t)a1->vt->vf24;
    if (__builtin_expect(!!(v9 != (uint64_t)class_14667bba0__vf24), 1)) {
        ((fn_t)v9)(a1, v8, class_14667bba0__vf24); return;
    }
    ((float (*)(FD_ANYARGS))class_14667bba0__vf24)(a1, 0); return;
}

int8_t class_14667b290__vf16(struct class_14667b290 *self, struct s_144ee49c0_1 *a2, struct s_144ee49c0_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v24, v26;
    float v7;
    uint8_t v23;
    uint64_t v25;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = self->f0x2c_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a3->f0x0_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a3->f0x8_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = self->f0x14_f32 - as_f32((uint32_t)v2);
    v8 = v_fmax_x86_32x4(v4, v6);
    v9 = v_fmin_x86_32x4(v4, v6);
    v10 = (uint128_t)as_u32(v7 + v7);
    v11 = v_shuffle32x4(v2, v_shuffle32x4(v10, v10, 0, 0, 0, 0), 0, 4, 1, 5);
    v12 = *(uint128_t *)a4;
    v13 = a2->f0x2c_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v16 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v_fsub32x4(v9, v12) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fsub32x4(v8, v12) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v8, v9), v14);
    v17 = a3->f0x4_32;
    v18 = v_fadd32x4(v15, v15);
    v19 = (uint128_t)as_u32(a2->f0x14_f32 - as_f32((uint32_t)v14));
    v20 = (uint128_t)as_u32(as_f32((uint32_t)v16) + as_f32((uint32_t)v16));
    v21 = v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v18, v18, 3, 3, 7, 7)), v_fneg32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0))), 0);
    v22 = v_shuffle32x4(v16, v21, 0, 5, 2, 3);
    v23 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v11, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v22) & v_fcmp_ole32x4(v22, v_fadd32x4(v11, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 3;
    if (v23 == 3) {
        return v23 != 3;
    }
    v24 = v_fmul32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)((void *)a2)) + 64));
    local_88 = v24;
    v25 = (uint64_t)self->vt->vf4;
    if (__builtin_expect(!!(v25 != (uint64_t)class_14667b290__vf4), 0)) {
        ((fn_t)v25)(self, v24, &local_88);
    } else {
        class_14667b290__vf4(self, &local_88);
    }
    v26 = (uint32_t)v16;
    local_58 = v_shuffle32x4(v21, v21, 1, 1, 5, 5);
    local_68 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    sub_14517f8a0(self, &local_68, &local_58);
    local_78 = v_fmul32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), *(uint128_u *)a3);
    sub_144ee47b0(self, &local_78);
    return v23 != 3;
}

uint128_t class_14667b290__vf4(struct class_14667b290 *self, void *a2)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;

    v1 = ((char *)((void *)self)) + 64;
    v2 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)v1, 0, 1, 2, 7);
    *(uint128_t *)v1 = v2;
    v3 = (uint64_t)self->vt->vf24;
    if (v3 != (uint64_t)class_14667b290__vf24) {
        return ((fn_t)v3)(self, v2, class_14667b290__vf24);
    }
    return ((float (*)(FD_ANYARGS))class_14667b290__vf24)(self, 16);
}

int8_t class_14667b090__vf16(struct class_14667b090 *self, struct s_144ee4b90_1 *a2, struct s_144ee4b90_2 *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11;
    bool v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((char *)((void *)self)) + 32;
    v2 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)(((char *)((void *)self)) + 48));
    v3 = *(uint128_t *)a3;
    v4 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 32), *(uint128_u *)(((char *)((void *)a2)) + 48)), v3);
    v5 = ((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v4) & v_fcmp_ole32x4(v4, v_fadd32x4(v2, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7) != 7;
    if (__builtin_expect(!!(!v5), 1)) {
        return v5;
    }
    v6 = v_fmul32x4(v3, *(uint128_u *)(((char *)((void *)a2)) + 64));
    local_48 = v6;
    self->vt->vf4(self, v6, &local_48);
    local_58 = v4;
    sub_144fda6a0(self, &local_58);
    if (__builtin_expect(!!((int8_t)self->f0x11_8 < 0), 0)) {
        v7 = a3->f0x0_32;
        v8 = a3->f0x4_32;
        v10 = a2->f0x2c_32;
        v9 = a3->f0x8_32;
        v11 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 0, 0, 0, 0)), v_shuffle32x4(v9, v9, 0, 0, 0, 0)));
        if (v_fcmp_ole32x4(0, v11) == 0) {
            self->f0x2c_32 = 0x3d23d70a;
        } else {
            *(uint128_t *)v1 = v_shuffle32x4(v11, *(uint128_u *)v1, 4, 5, 6, 3);
        }
    }
    local_68 = v_fmul32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), *(uint128_u *)a3);
    sub_144ee47b0(self, &local_68);
    return v5;
}

uint128_t class_14667b090__vf4(struct class_14667b090 *self, void *a2)
{
    uint128_t v1, v3, v5, v6, v7, v8;
    void *v2, *v4;
    uint64_t v9;

    v1 = *(uint128_t *)a2;
    v2 = ((char *)((void *)self)) + 64;
    v3 = v_shuffle32x4(v1, *(uint128_u *)v2, 0, 1, 2, 7);
    *(uint128_t *)v2 = v3;
    v4 = ((char *)((void *)self)) + 32;
    v5 = *(uint128_t *)v4;
    v6 = v_fmul32x4(v_fsub32x4(v5, *(uint128_u *)&self->f0x30_64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v7 = v_fsub32x4(v3, v6);
    v8 = v_shuffle32x4(v_fadd32x4(v6, v1), v5, 0, 1, 2, 7);
    self->f0x30_64 = v7;
    self->f0x38_32 = (uint32_t)(v7 >> 64);
    *(uint128_t *)v4 = v8;
    v9 = (uint64_t)self->vt->vf24;
    if (__builtin_expect(!!(v9 != (uint64_t)class_14667b090__vf24), 1)) {
        return ((fn_t)v9)(self, v8, class_14667b090__vf24);
    }
    return ((uint128_t (*)(FD_ANYARGS))class_14667b090__vf24)(self, 240);
}

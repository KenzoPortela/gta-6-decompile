#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/camera/camera_14013d6d0.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/peds/peds_140461710.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461e80.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e900.h"
#include "americas/src/sub_story/game/scene/scene_14528e9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ea30.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14528e1d0(struct s_14528e1d0_0 *a1)
{
    uint64_t rbp;
    uint8_t v1, v5, v13, v66;
    void *v2, *v10, *v21, *v29, *v33, *v48, *v55;
    struct s_14528e1d0_33 *v3;
    uint64_t v4, v54, v56;
    float v6, v7, v9, v11, v14, v20, v68;
    uint128_t v8, v12, v30, v34, v45, v49, v67, v69;
    uint32_t v15, v16, v18, v23, v24, v25, v26, v27, v28, v31, v32, v35, v36, v37, v38, v40, v41, v42,
        v43, v44, v46, v47, v50, v51, v52, v53, v58, v59, v61, v64;
    struct s_14528e1d0_43 *v17;
    struct s_140461710_0 *v19;
    struct s_14528e1d0_34 *v22;
    struct s_14528e1d0_36 *v39;
    struct s_1400746e0_0 *v57;
    struct s_14528e1d0_38 *v60;
    struct s_14528e1d0_39 *v62;
    struct s_14528e1d0_40 *v63;
    struct s_14528e1d0_41 *v65;
    uint8_t local_6a8[288];
    uint8_t local_578[8];

    v1 = a1->f0x10_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = (struct s_14528e1d0_33 *)sub_144e258f0(v2);
    if (v3 != NULL) {
        if (__builtin_expect(!!((v1 & 2) == 0), 0)) {
            v4 = sub_144eb3750(*(uint32_u *)(v2 + 156));
            v5 = v4 != 0;
        } else {
            v5 = 1;
        }
        v3->f0x1bb_8 = (v3->f0x1bb_8 & 0xfe) | v5;
    }
    if (__builtin_expect(!!((v1 & 2) != 0), 1)) {
        sub_144ee9d60(local_578, v2);
        if (__builtin_expect(!!(*(uint64_u *)local_578 == 0), 0)) {
            sub_1451f5530(local_6a8);
        } else {
            sub_1404610f0(local_578, local_6a8, 2);
        }
        if (__builtin_expect(!!(*(uint32_u *)&local_6a8[272] == 0 || *(uint32_u *)&local_6a8[276] == 0), 1)) {
            v6 = 0.0f;
        } else {
            v7 = *(float_u *)&local_6a8[284];
            ((void (*)(FD_ANYARGS))sub_14033c480)(*(uint64_u *)(sub_1450bb780(*(uint32_u *)(v2 + 156)) + 8),   &v8);
            v6 = as_f32((uint32_t)v8) * v7;
        }
        v9 = a1->f0x54_f32;
        v10 = v2 + 156;
        v11 = f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9);
        v12 = sub_14528ea30(*(uint32_u *)v10, 0);
        if (v11 > f32_max_x86(as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v12)) + 0.08726646f || v6 > 1.5f) {
            v13 = 0;
        } else {
            v14 = *(float_u *)(v2 + 88);
            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), v14) > 0.5f) {
                v13 = 0;
            } else if ((uint8_t)sub_14528e9b0(a1->f0x8_64, 0, 0) != 0) {
                v13 = 0;
            } else {
                v15 = *(uint32_u *)v10;
                if (__builtin_expect(!!((uint8_t)sub_144dc3fc0(v15) != 0), 0)) {
                    v13 = 1;
                } else {
                    if (__builtin_expect(!!((uint8_t)sub_14528e7f0(v15) != 0), 0)) {
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            sub_1455db994();
                        }
                        v16 = *(uint32_u *)v10;
                        v17 = (struct s_14528e1d0_43 *)sub_144eb3780(v16);
                        if (v17 == NULL) {
                            v18 = v16;
                        } else {
                            if ((uint8_t)sub_144ec11b0(v17->f0xf74_32, 264) != 0) goto L_b68;
                            v18 = v16;
                        }
                    } else {
                        v18 = v15;
                    }
                    v19 = (struct s_140461710_0 *)sub_144dd1230(v18);
                    if (v19 != NULL) {
                        v20 = as_f32((uint32_t)sub_140461710(v19));
                        if (v20 == 1.0f) goto L_b68;
                    }
                    sub_1451f5440(local_6a8);
                    goto L_b18;
                L_b68:
                    v13 = 0;
                }
            }
        }
        sub_140461e80(a1, 0, v13, 3.4028235e38f, 0x7f7fffff, 0, 0);
        return;
    }
L_b18:
    v21 = v2 + 156;
    v22 = (struct s_14528e1d0_34 *)sub_144fe37f0(*(uint32_u *)v21);
    v23 = v22->f0x30_32;
    if (v23 != 0) {
        v24 = v23 - 1;
        v25 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v26 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
        v28 = (v27 >> 16) ^ v27;
        v29 = (void *)v22->f0x38_64;
        v30 = (uint8_t)v28 & 0x7f;
        v31 = v28 >> 7;
        for (;;) {
            v32 = v31 & v24;
            v33 = v29 + (uint64_t)v32 * 144;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v35 != 0) {
                v36 = (uint16_t)v35;
                do {
                    v37 = ctz32(v36);
                    if (*(uint32_u *)(v33 + ((uint64_t)v37 << 3) + 16) != v25) goto continue_14528e400;
                    v38 = (v32 << 4) | v37;
                    if (__builtin_expect(!!(v38 == -1), 0)) {
                        v39 = NULL;
                        goto break_b28;
                    }
                    v39 = *(ptr_u *)(v22->f0x28_64 + ((uint64_t)*(uint32_u *)(v29 + (uint64_t)(v38 >> 4) * 144 + ((uint64_t)(v37 & 0xf) << 3) + 20) << 3));
                    goto break_b28;
                continue_14528e400:
                    v40 = (v36 - 1) & v36;
                    v36 = v40;
                } while (v36 != 0);
            }
            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) {
                v39 = NULL;
                break;
            }
            v31 = v32 + 1;
        }
    break_b28:
        v41 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v42 = ((v41 >> 16) ^ v41) * 0x85ebca6b;
        v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
        v44 = (v43 >> 16) ^ v43;
        v45 = (uint8_t)v44 & 0x7f;
        v46 = v44 >> 7;
        for (;;) {
            v47 = v46 & v24;
            v48 = v29 + (uint64_t)v47 * 144;
            v49 = *(uint128_t *)v48;
            v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v50 != 0) {
                v51 = (uint16_t)v50;
                do {
                    v52 = ctz32(v51);
                    if (*(uint32_u *)(v48 + ((uint64_t)v52 << 3) + 16) != v41) goto continue_14528e4c8;
                    v53 = (v47 << 4) | v52;
                    if (v53 == -1 || v39 == NULL) goto break_b45;
                    v54 = v53 >> 4;
                    v55 = v29 + v54 * 144;
                    if (*(uint64_u *)(v22->f0x28_64 + ((uint64_t)*(uint32_u *)(v55 + ((uint64_t)(v52 & 0xf) << 3) + 20) << 3)) == 0) goto break_b45;
                    v56 = *(uint64_u *)(*(uint64_u *)v2 + 168);
                    if (__builtin_expect(!!(v56 != (uint64_t)class_1462e6510__vf21), 0)) {
                        v57 = (struct s_1400746e0_0 *)((fn_t)v56)(v2, v55, v54, v41);
                    } else {
                        v57 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v2);
                    }
                    if (v57 == NULL) goto break_b45;
                    sub_1404610e0(local_578, v39->f0xa4_32);
                    v58 = *(uint32_u *)local_578;
                    *(uint32_u *)local_6a8 = 0xffffffff;
                    sub_1400746e0(v57, v58, local_6a8);
                    if (v58 == 0) {
                        rbp = v58;
                        goto break_b45;
                    }
                    v59 = *(uint32_u *)local_6a8;
                    if (v59 == -1) {
                        rbp = v58;
                        goto break_b45;
                    }
                    v60 = (struct s_14528e1d0_38 *)sub_144e258f0(v2);
                    if (v60 == NULL) {
                        rbp = v58;
                        goto break_b45;
                    }
                    if ((uint8_t)sub_144e2a530(v60->f0x170_64, v60->f0x1bc_8, v59) == 0) {
                        rbp = v58;
                        goto break_b45;
                    }
                    return;
                continue_14528e4c8:
                    v61 = (v51 - 1) & v51;
                    v51 = v61;
                } while (v51 != 0);
            }
            if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) break;
            v46 = v47 + 1;
        }
    }
break_b45:
    a1->f0x10_8 = a1->f0x10_8 & 0xef;
    v62 = (struct s_14528e1d0_39 *)sub_14528e820(*(uint32_u *)v21);
    if (v62 != NULL) {
        v63 = (struct s_14528e1d0_40 *)sub_144dd7540(v62->f0x9c_32);
    } else {
        v63 = NULL;
    }
    v64 = *(uint32_u *)v21;
    v65 = (struct s_14528e1d0_41 *)sub_144eb34d0(v64);
    if (v65 == NULL) {
        v66 = 0;
    } else {
        v66 = (v65->f0x10_8 & 2) >> 1;
    }
    if (v63 != NULL && v63->f0x4e4_32 == 0xbc9403c8) {
        if ((v63->f0x556_8 & 2) == 0) {
            v67 = 0;
        } else {
            v68 = *(float_u *)(v2 + 72);
            if (__builtin_expect(!!((uint8_t)sub_145430cf0(v2, 6) == 0), 0)) {
                v67 = 0;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v64, *(uint8_t *)(v2 + 250),   &v67);
                if (!(0.0f > v68)) {
                    v67 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
            }
        }
        v69 = 0x3fc00000;
    } else {
        if ((v66 | ((uint8_t)sub_14528e890(a1->f0x8_64, a1->f0x10_32) ^ 1)) != 0) {
            return;
        }
        v67 = sub_140461c60(*(uint64_u *)(v2 + 32), *(uint32_u *)v21, (uint16_t)a1->f0x10_32);
        if (a1->f0xbc_8 != 0) {
            v67 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v69 = 0x3f800000;
    }
    sub_140461da0(a1, v67, v69);
    return;
}

int8_t sub_14528e7f0(uint32_t a1)
{
    struct s_14528e7f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14528e7f0_32 *)sub_144db7b80(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x70_f32 >= 1.0f;
    } else {
        v2 = 0;
    }
    return v2;
}

void *sub_14528e820(uint32_t a1)
{
    struct s_14528e820_32 *v1;
    struct s_14528e820_33 *v2;
    struct s_14528e820_34 *v3;
    void *v4;

    v1 = (struct s_14528e820_32 *)sub_144eb3780(a1);
    if (v1 != NULL) {
        v2 = (struct s_14528e820_33 *)sub_14528e870((void *)v1 + 280, (uint32_t)(int8_t)v1->f0x40_8);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = (struct s_14528e820_34 *)v2->f0x10_64;
            if (v3 != NULL) {
                v4 = (uint8_t)sub_140b2f3d0(v3->f0x9c_32) != 0 ? (void *)v3 : NULL;
                return v4;
            }
        }
    }
    return NULL;
}

uint64_t sub_14528e870(struct s_14528e880_0 *a1, uint32_t a2)
{
    return sub_14528e880(a1, a2);
}

uint64_t sub_14528e880(struct s_14528e880_0 *a1, uint32_t a2)
{
    if (a1->f0x10_64 != 0) {
        return sub_14528e900(a1, a2);
    }
    return 0;
}

uint64_t sub_14528e890(uint64_t a1, uint32_t a2)
{
    void *v1;
    struct s_14528e890_32 *v2;
    uint32_t v3;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14528e890_32 *)sub_144eb3750(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return (a2 & 2) >> 1;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_140b2f3a0(v3) != 0) {
        if ((uint8_t)sub_145430e70(v3, 42) == 0) {
            return sub_1408f0f80(v1, 0);
        }
    }
    return 0;
}

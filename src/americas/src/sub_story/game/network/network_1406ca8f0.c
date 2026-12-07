#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406ca8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/audio/audio_1404c8910.h"
#include "americas/src/sub_story/game/task/ai_140549630.h"
#include "americas/src/sub_story/game/audio/audio_14079e620.h"
#include "americas/src/sub_story/game/physics/physics_14124cad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1406ca8f0(struct s_1406ca8f0_0 *a1, struct s_1406ca8f0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v21, v22, v23, v24, v27, v29, v30, v33,
        v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v46, v47, v48;
    void *v3, *v11, *v14, *v18, *v28, *v31, *v45;
    uint128_t v8, v12, v32;
    uint64_t v19, v26, v39, v49;
    struct s_1406ca8f0_32 *v20;
    uint8_t v25;

    v1 = a2->f0x9c_32;
    v2 = a1->f0x500_32;
    if (v2 != 0) {
        v4 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v3 = (void *)a1->f0x508_64;
        v7 = v2 - 1;
        v6 = (v5 >> 16) ^ v5;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = v3 + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) == v1) {
                        if ((v16 | (v10 << 4)) == -1) goto break_b6;
                        return;
                    }
                    v17 = (v15 - 1) & v15;
                    v15 = v17;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b6:
    v18 = (void *)sub_144e23bb0(v1);
    if (v18 == NULL) {
        v19 = 0;
    } else {
        v20 = (struct s_1406ca8f0_32 *)sub_145130f70(v18, 0);
        if (v20 == NULL) {
            v19 = 0;
        } else {
            v19 = v20->f0x10_64;
        }
    }
    v21 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
    v23 = (v22 >> 16) ^ v22;
    v25 = (uint8_t)v23 & 0x7f;
    v24 = v23 >> 7;
    v26 = v2;
    for (;;) {
        if (__builtin_expect(!!((uint32_t)v26 == 0), 0)) {
            v27 = 0;
        } else {
            v29 = v26 - 1;
            v28 = (void *)a1->f0x508_64;
            v30 = v24 & v29;
            for (;;) {
                v31 = v28 + (uint64_t)v30 * 400;
                v32 = *(uint128_t *)v31;
                v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v33 != 0), 0)) {
                    v34 = (uint16_t)v33;
                    for (;;) {
                        v35 = ctz32(v34);
                        if (*(uint32_u *)(v31 + (uint64_t)v35 * 24 + 16) == v1) {
                            v36 = (uint32_t)v26 << 4;
                            v37 = v35 | (v30 << 4);
                            if (v37 == v36) {
                                return;
                            }
                            v38 = v36 - 1;
                            v39 = v37;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)((uint32_t)v39 >> 4) * 400 + ((uint32_t)v39 & 0xf)))) {
                                    return;
                                }
                                if (v38 != (uint32_t)v39) {
                                    v39 = (uint32_t)(v39 + 1);
                                } else {
                                    break;
                                }
                            }
                            return;
                        }
                        v40 = (v34 - 1) & v34;
                        if (v40 == 0) break;
                        v34 = v40;
                    }
                }
                v41 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                if (v41 != 0) break;
                v30 = (v30 + 1) & v29;
            }
            v42 = a1->f0x504_32;
            if (__builtin_expect(!!(v42 != (uint32_t)v26 * 1392 / 100), 1)) {
                v43 = ctz32(v41);
                *(uint8_t *)(v31 + v43) = v25;
                a1->f0x504_32 = a1->f0x504_32 + 1;
                v44 = (v30 << 4) | v43;
                v45 = (void *)a1->f0x508_64;
                v46 = a1->f0x500_32 << 4;
                if (v44 == v46) {
                    v47 = v44;
                } else {
                    v47 = v44;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v45 + (uint64_t)(v47 >> 4) * 400 + (v47 & 0xf)))) break;
                        v48 = v47 + 1;
                        if (__builtin_expect(!!(v46 == v48), 0)) {
                            v47 = v46;
                            break;
                        }
                        v47 = v48;
                    }
                }
                v49 = (uint64_t)v45 + (uint64_t)(v47 >> 4) * 400 + (uint64_t)(v47 & 0xf) * 24;
                *(uint32_u *)(v49 + 16) = v1;
                *(uint32_u *)(v49 + 24) = v1;
                *(uint64_u *)(v49 + 32) = v19;
                return;
            }
            v27 = v42;
        }
        sub_1406cacf0((void *)a1 + 1280, v27 << 1);
        v26 = a1->f0x500_32;
    }
}

void sub_1406cabb0(struct s_1406cabb0_0 *a1)
{
    struct s_1406cabb0_33 *v1;
    struct s_1406cabb0_34 *v2;
    uint64_t v3;
    struct s_1406cabb0_37 *v4;
    uint32_t v5;

    if (__builtin_expect(!!((uint8_t)sub_1403e33e0(a1->f0xc_32) == 0), 1)) {
        v1 = (struct s_1406cabb0_33 *)sub_144de7c70(a1->f0x4_32);
        if (v1 != NULL) {
            v2 = (struct s_1406cabb0_34 *)sub_144e59150(v1->f0x9c_32);
            if (v2 != NULL) {
                if ((uint8_t)sub_1404c8910(v2->f0x8_64, 1, 1, 0, 0, 0, 0) != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4656;
                    *(uint32_u *)v3 = 2;
                    v4 = (struct s_1406cabb0_37 *)sub_144dd7540(v1->f0x9c_32);
                    if (v4 != NULL) {
                        v5 = v4->f0x10_32;
                        if ((int8_t)v5 >= 0) {
                            v4->f0x10_32 = v5 | 0x80;
                            if ((v4->f0x28_64 | v4->f0x18_64) != 0) {
                                ((fn_t)v4->f0x30_64)((void *)v4 + 24, 7);
                            }
                        }
                    }
                    sub_14124ce80(v2, 1);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint32_u *)v3 = 21;
                }
            }
        }
    } else {
        sub_14079e670(a1);
    }
    a1->f0x4_32 = a1->f0x4_32 | 0x1ffff;
    a1->f0x1_8 = 1;
    a1->f0xc_32 = 0xffffffff;
    return;
}

void sub_1406cacf0(struct s_1406cacf0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20, *v24;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v22;
    uint64_t v4, v5, v6, v7, v10, v19, v23;
    uint128_t v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = v9 + v10 * 24;
            v13 = *(uint32_u *)v12;
            v14 = a1->f0x0_32 - 1;
            v18 = (void *)a1->f0x8_64;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = v18 + v19 * 400;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v17 & 0x7f;
            v24 = v20 + v23 * 24;
            *(uint64_u *)(v24 + 32) = *(uint64_u *)(v12 + 16);
            *(uint128_u *)(v24 + 16) = *(uint128_u *)v12;
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 400;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

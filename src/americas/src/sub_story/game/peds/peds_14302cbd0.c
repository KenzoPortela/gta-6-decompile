#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302cbd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_141a31880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14302cbd0(void *a1, struct s_14302cbd0_1 *a2)
{
    struct s_14302cbd0_33 *v1;
    uint32_t v2, v9, v11, v33;
    struct s_14302cbd0_34 *v3;
    struct s_14302cbd0_35 *v4;
    struct s_141a31c30_0 *v5;
    struct s_14302cbd0_36 *v6;
    struct s_14302cbd0_37 *v7;
    struct s_141a31c30_0 *v8;
    uint64_t v10, v13, v16, v17, v18, v21, v22, v44;
    struct s_14302cbd0_47 *v12;
    struct s_14302cbd0_40 *v14;
    struct s_141a31c30_0 *v15;
    struct s_14302cbd0_41 *v19;
    int32_t v20, v30, v31, v32, v34, v35, v36, v37, v39, v40, v42;
    struct s_141a31c30_0 *v23;
    void *v24, *v41, *v43, *v45, *v46;
    int64_t v25;
    struct s_14302cbd0_42 *v26;
    struct s_14302cbd0_43 *v27;
    struct s_14302cbd0_44 *v28;
    struct s_14302cbd0_45 *v29;
    uint128_t v38;
    uint8_t local_2c8[40];
    uint8_t local_2a0[16];
    uint8_t local_290[68];
    uint8_t local_248[31];
    uint8_t local_229[89];
    uint8_t local_1a8[31];
    uint8_t local_189[89];
    uint8_t local_108[31];
    uint8_t local_e9[89];

    v1 = *(ptr_u *)&g_14a02e2c8;
    v2 = v1->f0x12c_32;
    *(uint32_u *)&local_290[64] = 0;
    v3 = (struct s_14302cbd0_34 *)sub_1450e1520(a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_14302cbd0_35 *)v3->f0x88_64;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = (struct s_14302cbd0_36 *)v4->f0x20_64;
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v5 = NULL;
            } else {
                v5 = (struct s_141a31c30_0 *)v6->f0x28_64;
            }
        }
        if ((uint8_t)sub_141a31c30(v5) != 0) {
            sub_14302d010(local_290, v5, v2);
        }
        v7 = (struct s_14302cbd0_37 *)v3->f0x1a8_64;
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_141a31c30_0 *)v7->f0x28_64;
        }
        if ((uint8_t)sub_141a31c30(v8) != 0) {
            sub_14302d010(local_290, v8, v2);
        }
    }
    v9 = a2->f0x9c_32;
    v10 = sub_1450ab0d0(v9);
    if (v10 == 0) {
        v11 = v9;
    } else {
        *(uint32_u *)local_2a0 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)&local_2a0[4] = 0xffffffff;
            if (v12->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_2a0[4] = 0xffffffff;
        }
        *(uint64_u *)&local_2a0[8] = 0xffffffff;
        sub_144f97310(local_248, v10, local_2a0, 0);
        sub_1400fb230(local_248, local_1a8);
        v13 = *(uint64_u *)&local_229[81];
        if (v13 != 0) {
            ((fn_t)v13)((uint64_t)local_229 & 0xfffffffffffffff0);
        }
        sub_1400fb180(local_1a8, local_248);
        sub_1400fb0d0(local_1a8, local_108);
        for (;;) {
            if ((uint8_t)sub_144f97150(local_248, local_108) == 0) break;
            v14 = *(ptr_u *)(sub_144f97140(local_248) + 120);
            if (v14 == NULL) {
                v15 = NULL;
            } else {
                v15 = (struct s_141a31c30_0 *)v14->f0x28_64;
            }
            if ((uint8_t)sub_141a31c30(v15) != 0) {
                sub_14302d010(local_290, v15, v2);
            }
            sub_144f97160(local_248);
        }
        v16 = *(uint64_u *)&local_e9[81];
        if (v16 != 0) {
            ((fn_t)v16)((uint64_t)local_e9 & 0xfffffffffffffff0);
        }
        v17 = *(uint64_u *)&local_229[81];
        if (v17 != 0) {
            ((fn_t)v17)((uint64_t)local_229 & 0xfffffffffffffff0);
        }
        v18 = *(uint64_u *)&local_189[81];
        if (v18 != 0) {
            ((fn_t)v18)((uint64_t)local_189 & 0xfffffffffffffff0);
        }
        v11 = a2->f0x9c_32;
    }
    *(ptr_u *)&local_2c8[32] = a1;
    v19 = (struct s_14302cbd0_41 *)sub_1450da490(v11);
    if (v19 != NULL) {
        v20 = v19->f0xb0c_32;
        if (v20 != 0) {
            v21 = (int64_t)v20 << 2;
            v22 = 0;
            do {
                v23 = (struct s_141a31c30_0 *)sub_1401a1810(*(uint32_u *)((void *)v19 + v22 + 2812));
                if ((uint8_t)sub_141a31c30(v23) != 0) {
                    sub_14302d010(local_290, v23, v2);
                }
                v22 = v22 + 4;
            } while (v21 != v22);
        }
    }
    v24 = *(ptr_u *)&local_2c8[32];
    if (*(int32_u *)&local_290[64] < 1) {
        return;
    }
    v25 = 0;
    do {
        v26 = *(ptr_u *)(local_2c8 + (v25 << 3) + 56);
        if (v26 == NULL) goto continue_b55;
        if (v26->f0x118_16 == 0) goto continue_b55;
        v27 = *(ptr_u *)v26->f0x110_64;
        if (v27 == NULL) goto continue_b55;
        v28 = (struct s_14302cbd0_44 *)v27->f0x28_64;
        if (v28 == NULL) goto continue_b55;
        v29 = (struct s_14302cbd0_45 *)v26->f0xe8_64;
        if (v29 == NULL || v29->f0x8_16 == 0) {
            v30 = 0;
        } else {
            v30 = *(uint32_u *)(v29->f0x0_64 + 16);
        }
        v31 = v1->f0x128_32;
        v32 = v1->f0x124_32;
        v33 = v28->f0x20_32;
        v34 = v30 < v31 ? v30 : v31;
        v35 = v34 - v32;
        if (v34 <= v32) {
            v36 = v34;
        } else {
            v37 = ~(v35 >> 31) & v35;
            v38 = sub_14503ff50(v1->f0x11c_32, v1->f0x120_32);
            v39 = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v38))), 0, 32))) * (float)v37);
            v40 = v32 + v39;
            v36 = v39 < 0 ? v32 : (v40 < v34 ? v40 : v34);
        }
        if (v36 < 1) goto continue_b55;
        v41 = v24 + 240;
        v42 = *(uint32_u *)v41;
        if (v42 >= 1) {
            v43 = v24;
            v44 = v42;
            do {
                if (*(uint32_u *)v43 == v33) {
                    v45 = v43 + 20;
                    *(uint32_u *)v45 = *(uint32_u *)v45 + v36;
                    goto continue_b55;
                }
                v43 = v43 + 24;
                v44 = v44 - 1;
            } while (v44 != 0);
        }
        *(uint32_u *)v41 = v42 + 1;
        v46 = v24 + (int64_t)v42 * 24;
        *(uint32_u *)v46 = v33;
        *(uint64_u *)(v46 + 8) = 0;
        *(uint32_u *)(v46 + 16) = 1;
        *(uint32_u *)(v46 + 20) = v36;
    continue_b55:
        v25 = v25 + 1;
    } while (v25 < *(int32_u *)&local_290[64]);
    return;
}

void sub_14302d010(struct s_14302d010_0 *a1, void *a2, int32_t a3)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x40_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            if (*(uint64_u *)((void *)a1 + v3) == (uint64_t)a2) {
                return;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    if (((v1 >= a3) | (v1 > 7)) != 0) {
        return;
    }
    a1->f0x40_32 = v1 + 1;
    *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3)) = a2;
    return;
}

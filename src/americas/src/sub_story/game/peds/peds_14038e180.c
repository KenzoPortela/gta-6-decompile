#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14038e6e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1409af110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/network/network_145374c70.h"
#include "americas/src/sub_story/game/frontend/frontend_145438400.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

void sub_14038e180(void *a1, struct s_14038e180_1 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t local_38;
    uint8_t local_30[32];

    sub_14038e250(a2, a3, a4);
    v1 = a2->f0x4_32;
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_1409af180;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    local_38 = (uint64_t)a1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_145438400(v1, a2->f0x8_64, local_30);
    return;
}

void sub_14038e1e0(void *a1, struct s_14038e1e0_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t local_38;
    uint8_t local_30[32];

    sub_14038e3a0(a2, a3, a4, a5);
    v1 = a2->f0x4_32;
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_1409af180;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    local_38 = (uint64_t)a1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_145438400(v1, a2->f0x8_64, local_30);
    return;
}

void sub_14038e250(void *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_14038e320_0 *v11;
    uint8_t local_40[16];
    uint8_t local_30[32];

    *(uint128_u *)a1 = 0;
    v1 = sub_144d9fa40(a2);
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(v3 + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            return;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160);
    if (v11 != NULL) {
        *(ptr_u *)local_30 = local_40;
        *(ptr_u *)&local_30[8] = (void *)sub_14038e6e0;
        *(uint64_u *)local_40 = a3;
        *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_40[8] = a1;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_14038e320(v11, 0x687ad00d, local_30);
    }
    return;
}

void sub_14038e320(struct s_14038e320_0 *a1, uint32_t a2, struct s_14038e320_2 *a3)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_38[34];

    sub_144da60a0(local_38, (void *)a1 + (uint64_t)a1->f0x18_32 * 48 + 32, 26, a2);
    if (*(uint8_t *)&local_38[33] != 0) {
        return;
    }
    for (;;) {
        v1 = a3->f0x0_64;
        v2 = *(uint64_u *)(*(uint64_u *)&local_38[8] + 40);
        v3 = a3->f0x8_64;
        if (v1 == 0) {
            v4 = ((fn_t)v3)(v2);
        } else {
            v4 = ((fn_t)v3)(v1, v2);
        }
        if ((uint8_t)v4 == 0) break;
        sub_144db7670(local_38);
        if (*(uint8_t *)&local_38[33] == 1) break;
    }
    return;
}

void sub_14038e3a0(struct s_14038e3a0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    int32_t v1, v3, v4, v5, v30, v31;
    struct s_14038e3a0_32 *v2;
    uint32_t v6, v11, v28, v29;
    void *v7, *v9, *v27;
    uint64_t v8, v13, v14, v15, v16, v17, v26;
    struct s_14038e3a0_33 *v10;
    struct s_14038e3a0_34 *v12;
    float v18, v19, v20, v22;
    uint128_t v21, v23, v24, v25;
    uint64_t local_d8;
    uint8_t local_d0[44];
    uint8_t local_a0[16];

    local_d8 = a3;
    *(uint128_u *)a1 = 0;
    *(uint64_u *)local_d0 = a2;
    *(uint64_u *)&local_d0[8] = 0xffffffff;
    *(uint64_u *)&local_d0[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_d0[24] = 0;
    *(uint32_u *)&local_d0[32] = a4;
    *(uint32_u *)&local_d0[36] = a4;
    *(uint32_u *)&local_d0[40] = 0x687ad00d;
    sub_144dd6e40(local_d0);
    v1 = *(uint32_u *)&local_d0[8];
    if (v1 < *(int32_u *)&local_d0[16]) {
        return;
    }
    v2 = *(ptr_u *)local_d0;
    v3 = v2->f0x1c_32 & 0x7fffffff;
    if (v1 >= v3) {
        return;
    }
    v4 = v1;
    v5 = v3;
    v6 = 0;
    v7 = NULL;
    do {
        v8 = v2->f0x20_64;
        if (v8 == 1 || v8 == 0xffffffffffffffe0 - (uint64_t)v2) break;
        v9 = (void *)v2 + 32 + v8 + (uint64_t)(uint32_t)((int32_t)(v4 + *(uint32_u *)&local_d0[12]) % v5) * 80;
        v10 = (struct s_14038e3a0_33 *)sub_145374c70(*(uint64_u *)(v9 + 48));
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v11 = -(int32_t)(v10->f0x10_64 != 0);
        }
        sub_140008c80(v9, local_a0);
        v12 = *(ptr_u *)&local_a0[8];
        if (v12 == NULL) goto continue_b27;
        v13 = v12->f0x8_64;
        v14 = v13 != 1 ? v13 + (uint64_t)v12 + 8 : 0;
        v15 = (uint64_t)v12->f0x4_32 & 0x7fffffff;
        if (v15 == 0) goto continue_b27;
        v16 = v15 << 2;
        v17 = 0;
        while (*(uint32_u *)(v14 + v17) != 0xde7ecd51) {
            v17 = v17 + 4;
            if (v16 == v17) goto continue_b27;
        }
        v18 = *(float_u *)(v9 + 76);
        v19 = *(float_u *)(v9 + 72);
        if (v19 > v18) {
            v20 = v18 + 1.0f;
            if (!(v18 > as_f32((uint32_t)a4))) {
                v21 = a4;
            } else {
                v21 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
            }
        } else {
            v21 = a4;
            v20 = v18;
        }
        if (as_f32((uint32_t)v21) >= v19) {
            if (v20 >= as_f32((uint32_t)v21)) {
                v22 = v20 - v19;
                if (v22 != 0.0f) {
                    v23 = insert128(v21, as_u32((as_f32((uint32_t)v21) - v19) / v22), 0, 32);
                    goto L_b19;
                }
            }
        }
        if (!(v18 >= v19)) {
            v24 = a4;
        } else {
            v24 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
        }
        v25 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v19), 0, 32), a4, v24);
        v23 = insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v19 <= v18), (uint128_t)as_u32(v19), (uint128_t)as_u32(v19 + 1.0f))) + v18) * 0.5f), 0, 32) & 0x3f800000;
    L_b19:
        v26 = v6;
        if (v6 != a1->f0x0_32) {
            v27 = v7;
        } else {
            v28 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v27 = (void *)sub_144d9c140(8, ((uint64_t)v28 << 3) + ((uint64_t)v28 << 5));
            if (v6 != 0) {
                memcpy(v27, v7, (v26 << 3) + (v26 << 5));
            }
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            a1->f0x8_64 = (uint64_t)v27;
            a1->f0x0_32 = v28;
        }
        v29 = v6 + 1;
        a1->f0x4_32 = v29;
        if (v27 == NULL) {
            v6 = v29;
            v7 = NULL;
        } else {
            sub_144e3b980(v27 + v26 * 40, v9, 1.0f, v23, v11, local_d8);
            v6 = v29;
            v7 = v27;
        }
    continue_b27:
        sub_14549f490(local_d0);
        v2 = *(ptr_u *)local_d0;
        v30 = v2->f0x1c_32 & 0x7fffffff;
        v31 = *(uint32_u *)&local_d0[8];
        v4 = v31;
        v5 = v30;
    } while (((v4 >= *(int32_u *)&local_d0[16]) & (v4 < v5)) != 0);
    return;
}

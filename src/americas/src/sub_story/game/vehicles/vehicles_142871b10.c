#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142871b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_140c00e20.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/streaming/streaming_141a87d70.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfa40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14282fb90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428721d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142872220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142872270.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_142871b10(struct s_142871b10_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    struct class_146600350 *v7;
    uint32_t v8;
    uint8_t local_138[258];

    *(uint16_u *)local_138 = 0;
    *(uint8_t *)&local_138[2] = 1;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[72] = 0;
    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[112] = 0;
    *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_138, 0, a2);
    sub_144ed0120(local_138, 1, a4);
    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
    v4 = 0;
    v5 = 0;
    do {
        v6 = v2 + v4;
        if ((uint8_t)sub_140d0d800(*(uint32_u *)v6) == 0) goto continue_b12;
        v7 = *(ptr_u *)(v6 + 8);
        if (v7 == NULL) goto continue_b12;
        if ((uint8_t)sub_14519fae0(v7, local_138) == 0) goto continue_b12;
        v8 = *(uint32_u *)(v6 + 16);
        v5 = (v5 & 0xffffffffffffff00) | 1;
        if (v8 == 1) {
            if (*(uint32_u *)(v6 + 20) == a3) {
                return v5;
            }
        } else if (v8 == 3) {
            if (*(uint32_u *)(v6 + 20) != a3) {
                return v5;
            }
        } else if (v8 == 2) {
            return v5;
        }
    continue_b12:
        v4 = v4 + 24;
    } while (v3 != v4);
    return 0;
}

void sub_142871c30(struct s_142871c30_0 *a1, struct s_142871c30_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint8_t v1, v25, v34, v36;
    struct s_142871c30_33 *v2;
    uint16_t v3, v11, v18;
    struct s_142871c30_34 *v4, *v7;
    void *v5, *v9, *v13, *v16, *v19, *v22, *v24;
    uint64_t v6, v8, v14, v15, v20, v21, v33;
    uint32_t v10, v23, v27, v28, v32, v37;
    uint128_t v12, v31, v35;
    struct class_146600350 *v17;
    struct class_146600350 *v26;
    struct s_140daac10_0 *v29;
    float v30;
    uint8_t local_231;
    uint8_t local_230[24];
    uint8_t local_218[72];
    uint8_t local_1d0[258];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0xa9_8;
    if ((uint8_t)sub_140005970((uint32_t)((rbp & 0xffffffffffffff00) | v1)) == 0) {
        return;
    }
    v2 = (struct s_142871c30_33 *)a1->f0x60_64;
    if (v2 != NULL) {
        if ((((v1 & 2) == 0) | ((int8_t)v2->f0xd8_8 > -1)) != 1) {
            return;
        }
    }
    v3 = v2->f0x48_16;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_142871c30_34 *)v2->f0x40_64;
    v5 = (void *)v2 + 56;
    v6 = v3;
    v7 = v4;
    do {
        v8 = v6 >> 1;
        v9 = (void *)v7 + v8 * 40;
        v10 = *(uint32_u *)v9;
        v6 = v10 >= a3 ? v8 : ~v8 + v6;
        v7 = (struct s_142871c30_34 *)(v10 < a3 ? (uint64_t)v9 + 40 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    if ((uint64_t)v7 == (uint64_t)v4 + (uint64_t)v3 * 40 || v7->f0x0_32 != a3) {
        return;
    }
    if ((uint8_t)sub_142871b10(v5, a2, a3, a4) != 0) {
        return;
    }
    if ((uint32_t)sub_14282fd40(a1->f0xb0_32, a1->f0xb8_64, a3) == 0) {
        return;
    }
    *(uint16_u *)local_1d0 = 0;
    *(uint8_t *)&local_1d0[2] = 1;
    *(v256_u *)&local_1d0[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d0[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_1d0[72] = 0;
    *(v256_u *)&local_1d0[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1d0[112] = 0;
    *(v256_u *)&local_1d0[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d0[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d0[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d0[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d0[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_1d0, 0, a2);
    sub_144ed0120(local_1d0, 1, a4);
    v11 = v7->f0x20_16;
    if (v11 == 0) {
        v12 = 0x3f800000;
    } else {
        v13 = (void *)v7->f0x18_64;
        v14 = (uint64_t)((uint32_t)v11 << 3) * 3;
        v15 = 0;
        v12 = 0x3f800000;
        do {
            v16 = v13 + v15;
            if ((uint8_t)sub_140d0d800(*(uint32_u *)v16) == 0) goto continue_b17;
            v17 = *(ptr_u *)(v16 + 8);
            if (v17 != NULL) {
                if ((uint8_t)sub_14519fae0(v17, local_1d0) == 0) goto continue_b17;
            }
            v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) * *(float_u *)(v16 + 16)), 0, 32);
        continue_b17:
            v15 = v15 + 24;
        } while (v14 != v15);
    }
    v18 = v7->f0x10_16;
    if (v18 == 0) {
        return;
    }
    v19 = (void *)v7->f0x8_64;
    v20 = (uint64_t)((uint32_t)v18 << 3) * 5;
    *(uint64_u *)&local_218[64] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v21 = 0;
    do {
        v22 = v19 + v21;
        if ((uint8_t)sub_140d0d800(*(uint32_u *)v22) == 0) goto continue_b54;
        v23 = *(uint32_u *)(v22 + 16);
        if (v23 != 0) {
            if ((uint32_t)sub_14282fd40(a1->f0xb0_32, a1->f0xb8_64, a3) < v23) goto continue_b54;
        }
        v24 = v22 + 20;
        v25 = *(uint8_t *)v24;
        if ((a1->f0xa9_8 & 2) != 0) {
            if ((v25 & 8) != 0) goto continue_b54;
        } else if ((v25 & 0x20) != 0) goto continue_b54;
        v26 = *(ptr_u *)(v22 + 8);
        if (v26 != NULL) {
            if ((uint8_t)sub_14519fae0(v26, local_1d0) == 0) goto continue_b54;
        }
        v27 = a1->f0x68_32;
        v28 = *(uint32_u *)(v22 + 32);
        if (v28 != 0) {
            v29 = (struct s_140daac10_0 *)sub_1404dd470(a2->f0x9c_32);
            if (v29 != NULL) {
                *(uint64_u *)&local_218[8] = 0;
                *(uint32_u *)&local_218[16] = 0x43b7248b;
                *(uint8_t *)&local_218[20] = 0;
                *(ptr_u *)local_218 = (void *)&g_14670ed20;
                *(uint32_u *)&local_218[24] = v28;
                *(v256_u *)&local_218[28] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_218[60] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)*(uint64_u *)&local_218[64] == 0) {
                    local_231 = 0;
                }
                sub_141bdfa40(v29, local_230, local_218, &local_231);
            }
        }
        v30 = as_f32((uint32_t)v12) * *(float_u *)(v22 + 24);
        v31 = insert128(v12, as_u32(v30), 0, 32);
        v32 = *(uint32_u *)(v22 + 28);
        if (v32 == 4) {
            if (!(v30 > 1.1920929e-7f)) goto continue_b54;
            *(ptr_u *)local_230 = a2;
            *(uint32_u *)&local_230[8] = v27;
            *(ptr_u *)local_218 = local_230;
            *(ptr_u *)&local_218[8] = (void *)sub_142872220;
            *(ptr_u *)&local_218[16] = (void *)sub_1408d04c0;
            *(uint32_u *)&local_230[12] = f32_to_i64_trunc(f32_round_floor(1000.0f * v30));
            v33 = (uint64_t)sub_140004380;
        } else if (v32 != 3) {
            v34 = *(uint8_t *)v24;
            if ((v34 & 1) != 0) {
                v31 = insert128(v12, as_u32(v30 * *(float_u *)&g_14abbef4c), 0, 32);
            }
            if (v32 == 2) {
                if (!(0.0f > as_f32((uint32_t)v31))) {
                    v35 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v31))), 0, 32);
                } else {
                    v35 = insert128(0xbf800000, as_u32(f32_max_x86(-1.0f, as_f32((uint32_t)v31))), 0, 32);
                }
                v36 = v34 & 4;
                v31 = insert128(v35, as_u32(as_f32((uint32_t)v35) * *(float_u *)(sub_140388c40(a1) + v36 + 56)), 0, 32);
            }
            if (!(f32_max_x86(as_f32((uint32_t)(v31 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v31)) > 1.1920929e-7f)) goto continue_b54;
            v37 = a1->f0x68_32;
            *(ptr_u *)local_230 = a2;
            *(uint32_u *)&local_230[8] = v37;
            *(uint32_u *)&local_230[12] = v31;
            *(uint32_u *)&local_230[16] = ((uint64_t)((v34 & 2) == 0) << 3) + 12;
            *(uint32_u *)&local_230[20] = a3;
            *(ptr_u *)local_218 = local_230;
            *(ptr_u *)&local_218[8] = (void *)sub_142872270;
            *(ptr_u *)&local_218[16] = (void *)sub_141b7b630;
            v33 = (uint64_t)sub_140004380;
        } else {
            if (!(v30 > 1.1920929e-7f)) goto continue_b54;
            *(ptr_u *)local_230 = a2;
            *(uint32_u *)&local_230[8] = v27;
            *(ptr_u *)local_218 = local_230;
            *(ptr_u *)&local_218[8] = (void *)sub_1428721d0;
            *(ptr_u *)&local_218[16] = (void *)sub_1408d04c0;
            *(uint32_u *)&local_230[12] = f32_to_i64_trunc(f32_round_floor(1000.0f * v30));
            v33 = (uint64_t)sub_140004380;
        }
        *(uint64_u *)&local_218[24] = v33;
        sub_1402e5b80(4, local_218);
    continue_b54:
        v21 = v21 + 40;
    } while (v20 != v21);
    return;
}

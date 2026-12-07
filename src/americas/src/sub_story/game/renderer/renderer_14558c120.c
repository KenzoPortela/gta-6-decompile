#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14558c120.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f1550.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552acc0.h"

void sub_14558c120(struct class_146545240 *a1, struct s_14558c120_1 *a2, struct s_14558c120_2 *a3)
{
    void *v1, *v21, *v25, *v34;
    int32_t v2, v33, v39;
    uint128_t v3, v6, v7, v22, v26, v36;
    uint64_t v4, v9, v10, v12, v37, v38;
    v256_t v5;
    struct s_14558c120_32 *v8;
    struct s_14558c120_33 *v11;
    uint32_t v13, v15, v16, v17, v18, v19, v20, v23, v24, v27, v28, v29, v30, v32, v40;
    struct s_14558c120_34 *v14;
    struct s_14558c120_35 *v31;
    struct s_1405f1550_0 *v35;
    uint32_t local_fc;
    uint8_t local_f8[64];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    if ((a3->f0x11_8 & 0x20) == 0) {
        return;
    }
    v1 = (void *)a2->f0x38_64;
    v2 = a2->f0x0_32;
    v3 = *(uint128_t *)(v1 + 64);
    if (v2 != 0) {
        v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (!(as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)) > 0.7f)) {
        return;
    }
    v4 = a1->f0x8_64 & 0xfffffffffffffff0;
    v5 = *(v256_u *)(v4 + 64);
    *(v256_u *)&local_f8[16] = *(v256_u *)(v4 + 80);
    *(v256_u *)local_f8 = v5;
    v6 = *(uint128_t *)(v4 + 112);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    v8 = (struct s_14558c120_32 *)a2->f0x30_64;
    if (lshr32(v8->f0x8c_32, (uint32_t)(v2 != 0)) & 1) {
        v9 = 0xffff000000000000;
    } else {
        v9 = (uint64_t)*(uint16_u *)(v1 + ((int64_t)v2 << 1) + 240) << 48;
    }
    v10 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v2 << 3) + 32), *(uint16_u *)((void *)v8 + ((uint64_t)(uint32_t)v2 << 1) + 40));
    v11 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = v11->f0x10_32;
        v12 = v13 + (v13 == 0);
    }
    sub_140302820(&local_fc, ((uint64_t)(uint16_t)v10 << 32) | (v12 | v9));
    v14 = (struct s_14558c120_34 *)sub_144fe37f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v15 = v14->f0x30_32;
    if (v15 == 0) {
        return;
    }
    v16 = v15 - 1;
    v17 = *(uint32_u *)(*(uint64_u *)&g_146c3ee38 + 104);
    v18 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
    v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
    v20 = (v19 >> 16) ^ v19;
    v21 = (void *)v14->f0x38_64;
    v22 = (uint8_t)v20 & 0x7f;
    v23 = v20 >> 7;
    for (;;) {
        v24 = v23 & v16;
        v25 = v21 + (uint64_t)v24 * 144;
        v26 = *(uint128_t *)v25;
        v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v27 != 0) {
            v28 = (uint16_t)v27;
            do {
                v29 = ctz32(v28);
                if (*(uint32_u *)(v25 + ((uint64_t)v29 << 3) + 16) != v17) goto continue_14558c2da;
                v30 = (v24 << 4) | v29;
                if (v30 == -1) {
                    return;
                }
                v31 = *(ptr_u *)(v14->f0x28_64 + ((uint64_t)*(uint32_u *)(v21 + (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 20) << 3));
                if (v31 == NULL) {
                    return;
                }
                v32 = local_fc;
                if (v32 == v31->f0x8_32) {
                    v33 = a2->f0x0_32;
                    v34 = (void *)a2->f0x38_64;
                    if (*(float_u *)(v34 + ((int64_t)v33 << 4) + 36) >= 0.0f) {
                        v35 = (struct s_1405f1550_0 *)sub_14552acc0(a3, 30);
                        v36 = *(uint128_t *)(v34 + 64);
                        if (v33 != 0) {
                            v36 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v37 = (uint64_t)local_48;
                        v38 = (uint64_t)local_58;
                    } else {
                        v35 = (struct s_1405f1550_0 *)sub_14552acc0(a3, 32);
                        v36 = *(uint128_t *)(v34 + 64);
                        if (v33 != 0) {
                            v36 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v37 = (uint64_t)local_68;
                        v38 = (uint64_t)local_78;
                    }
                } else {
                    if (v32 != v31->f0xc_32) {
                        return;
                    }
                    v39 = a2->f0x0_32;
                    v34 = (void *)a2->f0x38_64;
                    if (*(float_u *)(v34 + ((int64_t)v39 << 4) + 36) >= 0.0f) {
                        v35 = (struct s_1405f1550_0 *)sub_14552acc0(a3, 31);
                        v36 = *(uint128_t *)(v34 + 64);
                        if (v39 != 0) {
                            v36 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v37 = (uint64_t)local_88;
                        v38 = (uint64_t)local_98;
                    } else {
                        v35 = (struct s_1405f1550_0 *)sub_14552acc0(a3, 33);
                        v36 = *(uint128_t *)(v34 + 64);
                        if (v39 != 0) {
                            v36 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v37 = (uint64_t)local_a8;
                        v38 = (uint64_t)local_b8;
                    }
                }
                *(uint128_t *)v37 = v36;
                *(uint128_t *)v38 = *(uint128_t *)(v34 + ((int64_t)(int32_t)a2->f0x4_32 << 4));
                sub_1405f1550(v35, local_f8, v38, 1, v37, 0xffffffff00000000, 0, 0);
                return;
            continue_14558c2da:
                v40 = (v28 - 1) & v28;
                v28 = v40;
            } while (v28 != 0);
        }
        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
        v23 = v24 + 1;
    }
    return;
}

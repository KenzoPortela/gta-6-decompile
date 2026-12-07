#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_1407ddbd0.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/text/text_141895240.h"
#include "americas/src/sub_story/game/scene/scene_1418f6090.h"
#include "americas/src/sub_story/game/script/script_141b687c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f4a0.h"
#include "americas/src/sub_story/game/stats/stats_142950bc0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_1405139a0(struct class_1462f8a10 *a1)
{
    uint32_t v1, v3, v4, v5, v17, v27, v49;
    struct s_1405139a0_32 *v2;
    void *v6, *v7, *v28, *v29, *v33, *v35;
    int32_t v8, v9, v15;
    struct s_1405139a0_33 *v10, *v13, *v16, *v18;
    struct s_1405139a0_34 *v11;
    struct s_1405139a0_35 *v12;
    uint128_t v14, v21, v22, v25, v26, v30, v31, v34, v37, v38, v39, v42, v43, v45, v46, v47, v48;
    uint64_t v19, v23, v32, v36;
    v256_t v20, v24;
    float v40, v41, v44;
    struct class_1462f89e0 *v50, *v51;
    uint8_t local_e8[32];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = a1->f0xe8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_149df7ab0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        sub_140e95420(a1); return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_140e95420(a1); return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        sub_140e95420(a1); return;
    }
    v7 = v6 + v3 * v2->f0x8_32;
    if (*(int32_u *)(v7 + 100) < 2) {
        return;
    }
    v8 = *(uint32_u *)(v7 + 136);
    v9 = a1->f0xc8_32;
    if (v8 >= 1) {
        if (v9 == 4) {
            return;
        }
        v10 = (struct s_1405139a0_33 *)a1->f0x28_64;
        v11 = (struct s_1405139a0_34 *)v10->f0x68_64;
        if (v8 != 1) {
            if (*(uint8_t *)(v7 + 206) == 0) {
                v12 = (struct s_1405139a0_35 *)sub_145309310(v10->f0x10_32, v10->f0x48_64);
                if (v12 == NULL) {
                    sub_140e95420(a1); return;
                }
                if ((uint8_t)sub_1418f63f0(*(uint64_u *)(v12->f0x8_64 + 88), v11) == 0) {
                    sub_140e95420(a1); return;
                }
                v13 = (struct s_1405139a0_33 *)a1->f0x28_64;
                v14 = sub_141f7f4a0(v13->f0x68_64, v13->f0x70_64);
                if ((((uint32_t)v14 - 1 < 0x7fffff) | ((((uint32_t)v14 & 0x7fffffff) + 0xff800000 < 0x7f000000) & ((int32_t)v14 > -1))) == 0) {
                    v15 = *(uint32_u *)(v7 + 152);
                    if ((((uint32_t)(v15 - 1) < 0x7fffff) | ((((uint32_t)v15 & 0x7fffffff) + 0xff800000 < 0x7f000000) & (v15 > -1))) == 0) {
                        v14 = *(uint32_u *)sub_140579090();
                    } else {
                        v14 = (uint32_t)v15;
                    }
                }
                *(uint8_t *)(v7 + 204) = 1;
                if ((int32_t)a1->f0xc8_32 < 5) {
                    sub_1451acce0(local_e8);
                    sub_140e4fdb0(local_e8);
                    v16 = (struct s_1405139a0_33 *)a1->f0x28_64;
                    v17 = v16->f0x10_32;
                    sub_14012e8d0(v16->f0x48_64, v16->f0xc8_32, local_c8, v17);
                    v18 = (struct s_1405139a0_33 *)a1->f0x28_64;
                    sub_141b687c0(v18->f0x48_64, v18->f0xc8_32, local_a8, v17);
                    v19 = sub_144ebb890(local_c8);
                    if ((uint32_t)v19 > (uint32_t)sub_144ebb890(local_a8)) {
                        if ((uint32_t)v19 > (uint32_t)sub_144ebb890(&local_e8[16])) {
                            sub_1451ad0a0(local_e8, 0xffffffff);
                        }
                    }
                    sub_141895240(local_e8, local_c8);
                    v20 = *(v256_u *)local_e8;
                    v21 = trunc128_256(v20);
                    v22 = extract128_256(v20, 128);
                    v23 = (uint64_t)local_98;
                } else {
                    sub_1451acce0(local_e8);
                    sub_140e4fdb0(local_e8);
                    v24 = *(v256_u *)local_e8;
                    v21 = trunc128_256(v24);
                    v22 = extract128_256(v24, 128);
                    v23 = (uint64_t)local_78;
                }
                *(v256_u *)v23 = concat256_128(v22, v21);
                sub_142950bc0(v7, v23, v14);
                return;
            }
            v25 = *(uint128_t *)(v7 + 48);
            v26 = atan2f(*(uint128_u *)(v7 + 64) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)(v7 + 68));
            v27 = *(uint32_u *)(v7 + 156);
            v28 = *(ptr_u *)(v7 + 120);
            if (v27 >= (uint32_t)(v8 - 1)) {
                v29 = v28 + (int64_t)(int32_t)v27 * 12;
                v30 = *(uint32_u *)v29;
                v31 = *(uint64_u *)(v29 + 4);
                v32 = (int32_t)(v27 - 1);
            } else {
                v33 = v28 + (uint64_t)v27 * 12;
                v30 = *(uint32_u *)(v33 + 12);
                v31 = *(uint64_u *)(v33 + 16);
                v32 = v27;
            }
            v34 = v_shuffle32x4(v_shuffle32x4(insert128(v30, (uint64_t)v31, 64, 64), v31, 0, 2, 5, 7), v30, 0, 1, 2, 4);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, v25)) & 7) != 0) {
                return;
            }
            v35 = v28 + v32 * 12;
            v36 = *(uint64_u *)(v35 + 4);
            v37 = *(uint32_u *)v35;
            v38 = v_fsub32x4(v34, v_shuffle32x4(v_shuffle32x4(insert128(v37, v36, 64, 64), (uint128_t)v36, 0, 2, 5, 7), v37, 0, 1, 2, 4));
            v39 = v_fmul32x4(v38, v38);
            v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
            v41 = as_f32(rsqrtss(as_u32(v40)));
            v42 = atan2f(v_shuffle64x2(v38, v38, 1, 2), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v40), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v41 * v41 * v40, -0.5f, 0.5f), v41, v41) * v40), 0, 32));
            v43 = *(uint128_t *)((void *)v11 + 48);
            v44 = v11->f0x48_f32;
            v45 = v_fsub32x4(v25, v43);
            v46 = (uint128_t)as_u32(v44 * v44);
            v47 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v_shuffle32x4(v46, v46, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v49 = v42;
            } else {
                v49 = v42;
                v26 = sub_1413b1aa0(v11->f0x40_32);
                v25 = v43;
            }
        } else {
            v25 = *(uint128_t *)((void *)v11 + 48);
            v49 = 0;
            v26 = sub_1413b1aa0(v11->f0x40_32);
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
            return;
        }
        local_b8 = v25;
        sub_140e8fec0(a1, &local_b8, v26, ((uint64_t)(v9 == 5) << 1) + 3, v49);
        v50 = *(ptr_u *)(a1->f0x20_64 + 56);
        if (v50 == NULL) {
            return;
        }
        sub_1407ddbd0(v50); return;
    }
    if (v9 < 5) {
        sub_140e95420(a1); return;
    }
    v51 = *(ptr_u *)(a1->f0x20_64 + 56);
    if (v51 == NULL) {
        sub_1413b17e0(a1);
    } else {
        sub_1413b1110(v51);
    }
    sub_140e95420(a1); return;
}

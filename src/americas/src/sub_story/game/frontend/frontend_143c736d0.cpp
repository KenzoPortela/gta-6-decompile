#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143c736d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_1400c0fb0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

uint64_t class_14653d3b0::sub_143c736d0(struct s_140005030_32 *a2)
{
    struct s_141637680_0 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_143c736d0_32 *v4;
    struct s_144ffa120_0 *v5;

    v1 = (struct s_141637680_0 *)sub_140f371e0(this->f0x19e4_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a2->f0x0_32;
    v3 = sub_140aef980(v2);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v5 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(v4->f0x0_64 + (v2 & 0x1ffff) * v4->f0x8_32 + 156));
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v1 = (struct s_141637680_0 *)sub_141637680(v1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141637680_0 *)VCALL(v1, 2)(v1);
    if (v1 != NULL) {
        v1 = (struct s_141637680_0 *)sub_144ffa120(v5, v1);
        if (v1 != NULL && (*(uint8_t *)(((char *)((void *)v1)) + 532) & 0x40) == 0) {
            return this->sub_143c73790(a2);
        }
    }
    return (uint64_t)v1;
}

uint64_t class_14653d3b0::sub_143c73790(struct s_140005030_32 *a2)
{
    uint32_t v1, v2, v10, v15, v24, v28;
    void *v3, *v12, *v18, *v21, *v31, *v32;
    struct s_143c73790_33 *v4;
    uint128_t v5, v8, v33, v34, v35, v36, v37, v38, v39, v40;
    uint64_t v6, v11, v20, v25;
    struct s_143c73790_32 *v7;
    int16_t v9;
    struct s_143c73790_34 *v13;
    uint16_t v14, v27;
    bool v16, v17;
    int32_t v19;
    float v22, v23, v41, v42, v43, v44, v45, v46;
    struct s_143c73790_35 *v26;
    uint8_t v29, v30;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];

    v1 = a2->f0x0_32;
    if ((uint8_t)sub_140aef980(v1) == 0) {
        v2 = a2->f0x4_32;
        v3 = (void *)sub_1400c0fb0(v2);
        if ((uint8_t)(uint64_t)v3 == 0) {
            return (uint64_t)v3;
        }
        v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = *(uint128_t *)(v4->f0x0_64 + (v2 & 0x1ffff) * v4->f0x8_32 + 112);
        v6 = (uint64_t)local_98;
    } else {
        v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v5 = *(uint128_t *)(v7->f0x0_64 + (v1 & 0x1ffff) * v7->f0x8_32 + 112);
        v6 = (uint64_t)local_a8;
    }
    *(uint128_t *)v6 = v5;
    sub_144dc3790(((void *)(v6)), &local_b8);
    v8 = local_b8;
    v3 = (void *)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)this)) + 6884)));
    v9 = this->f0x1bfc_16;
    v10 = *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v9 << 3) + 6884);
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 == 0xffff) {
        return (uint64_t)v3;
    }
    if ((uint32_t)v11 > 4799) {
        return (uint64_t)v3;
    }
    v12 = *(ptr_u *)&g_14a9e88c0;
    v13 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v12)) + (v11 << 3) + 3120)));
    if (v13 == NULL) {
        return (uint64_t)v3;
    }
    v14 = v13->f0x8_16;
    v15 = v10 >> 16;
    v16 = v14 != 0;
    v17 = v13->f0x48_16 != 0;
    if (v15 >= v14 || (v16 | v17) == 0) {
        return (uint64_t)v3;
    }
    v18 = (void *)v13->f0x0_64;
    v19 = (uint32_t)(uint64_t)v3 - 1;
    if (((v19 <= v9) | (v18 == NULL)) != 0) {
        return (uint32_t)v19;
    }
    v20 = v9;
    v21 = ((char *)(v18)) + (uint64_t)v15 * 52;
    v22 = 0.0f;
    v23 = 3.4028235e38f;
    v3 = NULL;
    do {
        v24 = *(uint32_u *)(((char *)((void *)this)) + (v20 << 3) + 6892);
        v25 = (uint64_t)v24 & 0xffff;
        if (v25 != 0xffff && (uint32_t)v25 <= 4799) {
            v26 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v12)) + (v25 << 3) + 3120)));
            if (v26 != NULL) {
                v27 = v26->f0x8_16;
                v28 = v24 >> 16;
                v29 = v27 != 0;
                v30 = v26->f0x48_16 != 0;
                if (v28 < v27 && (v29 | v30) != 0) {
                    v31 = (void *)v26->f0x0_64;
                    if (v31 != NULL) {
                        v32 = ((char *)(v31)) + (uint64_t)v28 * 52;
                        v33 = *(uint128_u *)v32;
                        v34 = v_fsub32x4(v33, *(uint128_u *)v21);
                        v35 = v_fsub32x4(v33, v8);
                        v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                        v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                        v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        v41 = as_f32(rsqrtss((uint32_t)v40));
                        v42 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v40)), 0, 32) & insert128(v40, as_u32(f32_fma(f32_fma(-0.5f, v41 * v41 * as_f32((uint32_t)v40), 0.5f), v41, v41) * as_f32((uint32_t)v40)), 0, 32)));
                        v43 = v42 + v22;
                        v22 = v43;
                        v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
                        v45 = as_f32(rsqrtss(as_u32(v44)));
                        v46 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v45 * v45 * v44, 0.5f), v45, v45) * v44) & (uint32_t)-(int32_t)(1.1754944e-38f <= v44));
                        if (!(v23 > v46)) {
                            v21 = v32;
                            goto continue_b21;
                        }
                        if (!(v43 > v46)) {
                            v21 = v32;
                            v23 = v46;
                            goto continue_b21;
                        }
                        v21 = v32;
                        v23 = v46;
                        v3 = v32;
                        goto continue_b21;
                    }
                }
            }
        }
    continue_b21:
        v20 = v20 + 1;
    } while ((uint64_t)v19 != v20);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    *(uint128_t *)(((char *)((void *)a2)) + 256) = *(uint128_u *)v3;
    return (uint64_t)v3;
}

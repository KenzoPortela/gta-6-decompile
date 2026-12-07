#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad4090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/system/system_1404aa040.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/audio/audio_144e73f50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/stats/stats_144fc3390.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144ad4090(void *a1, struct class_1466d18e0 *a2, struct s_144ad4090_2 *a3, int32_t a4)
{
    int32_t v1, v2, v3, v6, v17;
    uint32_t v4, v5, v7, v11, v22, v23, v26, v30;
    uint64_t v8, v9, v14, v15, v27;
    uint8_t v10;
    uint16_t v12;
    void *v13, *v24, *v25, *v29;
    struct s_144ad4090_35 *v16, *v28, *v31;
    float v18, v19, v20, v21;
    uint64_t local_70;

    if (a4 < 2) {
        return;
    }
    if ((uint32_t)sub_144fc3560(a3->f0x380_64) != 0) {
        v1 = a2->f0x58_32;
        v2 = a2->f0x5c_32;
        v3 = v1 > 4 ? 5 : v1;
        v4 = v3 >> 31;
        v5 = ~v4 & v3;
        v6 = v2 < 5 ? v2 : 5;
        v7 = ~(v6 >> 31) & v6;
        v8 = ((int32_t (*)(FD_ANYARGS))sub_144e73f50)(a3->f0x370_64, a3->f0x378_16, (uint8_t)v4);
        v9 = v5 * 3;
        v10 = v8 + 4;
        v11 = (uint8_t)v8 == 0 ? (uint32_t)((v9 << 1) + 6) * (v7 + 1) : 24;
        v12 = *(uint16_u *)(g_14a92d9f0 + (v9 << 2) + ((uint64_t)v7 << 1));
        v13 = (void *)*(uint64_t __seg_gs *)0x58;
        v14 = *(uint64_u *)(g_14a92d880 + v5 * 48 + ((uint64_t)v7 << 3));
        local_70 = v14;
        if (*(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v16 = *(ptr_u *)v15;
        if (v16->f0x1237d_8 != v10) {
            v16->f0x1237d_8 = v10;
            v16->f0x12520_64 = ((uint32_t)(v16->f0x123fd_8 != v10) << 18) | (v16->f0x12520_64 & 0xfffffffffffbffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v16 = *(ptr_u *)v15;
        }
        v17 = a4 - 1;
        if (v16->f0x12320_64 != 0) {
            v16->f0x12320_64 = 0;
            v16->f0x12522_8 = v16->f0x12522_8 | 0x80;
        }
        v18 = (float)v17;
        v19 = (float)(int32_t)(uint32_t)v12;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v16 = *(ptr_u *)v15;
        }
        v20 = v18 / v19;
        if (v16->f0x12530_32 != 0) {
            *(v256_t *)((void *)v16 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v16 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v16 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v16 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v16 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v16 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v16 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v16 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v16 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v16 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v16 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v16 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v16 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v16 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v16 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v16 + 0x12618) = v256(0, 0, 0, 0);
            v16->f0x12523_8 = v16->f0x12523_8 | 0x20;
        }
        v16->f0x12530_32 = 0;
        v21 = f32_round_ceil(v20);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v16 = *(ptr_u *)v15;
        }
        v22 = f32_to_i64_trunc(v21);
        if (v16->f0x12638_64 != v14) {
            v16->f0x12638_64 = v14;
            v16->f0x12523_8 = v16->f0x12523_8 | 1;
        }
        v23 = v11 * v12;
        v24 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4744);
        if (v24 == NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v16 = *(ptr_u *)v15;
            }
            sub_14248ce00(v16, v23, v22, 0, 0);
            if ((*(uint32_u *)v16->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v16) != 0) {
                    v25 = (void *)v16->f0x12198_64;
                    while ((*(uint32_u *)v25 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v25, 0, 1);
                    }
                    sub_140056cb0(v16, __noarg, __noarg);
                }
            }
        } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v24, 1))(v24)   != 0) {
            v26 = 0;
            for (;;) {
                v27 = v26;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 8))(v24, a1, v27)   == 0) goto continue_b27;
                VCALL(v24, 2)(v24, v27);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v28 = *(ptr_u *)v15;
                sub_14248ce00(v28, v23, v22, 0, 0);
                if ((*(uint32_u *)v28->f0x12198_64 & 0xc000000) == 0) {
                    if ((uint8_t)sub_144e88f60(v28) != 0) {
                        v29 = (void *)v28->f0x12198_64;
                        if ((*(uint32_u *)v29 & 0xe000000) != 0x2000000) {
                            local_70 = (uint64_t)v29;
                            for (;;) {
                                sub_140037a50(v29, 0, 1);
                                if ((*(uint32_u *)v29 & 0xe000000) == 0x2000000) break;
                            }
                        }
                        sub_140056cb0(v28, __noarg, __noarg);
                    }
                }
                VCALL(v24, 3)(v24, v27);
            continue_b27:
                v30 = v26 + 1;
                if (v30 < ((uint32_t (*)(FD_ANYARGS))VCALL(v24, 1))(v24)) {
                    v26 = v30;
                } else {
                    break;
                }
            }
        }
        sub_144fc3550(a3->f0x380_64);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v31->f0x1237d_8 != 4) {
        v31->f0x1237d_8 = 4;
        v31->f0x12520_64 = ((uint32_t)(v31->f0x123fd_8 != 4) << 18) | (v31->f0x12520_64 & 0xfffffffffffbffff);
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c41920.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/audio/audio_141cc2ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_1437f4410.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

int8_t sub_140c41920(struct s_140c41920_0 *a1, struct s_140c41920_1 *a2, uint8_t a3, uint64_t a4)
{
    uint64_t v1, v7, v10, v17, v19, v26, v27;
    struct s_140c41920_35 *v2;
    float v3;
    v256_t v4;
    uint128_t v5, v6;
    uint32_t v8, v15, v16, v22, v25;
    struct s_140c41920_32 *v9;
    struct s_140c41920_33 *v11;
    uint8_t v12, v13, v18, v20;
    struct s_140c41920_34 *v14;
    struct s_140c41920_36 *v21;
    struct s_140c41920_37 *v23;
    bool v24;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[64];

    if (a1->f0x860_64 != (uint64_t)a2) {
        return 0;
    }
    if (((a3 & 0xfd) | (a2->f0x1a_8 & 0x20)) != 0) {
        return 0;
    }
    v1 = a1->f0x688_64;
    *(uint64_u *)local_90 = v1;
    if ((uint32_t)v1 == 0) {
        v2 = (struct s_140c41920_35 *)a1->f0x928_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = v2->f0x28_f32;
            if ((uint8_t)a4 == 0) {
                if (a1->f0x9a8_32 != 0) {
                    v1 = a1->f0x9a8_64;
                    *(uint64_u *)local_90 = v1;
                    a1->f0x9a8_64 = 0xffffffff00000000;
                    goto L_b3;
                }
            }
            v4 = *(v256_u *)((void *)a2 + 80);
            *(v256_u *)&local_68[16] = *(v256_u *)((void *)a2 + 96);
            *(v256_u *)local_68 = v4;
            v5 = *(uint128_t *)((void *)a2 + 128);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_68[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
            v7 = VCALL(v2, 14)(v2, local_78, local_88, local_90, a1->f0x8_64 & 0xfffffffffffffff0, local_68, v3 + 0.5f, 0);
            v8 = a4;
            if (((uint8_t)v7 & (uint8_t)a4) == 0) {
                v1 = *(uint32_u *)local_90;
                a4 = v8;
            } else {
                v1 = *(uint64_u *)local_90;
                a1->f0x9a8_64 = v1;
                a4 = v8;
            }
        }
    }
L_b3:
    v9 = *(ptr_u *)&g_14abbf348;
    v10 = v9->f0x28_64 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(v1 >> 16)) {
        return 0;
    }
    v11 = *(ptr_u *)v10;
    if (v11 == NULL) {
        return 0;
    }
    v12 = 1;
    if ((v11->f0x154_8 & 1) == 0) {
        v13 = 0;
        v14 = NULL;
    } else {
        v14 = (struct s_140c41920_34 *)v11->f0x48_64;
        if (v14 == NULL) {
            v13 = 0;
            v14 = NULL;
        } else {
            v15 = v14->f0x30_32;
            if (((uint32_t)28 >> (v15 & 0x1f)) & 1) {
                v16 = v14->f0x9c_32;
                v17 = sub_145044930((uint8_t)v15, v16);
                if ((uint8_t)v15 != 2) {
                    if ((uint8_t)v17 != 0) {
                        return 0;
                    }
                    v13 = 0;
                } else {
                    v13 = (uint8_t)(v14->f0xfa_8 - 12) < 3;
                    if ((uint8_t)v17 != 0) {
                        return 0;
                    }
                }
                v12 = 0;
                a4 = (uint32_t)a4;
            } else {
                v13 = 0;
                v14 = NULL;
            }
        }
    }
    if (v11->f0x156_8 == 3) {
        return 0;
    }
    v18 = a1->f0x234_8 >> 7;
    v19 = ((uint64_t)v9 & 0xffffffffffffff00) | v18;
    if ((~v13 & v18) != 0) {
        return 0;
    }
    if (v12 == 0) {
        v20 = a4;
        v21 = (struct s_140c41920_36 *)sub_144f515e0(v14);
        if (v21->f0x30_8 != 2) {
            a4 = v20;
            v19 = __clobbered_r8;
        } else {
            v22 = v21->f0x9c_32;
            v23 = (struct s_140c41920_37 *)sub_141cc2ad0(v22);
            if (v23 == NULL) {
                a4 = v20;
                v19 = __clobbered_r8;
            } else {
                v24 = (uint8_t)a4 != 0;
                if (v24) {
                    v25 = v22;
                } else {
                    v23->f0xa8_8 = 1;
                    sub_1405d2f30(v23);
                    v25 = v21->f0x9c_32;
                }
                v26 = sub_144e2a3b0(v25);
                v27 = VCALL(v21, 125)(v21, (uint32_t)v26);
                if ((uint8_t)v27 != 0) {
                    if (!v24) {
                        ((void (*)(FD_ANYARGS))sub_1437f4410)(v23,   &v27);
                    }
                    return 1;
                }
                a4 = v20;
                v19 = __clobbered_r8;
            }
        }
    }
    if ((uint8_t)a4 == 0) {
        sub_1412364d0(a1, *(uint64_u *)local_90, (v19 & 0xffffffffffffff00) | 1, 0);
    }
    return 0;
}

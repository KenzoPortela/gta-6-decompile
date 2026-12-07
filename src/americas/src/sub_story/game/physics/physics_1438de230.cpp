#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438de230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/scene/scene_1403311a0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/vfx/vfx_142500380.h"
#include "americas/src/sub_story/game/audio/audio_143be2290.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_145589ce0.h"

int32_t class_146535930::vf120(struct s_1438de230_1 *a2, struct s_14069b400_1 *a3)
{
    struct class_146535930 *self = this;
    uint64_t rsi;
    uint32_t v1, v3, v18, v19;
    struct s_1438de230_32 *v2;
    void *v4, *v5, *v9;
    struct s_1438de230_33 *v6;
    struct s_1438de230_34 *v7;
    uint64_t v8, v11, v13, v16, v20, v21, v33, v34, v36, v37;
    struct s_1438de230_35 *v10;
    struct s_1438de230_37 *v12;
    struct s_1438de230_38 *v14, *v17;
    uint16_t v15, v24, v39;
    struct s_1438de230_40 *v22;
    struct s_1438de230_42 *v23, *v25;
    struct class_14651c7e0 *v26;
    struct s_1438de230_43 *v27;
    uint128_t v28, v29, v30, v31, v32;
    struct s_1438de230_44 *v35;
    struct s_1438de230_46 *v38;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((self->f0x154_8 & 1) == 0) {
        return v1;
    }
    v2 = (struct s_1438de230_32 *)self->f0x48_64;
    if (v2 == NULL) {
        return v1;
    }
    if (v2->f0x30_8 != 3) {
        return v1;
    }
    v3 = a3->f0x20_32;
    v4 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v5 = ((char *)(v4)) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(((char *)(v5)) + 8) != (uint16_t)(v3 >> 16)) {
        return v1;
    }
    v6 = ((struct s_14002cd70_0 *)(*(ptr_u *)v5));
    if (v6 == NULL) {
        return v1;
    }
    v7 = (struct s_1438de230_34 *)v6->f0x48_64;
    if (((v7 == NULL) | ((v6->f0x154_8 & 1) == 0)) != 0) {
        return v1;
    }
    v8 = a3->f0x20_64;
    v9 = ((char *)(v4)) + ((uint32_t)(uint16_t)v8 << 4);
    if (*(uint16_u *)(((char *)(v9)) + 8) != (uint16_t)(v8 >> 16)) {
        return v1;
    }
    v10 = ((struct s_1438de230_35 *)(*(ptr_u *)v9));
    if (v10 == NULL) {
        return v1;
    }
    v11 = v10->f0xf8_64;
    if ((uint16_t)(v8 >> 32) != 0xfffe) {
        v12 = ((struct s_1438de230_37 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
        if (v12->f0x10_8 == 6) {
            if (v12->f0x88_64 != 0) {
                local_70 = (uint64_t)self;
                v13 = ((uint64_t)(sub_1403dc2f0(v10, (uint16_t)(uint32_t)(v8 >> 32))));
                self = (struct class_146535930 *)local_70;
                if ((uint16_t)v13 == 0xffff) {
                    return v1;
                }
                v11 = v11 & *(uint64_u *)(v12->f0x88_64 + ((uint32_t)(uint16_t)v13 << 4));
            }
        }
    }
    if (((uint32_t)v11 & 0x20000c0) == 0) {
        return v1;
    }
    v14 = (struct s_1438de230_38 *)a2->f0x0_64;
    v15 = *(uint16_u *)(*(uint64_u *)(v14->f0x30_64 + 24) + (uint64_t)a2->f0x8_8 * 432 + 386);
    v16 = sub_1401c0010(v14, v15);
    v17 = (struct s_1438de230_38 *)a2->f0x0_64;
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v19 = v17->f0x10_32;
        v18 = v19 + (v19 == 0);
    }
    v20 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v18 << 4);
    if (*(uint16_u *)(v20 + 8) != (uint16_t)(v18 >> 16)) {
        v21 = 0;
    } else {
        v22 = ((struct s_1438de230_40 *)(*(ptr_u *)v20));
        if (v22 == NULL) {
            v21 = 0;
        } else {
            v23 = ((struct s_1438de230_42 *)(*(ptr_u *)(v22->f0x8_64 + 32)));
            if (v23 == NULL) {
                v21 = 0;
            } else if ((uint16_t)v16 == 0xfffe) {
                VCALL(v23, 9)(v23, 0,   &v21);
            } else if (v23->f0x10_8 != 6) {
                VCALL(v23, 9)(v23, 0,   &v21);
            } else {
                v24 = (uint16_t)sub_1403dc2f0(v22, (uint16_t)v16);
                if (v24 == 0xffff) {
                    v21 = 0;
                } else if (v24 >= v23->f0x9a_16) {
                    v21 = 0;
                } else {
                    v25 = ((struct s_1438de230_42 *)(*(ptr_u *)(v23->f0x70_64 + ((uint64_t)v24 << 3))));
                    if (v25 == NULL) {
                        v21 = 0;
                    } else {
                        VCALL(v25, 9)(v25, 0,   &v21);
                    }
                }
            }
        }
    }
    v26 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    if (((uint8_t (*)(FD_ANYARGS))v26->vt->vf13)(v26, v21, 0x22f5c74c)   == 0) {
        return v1;
    }
    v27 = (struct s_1438de230_43 *)sub_144dd7540(v2->f0x9c_32);
    v28 = *(uint128_t *)a3;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v29);
    local_68 = v28;
    sub_14026e850(&local_58, v6, a3->f0x20_64, ((uint64_t)(&local_68)), (uint32_t)(uint16_t)v29 | 0x10000);
    v30 = local_58;
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) >= 100.0f) {
        return 0;
    }
    if (v27 != NULL && (v27->f0x3a_8 & 2) != 0) {
        if ((uint8_t)sub_1403311a0(((struct class_1463e5de0 *)(v7->f0x20_64)), v7->f0xfa_8) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_145589ce0(v2, v7) != 0) {
        return v1;
    }
    if ((uint8_t)sub_143be2290(((struct s_14002cd70_0 *)(self)), v2, ((struct s_1400016d0_33 *)(v7))) == 0) {
        return v1;
    }
    v33 = a3->f0x20_64;
    v34 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v33 << 4);
    if (*(uint16_u *)(v34 + 8) != (uint16_t)(v33 >> 16)) {
        return v1;
    }
    v35 = ((struct s_1438de230_44 *)(*(ptr_u *)v34));
    if (v35 == NULL) {
        return v1;
    }
    v36 = v35->f0xf8_64;
    v37 = v33 >> 32;
    if ((uint16_t)(v33 >> 32) == 0xfffe) {
        if ((int8_t)v36 < 0) {
            v1 = 0;
        }
        return v1;
    }
    v38 = ((struct s_142500380_43 *)(*(ptr_u *)(v35->f0x8_64 + 32)));
    if (v38->f0x10_8 == 6) {
        if (v38->f0x88_64 != 0) {
            v39 = (uint16_t)sub_1403dc2f0(v35, v37);
            if (v39 == 0xffff) {
                return v1;
            }
            v36 = v36 & *(uint64_u *)(v38->f0x88_64 + ((uint32_t)v39 << 4));
        }
    }
    if ((int8_t)v36 >= 0) {
        return v1;
    }
    return 0;
}

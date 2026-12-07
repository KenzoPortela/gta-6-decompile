#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/peds/peds_141bab670.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_14546c4e0.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14147b090(struct s_14147b090_0 *a1, uint16_t a2)
{
    struct s_14147b090_33 *v1;
    struct s_14147b090_34 *v2;
    uint64_t v3;
    struct s_1454ba180_0 *v4;
    uint8_t v5, v10;
    struct s_14176f360_0 *v6;
    struct s_14147b090_35 *v7;
    struct s_14147b090_36 *v8;
    int32_t v9;
    struct s_144edb730_0 *v11;
    uint8_t local_40[24];

    v1 = (struct s_14147b090_33 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0x10_8 & 0x20) == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_14147b090_34 *)v1->f0x898_64;
        }
        if ((uint8_t)sub_14147b2b0(a1, v2) != 0) {
            v3 = 83;
        } else {
            if (v2 == NULL) {
                return 91;
            }
            v4 = (struct s_1454ba180_0 *)sub_14515d910(v2->f0x9c_32);
            v5 = v2->f0xfa_8;
            if (((v4 == NULL) | (v5 != 1)) == 0) {
                if ((uint8_t)sub_1454ba180(v4) != 0) {
                    v6 = (struct s_14176f360_0 *)sub_144fa1860(a1->f0x9c_32);
                    v7 = (struct s_14147b090_35 *)sub_144eb3780(v2->f0x9c_32);
                    v8 = (struct s_14147b090_36 *)sub_14546c4e0(v7->f0x8_64);
                    if (v6 == NULL) {
                        return 51;
                    }
                    if ((uint8_t)sub_14176f360(v6) == 0 || (v8 != NULL && (v8->f0x48_8 & 2) != 0)) {
                        return 51;
                    }
                    v9 = (uint32_t)sub_1450e1d80((void *)v7 + 64, a1);
                    if (v9 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        *(uint64_u *)local_40 = 0x100000000000000;
                        *(uint128_u *)&local_40[8] = 0;
                        if ((int32_t)sub_141bab670(a1, v2, 6, (uint32_t)v9, 0, local_40, 0) > -1) {
                            return 91;
                        }
                    }
                    return 51;
                }
                v10 = v2->f0xfa_8;
            } else {
                v10 = v5;
            }
            if (v10 == 6) {
                v3 = 52;
            } else {
                if ((v10 & 0xfe) == 10) {
                    if (sub_143856e40(v2->f0x9c_32) == (uint64_t)a1) {
                        return 34;
                    }
                }
                v11 = (struct s_144edb730_0 *)sub_144fa1860(a1->f0x9c_32);
                if (v11 != NULL) {
                    if ((uint8_t)sub_144edb730(v11, 65) != 0) {
                        return 74;
                    }
                }
                v3 = (uint8_t)sub_14147b360(a1, a2) != 0 ? (uint32_t)74 : 91;
            }
        }
    } else {
        v3 = ((uint64_t)((uint8_t)sub_14147b2b0(a1, 0) ^ 1) << 3) + 83;
    }
    return v3;
}

int8_t sub_14147b2b0(struct s_14147b2b0_0 *a1, struct s_14147b2b0_1 *a2)
{
    struct s_144edb730_0 *v1;
    uint64_t v2, v3, v4;

    if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v1 = (struct s_144edb730_0 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144edb730(v1, 144) == 0) {
        return 0;
    }
    if (a2 == NULL) {
        a2 = (struct s_14147b2b0_1 *)sub_145478e80(a1, 1, 1);
        if (a2 == NULL || a2->f0x30_8 != 2) {
            return 0;
        }
    }
    if ((uint8_t)(a2->f0xfa_8 - 9) > 2) {
        return 0;
    }
    v2 = sub_144eb3780(a2->f0x9c_32);
    if (v2 != 0) {
        v3 = sub_14503f360(v2 + 64);
        if (v3 == (uint64_t)a1) {
            return 1;
        }
    }
    v4 = sub_144fc0880(a1);
    return v4 == (uint64_t)a2;
}

int8_t sub_14147b360(struct s_140669080_0 *a1, int16_t a2)
{
    uint8_t v1;

    v1 = (a2 < 0) & ((uint32_t)sub_140668f90(sub_140669080(a1, 2, 0)) == 4);
    return v1;
}

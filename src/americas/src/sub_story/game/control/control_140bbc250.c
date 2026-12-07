#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bbc250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t sub_140bbc250(uint32_t a1, struct s_140bbc250_1 *a2, struct s_140bbc250_2 *a3, uint8_t a4, uint64_t a5)
{
    uint64_t rbp;
    struct s_140bbc250_36 *v1;
    uint64_t v2, v8, v12;
    uint32_t v3, v11;
    struct s_140bbc250_32 *v4;
    uint8_t v5;
    float v6;
    bool v7;
    struct s_140bbc250_33 *v9;
    struct s_140bbc250_35 *v10;

    v1 = (struct s_140bbc250_36 *)a5;
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v2;
    }
    v3 = a2->f0x30_32;
    if (!(((uint32_t)28 >> (v3 & 0x1f)) & 1)) {
        return v2;
    }
    v4 = (struct s_140bbc250_32 *)sub_144dd1230(a2->f0x9c_32);
    if (v4 == NULL) {
        return v2;
    }
    if (((v1 == NULL) | ((uint8_t)v3 != 3)) != 0) {
        v5 = 0;
    } else {
        v5 = (v1->f0x1_8 & 0x10) >> 4;
    }
    if ((v5 | a4) != 1) {
        v6 = v4->f0x44_f32;
        v7 = f32_unordered(v6, 1.0f);
        if (f32_lessgreater(v6, 1.0f) || v7) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
        if (a3 != NULL) {
            if (a3->f0x118_16 == 0) {
                v8 = 0;
            } else {
                v9 = *(ptr_u *)a3->f0x110_64;
                if (v9 == NULL) {
                    v8 = 0;
                } else {
                    v8 = *(uint32_u *)(v9->f0x10_64 + 28);
                }
            }
            if ((uint8_t)sub_140dbc1b0(v8, 0) != 0) {
                v10 = (struct s_140bbc250_35 *)a3->f0x10_64;
                v11 = v10->f0x348_32;
                if (((uint8_t)v11 & 0x10) != 0) {
                    if (!((v11 >> 24) & 1)) {
                        return 0;
                    }
                } else {
                    if (!((v11 >> 24) & 1)) {
                        return 0;
                    }
                    if ((v10->f0x350_32 & 0x200) == 0) {
                        return 0;
                    }
                    v2 = 0;
                }
            }
        }
        v12 = sub_140bbc390(a1, a2);
    } else {
        if ((uint8_t)sub_140bbc390(a1, a2) != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
        if (a2->f0x30_8 != 3) {
            return 0;
        }
        v12 = sub_143510dd0(a2);
    }
    if ((uint8_t)v12 != 0) {
        v2 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_140bbc390(uint32_t a1, struct s_140bbc390_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_140bbc390_32 *v4;
    struct s_140bbc390_33 *v5;
    bool v6;
    float v7, v9, v10;
    struct s_1406b8d70_0 *v8;

    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 116) & 1) != 0 || (*(uint8_t *)(v2 + 256) & 1) != 0) {
            v3 = v1;
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    v4 = (struct s_140bbc390_32 *)sub_144dd1230(a1);
    v5 = (struct s_140bbc390_33 *)sub_144dd1230(v1);
    if (v4 == NULL || v5 == NULL) {
        v3 = v1;
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v6 = a2->f0x30_8 != 3;
    if (v6) {
        v7 = 1.0f;
    } else {
        v8 = (struct s_1406b8d70_0 *)sub_144fab120(v1);
        if (v8 != NULL) {
            v7 = *(float_u *)(sub_1406b8d70(v8) + 452);
        } else {
            v7 = 1.0f;
        }
    }
    v9 = v5->f0x44_f32;
    v10 = v4->f0x44_f32;
    if ((((uint8_t)(v_fcmp_uge32x4((uint128_t)as_u32(v9), 0x3f800000) | v_fcmp_uge32x4(0, (uint128_t)as_u32(v9))) | v6) & 1) == 0) {
        if ((uint8_t)sub_144f874e0(v1) == 0) {
            v3 = v1;
        } else {
            v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_144ead8e0(a2, 1) == 0) {
                return v3;
            }
        }
    } else {
        v3 = v1;
    }
    if ((uint8_t)!(v9 >= v7) == (!f32_lessgreater(v10, 1.0f) & !f32_unordered(v10, 1.0f))) {
        return 0;
    }
    return (v3 & 0xffffffffffffff00) | 1;
}

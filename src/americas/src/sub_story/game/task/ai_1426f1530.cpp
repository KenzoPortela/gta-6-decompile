#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426f1530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/task/ai_1426f1410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0230.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14621dec0::vf22(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v2, v8, v10, v11;
    float v3, v4, v16, v17, v18;
    uint64_t v5, v13, v20;
    uint8_t v6, v7;
    struct s_1426f1530_35 *v9;
    void *v12, *v14;
    struct s_141289ca0_0 *v15;
    struct s_1419fd800_0 *v19;
    uint32_t local_20c;
    uint8_t local_208[228];
    uint8_t local_e8[176];

    v1 = this->f0xa0_32;
    if ((uint8_t)sub_1426f17c0(v1, a2->f0x9c_32) != 0) {
        this->f0x1c_32 = (this->f0x1c_32 & 0xffffffe0) | 2;
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v2 = v1;
    } else {
        sub_1455db994();
        v2 = this->f0xa0_32;
    }
    v3 = this->f0xa4_f32;
    v4 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2724);
    this->f0xa4_f32 = v3 + v4;
    v5 = sub_1426f18d0(v2);
    v6 = this->f0xac_8;
    if ((((uint8_t)v5 ^ 1) | v6) == 0) {
        if (!(1.0f > v3)) {
            v7 = 0;
        } else {
            v7 = this->f0xa4_f32 >= 1.0f;
        }
    } else {
        v7 = v6 ^ 1;
    }
    v8 = this->f0xa0_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0) {
            if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                v12 = (void *)v9->f0x0_64;
                if (((v7 ^ 1) | (v12 == NULL)) == 0) {
                    v13 = v10 * v9->f0x8_32;
                    this->f0xac_8 = 1;
                    v14 = ((char *)(v12)) + v13;
                    sub_140e5b7d0(a2, ((struct s_1400016d0_33 *)(v14)), 0, 0);
                    v15 = (struct s_141289ca0_0 *)sub_144f20050(a2->f0x9c_32);
                    if (v15 != NULL) {
                        sub_141289ca0(v15, ((struct s_1400016d0_33 *)(v14)), 0, 1, 0, 1);
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1426f18d0(this->f0xa0_32) != 0) {
        return 0;
    }
    v16 = this->f0xa8_f32;
    v17 = v16 + v4;
    this->f0xa8_f32 = v17;
    v18 = as_f32((uint32_t)sub_145255c10(a2->f0xf8_16, 0.5f, 1.0f));
    if (!(v18 > v16) || !(v17 >= v18)) {
        return 0;
    }
    v19 = (struct s_1419fd800_0 *)sub_144dd30d0(a2->f0x9c_32);
    if (v19 != NULL) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
        local_20c = 0x28ace9b7;
        sub_1419fd800(v19, &local_20c, ((struct s_1408b1e60_1 *)(local_208)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
        if (*(uint16_u *)&local_208[226] != 0) {
            v20 = *(uint64_u *)&local_208[216];
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
        }
    }
    this->f0x1c_32 = (this->f0x1c_32 & 0xffffffe0) | 2;
    return 0;
}

int32_t class_14621dec0::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1;

    v1 = (uint8_t)sub_1426f17c0(this->f0xa0_32, a2->f0x9c_32) != 0 ? (uint32_t)315 : 1;
    return v1;
}

int32_t sub_1426f17c0(uint32_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1, v2, v3;
    struct s_1426f17c0_32 *v4;
    uint32_t v5, v6;
    void *v7, *v8;
    struct s_1426f17c0_33 *v9;
    struct s_1426f17c0_34 *v10;
    struct s_1426f17c0_35 *v11;

    if (sub_144db7b80(a2) != 0) {
        v1 = sub_144e3fa30(a2);
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 != 0) {
            return rsi;
        }
    }
    v2 = sub_144e238f0(a2);
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return rsi;
    }
    v3 = sub_144ef6280(a2);
    if (v3 == 0) {
        if (a1 == 0x1ffff) {
            return rsi;
        }
    } else {
        if (*(int8_t *)(v3 + 89) < 0) {
            return rsi;
        }
        if (((a1 == 0x1ffff) | (*(uint8_t *)(v3 + 229) >> 7)) != 0) {
            return rsi;
        }
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = a1 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return rsi;
    }
    if ((v6 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return rsi;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return rsi;
    }
    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
    if ((uint8_t)sub_144e3fa30(*(uint32_u *)(((char *)(v8)) + 156)) != 0) {
        return rsi;
    }
    if (sub_1451d0230(a2, v8) != 0) {
        rsi = 0;
        return rsi;
    }
    v9 = (struct s_1426f17c0_33 *)sub_144ef6310(a2);
    if (v9 == NULL) {
        return rsi;
    }
    v10 = (struct s_1426f17c0_34 *)sub_144fce000(v9->f0x14_32);
    if (v10 == NULL) {
        return rsi;
    }
    v11 = (struct s_1426f17c0_35 *)sub_144fcdfb0(v10->f0x88_32);
    if (v11 == NULL) {
        return rsi;
    }
    if (((uint64_t)(sub_1451ad2b0(v11->f0x2a78_32))) != (uint64_t)v8) {
        return rsi;
    }
    rsi = 0;
    return rsi;
}

int32_t sub_1426f18d0(uint32_t a1)
{
    struct s_1426f18d0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = sub_145009180(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
            if (v5 != 0) {
                return sub_145009150(((void *)(v5)), 1, 1);
            }
        }
    }
    return 0;
}

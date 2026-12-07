#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da3b20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1412248d0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_145ef96b0.h"

int32_t sub_145da3b20(struct class_14652e0f0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v7;
    uint32_t v2, v4, v5;
    struct s_145da3b20_33 *v3;
    uint8_t v6;
    struct s_145da3b20_34 *v8;
    struct s_145da3b20_35 *v9;
    uint8_t local_b8[92];

    if (a1->f0x305_8 == 1) {
        v1 = sub_145ef96b0(a1);
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 == 0) {
            return rsi;
        }
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = (struct s_145da3b20_33 *)sub_144d9f7c0(v2);
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return rsi;
    }
    v4 = a1->f0x820_64;
    v5 = a1->f0x898_32;
    if ((v4 >> 27) & 1) {
        if (((uint8_t)((v4 >> 30) & 1) | ((v5 & 0xfffffffc) == 4)) == 0) {
            v6 = v3->f0x62a0_8;
            if (!((v4 >> 28) & 1) && !((v4 >> 29) & 1) && v6 == 0) {
                return rsi;
            }
            if (v6 == 0) {
                v7 = sub_144fd53c0();
                if ((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06d0(a1->f0x788_32, (uint32_t)v7) * 0.001f > 1.0f) {
                    return rsi;
                }
            }
        }
        if (v5 != 3 || (v4 >> 27) & 1) {
            rsi = 0;
            return rsi;
        }
    } else if (v5 != 3) {
        rsi = 0;
        return rsi;
    }
    v8 = (struct s_145da3b20_34 *)sub_144dd79f0(v2);
    if (v8 == NULL) {
        return rsi;
    }
    v9 = (struct s_145da3b20_35 *)v8->f0x11e8_64;
    if (v9 == NULL) {
        return rsi;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
    if ((uint8_t)sub_145156580(v9->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v9->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) != 0) {
        rsi = 0;
        return rsi;
    }
    return rsi;
}

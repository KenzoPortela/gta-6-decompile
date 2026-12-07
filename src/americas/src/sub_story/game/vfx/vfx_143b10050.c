#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143b10050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/physics/physics_1422e1bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_145042d30.h"

void sub_143b10050(struct s_143b10050_0 *a1, float a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v14;
    uint32_t v5, v7, v8, v10, v12, v13;
    struct s_143b10050_32 *v6;
    void *v9, *v15;
    struct s_143b10050_33 *v11;
    struct s_143b10050_34 *v16;
    uint8_t local_34[3];

    *(uint8_t *)&local_34[2] = 0;
    *(uint16_u *)local_34 = 8224;
    v1 = f32_to_i32_trunc(f32_round_floor(a2));
    if (v1 != 0) {
        sub_1403a8ee0(local_34, 3, "%s%d", v1 < 10 ? (uint64_t)&g_146789716 : (uint64_t)&g_14678d1bb, v1);
    }
    if (a1->f0x2c_32 == 0) {
        return;
    }
    v2 = 8;
    v3 = 0;
    do {
        v4 = a1->f0x30_64 + v2;
        v5 = *(uint32_u *)v4;
        if (v5 == 0x1ffff) goto continue_b14;
        v6 = *(ptr_u *)&g_14a9ec958;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b14;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b14;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b14;
        sub_145043650(v9 + v7 * v6->f0x8_32, v1 != 0, a1->f0x38_64);
        v10 = *(uint32_u *)(v4 - 8);
        if (v10 == 0x1ffff) goto continue_b14;
        v11 = *(ptr_u *)&g_14a9ec960;
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) goto continue_b14;
        if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b14;
        v14 = v11->f0x0_64;
        if (v14 == 0) goto continue_b14;
        v15 = (void *)sub_144e3bfa0(v14 + v12 * v11->f0x8_32);
        v16 = (struct s_143b10050_34 *)sub_144e8f430(v15, *(uint32_u *)&g_1492d7a14);
        if (v16 != NULL) {
            sub_14079e350(((uint32_t)*(uint8_t *)(v4 - 4) << 6) + v16->f0x10_64, local_34);
        }
    continue_b14:
        v3 = v3 + 1;
        v2 = v2 + 12;
    } while (v3 < a1->f0x2c_32);
    return;
}

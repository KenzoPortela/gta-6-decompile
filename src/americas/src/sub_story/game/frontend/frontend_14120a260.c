#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14120a260.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/audio/audio_14153d8a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451a1280.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_14120a260(struct s_14120a260_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v9, v12, v14;
    uint64_t v3;
    struct s_14120a260_33 *v7;
    struct s_14120a260_34 *v8;
    uint8_t v10, v13;
    struct s_14120a260_35 *v11;
    uint8_t local_38;
    uint32_t local_34;

    v1 = *(uint32_u *)(sub_145310cd0(a1->f0x8_64) + 160);
    v2 = v1 >> 16;
    v3 = sub_144d9d7a0((uint16_t)v1, v2);
    if ((uint8_t)v3 == 0) {
        v4 = 2;
        v5 = a1->f0x64_32;
        v6 = (v5 & 8) ^ ((v5 & 0xfffffffd) | v4) ^ ((v5 & 4) | ((uint32_t)((uint8_t)v3 ^ (uint8_t)v5) & 1));
        a1->f0x64_32 = v6;
        return;
    }
    if (v1 > 0xfffbffff) {
        v4 = 0;
        v5 = a1->f0x64_32;
        v6 = (v5 & 8) ^ ((v5 & 0xfffffffd) | v4) ^ ((v5 & 4) | ((uint32_t)((uint8_t)v3 ^ (uint8_t)v5) & 1));
        a1->f0x64_32 = v6;
        return;
    }
    if ((v2 & 1) == 0) {
        v4 = 0;
        v5 = a1->f0x64_32;
        v6 = (v5 & 8) ^ ((v5 & 0xfffffffd) | v4) ^ ((v5 & 4) | ((uint32_t)((uint8_t)v3 ^ (uint8_t)v5) & 1));
        a1->f0x64_32 = v6;
        return;
    }
    v7 = (struct s_14120a260_33 *)sub_144f57870(v1);
    if (v7 != NULL) {
        v8 = (struct s_14120a260_34 *)v7->f0xc8_64;
        if (v8 == NULL) {
            v3 = (uint32_t)v3;
            v4 = 0;
            v5 = a1->f0x64_32;
            v6 = (v5 & 8) ^ ((v5 & 0xfffffffd) | v4) ^ ((v5 & 4) | ((uint32_t)((uint8_t)v3 ^ (uint8_t)v5) & 1));
            a1->f0x64_32 = v6;
            return;
        }
        sub_144d9d8d0((uint16_t)v2, &local_34);
        v9 = local_34;
        v10 = (uint8_t)sub_145052450(v8->f0x168_64, v9);
        if (v10 != 0) {
            v11 = (struct s_14120a260_35 *)v8->f0x20_64;
            if (v11 != NULL) {
                sub_1451a1280(v11->f0xe0_64, &local_38, v9);
                v12 = a1->f0x64_32;
                v13 = local_38 & 2;
                a1->f0x64_32 = ((-(int32_t)(v13 == 0) ^ v12) & 8) ^ ((v12 & 5) ^ (v12 & 0xfffffffd)) ^ 5;
                if (v13 != 0) {
                    return;
                }
                sub_141219640(a1);
                sub_14153db10(a1); return;
            }
        }
        v14 = a1->f0x64_32;
        v6 = (v14 & 0xfffffff5) ^ (((-(uint32_t)v10 ^ v14) & 4) | (v14 & 1)) ^ 1;
        a1->f0x64_32 = v6;
        return;
    }
    v3 = (uint32_t)v3;
    v4 = 0;
    v5 = a1->f0x64_32;
    v6 = (v5 & 8) ^ ((v5 & 0xfffffffd) | v4) ^ ((v5 & 4) | ((uint32_t)((uint8_t)v3 ^ (uint8_t)v5) & 1));
    a1->f0x64_32 = v6;
    return;
}

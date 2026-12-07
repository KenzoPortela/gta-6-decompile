#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14556ce10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/task/ai_140140e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ba060.h"

int8_t sub_14556ce10(struct s_14556ce10_0 *a1, uint8_t a2, uint8_t a3, uint64_t a4)
{
    uint64_t r10;
    uint8_t v1, v5, v6, v7, v9;
    uint32_t v2, v4;
    bool v3;
    struct s_1415ba240_0 *v8;
    uint8_t local_18[12];

    v1 = a1->f0x1f2_8;
    v2 = (r10 & 0xffffffffffffff00) | v1;
    v3 = a2 == 0;
    if (v3 || a3 == 0) {
        v4 = v3 ? (uint32_t)(v1 & 4) : 4;
        v5 = ((uint8_t)a4 << 4) | (v1 & 0xe3) | (uint8_t)(a3 == 0 ? (uint32_t)(v1 & 8) : 8) | (uint8_t)v4;
    } else {
        v6 = v1 & 0xe3;
        v5 = ((uint8_t)a4 << 4) | v6 | 0xc;
    }
    a1->f0x1f2_8 = v5;
    if ((uint8_t)a4 != 0) {
        v7 = 32;
    } else {
        if ((v1 & 0x20) != 0) {
            v8 = (struct s_1415ba240_0 *)a1->f0xd8_64;
            if (v8 == NULL) {
                v7 = 0;
                v9 = (v5 & 0xdf) | v7;
                a1->f0x1f2_8 = v9;
                return v9;
            }
            *(uint64_u *)local_18 = 0;
            *(uint32_u *)&local_18[8] = 0;
            sub_1415ba240(v8, local_18);
            v5 = a1->f0x1f2_8;
        }
        v7 = 0;
    }
    v9 = (v5 & 0xdf) | v7;
    a1->f0x1f2_8 = v9;
    return v9;
}

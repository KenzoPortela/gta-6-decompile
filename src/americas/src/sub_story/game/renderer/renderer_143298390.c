#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143298390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a1cac0.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_143298390(struct class_1463ddb40 *a1, struct s_143298390_1 *a2)
{
    uint32_t v1, v6, v7, v9, v10;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4, v8, v12;
    struct s_143298390_32 *v11;

    v1 = a2->f0xa4_32;
    if ((((~v1 & 0x7ffe) == 0) | ((int16_t)v1 < 0)) != 0) {
        return;
    }
    sub_140004b40(&g_148527b30);
    v2 = a1->f0x7c0_16;
    v3 = (void *)a1->f0x7b8_64;
    if (v2 != a1->f0x7c2_16) {
        v4 = v2;
        v5 = v3;
    } else {
        v6 = (uint32_t)v2 + 16;
        v5 = (void *)sub_144d9c140(8, v6 << 4);
        memcpy(v5, v3, (uint32_t)v2 << 4);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        a1->f0x7c2_16 = v6;
        a1->f0x7b8_64 = (uint64_t)v5;
        v4 = a1->f0x7c0_16;
    }
    a1->f0x7c0_16 = v4 + 1;
    v7 = a2->f0xa4_32;
    v8 = ((uint32_t)(uint16_t)v4 << 4) + (uint64_t)v5;
    if ((~v7 & 0x7ffe) != 0) {
        v9 = v7 >> 1;
        v10 = v9 & 0x3fff;
        v11 = *(ptr_u *)(((uint8_t)v7 & 1) == 0 ? (uint64_t)&g_1498e6400 : (uint64_t)&g_1498e6408);
        v12 = ((uint32_t)*(uint8_t *)(v11->f0x28_64 + (v10 >> 3)) >> (v9 & 7)) & 1 ? v10 * v11->f0x8_32 + v11->f0x0_64 : 0;
    } else {
        v12 = 0;
    }
    *(uint64_u *)v8 = v12;
    *(uint32_u *)(v8 + 8) = a2->f0xa6_16;
    sub_144d9dab0(&g_148527b30); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145571710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/control/control_1409edf70.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t sub_145571710(struct s_145571710_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v4, v11, v12;
    int32_t v3, v7;
    struct s_145571710_32 *v5;
    uint64_t v6, v9;
    void *v8, *v13;
    struct s_1450cb0e0_0 *v10;

    v1 = a6;
    v2 = a5;
    v3 = a1->f0x84_32;
    v4 = (a4 << 8) | ((a3 << 12) | (a2 << 16));
    if (v3 >= 1) {
        v5 = (void *)a1 + 136;
        v6 = (uint32_t)v3;
        do {
            if ((v5->f0x0_32 ^ v4) >= 256) goto continue_145571753;
            v7 = v5->f0x4_32;
            if (((v7 ^ v2) & 0x7fffffff) != 0) goto continue_145571753;
            if (v7 >= 0) {
                if (v5->f0x8_8 != v1) {
                    v8 = (void *)v5 + 8;
                    v9 = v2;
                    *(uint8_t *)v8 = v1;
                } else {
                    v9 = v2;
                }
                return v9;
            }
            v10 = (struct s_1450cb0e0_0 *)v5->f0x8_64;
            if (v10 == NULL) {
                v11 = v7;
                v9 = v2;
            } else {
                v9 = sub_1450cb0e0(v10, (void *)v5 + 8);
                v11 = v5->f0x4_32;
            }
            v5->f0x8_64 = 0;
            v5->f0x4_32 = v11 & 0x7fffffff;
            v8 = (void *)v5 + 8;
            *(uint8_t *)v8 = v1;
            return v9;
        continue_145571753:
            v5 = (void *)v5 + 16;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    if ((uint32_t)v3 == a1->f0x80_32) {
        return v2;
    }
    v12 = v2 & 0x7fffffff;
    a1->f0x84_32 = v3 + 1;
    v13 = (void *)a1 + ((uint64_t)(uint32_t)v3 << 4);
    *(uint32_u *)(v13 + 136) = v4 | 0xff;
    *(uint32_u *)(v13 + 140) = v12;
    v8 = v13 + 144;
    if (*(uint8_t *)v8 == v1) {
        return v12;
    }
    v9 = v12;
    *(uint8_t *)v8 = v1;
    return v9;
}

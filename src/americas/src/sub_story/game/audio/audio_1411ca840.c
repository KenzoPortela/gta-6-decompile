#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411ca840.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1400fc120.h"
#include "americas/src/sub_story/game/audio/audio_1414373a0.h"
#include "americas/src/sub_story/game/audio/audio_141437620.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

struct s_1411ca8d0_0 *sub_1411ca840(void *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    bool v2;
    struct s_1411ca8d0_0 *v3;

    v1 = a5;
    v2 = a2 < 0xffffffff00000000;
    sub_140004b40(&g_149ab8110);
    v3 = (struct s_1411ca8d0_0 *)sub_1411ca900(a1 + ((uint32_t)v2 << 4), a2);
    if (v3 != NULL) {
        sub_1411ca8d0(v3, a2, a3, a4, v1);
    }
    sub_144d9dab0(&g_149ab8110);
    return v3;
}

void sub_1411ca8d0(struct s_1411ca8d0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    if (a1->f0xc_32 == 0) {
        a1->f0x4_64 = a2;
        a1->f0xaa_8 = v1;
        a1->f0x90_32 = a3;
        a1->f0x98_32 = a4;
        sub_141437620(a1, 1); return;
    }
    return;
}

void *sub_1411ca900(struct s_1411ca900_0 *a1, uint64_t a2)
{
    uint16_t v1;
    struct s_1411ca900_32 *v2, *v3, *v10;
    uint64_t v4, v7, v9;
    void *v5;
    uint32_t v6, v8;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_1411ca900_32 *)a1->f0x0_64;
    v3 = v2;
    v4 = v1;
    while (v3->f0x4_64 != a2 || v3->f0xc_32 == 5) {
        if (v4 == 1) {
            v5 = (void *)v2 + 140;
            v6 = 0xffffffff;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(v5 - 128);
                if (v8 - 1 < 3) goto continue_b12;
                if ((~*(uint32_u *)(v5 - 136) & 0xfffffffe) == 0 || (v8 == 5 && *(uint32_u *)v5 == 0)) {
                    v6 = v7;
                    break;
                }
                if (v6 == -1) {
                    v6 = -(int32_t)(*(uint32_u *)v5 != 0) | (uint32_t)v7;
                }
            continue_b12:
                v7 = v7 + 1;
                if (v1 == v7) break;
                v5 = v5 + 176;
            }
            if ((int32_t)v6 < 0) {
                return NULL;
            }
            v9 = (uint64_t)v6 * 176;
            sub_1414375e0((void *)v2 + v9);
            v10 = (struct s_1411ca900_32 *)a1->f0x0_64;
            if (v10 == NULL) {
                return NULL;
            }
            v3 = (void *)v10 + v9;
            break;
        }
        v3 = (void *)v3 + 176;
        v4 = v4 - 1;
    }
    sub_1443b0fe0(v3);
    return (void *)v3;
}

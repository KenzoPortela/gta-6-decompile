#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420da4d0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_1420da4d0(struct s_1420da4d0_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v7, *v8, *v9;
    uint64_t v3, v4, v6;
    struct s_1420da4d0_32 *v5;
    uint8_t v10;
    struct s_1409519a0_0 *v11;
    struct s_1409519a0_0 *v12;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(16, 768);
    v3 = a2;
    v4 = (v3 << 4) + (v3 << 5);
    memcpy(v2, v1, v4);
    if (a2 != 16) {
        v5 = v2 + v4 + 24;
        v6 = 768 - v4;
        do {
            if (v2 == NULL) goto continue_b6;
            v7 = (void *)v5 - 8;
            *(uint32_u *)v7 = 0;
            v8 = (void *)v5 - 4;
            *(uint16_u *)v8 = *(uint16_u *)v8 | 0x7ff;
            v9 = (void *)v5 - 2;
            v10 = (v5->f0x6_8 & 0xe0) | 0xf;
            *(uint8_t *)v9 = (*(uint8_t *)v9 & 0xe0) | 0xf;
            v5->f0x0_32 = 0;
            v5->f0x4_16 = v5->f0x4_16 | 0x7ff;
            v5->f0x6_8 = v10;
            v5->f0x8_64 = 0;
            *(uint128_t *)((void *)v5 - 24) = 0;
            v11 = (struct s_1409519a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v7, v10);
            if (v11 != NULL) {
                sub_1409519a0(v11, 1, 0x7585d45d);
            }
            v12 = (struct s_1409519a0_0 *)sub_144da31b0(v5);
            if (v12 != NULL) {
                sub_1409519a0(v12, 1, 0x7585d45d);
            }
            *(uint128_t *)&v5->f0x8_64 = 0;
        continue_b6:
            v5 = (void *)v5 + 48;
            v6 = v6 - 48;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = 16;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

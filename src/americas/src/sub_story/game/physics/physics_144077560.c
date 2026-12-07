#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144077560.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14005a2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/physics/physics_14405b890.h"
#include "americas/src/sub_story/game/network/network_1440654c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_144077560(void)
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2;
    uint64_t v6, v7, v8, v9, v11;
    struct s_144077560_32 *v10;
    bool v13;

    sub_140004b40(&g_1499a6af8);
    v1 = *(uint32_u *)&g_1499a6ae8;
    v2 = *(ptr_u *)&g_1499a6af0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        sub_1440654c0();
        sub_144d9dab0(&g_1499a6af8); return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        v10 = *(ptr_u *)(v2 + v9 + 8);
        if (v10 != NULL) {
            v10->f0x4_32 = 0;
            v11 = v10->f0x8_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
        }
        if (v4 == v3) {
            v12 = v3;
            goto continue_b20;
        }
        v12 = v4 + 1;
        for (;;) {
            v13 = v12 == v3;
            if (v12 >= v3) {
                if (v13) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto continue_b20;
            v12 = v12 + 1;
        }
        v12 = v3;
    continue_b20:
        v9 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
        v4 = v12;
    } while (v9 != v8);
    sub_1440654c0();
    sub_144d9dab0(&g_1499a6af8); return;
}

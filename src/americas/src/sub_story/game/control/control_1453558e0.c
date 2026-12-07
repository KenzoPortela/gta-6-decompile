#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1453558e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/streaming/streaming_1409633b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419928f0.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"

void sub_1453558e0(struct s_1453558e0_0 *a1)
{
    uint16_t v1, v6;
    void *v2, *v3, *v4, *v7;
    struct s_1453558e0_32 *v5;
    uint64_t v8, v9;
    struct s_1453558e0_33 *v10;

    sub_140004b40(&g_1499aa808);
    v1 = a1->f0x1b0_16;
    if (v1 == 0) {
        sub_144d9dab0(&g_1499aa808); return;
    }
    v2 = (void *)a1->f0x1a8_64;
    v3 = (void *)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    v4 = v2 + ((uint64_t)v1 << 3);
    do {
        v5 = *(ptr_u *)v2;
        if ((uint8_t)sub_1453559a0(v5) == 0) goto continue_b7;
        v6 = v5->f0x8_16;
        if (v6 == 0) goto continue_b7;
        v7 = (void *)v5->f0x0_64;
        v8 = (uint32_t)v6 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v7 + v9);
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a1->f0x50_64))(v3, v10->f0x38_32)   == 0) {
                v10->f0x3c_8 = 1;
                sub_140654d20(v5);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
    continue_b7:
        v2 = v2 + 8;
    } while (v2 != v4);
    sub_144d9dab0(&g_1499aa808); return;
}

int8_t sub_1453559a0(void *a1)
{
    return sub_144e7ac10(a1 + 48);
}

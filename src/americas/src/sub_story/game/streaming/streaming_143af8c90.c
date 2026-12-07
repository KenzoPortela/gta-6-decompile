#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143af8c90.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140198520.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_143af8c90(uint64_t a1)
{
    void *v1, *v5;
    struct s_143af8c90_32 *v2;
    struct s_143af8c90_33 *v3;
    uint32_t v4;
    uint64_t v6, v7;
    uint16_t v8;
    struct s_143af8c90_34 *v9;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = (struct s_143af8c90_32 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143af8c90_33 *)v2->f0x170_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x1b4_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x1b8_64;
    v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6);
    v7 = 0;
    do {
        v8 = *(uint16_u *)(v5 + v7 + 64);
        if (v8 == 0xffff) goto continue_b7;
        v9 = (struct s_143af8c90_34 *)sub_144baa930(v8);
        if (v9 != NULL && v9->f0x60_64 != 0) {
            sub_142bf85a0(v1); return;
        }
    continue_b7:
        v7 = v7 + 80;
    } while (v6 != v7);
    return;
}

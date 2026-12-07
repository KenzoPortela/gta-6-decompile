#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14379ac90.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

int32_t class_14650b7e0__vf11(uint64_t a1, struct s_14379ac90_1 *a2)
{
    uint64_t rsi;
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    uint64_t v3;
    uint32_t v4, v5;
    struct s_144ffa120_0 *v6;
    struct s_14379ac90_33 *v7;

    v1 = a2->f0x8_8;
    v2 = *(ptr_u *)a2->f0x0_64;
    v3 = sub_140a22e50(v2, v1);
    v4 = (rsi & 0xffffffffffffff00) | 2;
    if (v3 != 0) {
        v5 = *(uint32_u *)(sub_140a22d30(v2, v1) + 156);
        v6 = (struct s_144ffa120_0 *)sub_144f20050(v5);
        if (v6 != NULL) {
            v7 = (struct s_14379ac90_33 *)sub_144ffa120(v6, v3);
            if (v7 != NULL) {
                v4 = (uint8_t)(((v7->f0x215_8 & 4) == 0) + 1);
            }
        }
    }
    return v4;
}

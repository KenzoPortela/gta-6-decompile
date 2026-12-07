#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436234f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

int8_t sub_1436234f0(uint32_t a1, struct s_1436234f0_1 *a2)
{
    struct s_1436234f0_32 *v1;
    uint32_t v2;
    struct s_1405a33c0_0 *v3;
    uint64_t v4;

    v1 = (struct s_1436234f0_32 *)a2->f0x800_64;
    if (((v1 != NULL) & ((a2->f0x7f8_64 != 0) & (a2->f0x7f0_64 != 0))) != 1) {
        return 0;
    }
    v2 = v1->f0x30_32;
    if (v2 == 256 || v2 == 128) {
        v3 = (struct s_1405a33c0_0 *)sub_145126e50(a1);
        if (v3 != NULL) {
            v4 = sub_1405a33c0(v3, a2, 0);
            return (uint8_t)v4 ^ 1;
        }
    }
    return 0;
}

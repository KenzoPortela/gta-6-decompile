#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420897c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_1420897c0(uint64_t a1)
{
    struct s_1420897c0_32 *v1;
    uint8_t v2;
    struct s_144f3ea40_0 *v3;
    uint64_t v4, v5;

    v1 = (struct s_1420897c0_32 *)sub_144da10f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_144f3ea40_0 *)v1->f0x668_64;
        v4 = sub_144f3ea40(v3, 267);
        v5 = sub_144f3ea40(v3, 268) | v4;
        v2 = v5 != 0;
    }
    return v2;
}

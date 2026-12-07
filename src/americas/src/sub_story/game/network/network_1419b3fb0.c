#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419b3fb0.h"
#include "americas/src/sub_story/game/physics/physics_1419b4010.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"

void sub_1419b3fb0(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    if (sub_144db7a10(v1) == 0) {
        return;
    }
    v2 = a2 & 0x3fffff;
    sub_1419b4010(v1, 0, ((uint64_t)a3 << 32) | (v2 != 0x3fffff ? v2 : 0xffffffff)); return;
}

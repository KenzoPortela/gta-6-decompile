#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b603b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141031860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef8ef0.h"

void sub_143b603b0(uint64_t a1, struct s_143b603b0_1 *a2)
{
    uint64_t v1, v2;

    sub_145ef8ef0((void *)a2 + 464);
    sub_145ef8ef0((void *)a2 + 48);
    a2->f0x1c_32 = 0;
    v1 = a2->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    a2->f0xc_32 = 0;
    v2 = a2->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}

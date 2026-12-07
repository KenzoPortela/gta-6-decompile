#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143557cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143557cf0(uint64_t a1, struct s_143557cf0_1 *a2)
{
    uint64_t v1, v2;

    sub_140cb9ac0((void *)a2 + 16);
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_64 = 0;
    sub_140cb9ac0(a2);
    v2 = a2->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x8_64 = 0;
    return;
}

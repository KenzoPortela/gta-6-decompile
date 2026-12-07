#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d9a40.h"
#include "americas/src/sub_story/game/network/network_140306380.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_141854e90.h"
#include "americas/src/sub_story/game/audio/audio_142c7a610.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_1411d9a40(struct s_1411d9a80_0 *a1)
{
    uint64_t local_20;

    local_20 = 4;
    if ((uint8_t)sub_1411d9a80(a1, &local_20) != 0) {
        sub_141854e90(a1, &local_20);
    }
    return;
}

int8_t sub_1411d9a80(struct s_1411d9a80_0 *a1, struct s_1411d9a80_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    sub_142c7a710(a2, a1->f0x8_64 & 0xfffffffffffffff0);
    v1 = sub_144f3a100(a1, 0, 0);
    v2 = 1;
    if (v1 != 0 && a2->f0x8_32 == a1->f0x1708_32) {
        v3 = a2->f0x10_32;
        v2 = v3 != a1->f0x1710_32;
    }
    return v2;
}

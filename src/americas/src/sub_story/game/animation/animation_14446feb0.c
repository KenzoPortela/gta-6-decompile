#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14446feb0.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/system/system_143cd9810.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"

int8_t sub_14446feb0(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v4;
    uint128_t v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a5;
    if (v1 == 0x41f8f66) {
        sub_142a0a5b0(sub_14546c500(), &local_58, a2);
        v2 = (uint64_t)&local_58;
        v3 = *(uint128_t *)v2;
    } else if (v1 != 0x34d90761) {
        v3 = 0;
    } else {
        sub_140aede00(sub_14546c500(), &local_58, a2);
        v4 = (uint64_t)&local_58;
        v3 = *(uint128_t *)v4;
    }
    local_58 = v3;
    sub_143cdae20(&local_58, 0x4c481189, 0);
    local_38 = v3;
    sub_143cdae20(&local_38, 0xb0d1eca3, 0);
    local_48 = v3;
    return sub_143cdae20(&local_48, 0x4ae1a221, 0);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14134fc90.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/scene/scene_14101be30.h"
#include "americas/src/sub_story/game/animation/animation_14550f380.h"

void sub_14134fc90(void *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    local_48 = *(uint128_t *)a1;
    sub_14550f380(&local_48, &local_38, a3, &g_14a91d770, &g_14a91d780);
    if (a4 != 0) {
        local_58 = *(uint128_t *)a2;
        local_68 = *(uint128_t *)a1;
        sub_14550f380(&local_68, &local_58, a3, &g_14a91d790, &g_14a91d7a0);
    }
    return;
}

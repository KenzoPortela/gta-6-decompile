#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14044aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int8_t sub_14044aa50(uint64_t a1, struct s_14044aa50_1 *a2)
{
    return sub_14044aa70(*(uint32_u *)(a2->f0x20_64 + 612), a2->f0x9c_32);
}

int8_t sub_14044aa70(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_14044aa70_32 *v2;
    uint32_t v3;

    if ((uint8_t)sub_144ead9e0(a1) == 0) {
        return 0;
    }
    v1 = sub_144da28f0(a2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return 1;
    }
    v2 = (struct s_14044aa70_32 *)sub_144e59150(a2);
    if (v2 != NULL) {
        v3 = ~v2->f0x3c_32;
        return ((uint8_t)v3 & 3) == 0;
    }
    return 0;
}

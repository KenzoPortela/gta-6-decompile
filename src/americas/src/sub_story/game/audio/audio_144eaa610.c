#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eaa610.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

int8_t sub_144eaa610(uint32_t a1)
{
    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x80000 || *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 13) << 1)) == 0xffff), 1)) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_14abbe040 + 208) != 0;
}

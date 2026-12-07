#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f25d00.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

int8_t sub_144f25d00(void *a1)
{
    return sub_144f25d10(a1 + 0x12300);
}

int8_t sub_144f25d10(void *a1)
{
    if (__builtin_expect(!!((uint8_t)(*(uint32_u *)*(uint64_u *)(a1 - 360) >> 8) > *(uint32_u *)&g_146cee310 >> 1), 0)) {
        return 1;
    }
    return sub_144e88fa0(a1 - 336);
}

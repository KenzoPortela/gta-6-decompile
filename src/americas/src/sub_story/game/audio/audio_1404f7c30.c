#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"

int8_t sub_1404f7c30(struct class_1461ddc20 *a1)
{
    if (__builtin_expect(!!((a1->f0x64_32 | a1->f0x74_32) != 0), 0)) {
        return 1;
    }
    return *(uint32_u *)(a1->f0x10_64 + 1044) != 0;
}

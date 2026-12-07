#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142104b70.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int32_t class_14664a6b0__vf4(void)
{
    uint8_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = *(uint8_t *)(sub_144eb0860() + 341);
    if (__builtin_expect(!!((v1 & 0x10) != 0), 0)) {
        v2 = *(uint8_t *)(sub_145073c10() + 3055) ^ 1;
    } else {
        v2 = 0;
    }
    v3 = (__clobbered_rcx & 0xffffffffffffff00) | (((v1 < 0) & *(uint8_t *)(sub_145073c10() + 3054)) | v2);
    return v3;
}

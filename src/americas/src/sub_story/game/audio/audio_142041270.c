#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142041270.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"

int32_t sub_142041270(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_140e00190(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        *(uint32_u *)a2 = 0;
    }
    return v1;
}

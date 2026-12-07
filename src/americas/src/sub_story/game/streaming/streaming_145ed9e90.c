#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9e90.h"
#include "americas/src/sub_story/game/task/ai_14576a800.h"
#include "americas/src/sub_story/game/audio/audio_145ea8880.h"

int8_t sub_145ed9e90(void *a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 224);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_145ea8880), 0)) {
        if (v1 == (uint64_t)sub_14576a800) {
            v2 = 4;
        } else {
            v2 = ((fn_t)v1)(a1, a2, v1, sub_14576a800);
            a2 = (uint32_t)a2;
        }
    } else {
        v2 = 8;
    }
    return (uint32_t)v2 == (uint32_t)a2;
}

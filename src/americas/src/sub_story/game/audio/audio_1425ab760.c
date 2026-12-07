#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ab760.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"

int32_t sub_1425ab760(struct class_1465fa1b0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_14aa311d8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0xffffffff;
    }
    v2 = (void *)&g_14aa30dd8;
    v3 = (int64_t)v1 << 3;
    for (; *(uint64_u *)v2 != (uint64_t)a1; v3 = v4) {
        v2 = v2 + 8;
        v4 = v3 - 8;
        if (v3 == 8) {
            return 0xffffffff;
        }
    }
    return (uint32_t)(((uint64_t)v2 + 0xfffffffeb55cf228) >> 3);
}

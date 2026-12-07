#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff39d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

float sub_141ff39d0(uint32_t a1, float a2)
{
    float v1;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0.0f;
    } else {
        v1 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1) * 0.001f;
    }
    return v1 + a2;
}

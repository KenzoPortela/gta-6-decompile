#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145edcee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

float sub_145edcee0(uint32_t a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        return (float)(int32_t)(*(uint32_u *)&g_14abbef40 - a1);
    }
    return 0.0f;
}

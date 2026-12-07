#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420562b0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_1414b3c90.h"
#include "americas/src/sub_story/game/task/ai_14404d710.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int32_t sub_1420562b0(void *a1, uint32_t a2)
{
    struct s_1420562b0_32 *v1;

    v1 = (struct s_1420562b0_32 *)sub_144e8f430(a1 + 16, *(uint32_u *)&g_14999e70c);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_14404d710(v1->f0x8_64, v1->f0x10_16, a2);
    }
    return a2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140062b50.h"

float sub_140062b50(struct s_140062b50_0 *a1)
{
    if ((a1->f0xbc_8 & 1) != 0) {
        return 15.0f / (a1->f0x104_f32 - a1->f0x108_f32 + 7.5f);
    }
    return 1.0f;
}

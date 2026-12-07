#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140501fa0.h"

void sub_140501fa0(void *a1, void *a2)
{
    *(uint128_u *)a2 = v_sitof32x4(v_sext16to32x4(*(uint64_u *)a1));
    return;
}

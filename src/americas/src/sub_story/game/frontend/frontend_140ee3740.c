#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3740.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3780.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int32_t sub_140ee3740(uint32_t a1, uint32_t a2)
{
    struct s_140ee3740_32 *v1, *v2;

    v1 = (struct s_140ee3740_32 *)sub_144eda700(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_140ee3740_32 *)sub_140ee3780(v1->f0x10854_32, a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

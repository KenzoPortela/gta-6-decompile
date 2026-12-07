#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144690cc0.h"
#include "americas/src/sub_story/game/task/ai_14467d0c0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"

void sub_144690cc0(uint16_t a1, uint64_t a2)
{
    float v1;
    uint128_t v2, v3;

    v1 = *(float_u *)&g_14a950738;
    if ((a2 >> 39) & 1) {
        if ((a2 >> 38) & 1) {
            v2 = *(uint32_u *)&g_14a95073c;
            sub_145255c10(a1, v2, v1 + as_f32((uint32_t)v2)); return;
        }
        v3 = *(uint32_u *)&g_14a950740;
    } else {
        if ((a2 >> 38) & 1) {
            v2 = *(uint32_u *)&g_14a950744;
            sub_145255c10(a1, v2, v1 + as_f32((uint32_t)v2)); return;
        }
        v3 = *(uint32_u *)&g_14a950748;
    }
    sub_145255c10(a1, as_f32((uint32_t)v3) - v1, v3); return;
}

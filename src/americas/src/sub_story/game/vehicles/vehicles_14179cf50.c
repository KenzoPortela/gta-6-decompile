#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179cf50.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_14179cf50(uint32_t a1)
{
    struct s_14179cf50_32 *v1;

    v1 = (struct s_14179cf50_32 *)sub_144da6540(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        (void)((uint8_t)sub_14179cfa0(v1->f0xcb0_32) != 0);
    }
    return;
}

int8_t sub_14179cfa0(float a1)
{
    return a1 != *(float_u *)&g_14a94bb00;
}

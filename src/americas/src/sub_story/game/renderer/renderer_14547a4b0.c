#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14547a4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"

void sub_14547a4b0(uint32_t a1, uint8_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = a1 | *(uint32_u *)&g_14ab75da8;
    } else {
        v1 = ~a1 & *(uint32_u *)&g_14ab75da8;
    }
    *(uint32_u *)&g_14ab75da8 = v1;
    return;
}

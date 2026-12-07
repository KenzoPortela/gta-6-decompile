#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14337e080.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"

void sub_14337e080(uint32_t a1)
{
    if (__builtin_expect(!!(*(uint32_u *)&g_14a9b0504 == a1), 0)) {
        *(uint8_t *)&g_14a9b0501 = *(uint8_t *)&g_14a9b0500;
        *(uint32_u *)&g_14a9b0504 = 0;
    }
    if (*(uint32_u *)&g_14a9b0520 == a1) {
        *(uint32_u *)&g_14a9b051c = *(uint32_u *)&g_14a9b0518;
        *(uint32_u *)&g_14a9b0520 = 0;
    }
    if (*(uint32_u *)&g_14a9b0510 == a1) {
        *(uint32_u *)&g_14a9b050c = *(uint32_u *)&g_14a9b0508;
        *(uint32_u *)&g_14a9b0510 = 0;
    }
    return;
}

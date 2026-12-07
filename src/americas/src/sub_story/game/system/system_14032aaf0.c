#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14032aaf0.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/system/system_14032ab30.h"

void sub_14032aaf0(void *a1, uint32_t a2, struct s_14032aaf0_2 *a3, float a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a5;
    if (a1 != NULL) {
        v2 = sub_14032ab30(*(uint32_u *)a1, !(a4 > *(float_u *)&g_149e497e4) ? (uint32_t)v1 : (uint32_t)((uint64_t)v1 + 2), a2);
        if (v2 != 0) {
            a3->f0x74_32 = *(uint32_u *)v2;
        }
    }
    return;
}

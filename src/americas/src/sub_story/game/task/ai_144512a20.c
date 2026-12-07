#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144512a20.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_14040ca90.h"

void sub_144512a20(uint32_t a1, float a2)
{
    struct s_144512a20_32 *v1;

    if ((int32_t)a1 >= 0) {
        if (*(uint16_u *)&g_14a951d10 > a1) {
            v1 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)a1 << 3));
            if (v1 != NULL) {
                v1->f0x10c_32 = as_u32(a2);
            }
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b7dd40.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/task/ai_143b7e070.h"

int8_t sub_143b7dd40(struct s_143b7dd40_0 *a1, uint8_t a2)
{
    uint64_t rax;

    if ((a1->f0x83f_8 & 4) == 0) {
        return 0;
    }
    if (a2 != 0 && a1->f0x9a8_32 != 0) {
        rax = sub_143b7e070(a1->f0x880_32);
        if ((uint8_t)rax != 0) {
            return 0;
        }
    }
    return 1;
}

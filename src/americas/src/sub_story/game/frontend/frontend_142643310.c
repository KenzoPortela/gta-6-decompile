#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142643310.h"
#include "americas/src/sub_story/game/script/script_1428bc980.h"
#include "americas/src/sub_story/game/script/script_1428bca70.h"

int32_t class_146205000__vf4(void)
{
    uint64_t rbx;
    uint32_t v1;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_1428bc980() == 0) {
        if ((uint8_t)sub_1428bca70() == 0) {
            v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(2 - *(uint8_t *)&g_149df77cc);
        }
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140632030.h"

int8_t sub_140632030(uint8_t a1, uint32_t a2)
{
    if (a1 <= 4) {
        if (__builtin_expect(!!(((uint32_t)26 >> ((uint32_t)a1 & 0x1f)) & 1), 0)) {
            return 1;
        }
    }
    return a2 != 0;
}

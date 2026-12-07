#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14019b3a0.h"

int8_t sub_14019b3a0(uint32_t a1, void *a2, uint32_t a3)
{
    if (a1 <= a3) {
        return 0;
    }
    return *(uint8_t *)(a2 + (uint64_t)a3 * 1344 + 53);
}

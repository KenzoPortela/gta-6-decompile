#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140577370.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int8_t sub_140577370(uint32_t a1)
{
    uint8_t v1;

    v1 = ((*(uint8_t *)(sub_144db6340(a1) + 1714) & 8) == 0) ^ 3;
    return v1;
}

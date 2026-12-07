#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a7cb90.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"

int8_t sub_143a7cb90(struct s_143a7cb90_0 *a1, uint64_t a2, struct s_143a7cb90_2 *a3)
{
    uint8_t v1;

    if ((int8_t)a1->f0x8_8 < 0 && (int8_t)a3->f0x8_8 >= 0) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14068ac00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_14068ac00(struct s_14068ac00_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0xb2_8 & 0x40) >> 6;
}

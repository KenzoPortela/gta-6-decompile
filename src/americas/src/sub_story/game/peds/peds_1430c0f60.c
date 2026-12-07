#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430c0f60.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"

uint64_t sub_1430c0f60(struct s_1430c0f60_0 *a1)
{
    a1->f0xb9a_8 = a1->f0xb9a_8 | 0x80;
    return sub_1401bd0b0((void *)a1 + 816);
}

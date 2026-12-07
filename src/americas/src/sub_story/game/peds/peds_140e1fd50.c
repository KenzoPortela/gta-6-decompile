#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e1fd50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140e1fd90.h"
#include "americas/src/sub_story/game/peds/peds_140e1fdc0.h"

void sub_140e1fd50(uint64_t a1, struct s_140e1fd60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140e1fd60(a2); return;
}

struct s_140e1fd60_0 *sub_140e1fd60(struct s_140e1fd60_0 *a1)
{
    sub_140e1fd90(a1);
    sub_140e1fdc0((void *)a1 + 36);
    a1->f0x78_64 = 0;
    *(uint128_u *)((void *)a1 + 104) = 0;
    return a1;
}

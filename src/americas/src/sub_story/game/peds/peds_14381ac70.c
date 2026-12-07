#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14381ac70.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_1414dc350.h"

int32_t sub_14381ac70(struct s_14381ac70_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (*(uint8_t *)(v1 + 250) == 1) {
            return sub_1414dc350(*(uint32_u *)(v1 + 156));
        }
    }
    return 0;
}

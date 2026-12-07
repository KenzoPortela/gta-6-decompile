#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a2e40.h"
#include "americas/src/sub_story/game/peds/peds_1402e2ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451a2e70.h"

int8_t sub_1451a2e40(struct s_1451a2e40_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((a1->f0xe65_8 & 0x10) != 0), 0)) {
        v1 = 1;
    } else {
        v2 = sub_1451a2e70((void *)a1 + 64);
        v1 = v2 != 0;
    }
    return v1;
}

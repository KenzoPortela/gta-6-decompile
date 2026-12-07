#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fc9020.h"

uint64_t sub_140fc9020(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 6)(a1);
}

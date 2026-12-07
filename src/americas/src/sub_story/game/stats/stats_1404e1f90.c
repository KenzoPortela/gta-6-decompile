#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e1f90.h"

int8_t sub_1404e1f90(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (*(uint8_t *)(*(uint64_u *)a1 + 153) & 8) >> 3;
}

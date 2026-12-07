#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd4d80.h"
#include "americas/src/sub_story/game/network/network_14599db60.h"
#include "americas/src/sub_story/game/network/network_14599db70.h"

void sub_142fd4d80(uint64_t a1, void *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_14599db70(a2);
        sub_14599db60(a2 + 48); return;
    }
    return;
}

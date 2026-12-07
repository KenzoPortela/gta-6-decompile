#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439aaef0.h"

int8_t sub_1439aaef0(uint64_t a1, void *a2)
{
    if (__builtin_expect(!!(((a2 == NULL) | (a1 < 16)) == 0), 0)) {
        return ((*(uint8_t *)(a2 + 0x35bdd) ^ 1) | (*(uint8_t *)(a2 + 0x35bdc) ^ 1)) == 0;
    }
    return 0;
}

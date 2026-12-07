#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f6f8f0.h"

int8_t sub_142f6f8f0(void *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!((*(uint8_t *)(a1 + 260) & 4) == 0 || (*(uint8_t *)(a1 + 324) & 4) == 0 || (*(uint8_t *)(a1 + 388) & 4) == 0), 0)) {
        v1 = 0;
    } else {
        v1 = (*(uint8_t *)(a1 + 452) & 4) >> 2;
    }
    return v1;
}

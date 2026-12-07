#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f6f8c0.h"

int8_t sub_142f6f8c0(void *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!((*(uint8_t *)(a1 + 260) & 0x10) == 0 || (*(uint8_t *)(a1 + 324) & 0x10) == 0 || (*(uint8_t *)(a1 + 388) & 0x10) == 0), 0)) {
        v1 = 0;
    } else {
        v1 = (*(uint8_t *)(a1 + 452) & 0x10) >> 4;
    }
    return v1;
}

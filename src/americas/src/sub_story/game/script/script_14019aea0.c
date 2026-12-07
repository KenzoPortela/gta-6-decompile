#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14019aea0.h"

int32_t sub_14019aea0(void *a1)
{
    if (__builtin_expect(!!((*(uint8_t *)(a1 + 29) & 0xfe) != 14), 0)) {
        return 255;
    }
    return *(uint8_t *)(a1 + 34);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14197f980.h"

int32_t sub_14197f980(void *a1, void *a2)
{
    uint64_t rdi;
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    v1 = _stricmp(a1, "true");
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        if ((uint32_t)_stricmp(a1, "false") != 0) {
            return 0;
        }
        v3 = 0;
    } else {
        v3 = 1;
    }
    *(uint8_t *)a2 = v3;
    return v2;
}

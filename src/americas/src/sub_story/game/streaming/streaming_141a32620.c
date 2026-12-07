#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a32620.h"

int8_t sub_141a32620(uint64_t a1, struct tm *a2)
{
    bool v1;
    uint64_t local_8;

    local_8 = a1;
    v1 = (uint32_t)_gmtime64_s(a2, &local_8) == 0;
    return v1;
}

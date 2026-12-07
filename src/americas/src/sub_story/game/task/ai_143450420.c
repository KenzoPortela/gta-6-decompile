#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143450420.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"

uint64_t sub_143450420(uint32_t a1)
{
    void *v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = (void *)sub_145009180(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_4 = 0xbcd66920;
        v2 = VCALL(v1, 13)(v1, &local_4, 1);
    }
    return v2;
}

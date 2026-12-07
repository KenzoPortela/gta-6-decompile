#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145769930.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"

int32_t sub_145769930(void *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;

    if (a2 != 0 && a3 != 0) {
        v1 = *(uint32_u *)(sub_140a1bb10(a1 + 88, a2, a3, 0) + 32);
        if (v1 != -1) {
            return v1;
        }
    }
    return 0xffffffff;
}

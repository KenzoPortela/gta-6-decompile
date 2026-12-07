#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f154c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"

uint64_t sub_140f154c0(void *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)a1;
    if (v1 != 0) {
        v2 = sub_140255b70();
        *(uint32_u *)a1 = 0;
    } else {
        v2 = v1;
    }
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bd9d80.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"

int8_t sub_143bd9d80(void *a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144eae720(a1 + 336);
    if (v1 != 0) {
        v2 = *(ptr_u *)v1;
        if ((*(uint8_t *)(v2 + 150) & 0x20) != 0) {
            return (*(uint8_t *)(v2 + 132) & 0x20) >> 5;
        }
    }
    return 0;
}

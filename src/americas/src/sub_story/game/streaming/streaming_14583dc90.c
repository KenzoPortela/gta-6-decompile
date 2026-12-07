#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583dc90.h"

uint64_t sub_14583dc90(void *a1, uint64_t a2)
{
    if (((uint8_t)a2 & 1) == 0 || a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 14)(a1, a2);
}

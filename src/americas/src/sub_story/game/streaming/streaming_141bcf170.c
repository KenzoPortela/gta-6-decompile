#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf170.h"

void sub_141bcf170(void *a1, uint8_t a2)
{
    void *v1;

    v1 = a1 + 1116;
    *(uint8_t *)(a1 + 1117) = *(uint8_t *)v1;
    *(uint8_t *)v1 = a2;
    if (a2 != 0) {
        *(uint8_t *)(a1 + 1118) = 1;
    }
    return;
}

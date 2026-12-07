#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143600f60.h"

void sub_143600f60(void *a1, uint16_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;

    v1 = a5;
    if (a2 > a4) {
        v2 = a1 + (uint64_t)a4 * 156;
        if (*(uint32_u *)(v2 + 152) > a3) {
            *(uint8_t *)(v2 + a3) = v1;
        }
    }
    return;
}

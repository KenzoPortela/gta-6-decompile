#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1a10.h"

int8_t sub_144dd1a10(void *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = a1 + 8;
        v3 = 1;
        v1 = 1;
        for (;;) {
            if (*(uint64_u *)(v2 - 8) < a3 && *(uint64_u *)v2 > a3) {
                return v1 & 1;
            }
            v1 = v3 < a2;
            if (v3 != a2) {
                v2 = v2 + 16;
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    return v1 & 1;
}

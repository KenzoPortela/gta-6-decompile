#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142417fa0.h"

uint64_t sub_142417fa0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 > 342945215), 1)) {
        if (a2 == 342945216) {
            v1 = 16;
            v2 = 9;
        } else {
            if (a2 != 828747869) {
                return 0;
            }
            v1 = 4;
            v2 = 4;
        }
    } else if (a2 == -2018544739) {
        v1 = 8;
        v2 = 3;
    } else {
        if (a2 != -619998507) {
            return 0;
        }
        v1 = 12;
        v2 = 6;
    }
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142419b30.h"

uint64_t sub_142419b30(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 > -1301168211) {
        if (__builtin_expect(!!(a2 == -1301168210), 0)) {
            v1 = 16;
            v2 = 4;
        } else if (a2 == -1276294782) {
            v1 = 8;
            v2 = 4;
        } else {
            if (__builtin_expect(!!(a2 != 1573986338), 0)) {
                return 0;
            }
            v1 = 20;
            v2 = 17;
        }
    } else if (a2 == -1811357356) {
        v1 = 18;
        v2 = 4;
    } else if (a2 == -1566005470) {
        v1 = 12;
        v2 = 10;
    } else {
        if (__builtin_expect(!!(a2 != -1485464618), 0)) {
            return 0;
        }
        v1 = 17;
        v2 = 4;
    }
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}

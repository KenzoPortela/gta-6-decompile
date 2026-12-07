#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581ec70.h"

int8_t sub_14581ec70(struct s_14581ec70_0 *a1, uint64_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    if (a1->f0x1e8_32 == 0) {
        return 0;
    }
    v1 = a1->f0x178_64;
    if (__builtin_expect(!!(((v1 == a2) | (v1 == 0)) == 0), 0)) {
        v2 = 1;
        if ((a1->f0x180_8 & 1) != 0) {
            return v2;
        }
    }
    v3 = a1->f0x188_64;
    if (__builtin_expect(!!(((v3 == a2) | (v3 == 0)) == 0), 0)) {
        v2 = 1;
        if ((a1->f0x190_8 & 1) != 0) {
            return v2;
        }
    }
    return 0;
}

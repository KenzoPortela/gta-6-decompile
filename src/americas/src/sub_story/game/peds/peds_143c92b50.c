#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c92b50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

int8_t sub_143c92b50(uint64_t a1, uint64_t a2, struct s_143c92b50_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return 0;
    }
    if (!((v1 >> 48) & 1) || a3->f0x30_8 != 2) {
        return 0;
    }
    v2 = a4 & 0xffffffffffff;
    if (__builtin_expect(!!((a2 & 0xffffffffffff) == v2), 0)) {
        if ((a1 & 0x1000000000000) != 0) {
            return 0;
        }
        v2 = 0x1000000000000;
    }
    return 1;
}

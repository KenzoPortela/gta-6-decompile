#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f88620.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"

int8_t sub_141f88620(uint32_t a1, struct s_1401eac40_0 *a2, uint64_t a3)
{
    uint64_t v1, v2, v5;
    bool v3;
    uint8_t v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 72 - 72;
        for (;;) {
            v2 = sub_1401eac40(a2);
            v3 = (uint32_t)v2 == (uint32_t)a3;
            v4 = v3;
            if (v3) {
                return v4;
            }
            v5 = v1 - 72;
            a2 = (void *)a2 + 72;
            if (v1 == 0) {
                return v4;
            }
            a3 = (uint32_t)a3;
            v1 = v5;
        }
    }
    return 0;
}

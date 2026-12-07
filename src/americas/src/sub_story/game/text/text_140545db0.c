#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140545db0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_1456c8380.h"

uint64_t sub_140545db0(uint32_t a1, struct s_1456c8380_0 *a2, struct s_1456c8380_1 *a3)
{
    uint64_t v1, v4;
    struct s_1456c8380_0 *v2, *v3;
    void *v5;

    if (a1 != 0) {
        v1 = a1;
        v2 = (void *)a2 + v1 * 24;
        v3 = a2;
        v4 = (v1 << 3) + (v1 << 4);
        for (;;) {
            if ((uint8_t)sub_1456c8380(v3, a3) != 0) break;
            if (v4 == 24) {
                v3 = v2;
                break;
            }
            v3 = (void *)v3 + 24;
            v4 = v4 - 24;
        }
    } else {
        v1 = 0;
        v3 = a2;
    }
    v5 = (void *)a2 + v1 * 24;
    return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v3 != v5);
}

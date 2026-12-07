#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ae2520.h"
#include "americas/src/sub_story/game/text/text_140d83790.h"
#include "americas/src/sub_story/game/peds/peds_144ae1ec0.h"

void sub_144ae2520(struct s_144ae2520_0 *a1, uint32_t a2)
{
    uint16_t v1, v3;
    uint32_t v2;
    uint64_t v4;
    int32_t v5;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a1->f0x0_64 + ((uint64_t)v2 << 4);
        if (*(uint32_u *)(v4 + 4) == a2) {
            v2 = v2 - (uint8_t)sub_144ae1ec0(a1, *(uint32_u *)v4, a2);
            v3 = a1->f0x8_16;
        }
        v5 = v2 + 1;
        v2 = v5;
    } while ((int32_t)v2 < v3);
    return;
}

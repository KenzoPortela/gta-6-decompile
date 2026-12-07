#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143983e00.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/peds/peds_140bb2b10.h"
#include "americas/src/sub_story/game/animation/animation_142b8faf0.h"

uint64_t sub_143983e00(struct s_143983e00_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t local_24;

    if ((uint8_t)sub_140bb2b10(a1) == 0) {
        return 0;
    }
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1 + 32;
    v3 = v1;
    for (;;) {
        sub_140003c10(*(uint64_u *)v2, &local_24);
        if (local_24 == a2) break;
        if (v3 == 1) {
            return 0;
        }
        v2 = v2 + 16;
        v3 = v3 - 1;
    }
    return sub_142b8faf0(v2);
}

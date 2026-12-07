#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142bf73b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_142bf73b0(uint32_t a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a1) + 1632), 67);
    if (v1 != NULL) {
        memcpy(a2, VCALL(v1, 148)(v1), 160);
    }
    return v1 != NULL;
}

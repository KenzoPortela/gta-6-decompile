#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bdd10.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"

void sub_1455bdd10(void *a1, uint8_t a2, struct s_1455bdd10_2 *a3)
{
    uint32_t v1;

    if ((a2 & 1) != 0) {
        v1 = 0x3f800000;
    } else {
        v1 = 0;
    }
    a3->f0x0_32 = v1;
    a3->f0x4_64 = *(uint64_u *)a1;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d1460.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1439d0860.h"

void sub_1439d1460(uint32_t a1, uint8_t a2)
{
    uint8_t v1;
    struct s_1439d1460_32 *v2;
    uint32_t v3;

    v1 = 1;
    v2 = (struct s_1439d1460_32 *)sub_14022ac00();
    if (a2 != 0) {
        v3 = a1;
    } else {
        sub_1439d0860(1);
        v1 = 0;
        v3 = 0xffffffff;
    }
    v2->f0x110_32 = 0;
    *(v256_u *)((void *)v2 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v2 + 48) = v256(0, 0, 0, 0);
    v2->f0x10_8 = v1;
    v2->f0x14_32 = v3;
    return;
}

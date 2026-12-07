#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439d0860.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"

struct s_1439d0860_16 *sub_1439d0860(uint8_t a1)
{
    struct s_1439d0860_16 *v1;

    v1 = (struct s_1439d0860_16 *)sub_14022ac00();
    if (v1->f0x10_8 == 1) {
        if (a1 == 0) {
            v1->f0x44_64 = 2;
        } else {
            v1->f0x110_32 = 0;
            *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
        }
    }
    return v1;
}

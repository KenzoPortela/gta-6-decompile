#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c32700.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"

void sub_140c32700(struct s_140c32700_0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    if (a1->f0x2c4_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)(a1->f0x2c8_64 + v1);
            VCALL(v3, 4)(v3, a1->f0x8_64 & 0xfffffffffffffff0);
            v2 = v2 + 1;
            v1 = v1 + 1344;
        } while (v2 < a1->f0x2c4_32);
    }
    return;
}

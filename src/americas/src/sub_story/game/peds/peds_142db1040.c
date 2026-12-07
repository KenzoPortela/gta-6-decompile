#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db1040.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a080.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_142db1040(struct s_142db1040_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(sub_144df8430(a1) + 56);
    sub_14263a080(v1, v2); return;
}

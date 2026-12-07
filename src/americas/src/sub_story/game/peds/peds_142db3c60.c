#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db3c60.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

void sub_142db3c60(uint32_t a1)
{
    struct s_142db3c60_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_142db3c60_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14044cb70(v1);
    v3 = (void *)v1->f0x650_64;
    VCALL(v3, 8)(v3, v2, 5);
    VCALL(&v1->f0x640_64, 5)((void *)v1 + 1600); return;
}

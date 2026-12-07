#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b4dae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void sub_142b4dae0(struct s_142b4dae0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;
    struct s_142b4dae0_32 *v5;

    if (a1 == NULL || a1->f0x30_8 != 3) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144e371c0(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        *(uint8_t *)(v2 + 98) = 1;
        v4 = (void *)(v2 + 20);
        *(uint8_t *)v4 = *(uint8_t *)v4 | 2;
        v3 = a1->f0x9c_32;
    }
    v5 = (struct s_142b4dae0_32 *)sub_144f12500(v3);
    if (v5 != NULL) {
        v5->f0x21b_8 = v5->f0x21b_8 | 2;
    }
    return;
}

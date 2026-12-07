#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144be0d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_143c96450.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_144be0d50(struct s_144be0d50_0 *a1, uint32_t a2)
{
    struct s_143c96450_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143c96450_0 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_143c96450(v1, a2); return;
        }
    }
    return;
}

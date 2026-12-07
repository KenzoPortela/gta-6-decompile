#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143203150.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_143203150(struct s_143203150_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    struct s_140a00f00_0 *v2;

    v1 = a1->f0x14_32;
    if (v1 == 5) {
        return;
    }
    v2 = (struct s_140a00f00_0 *)sub_144d9f7c0(a2);
    if (v2 != NULL) {
        if (a3 != 0) {
            sub_140a00f00(v2, v1, 0, 0);
        }
        a1->f0x14_32 = 5;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144efb5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"

int8_t sub_144efb5e0(struct s_144efb5e0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    if (a2 == 5 && a1 != NULL && (a1->f0x412_8 & 2) != 0) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

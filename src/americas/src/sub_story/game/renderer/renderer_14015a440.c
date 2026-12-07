#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_144ffef50.h"

int8_t sub_14015a440(struct s_14015a440_0 *a1)
{
    struct s_14015a440_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14015a440_32 *)sub_144fff0e0(a1->f0x9c_32);
        if (v1 != NULL) {
            return v1->f0x12_16 != 0xffff;
        }
    }
    return 0;
}

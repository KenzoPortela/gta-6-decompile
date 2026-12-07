#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142060260.h"
#include "americas/src/sub_story/game/peds/peds_145405fa0.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"

int8_t sub_142060260(uint64_t a1, uint32_t a2)
{
    struct s_142060260_32 *v1;
    uint64_t v2;

    v1 = (struct s_142060260_32 *)sub_145406060(a2);
    if (v1 != NULL) {
        if (v1->f0x98c_8 == 1) {
            v2 = sub_145405fa0(a1, a2);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

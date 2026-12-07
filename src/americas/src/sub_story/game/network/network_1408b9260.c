#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1408b9260.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int8_t sub_1408b9260(uint32_t a1, uint32_t a2)
{
    struct s_1408b9260_32 *v1;

    if (!((a1 >> 24) & 1)) {
        v1 = (struct s_1408b9260_32 *)sub_144db6340(a2);
        if (v1 == NULL || (v1->f0x6a0_8 & 4) == 0) {
            return 1;
        }
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144be1e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

void sub_144be1e80(struct s_144be1e80_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144eda820(a1->f0x9c_32) + 16;
        *(uint32_u *)v1 = (*(uint32_u *)v1 & 0xfffffeff) | ((uint32_t)a2 << 8);
    }
    return;
}

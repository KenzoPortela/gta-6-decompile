#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8d580.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

int32_t sub_143c8d580(struct s_143c8d580_0 *a1, uint8_t a2)
{
    if (a1->f0xb04_32 <= a2) {
        return 0;
    }
    return sub_1453aaea0(a1->f0x4a8_64, a1->f0x4b0_16, 31, a2);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f94060.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

void sub_141f94060(struct s_141f94060_0 *a1)
{
    if ((uint8_t)sub_140baa350(a1->f0x4_32) == 0) {
        a1->f0x8_32 = 0x3f800000;
        a1->f0x0_32 = (uint32_t)sub_144fd53c0();
    }
    return;
}

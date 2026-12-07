#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143315e40.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"

void sub_143315e40(void *a1, struct s_143315e40_1 *a2)
{
    uint8_t local_1c[12];

    sub_1401807d0(local_1c, 0x845acae3, a2->f0x10_32, 0);
    sub_1409620b0(a1 + 48, 1);
    sub_141795010(local_1c, 1);
    return;
}

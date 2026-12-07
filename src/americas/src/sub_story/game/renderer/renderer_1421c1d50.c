#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1421c1d50.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/physics/physics_140c57130.h"
#include "americas/src/sub_story/game/system/system_1410989d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426702e0.h"
#include "americas/src/sub_story/game/system/system_142671940.h"
#include "americas/src/sub_story/game/renderer/renderer_14359e9d0.h"

void sub_1421c1d50(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_14aa552d0;
    sub_142671d70();
    if (v1 == 1) {
        sub_140c57130();
        sub_14359ea30();
    }
    sub_1426702e0();
    sub_1410989d0(__noarg, __noarg); return;
}

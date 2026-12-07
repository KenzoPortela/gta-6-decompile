#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420cf800.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22d0.h"

void sub_1420cf800(void)
{
    uint8_t local_8[8];

    if ((uint8_t)sub_144fd22d0(1) != 0) {
        sub_144daa2b0(local_8);
        for (;;) {
            if ((uint8_t)sub_144fd22d0(1) == 0) break;
            Sleep(1);
        }
    }
    return;
}

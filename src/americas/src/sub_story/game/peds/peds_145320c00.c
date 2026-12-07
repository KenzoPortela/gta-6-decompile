#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145320c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc830.h"
#include "americas/src/sub_story/game/script/script_145320c20.h"

int32_t sub_145320c00(uint32_t a1, int32_t a2, uint8_t a3)
{
    if (a3 != 0) {
        return sub_1405dc830(a1, (uint32_t)a2);
    }
    sub_145320c20((uint32_t)a2);
    return 0;
}

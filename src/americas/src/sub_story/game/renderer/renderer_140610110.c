#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140610110.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int8_t sub_140610110(uint32_t a1)
{
    uint8_t v1;

    v1 = ((*(uint8_t *)(sub_144db6340(a1) + 1712) & 4) == 0) + 1;
    return v1;
}

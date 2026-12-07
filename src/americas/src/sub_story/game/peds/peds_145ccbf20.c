#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ccbf20.h"
#include "americas/src/sub_story/game/peds/peds_142789f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"

int8_t sub_145ccbf20(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_14504c1b0() + 304);
    *(uint8_t *)&g_1478955c8 = v1;
    return v1;
}

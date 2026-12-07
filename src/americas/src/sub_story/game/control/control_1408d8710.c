#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1408d8710.h"

int8_t sub_1408d8710(uint32_t a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2 & a1;
    *(uint32_u *)a2 = v1;
    return v1 != 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145070510.h"

int32_t sub_145070510(int32_t a1)
{
    return a1 < 0 ? 255 : (((uint32_t)a1 & 0xfe) > 9 ? 255 : a1);
}

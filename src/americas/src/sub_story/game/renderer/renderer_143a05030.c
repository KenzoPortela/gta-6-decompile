#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a05030.h"
#include "americas/src/sub_story/game/renderer/renderer_143a04c10.h"

int8_t sub_143a05030(void *a1, struct s_143a05030_1 *a2)
{
    uint64_t v1;

    v1 = sub_143a05010(a2->f0x60_64, a2->f0x68_64);
    *(uint8_t *)*(uint64_u *)a1 = v1;
    return v1;
}

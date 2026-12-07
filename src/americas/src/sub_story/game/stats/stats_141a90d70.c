#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141a90d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"

int8_t sub_141a90d70(struct s_141a90d70_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x804_8 & 0xdf) | (a2 << 5);
    a1->f0x804_8 = v1;
    return v1;
}

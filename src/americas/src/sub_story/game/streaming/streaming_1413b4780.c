#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091900.h"

uint64_t sub_1413b4780(struct s_1413b4790_0 *a1, uint64_t a2, uint32_t a3)
{
    return sub_1413b4790(a1, a2, a3 << 3);
}

uint64_t sub_1413b4790(struct s_1413b4790_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_141091900(a1);
    a1->f0x0_64 = a2;
    a1->f0x14_32 = a3;
    a1->f0x10_32 = 0;
    return v1;
}

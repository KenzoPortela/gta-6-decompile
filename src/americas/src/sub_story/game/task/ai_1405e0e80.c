#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e0e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dfdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406d7480.h"

int8_t sub_1405e0e80(struct s_1405e0e80_0 *a1, struct s_1405e0e80_1 *a2, uint8_t a3)
{
    struct s_1405e0e80_32 *v1;

    if (a1 == NULL) {
        v1 = (struct s_1405e0e80_32 *)a2->f0x10_64;
        return sub_1405e0ed0(v1->f0x6c_32, v1->f0x70_64, a3);
    }
    return sub_1405e0eb0(a1->f0x10_64, a3);
}

int8_t sub_1405e0eb0(struct s_1405e0eb0_0 *a1, uint8_t a2)
{
    if (a1->f0x3c_32 <= a2) {
        return 0;
    }
    return *(uint8_t *)(a1->f0x40_64 + (uint64_t)a2 * 24 + 6);
}

int8_t sub_1405e0ed0(uint32_t a1, void *a2, uint8_t a3)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_1406d7480(a1, a2, a3) + 6);
    return v1;
}

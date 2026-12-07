#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ec50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dfdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406d7480.h"

void sub_14583ec50(struct s_14583ec50_0 *a1, struct s_14583ec50_1 *a2, uint8_t a3)
{
    struct s_14583ec50_32 *v1;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = (struct s_14583ec50_32 *)a2->f0x10_64;
        sub_14583ec80(v1->f0x6c_32, v1->f0x70_64, a3); return;
    }
    return;
}

void sub_14583ec80(uint32_t a1, void *a2, uint8_t a3)
{
    sub_1406d7480(a1, a2, a3);
    return;
}

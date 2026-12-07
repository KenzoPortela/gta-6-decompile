#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145807310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dfdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406d7480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9bd0.h"

void sub_145807310(struct s_145807310_0 *a1, struct s_145807310_1 *a2, uint8_t a3)
{
    struct s_145807310_32 *v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        sub_1432e9bd0(a1->f0x10_64, a3); return;
    }
    v1 = (struct s_145807310_32 *)a2->f0x10_64;
    sub_145807340(v1->f0x6c_32, v1->f0x70_64, a3); return;
}

void sub_145807340(uint32_t a1, void *a2, uint8_t a3)
{
    sub_1406d7480(a1, a2, a3);
    return;
}

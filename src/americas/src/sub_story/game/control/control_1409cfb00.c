#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409cfb00.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"

void sub_1409cfb00(void *a1)
{
    struct s_1409cfb00_32 *v1;

    v1 = *(ptr_u *)a1;
    sub_1409cfb20(v1->f0x0_64, v1->f0x8_64, v1->f0x10_32); return;
}

void sub_1409cfb20(struct s_1409cfb20_0 *a1, struct s_1408f6da0_2 *a2, uint32_t a3)
{
    sub_1408f6da0(a1, 0, a2, a3, a1->f0x8_32);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420102c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141390840.h"

int8_t sub_1420102c0(struct s_1420102c0_0 *a1)
{
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(v256_u *)local_28 = v256(0, 0, 0, 0);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    sub_141390890((void *)a1 + 40, a1->f0x10_64 + 16, local_48, local_28);
    return 1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142887500.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

int32_t sub_14288d2f0(struct s_14288b9b0_0 *a1, struct s_14288b9b0_1 *a2)
{
    uint64_t v1;
    uint64_t local_20;

    v1 = sub_14288b9b0(a1, a2);
    local_20 = (uint64_t)a2 + 80;
    sub_144dac8f0((void *)a1 + 48, &local_20, 64);
    return v1;
}

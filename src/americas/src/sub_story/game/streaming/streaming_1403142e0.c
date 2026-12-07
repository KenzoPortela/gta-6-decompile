#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1403142e0.h"

int32_t sub_1403142e0(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t local_2c;

    v1 = *(uint64_u *)ReadFile;
    do {
    } while (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(a2, a3, a4, &local_2c, 0)   == 0);
    return local_2c;
}

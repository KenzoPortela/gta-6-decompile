#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140006550.h"

int32_t sub_140006550(uint64_t a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t local_c;

    v1 = WriteFile(a2, a3, a4, &local_c, 0);
    return -(int32_t)((uint32_t)v1 == 0) | local_c;
}

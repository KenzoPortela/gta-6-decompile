#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b7e070.h"
#include "americas/src/sub_story/game/task/ai_141550310.h"

int8_t sub_143b7e070(uint64_t a1)
{
    void *v1;

    v1 = (void *)sub_141550310((uint32_t)a1);
    if (v1 != NULL) {
        a1 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)   == 3);
    }
    return (v1 != NULL) & (uint8_t)a1;
}

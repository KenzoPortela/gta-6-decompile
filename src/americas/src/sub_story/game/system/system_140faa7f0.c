#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140faa7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"

uint64_t sub_140faa7f0(void *a1, struct s_140faa7f0_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_140faa800)(a2->f0x40_64, *(uint32_u *)a1);
}

void sub_140faa800(struct s_140faa800_0 *a1, uint32_t a2)
{
    a1->f0x19c_32 = a2;
    return;
}

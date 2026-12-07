#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ea6aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_142222450.h"

void sub_145ea6aa0(uint64_t a1, struct class_14618dfa0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14618dfa0;
        a2->f0x20_32 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
        a2->f0x15_64 = 0;
        a2->f0x38_32 = 0;
        *(uint128_u *)((void *)a2 + 40) = 0;
    }
    return;
}

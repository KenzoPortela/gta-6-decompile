#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca670.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca6a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142aca670(uint64_t a1, struct s_142aca670_1 *a2)
{
    uint64_t v1;

    sub_142aca6a0((void *)a2 + 40);
    v1 = a2->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x30_64 = 0;
    return;
}

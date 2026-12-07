#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ec8270.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

struct s_144ec8270_0 *sub_144ec8270(struct s_144ec8270_0 *a1, struct s_144ec8270_1 *a2, void *a3, void *a4)
{
    uint32_t v1;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v1 = a2->f0x8_32;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = v1;
    a1->f0x10_64 = (uint64_t)a3;
    a1->f0x18_64 = (uint64_t)a4;
    return a1;
}

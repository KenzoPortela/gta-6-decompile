#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ae1730.h"
#include "americas/src/sub_story/game/task/ai_140ee8a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143ae1730(uint64_t a1, struct s_143ae1730_1 *a2)
{
    uint64_t v1;

    a2->f0x2c_32 = 0;
    v1 = a2->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    return;
}

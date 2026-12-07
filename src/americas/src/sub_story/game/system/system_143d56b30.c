#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d56b30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_143d334e0.h"

void sub_143d56b30(struct s_143d56b30_0 *a1)
{
    uint64_t v1;

    if (a1->f0x2c4_32 != 0) {
        v1 = 0;
        do {
            *(uint32_u *)(a1->f0x2d8_64 + (v1 << 2)) = 0;
            sub_143d334e0(a1, (uint32_t)v1, 0);
            v1 = v1 + 1;
        } while (v1 < a1->f0x2c4_32);
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1422a2b90.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"

uint64_t sub_1422a2b90(uint64_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)((uint64_t)a2 * 0x2ca8 + *(uint64_u *)(sub_144d9eda0() + 0x16710));
    return sub_1409d93f0(sub_144d9eda0(), v1);
}

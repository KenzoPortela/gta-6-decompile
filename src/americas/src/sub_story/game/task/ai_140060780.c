#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140060780.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a42d0.h"
#include "americas/src/sub_story/game/system/system_144da9e70.h"

void sub_140060780(void *a1, uint64_t a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)(a1 + 12);
    if (v1 == 1) {
        sub_1402a42d0(sub_144da9e70(a1, 1));
    }
    *(uint8_t *)(a1 + 0x47a20) = 1;
    *(uint8_t *)(a1 + 0x47a21) = v1;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5580.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5460.h"
#include "americas/src/sub_story/game/script/script_145171a20.h"

int8_t sub_1402a5580(struct s_1402a5580_0 *a1, uint32_t a2, struct s_1402a5580_2 *a3)
{
    uint64_t v1;

    v1 = sub_145171b20(a1->f0x58_64, a1->f0x60_16, a2);
    if (v1 != 0) {
        a3->f0x0_64 = v1;
        a3->f0x8_64 = (uint64_t)a1;
    }
    return v1 != 0;
}

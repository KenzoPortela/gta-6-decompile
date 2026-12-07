#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c20c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/control/control_141979c80.h"

void sub_143c20c30(uint32_t a1, uint32_t a2)
{
    struct s_143c20c30_32 *v1;
    uint64_t v2;

    v1 = (struct s_143c20c30_32 *)sub_141979c80(a1);
    if (v1 != NULL) {
        v2 = v1->f0x80_64 + ((uint64_t)(a2 >> 5) << 2);
        *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    }
    return;
}

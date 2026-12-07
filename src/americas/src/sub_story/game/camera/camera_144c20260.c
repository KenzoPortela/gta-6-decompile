#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c20260.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/system/system_140ac0a80.h"
#include "americas/src/sub_story/game/script/script_144c1cad0.h"

void sub_144c20260(void *a1, uint32_t a2)
{
    struct s_144c20260_32 *v1;
    uint16_t v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144c20260_32 *)sub_144c1cb30(&local_18);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x298_16;
    if (((uint8_t)v2 & 8) == 0) {
        v1->f0x298_16 = v2 | 8;
    }
    sub_140ac0a80(v1, a2); return;
}

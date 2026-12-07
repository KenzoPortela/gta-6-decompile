#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141752570.h"
#include "americas/src/sub_story/game/system/system_14048dba0.h"
#include "americas/src/sub_story/game/network/network_1404dfaa0.h"
#include "americas/src/sub_story/game/peds/peds_140e7b640.h"
#include "americas/src/sub_story/game/renderer/renderer_1417525e0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

void sub_141752570(struct s_141752570_0 *a1, uint32_t a2)
{
    struct s_140e7b930_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_140e7b930_0 *)sub_140e7b900(a1->f0x6c_32, a1->f0x70_64, a2);
    if (v1 != NULL) {
        sub_140e7b930(v1);
    }
    v2 = *(uint32_u *)(a1->f0x30_64 + 156);
    if ((*(uint8_t *)(sub_144db6340(v2) + 1696) & 4) == 0) {
        v3 = sub_140e7b870(v2) + ((uint64_t)(a2 >> 5) << 2) + 4;
        *(uint32_u *)v3 = *(uint32_u *)v3 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
    }
    sub_1417525e0(a1); return;
}

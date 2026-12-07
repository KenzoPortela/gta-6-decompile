#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec590.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_1457cb2b0(struct class_1463c9130 *a1)
{
    struct s_1457cb2b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1457cb2b0_32 *)a1->f0x10_64;
    if (v1 != NULL && (a1->f0x4f8_8 & 0x10) != 0) {
        v2 = sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != 0) {
            sub_1409d4f50(v2 + 8144, 64);
        }
    }
    sub_141aec590(a1, 0); return;
}

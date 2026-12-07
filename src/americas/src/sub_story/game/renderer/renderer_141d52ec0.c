#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d52ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/system/system_145eb2d00.h"

void sub_141d52ec0(struct s_1424959d0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    struct s_141d52ec0_33 *v2;
    uint8_t local_aa;
    uint8_t local_a9;
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[56];

    v1 = a5;
    local_a0 = a4;
    local_a4 = 2;
    local_aa = 1;
    sub_145eb2d00(a1);
    *(uint64_u *)local_78 = a3;
    *(ptr_u *)&local_78[8] = &local_aa;
    *(ptr_u *)&local_78[16] = &local_a4;
    *(ptr_u *)&local_78[24] = &local_a0;
    *(ptr_u *)&local_78[32] = &local_a8;
    *(ptr_u *)&local_78[40] = &local_a9;
    local_a9 = 1;
    local_a8 = 8;
    *(ptr_u *)local_98 = local_78;
    *(uint64_u *)&local_78[48] = v1;
    *(ptr_u *)&local_98[8] = (void *)sub_142495ae0;
    *(ptr_u *)&local_98[16] = (void *)sub_1422f5220;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    if ((uint8_t)sub_1424959d0(a1, a2, local_98) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 != -1) {
        __trap("bp");
    }
    return;
}

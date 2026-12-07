#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575a0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140428180.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_1416471a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"

void class_146300bf0::sub_14575a0c0()
{
    uint32_t v1, v2;
    struct s_14575a0c0_33 *v3;
    uint64_t v4, v6, v8;
    struct s_1416471a0_0 *v5;
    struct s_1416471a0_0 *v7;
    uint64_t local_80;
    uint8_t local_76[14];
    uint128_t local_68;

    this->f0x44_32 = *(uint32_u *)&g_1499fecf8;
    this->f0x48_32 = *(uint32_u *)&g_1499fecfc;
    v1 = *(uint32_u *)&g_148fdc558;
    this->f0x4c_32 = v1;
    v2 = *(uint32_u *)&g_148fdc55c;
    this->f0x50_32 = v2;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_76)), 10, (uint16_t)v1, (uint16_t)v2, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_76[13] = *(uint8_t *)&local_76[13] | 0x10;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v3 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v3->f0x1440_8 = 1;
        v4 = sub_1400063f0();
        local_80 = v4;
        v3->f0x1438_64 = v4;
    } else {
        local_80 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    local_68 = 0;
    v5 = (struct s_1416471a0_0 *)sub_140cc24a0(0xa40091, 0, 0, ((struct s_140164db0_1 *)(local_76)), ((uint64_t)(&local_68)), 0, 0, 1, 424);
    v6 = ((uint64_t)(sub_1416471a0(v5, 0)));
    local_68 = 0;
    v7 = (struct s_1416471a0_0 *)sub_140cc24a0(0xa40091, 0, 0, ((struct s_140164db0_1 *)(local_76)), ((uint64_t)(&local_68)), 0, 0, 1, 424);
    v8 = ((uint64_t)(sub_1416471a0(v7, 0)));
    if (local_80 != -1) {
        this->f0x58_64 = (uint64_t)v5;
        this->f0x60_64 = v6;
        this->f0x70_64 = (uint64_t)v7;
        this->f0x78_64 = v8;
    }
    return;
}

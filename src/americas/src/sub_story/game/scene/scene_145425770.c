#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145425770.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_145425770(struct s_145425770_0 *a1, struct s_145425770_1 *a2, uint64_t a3)
{
    struct s_145425770_32 *v1;
    struct s_145425770_33 *v2;
    uint8_t v3;
    bool v4;
    uint32_t v5;
    uint16_t v6;
    uint32_t local_10;
    uint16_t local_c;
    uint8_t local_8[6];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_145425770_32 *)a1->f0x8_64;
    v2 = (struct s_145425770_33 *)a2->f0x8_64;
    v3 = v1->f0x12295_8;
    v4 = (uint16_t)(v2->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8;
    if (v4 || v3 == 0) {
        if (v4) {
            return;
        }
        local_c = a2->f0x16_16;
        v5 = a2->f0x12_32;
        v6 = (uint32_t)a3 | (v3 != 0 ? (uint32_t)256 : 64);
    } else {
        local_c = a2->f0x16_16;
        v5 = a2->f0x12_32;
        v6 = (uint32_t)a3 | 0x100;
    }
    local_10 = v5;
    v1->f0x121a4_8 = 1;
    *(uint16_u *)&local_8[4] = local_c;
    *(uint32_u *)local_8 = local_10;
    sub_144dbce00(v1, 0, v2, local_8, v6);
    return;
}

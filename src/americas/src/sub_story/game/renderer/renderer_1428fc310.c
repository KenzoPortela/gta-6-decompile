#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fc310.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/weapons/weapons_1415063e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

uint64_t sub_1428fc310(struct s_1428e25c0_0 *a1, struct s_1428fc310_1 *a2, uint32_t a3, struct s_1428fc310_3 *a4)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v5, v6;
    struct s_1428fc310_32 *v3;
    uint16_t v4;
    uint32_t local_28;
    uint16_t local_24;
    uint8_t local_20[6];

    v1 = a2 == NULL;
    if (((a4 == NULL) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = sub_1428e25c0(a1, a3);
    if ((uint16_t)v2 == 0) {
        return v2;
    }
    local_24 = a4->f0x16_16;
    local_28 = a4->f0x12_32;
    v3 = (struct s_1428fc310_32 *)a4->f0x8_64;
    if (v3 != NULL && (uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a2->f0x121a4_8 = 1;
        v4 = local_24;
        *(uint32_u *)local_20 = local_28;
        *(uint16_u *)&local_20[4] = v4;
        sub_144dbce00(a2, 1, v3, local_20, 261);
    }
    v5 = (uint32_t)(uint16_t)v2 >> 2;
    v6 = (uint64_t)a2 + (v5 << 3) + 0x39c0;
    if (*(uint64_u *)v6 == (uint64_t)a4) {
        v2 = v5;
    } else {
        *(ptr_u *)v6 = a4;
        v2 = (uint64_t)16 << ((uint8_t)v2 & 3);
        a2->f0x20_64 = a2->f0x20_64 | v2;
    }
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1442b2d90.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/scene/scene_14132fa10.h"
#include "americas/src/sub_story/game/vfx/vfx_14134bf30.h"
#include "americas/src/sub_story/game/script/script_142b1d680.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"

void sub_1442b2d90(struct s_1442b2d90_0 *a1, struct s_142b1d680_0 *a2)
{
    struct s_1442b2d90_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1442b2d90_32 *)a1->f0x30_64;
    v2 = *(uint8_t *)(a1->f0x40_64 + 72);
    v3 = ((uint64_t)a2 & 0xffffffffffffff00) | v2;
    if (v1 != NULL) {
        v2 = (uint8_t)sub_14134bf30(v1->f0x80_32, v3);
    }
    if (v2 == 0) {
        return;
    }
    sub_142b1daa0(a2, a1->f0x38_32 == 0 ? (uint32_t)0xe80a86f4 : 0xe8a66f3b); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff13c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

int32_t sub_141ff13c0(struct s_141ff13c0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_141ff13c0_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return v1;
    }
    v2 = (struct s_141ff13c0_32 *)a1->f0x48_64;
    if (((v2 == NULL) | ((a1->f0x154_8 & 1) == 0)) != 0) {
        return v1;
    }
    if ((uint8_t)sub_140740490(v2) != 0) {
        return 0;
    }
    if (v2->f0x30_8 != 4) {
        return v1;
    }
    if ((uint8_t)sub_144f40600(v2->f0x9c_32) == 0 && (v2->f0x101_8 & 8) == 0) {
        return (rsi & 0xffffffffffffff00) | (uint8_t)((v2->f0x100_8 & 0x30) == 0);
    }
    return 0;
}

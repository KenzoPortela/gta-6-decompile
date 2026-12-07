#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142089870.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

struct s_142089870_16 *sub_142089870(struct s_142089870_0 *a1)
{
    struct s_142089870_16 *v1;

    a1->f0x140c_64 = 0;
    *(uint128_t *)((void *)a1 + 4640) = 0;
    if ((~(uint8_t)movemask32x4(u128(0xffffffffffffffff, 0xffffffffffffffff)) & 7) == 0) {
        *(uint128_t *)((void *)a1 + 4656) = 0;
    }
    v1 = (struct s_142089870_16 *)sub_144e63d10(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v1->f0xb34_8 = 0;
    return v1;
}

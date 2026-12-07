#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ff7310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"

int8_t sub_144ff7310(struct s_144ff7310_0 *a1)
{
    return sub_144ff7320(a1->f0x9c_32);
}

int8_t sub_144ff7320(uint32_t a1)
{
    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x40000 || *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 7) << 1)) == 0xffff), 1)) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_14abbe000 + 112) != 0;
}

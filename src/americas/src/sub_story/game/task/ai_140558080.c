#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140558080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"

int8_t sub_140558080(struct s_140558080_0 *a1)
{
    return sub_140558090(a1->f0x9c_32);
}

int8_t sub_140558090(uint32_t a1)
{
    uint8_t v1;
    struct s_140558090_32 *v2;

    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x40000 || *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 36) << 1)) == 0xffff), 1)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbe000;
        v1 = v2->f0x240_64 != 0;
    }
    return v1;
}

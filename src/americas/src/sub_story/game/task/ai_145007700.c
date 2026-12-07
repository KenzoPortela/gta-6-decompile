#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145007700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_1401cb250.h"

int8_t sub_145007700(struct s_145007700_0 *a1)
{
    return sub_145007710(a1->f0x9c_32);
}

int8_t sub_145007710(uint32_t a1)
{
    uint8_t v1;
    struct s_145007710_32 *v2;

    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x40000 || *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 47) << 1)) == 0xffff), 1)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbe000;
        v1 = v2->f0x2f0_64 != 0;
    }
    return v1;
}

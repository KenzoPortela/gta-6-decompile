#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14062f330.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/scene/scene_1404a43e0.h"
#include "americas/src/sub_story/game/scene/scene_1432ebd00.h"

int8_t sub_14062f330(void *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_14062f360(a1, 0x1b2dc1a5) != 0), 0)) {
        return 1;
    }
    return sub_14062f360(a1, 0xf995e8e8);
}

int8_t sub_14062f360(void *a1, uint32_t a2)
{
    struct s_14062f360_32 *v1;
    struct s_14062f360_33 *v2;
    int64_t v3;
    uint8_t v4;

    v1 = *(ptr_u *)&g_148566288;
    v2 = (struct s_14062f360_33 *)v1->f0x10_64;
    v3 = sub_1432ebd00(v2->f0x14_32, v2->f0x18_64, v1->f0x3c_32, a2);
    if (__builtin_expect(!!((uint32_t)v3 > 849), 0)) {
        v4 = 0;
    } else {
        v4 = (*(uint32_u *)(a1 + ((uint64_t)((uint32_t)v3 >> 5) << 2)) >> ((uint32_t)v3 & 0x1f)) & 1;
    }
    return v4;
}

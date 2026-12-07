#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c14f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/scene/scene_140ed14d0.h"
#include "americas/src/sub_story/game/system/system_141848a70.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee1350.h"

struct s_142ee2a10_0 *class_1463e5cc0::vf6()
{
    struct s_142ee2a10_0 *v1;

    v1 = (struct s_142ee2a10_0 *)sub_1401a1810(this->f0x8_32);
    if (v1 == NULL) {
        return v1;
    }
    sub_142ee2a10(v1);
    return ((struct s_142ee2a10_0 *)(sub_1432c1540(this->f0x8_32)));
}

struct class_14659e650 *class_1463e5cc0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b08a48));
}

void *sub_1432c1540(uint32_t a1)
{
    void *v1, *v4, *v5, *v9;
    struct s_1432c1540_32 *v2;
    uint32_t v3, v10, v11;
    uint64_t v6, v7, v8;

    v1 = (void *)sub_1401a1810(a1);
    if (v1 == NULL) {
        return v1;
    }
    v2 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_148568318));
    if (v2 == NULL) {
        return ((void *)(VCALL(v1, 0)(v1, 1)));
    }
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        return ((void *)(VCALL(v1, 0)(v1, 1)));
    }
    v4 = (void *)v2->f0x18_64;
    v5 = *(ptr_u *)&g_14ab83ec0;
    v6 = (uint64_t)v3 << 2;
    v7 = v6 - 4;
    v8 = 0;
    for (;;) {
        v9 = ((char *)(v4)) + v8;
        v10 = *(uint32_u *)v9;
        if ((v10 == 0 ? (uint64_t)v10 : (uint64_t)v5 + v10) == (uint64_t)v1) break;
        v8 = v8 + 4;
        if (__builtin_expect(!!(v6 == v8), 1)) {
            return ((void *)(VCALL(v1, 0)(v1, 1)));
        }
    }
    if (v7 == v8) {
        v11 = v3;
    } else {
        memmove(v9, ((char *)(v9)) + 4, v6 - v8 - 4);
        v11 = v2->f0x14_32;
    }
    v2->f0x14_32 = v11 - 1;
    v2->f0x22_8 = 1;
    v2->f0x21_8 = v2->f0x20_8;
    return ((void *)(VCALL(v1, 0)(v1, 1)));
}

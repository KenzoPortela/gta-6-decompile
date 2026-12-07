#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450507e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"

void *sub_1450507e0(struct s_1450507e0_0 *a1, uint64_t a2)
{
    if ((uint32_t)a2 >= 2) {
        a2 = (uint32_t)sub_145050820(a1->f0x754_32, a1->f0x758_64);
    }
    return (void *)a1 + (int64_t)(int32_t)a2 * 80 + 3120;
}

int32_t sub_145050820(uint32_t a1, void *a2)
{
    struct s_145050820_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_145050820_32 *)sub_145050850(a1, a2, 0x2efdde96);
    if (v1 == NULL) {
        v2 = 0;
    } else if (v1->f0x70_32 != 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x28_32;
        v2 = v3 < 2 ? v3 : 0;
    }
    return v2;
}

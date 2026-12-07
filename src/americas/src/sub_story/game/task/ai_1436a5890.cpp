#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a5890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1436989a0.h"
#include "americas/src/sub_story/game/task/ai_1436a5920.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

void class_1464cd310::vf71(struct s_1400ff690_0 *a2, void *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1436a5890_32 *v3;
    void *v6;

    class_146488ca0__vf71((struct class_146488ca0 *)this, ((struct s_1401af510_1 *)(a2)), a3);
    if ((this->f0x40_8 & 0x7f) != 0) {
        return;
    }
    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                sub_1436a5920(a2, ((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32))); return;
            }
        }
    }
    return;
}

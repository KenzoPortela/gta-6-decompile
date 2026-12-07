#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14534b3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14052f7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141522ad0.h"

void *class_146197250::vf23()
{
    uint32_t v1, v3;
    uint8_t v2;
    struct s_14534b3e0_32 *v4;

    v1 = this->f0xc_32;
    if (v1 != 0x7fffffff) {
        v2 = this->f0x4a_8 - 1;
        if (v2 <= 3) {
            v3 = v1 & 0x1ffff;
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)*(uint64_u *)(g_14619b3c0 + ((uint64_t)v2 << 3))));
            return (void *)((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2)) & v4->f0x30_32) == 0 ? v3 * v4->f0x8_32 + v4->f0x0_64 : 0);
        }
    }
    return NULL;
}

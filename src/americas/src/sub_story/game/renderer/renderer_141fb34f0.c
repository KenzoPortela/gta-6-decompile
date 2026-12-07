#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb34f0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/camera/camera_140b2b510.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void sub_141fb34f0(void)
{
    struct s_141fb34f0_34 *v1;

    if (*(uint64_u *)(sub_145073c10() + 2320) != 0) {
        v1 = *(ptr_u *)(sub_145073c10() + 2320);
        if (__builtin_expect(!!((*(uint8_t *)(((v1->f0x29c_8 & 2) == 0 ? (uint64_t)v1 + 32 : (uint64_t)v1 + 208) + 164) & 0xc) != 0), 0)) {
            *(uint32_u *)&g_147b942c8 = *(uint32_u *)&g_14abbef44;
        }
    }
    return;
}

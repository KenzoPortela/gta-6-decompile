#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f1a9b0.h"
#include "americas/src/sub_story/game/frontend/DepthOccluded.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4790.h"
#include "americas/src/sub_story/game/script/script_141bddc50.h"

int8_t sub_145f1a9b0(struct s_145f1a9b0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    uint8_t v4;

    v1 = a3 & 0x300;
    v2 = v1 != 0 ? 768 : v1;
    v3 = a3 & 0x313;
    if (((uint32_t)((a3 & 0x10) + v2 + 3) & a1->f0x1c_32) != v3) {
        v4 = 0;
    } else {
        v5 = sub_140b83810(VCALL(a1, 1)(a1, 768, v3, v2), a2);
        v4 = (uint32_t)v5 == 0;
    }
    return v4;
}

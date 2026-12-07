#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad08b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400f6360.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t class_14631cdd0::vf18(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc7fa0)));
    if (this->f0x18_32 <= a2) {
        v1 = 0xffffffff;
    } else {
        v2 = (uint64_t)a2 * 24;
        v3 = this->f0x20_64 + v2;
        v4 = *(uint64_u *)v3;
        if (v4 == -1) {
            v1 = 0xffffffff;
        } else {
            v5 = *(ptr_u *)(v3 + 16);
            v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 18))(v5, v4);
            *(uint64_u *)(this->f0x20_64 + v2) = 0xffffffffffffffff;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc7fa0)));
    return v1;
}

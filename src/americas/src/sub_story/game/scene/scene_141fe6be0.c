#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe6be0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141fe6be0(void)
{
    uint64_t rbx;
    struct s_141fe6be0_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = *(ptr_u *)&g_14a922bd8;
    if (v1->f0x77c0_8 != 0) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v3 = (void *)v1 + 0x7800;
        sub_140004b40(v3);
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1->f0x77f4_32 != 0);
        sub_144d9dab0(v3);
    }
    return v2;
}

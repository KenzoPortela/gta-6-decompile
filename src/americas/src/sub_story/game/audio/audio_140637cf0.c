#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140637cf0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_140637cf0(struct s_140637cf0_0 *a1)
{
    uint64_t rbx;
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x4_32 == 0);
    sub_144d9dab0(v1);
    return v2;
}

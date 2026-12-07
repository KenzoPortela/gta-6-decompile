#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145a60fb0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141cf8bd0.h"

int32_t sub_145a60fb0(struct s_141cf8bd0_1 *a1, uint32_t a2, uint8_t a3, void *a4)
{
    uint64_t rbx;
    struct s_141897a70_0 *v1;
    uint32_t v2;
    uint8_t local_25;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;

    local_18 = (uint64_t)a4;
    local_25 = a3;
    local_24 = a2;
    sub_141cf8bd0(&local_20, a1, &local_24, &local_25, &local_18);
    v1 = (struct s_141897a70_0 *)local_20;
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    sub_141897a40(v1);
    return v2;
}

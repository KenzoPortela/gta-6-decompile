#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c06840.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141df9dd0.h"

int8_t sub_145c06840(uint32_t a1, uint64_t a2, void *a3, struct s_145c06840_3 *a4)
{
    struct s_141897a70_0 *v1;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_18 = (uint64_t)a3;
    local_20 = a2;
    local_2c = 0x25010001;
    local_30 = a1;
    sub_141df9dd0(&local_28, a4, &local_30, &local_2c, &local_20, &local_18);
    v1 = (struct s_141897a70_0 *)local_28;
    sub_141897a40(v1);
    if (v1 == NULL) {
        a4->f0x4_32 = 0xffffffff;
        (void)(atomic_xchg32((uint64_t)a4, 2));
    }
    return v1 != NULL;
}

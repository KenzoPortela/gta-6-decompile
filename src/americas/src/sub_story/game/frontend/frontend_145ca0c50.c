#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ca0c50.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/streaming/streaming_1423010c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b0070 *sub_145ca0c50(void)
{
    struct class_1461b0070 *v1;

    v1 = (struct class_1461b0070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(264, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461b0070;
        v1->f0x10_32 = 0;
        v1->f0x8_64 = (uint64_t)&g_146318d70;
        *(v256_u *)((void *)v1 + 184) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 56) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 88) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 120) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 152) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 208) = v256(0, 0, 0, 0);
        v1->f0xf8_32 = 0;
        v1->f0x100_64 = 0;
        v1->f0xf0_64 = (uint64_t)&g_146317120;
    }
    return v1;
}

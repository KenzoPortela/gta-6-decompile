#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413c09f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"

int32_t sub_1413c09f0(struct s_1413c09f0_0 *a1)
{
    struct s_1413c09f0_32 *v1;

    v1 = (struct s_1413c09f0_32 *)sub_1413c0a30(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1413c0a20(v1->f0x8_64);
}

int8_t sub_1413c0a20(uint64_t a1)
{
    return *(uint64_u *)&g_14ab760c8 != (a1 & 0xfffffffffffffff0);
}

void *sub_1413c0a30(uint32_t a1)
{
    uint16_t v1;
    struct s_1413c0a30_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 24) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0x188_64 + v2->f0x180_64);
        }
    }
    return NULL;
}

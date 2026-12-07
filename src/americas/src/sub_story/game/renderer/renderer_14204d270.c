#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204d270.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9570.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/renderer/renderer_140efad30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_14204d270(struct s_1405f0ff0_0 *a1, struct s_14204d270_1 *a2)
{
    struct class_146202fe0 *v1;

    v1 = (struct class_146202fe0 *)sub_144d9c140(8, 64);
    v1->f0x10_64 = (uint64_t)&g_146501370;
    v1->f0x18_64 = a2->f0x8_64;
    v1->f0x20_8 = a2->f0x10_8;
    v1->f0x10_64 = (uint64_t)&g_146501340;
    sub_140efb760((void *)v1 + 40, (void *)a2 + 24);
    sub_140efb760((void *)v1 + 44, (void *)a2 + 28);
    sub_140efb760((void *)v1 + 48, (void *)a2 + 32);
    sub_140efb760((void *)v1 + 52, (void *)a2 + 36);
    sub_140efb760((void *)v1 + 56, (void *)a2 + 40);
    v1->f0x8_64 = 0x100000001;
    v1->vt = (void *)&g_146202fe0;
    return ((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, (void *)v1 + 16, v1);
}

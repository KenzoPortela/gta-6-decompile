#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14225ccb0.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459abd20.h"

int32_t sub_14225ccb0(struct s_141ca1cd0_0 *a1, struct s_14225ccb0_1 *a2)
{
    struct class_1461c9710 *v1;
    uint64_t v2;

    v1 = (struct class_1461c9710 *)sub_144f97130(248);
    if (v1 != NULL) {
        ((struct class_1466259a0 *)((struct class_1466259a0 *)v1))->ctor(((struct s_142f126e0_2 *)(a2)));
        v1->f0x28_8 = a2->f0x28_8;
        v1->f0x50_32 = a2->f0x50_32;
        *(v256_u *)(((char *)((void *)v1)) + 48) = *(v256_u *)(((char *)((void *)a2)) + 48);
        v1->vt = ((struct class_1461c9710_vtbl *)((void *)&g_1461c9710));
        v1->f0x10_64 = (uint64_t)&g_1461c97c8;
        v1->f0x58_32 = a2->f0x58_32;
        v1->f0x60_64 = sub_144fb5bf0(((void *)(a2->f0x60_64)), 0xffffffff);
        v1->f0x68_32 = a2->f0x68_32;
        v1->f0x70_64 = sub_144fb5bf0(((void *)(a2->f0x70_64)), 0xffffffff);
        v1->f0x78_64 = (uint64_t)&g_1461c9550;
        v1->f0x80_32 = a2->f0x80_32;
        v1->f0x84_16 = a2->f0x84_16;
        v1->f0x88_64 = (uint64_t)&g_1461c9550;
        v1->f0x90_32 = a2->f0x90_32;
        v1->f0x94_16 = a2->f0x94_16;
        v1->f0x98_64 = (uint64_t)&g_1461c9550;
        v1->f0xa0_32 = a2->f0xa0_32;
        v1->f0xa4_16 = a2->f0xa4_16;
        v1->f0xa8_64 = (uint64_t)&g_1461c9550;
        v1->f0xb0_32 = a2->f0xb0_32;
        v1->f0xb4_16 = a2->f0xb4_16;
        v1->f0xb8_64 = (uint64_t)&g_1461c9550;
        v1->f0xc4_16 = a2->f0xc4_16;
        v1->f0xc0_32 = a2->f0xc0_32;
        v1->f0xc8_64 = (uint64_t)&g_1461c9550;
        v1->f0xd0_32 = a2->f0xd0_32;
        v1->f0xd4_16 = a2->f0xd4_16;
        v1->f0xd8_64 = (uint64_t)&g_1461c9550;
        v1->f0xe4_16 = a2->f0xe4_16;
        v1->f0xe0_32 = a2->f0xe0_32;
        v1->f0xe8_64 = (uint64_t)&g_1461c9550;
        v1->f0xf4_16 = a2->f0xf4_16;
        v1->f0xf0_32 = a2->f0xf0_32;
        v2 = 7;
    } else {
        v2 = 7;
        v1 = NULL;
    }
    return sub_141ca1cd0(a1, v2, ((struct class_1461c9580 *)(v1)));
}

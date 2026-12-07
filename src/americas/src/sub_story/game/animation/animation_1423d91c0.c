#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423d91c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/streaming/streaming_1422210c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458f4f90.h"

void sub_1423d91c0(void)
{
    struct class_14658fe50 *v1;
    uint64_t v2, v3, v4, v5;

    v1 = *(ptr_u *)&g_148fdce30;
    if (v1 == NULL) {
        *(uint64_u *)&g_148fdce30 = 0;
        return;
    }
    v2 = v1->f0x158_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)v1 + 263) & 0xfffffffffffffff0);
    }
    v1->f0xe4_32 = 0;
    v3 = v1->f0xe8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v1->f0xe0_32 = 0;
    v1->f0xe8_64 = 0;
    v1->f0xd4_32 = 0;
    v4 = v1->f0xd8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v1->f0xd0_32 = 0;
    v1->f0xd8_64 = 0;
    v1->f0x60_64 = (uint64_t)&g_14618dfd0;
    v5 = v1->f0xa0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint128_u *)&v1->f0xa0_64 = 0;
    v1->f0x60_64 = (uint64_t)&g_1461d17f0;
    sub_1458f4f90((void *)v1 + 96);
    sub_142221110((void *)v1 + 56);
    v1->vt = (void *)&g_14658fe50;
    sub_1403c9020((void *)v1 + 24);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    *(uint64_u *)&g_148fdce30 = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14597ce70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_141b64940.h"
#include "americas/src/sub_story/game/network/network_141c8caa0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8ebd0.h"

void sub_14597ce70(struct class_14655d5b0 *a1, uint32_t a2, uint32_t a3, uint16_t a4, uint32_t a5, uint64_t a6)
{
    struct s_14597ce70_32 *v1;
    uint8_t local_28[40];

    v1 = (struct s_14597ce70_32 *)a6;
    a1->f0x318_32 = a5;
    *(uint64_u *)&local_28[32] = v1->f0x20_64;
    *(v256_u *)local_28 = *(v256_u *)v1;
    ((struct class_14655d540 *)(a1))->sub_141c8caa0(a2, &g_1498f9c50, a3, a4, ((uint64_t)(local_28)), ((uint64_t)(&g_1498f9d70)));
    return;
}

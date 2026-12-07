#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e13fe0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

uint64_t sub_142e13fe0(uint32_t a1, struct s_142e13fe0_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_142e13fe0_32 *v2;
    uint32_t v3;

    v1 = a2 == NULL;
    if (((a1 == 0x1ffff) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
    return (uint64_t)v2;
}

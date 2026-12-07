#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144365590.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b920.h"

uint64_t sub_144365590(struct s_145a8b920_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint32_t local_4c;
    uint8_t local_48[56];

    *(uint32_u *)local_48 = 7;
    *(uint16_u *)&local_48[4] = 257;
    *(uint8_t *)&local_48[6] = 0;
    *(uint8_t *)&local_48[42] = 0;
    *(uint16_u *)&local_48[40] = 256;
    *(uint64_u *)&local_48[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_48[32] = 0x3f80000000000000;
    *(uint8_t *)&local_48[44] = 0;
    v1 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    *(uint64_u *)&local_48[48] = 0x461c4000;
    *(uint64_u *)&local_48[8] = a2;
    *(uint64_u *)&local_48[16] = a3;
    sub_141236280(v1, &local_4c, local_48);
    return ((uint64_t (*)(FD_ANYARGS))sub_145a8b920)(a1, local_4c, 1);
}

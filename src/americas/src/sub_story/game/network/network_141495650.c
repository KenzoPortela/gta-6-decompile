#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141495650.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/network/network_1412e9b50.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"

uint128_t sub_141495650(struct s_144dc9cb0_0 *a1, struct s_141495650_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint128_t xmm0;
    struct s_141495650_32 *v1;
    uint64_t v2;
    uint32_t local_c;

    v1 = (struct s_141495650_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)v2 != 0) {
            return sub_1412e9b50((void *)v1 + 144, v1->f0xfc_32, local_c);
        }
    }
    return xmm0;
}

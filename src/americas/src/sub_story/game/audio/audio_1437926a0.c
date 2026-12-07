#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437926a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_140f58e20.h"
#include "americas/src/sub_story/game/network/network_1416de6a0.h"

int32_t class_14650d990__vf5(uint64_t a1, struct s_1437926a0_1 *a2)
{
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    struct s_1416deaf0_0 *v3;
    struct s_140f59450_1 *v4;
    uint32_t v5;

    v1 = a2->f0x8_8;
    v2 = *(ptr_u *)a2->f0x0_64;
    v3 = (struct s_1416deaf0_0 *)sub_140a22d30(v2, v1);
    v4 = (struct s_140f59450_1 *)sub_140a22e50(v2, v1);
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        v5 = (__clobbered_rcx & 0xffffffffffffff00) | 2;
    } else {
        v5 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_140f59450(v3, v4));
    }
    return v5;
}

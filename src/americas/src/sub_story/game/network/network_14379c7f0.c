#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14379c7f0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t class_14650b100__vf5(uint64_t a1, struct s_14379c7f0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1450aa8f0_0 *v4;

    v1 = *(uint32_u *)(sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8) + 156);
    v2 = sub_144f3a1d0(v1);
    v3 = (rbx & 0xffffffffffffff00) | 2;
    if (v2 != 0) {
        v4 = (struct s_1450aa8f0_0 *)sub_1450975b0(v2 + 5136, 0);
        if (v4 != NULL) {
            v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_1450aa7c0(v4, 0xffffffff));
        }
    }
    return v3;
}

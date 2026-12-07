#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420603a0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/network/network_140289570.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int32_t sub_1420603a0(void *a1, struct s_144e25a70_0 *a2, uint64_t a3, struct s_1420603a0_3 *a4)
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3;
    struct s_1420603a0_32 *v4;
    uint16_t v7;
    uint32_t local_44;

    if (a4 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (a4->f0x10_16 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a4->f0x8_64;
    v1 = 0;
    for (;;) {
        local_44 = 0xffffffff;
        if ((uint8_t)sub_140289570(a1, *(uint32_u *)v2, &local_44) == 0) goto continue_b4;
        v3 = local_44;
        v4 = (struct s_1420603a0_32 *)sub_144e25a70(a2, v3);
        v5 = sub_144e25cf0(v4, v3);
        v6 = sub_140193d70(v4, a3, 1);
        if ((uint16_t)v6 == 0xffff) {
            v7 = 0xffff;
        } else {
            v7 = *(uint16_u *)(*(uint64_u *)(v4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v6 * 5) << 4) + 72);
        }
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | ((uint16_t)v5 == v7));
    continue_b4:
        v2 = v2 + 4;
        if (v2 == ((uint32_t)a4->f0x10_16 << 2) + a4->f0x8_64) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14133b830.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/physics/physics_140c0e1c0.h"
#include "americas/src/sub_story/game/scene/scene_14133b900.h"
#include "americas/src/sub_story/game/audio/audio_14512c0f0.h"

int32_t sub_14133b830(struct s_14133b830_0 *a1, void *a2, void *a3)
{
    uint64_t rsi;
    int32_t v1;
    uint32_t v2;
    uint128_t v3, v4;
    struct s_14133b830_32 *v5;
    uint64_t v6;
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0xa80_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 < 1) {
        return v2;
    }
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a2;
    v5 = (void *)a1 + 2704;
    v6 = (uint32_t)v1;
    do {
        if ((v5->f0x42_8 & 0xf) != 0) goto continue_b5;
        local_68 = v4;
        if ((uint8_t)sub_14133b900(v5, &local_68) != 0) goto continue_b5;
        local_88 = v3;
        local_78 = v4;
        if ((uint8_t)sub_14512c0f0(v5, &local_78, &local_88, local_8c, 0) != 0) {
            v2 = 0;
            break;
        }
    continue_b5:
        v5 = (void *)v5 + 96;
        v6 = v6 - 1;
    } while (v6 != 0);
    return v2;
}

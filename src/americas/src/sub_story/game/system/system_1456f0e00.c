#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456f0e00.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_1456f0e00(void *a1, uint8_t a2)
{
    void *v1, *v3, *v4, *v5;
    struct s_1456f0e00_32 *v2;

    v1 = a1 + ((uint64_t)a2 << 3);
    v2 = (struct s_1456f0e00_32 *)sub_144da31b0(v1);
    if (v2 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0) + v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
        sub_1409519a0(sub_144da31b0(v1), 1, 0x7585d45d);
    }
    v3 = a1 + ((uint32_t)a2 << 4);
    v4 = v3 + 44;
    *(uint8_t *)v4 = *(uint8_t *)v4 | 2;
    v5 = v3 + 108;
    *(uint8_t *)v5 = *(uint8_t *)v5 | 2;
    return;
}

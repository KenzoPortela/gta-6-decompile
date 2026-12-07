#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456aa6e0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/camera/camera_14549ce10.h"

void sub_1456aa6e0(struct class_14662c150 *a1)
{
    struct s_1456aa6e0_32 *v1;

    v1 = (struct s_1456aa6e0_32 *)sub_144da31b0((void *)a1 + 456);
    if (v1 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0) + v1->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 5000;
    }
    sub_14549ce10(a1->f0x1c8_64, 0x7585d45d); return;
}

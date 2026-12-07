#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140808b90.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"
#include "americas/src/sub_story/game/system/system_14146f3f0.h"
#include "americas/src/sub_story/game/physics/physics_145188870.h"
#include "americas/src/sub_story/game/physics/physics_1453e9eb0.h"

void sub_140808b90(void)
{
    sub_140808ba0(*(uint64_u *)&g_14a95dee0); return;
}

void sub_140808ba0(struct s_140808ba0_0 *a1)
{
    sub_145188880((void *)a1 + 8);
    sub_14146f3f0(a1->f0x20eb8_64, a1->f0x18_64, a1->f0x20_32);
    sub_145188870();
    if (*(uint8_t *)&g_14a95dea8 == 1) {
        sub_1453e9eb0(*(uint64_u *)(*(uint64_u *)(a1->f0x20ec8_64 + 0xc0f8) + 8));
        *(uint64_u *)a1->f0x20ec8_64 = *(uint64_u *)(a1->f0x20ec0_64 + 16);
    }
    a1->f0x20c35_8 = 1;
    return;
}

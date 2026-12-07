#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145942ad0.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/scene/scene_145098940.h"
#include "americas/src/sub_story/game/scene/scene_14509b3e0.h"

void sub_145942ad0(uint8_t a1)
{
    struct s_145098940_0 *v1;

    v1 = *(ptr_u *)(a1 != 0 ? (uint64_t)&g_147bd2500 : (uint64_t)&g_147bd2508);
    if (v1 == NULL) {
        return;
    }
    sub_145942b10(v1);
    sub_145942b20(v1); return;
}

void sub_145942b10(struct s_14509b3e0_0 *a1)
{
    sub_14509b3e0(a1); return;
}

void sub_145942b20(struct s_145098940_0 *a1)
{
    sub_145098940(a1); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e740.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_14575e740(struct class_146519000 *a1)
{
    struct s_14575e740_33 *v1;

    sub_144ecf9d0(a1);
    v1 = (struct s_14575e740_33 *)sub_144ef6280(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x11_8 = v1->f0x11_8 & 0xdf;
    }
    sub_144ecf9b0(); return;
}
